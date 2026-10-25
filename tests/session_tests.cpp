#include "hydrometer.h"
#include "session.h"
#include "mash.h"
#include "preferences.h"
#include <algorithm>
#include <cmath>
#include <limits>
#include <iostream>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
template<class F> void rejects(F fn){bool rejected=false;try{fn();}catch(const std::exception&){rejected=true;}require(rejected,"Invalid session accepted");}
void onlyRange(const Bytes& before,const Bytes& after,size_t offset,size_t size) {
    require(before.size()==after.size(),"Session length changed");
    for(size_t i=0;i<before.size();++i)if(i<offset||i>=offset+size)require(before[i]==after[i],"Unrelated session byte changed");
}
void fermentationChecks(const Session& s,const Bytes& bytes){
    const auto original=s.fermentation();auto copy=s;copy.fermentation(original);
    require(copy.serialize()==bytes,"Unchanged fermentation changed bytes");
    for(bool celsius:{false,true}){
        Units u;u.celsius=celsius;auto draft=original;
        put<float>(draft.fields,1,editedQuantity(displayNumber(get<float>(draft.fields,1),2),get<float>(draft.fields,1),1,2,1,1000));
        for(size_t offset:{22,26}){
            const auto stored=get<int32_t>(draft.fields,offset);
            put<int32_t>(draft.fields,offset,editedTemperature(displayNumber(u.temperature(stored),celsius?2:0),stored,u,offset==22?212:360));
        }
        draft.originalGravity=editedQuantity(displayNumber(draft.originalGravity,3),draft.originalGravity,1,3,1,2);
        draft.finalGravity=editedQuantity(displayNumber(draft.finalGravity,3),draft.finalGravity,1,3,1,2);
        copy=s;copy.fermentation(draft);require(copy.serialize()==bytes,"Rounded fermentation acceptance changed legacy values");
    }
    for(size_t offset:{0,9,10,11,12,13}){
        auto draft=original;draft.fields[offset]=original.fields[offset]==0?1:0;
        copy=s;copy.fermentation(draft);onlyRange(bytes,copy.serialize(),s.prefix.size()+757+offset,1);
        require(Session::parse(copy.serialize()).fermentation().fields==draft.fields,"Fermentation choice lost on reload");
    }
    for(size_t offset:{1,5,14,18,22,26}){
        auto draft=original;if(offset==1)put<float>(draft.fields,offset,12.75f);else put<int32_t>(draft.fields,offset,offset==22||offset==26?68:21);
        copy=s;copy.fermentation(draft);onlyRange(bytes,copy.serialize(),s.prefix.size()+757+offset,4);
        require(Session::parse(copy.serialize()).fermentation().fields==draft.fields,"Fermentation numeric edit lost on reload");
    }
    auto draft=original;draft.originalGravity=1.065f;copy=s;copy.fermentation(draft);
    onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::ActualOG,4);
    require(Session::parse(copy.serialize()).fermentation().originalGravity==1.065f,"OG edit lost on reload");
    draft=original;draft.finalGravity=1.015f;copy=s;copy.fermentation(draft);
    onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::ActualFG,4);
    require(Session::parse(copy.serialize()).fermentation().finalGravity==1.015f,"FG edit lost on reload");
    auto rollback=[&](const Fermentation& bad){copy=s;rejects([&]{copy.fermentation(bad);});require(copy.serialize()==bytes,"Invalid fermentation partially committed");};
    for(size_t offset:{0,9,10,11,12,13,30,31}){draft=original;draft.fields[offset]=255;rollback(draft);}
    for(size_t offset:{5,14,18,22,26})for(int32_t value:{-1,100001}){draft=original;put<int32_t>(draft.fields,offset,value);rollback(draft);}
    for(float value:{-1.f,1001.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        draft=original;put<float>(draft.fields,1,value);rollback(draft);
    }
    for(float value:{.999f,2.001f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        draft=original;draft.originalGravity=value;rollback(draft);
        draft=original;put<int32_t>(draft.fields,14,20);draft.finalGravity=value;rollback(draft);
    }
    draft=original;draft.fields.pop_back();rollback(draft);
    // Celsius edits change only the selected integer-F field; boundaries retain legacy precision.
    Units metric;metric.celsius=true;draft=original;
    put<int32_t>(draft.fields,22,editedTemperature("20.00",get<int32_t>(draft.fields,22),metric,212));
    copy=s;copy.fermentation(draft);require(get<int32_t>(copy.fermentation().fields,22)==68,"Celsius fermentation conversion differs");
    onlyRange(bytes,copy.serialize(),s.prefix.size()+757+22,4);
}
void hydrometerChecks(){
    // Independently evaluated with 50-digit Decimal and the observed float stores.
    for(auto example:{std::vector<double>{1.05,80,60,1.0523585081100464},
                      {1.01,100,60,1.0158668756484985},{1.05,32,68,1.0480722188949585},
                      {1.05,212,60,1.0908554792404175}})
        require(std::abs(hydrometerCorrection(static_cast<float>(example[0]),static_cast<float>(example[1]),static_cast<float>(example[2]))-example[3])<1e-7,"Hydrometer reference differs");
    require(hydrometerCorrection(1.05f,68,68)==1.05f,"Calibration-temperature acceptance changed SG");
    require(editedHydrometerTemperature("20",60,true)==68,"Celsius sample conversion differs");
    for(bool c:{false,true})for(float value:{32.f,60.f,68.123456f,212.f})
        require(editedHydrometerTemperature(displayNumber(c?(value-32.0)*5/9:value,2),value,c)==value,"Rounded sample temperature lost precision");
    for(const char* bad:{"nan","inf","","2junk","101","-1"})rejects([&]{editedHydrometerTemperature(bad,60,true);});
    for(float bad:{0.f,31.f,213.f,std::numeric_limits<float>::quiet_NaN()}){
        rejects([&]{hydrometerCorrection(1.05f,bad,60);});rejects([&]{hydrometerCorrection(1.05f,60,bad);});
    }
    for(float bad:{0.f,.849f,2.001f,std::numeric_limits<float>::infinity()})rejects([&]{hydrometerCorrection(bad,60,60);});
}
int main(int argc,char** argv){try{
    hydrometerChecks();
    require(argc==2,"Supply originals directory");fs::path root(argv[1]);int count=0;
    // Independent high-precision evaluations of the recovered cubic/Balling expression,
    // with the three observed float stores. These are not original-runtime measurements.
    for(auto example:{std::vector<double>{1.05,1.01,5.235674992424819},
                      {1.065,1.015,6.575263522849481},{1.05,1,6.5370158524597315},
                      {1.12,1.025,12.715619972131904}}){
        auto value=alcoholByVolume(static_cast<float>(example[0]),static_cast<float>(example[1]));
        require(value&&std::abs(*value-example[2])<.00001,"Recovered alcohol calculation differs");
    }
    require(alcoholByVolume(1.05f,1.05f)==0,"Equal gravities must give zero alcohol");
    require(!alcoholByVolume(1.01f,1.05f),"Reversed gravities produced alcohol");
    require(!alcoholByVolume(2,1),"Unsupported extract denominator produced alcohol");
    for(float invalid:{0.f,.999f,2.001f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        require(!alcoholByVolume(invalid,1),"Invalid OG produced alcohol");
        require(!alcoholByVolume(1.05f,invalid),"Invalid FG produced alcohol");
    }
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".brw"){
        auto bytes=read(file.path());auto s=Session::parse(bytes);auto r=s.recipe();
        require(s.serialize()==bytes,"Session roundtrip changed bytes");
        fermentationChecks(s,bytes);
        for(bool og:{true,false}){
            auto outer=s;auto f=outer.fermentation();
            require(hydrometerCorrection(og?f.originalGravity:f.finalGravity,60,60)==(og?f.originalGravity:f.finalGravity),"Unchanged correction altered legacy SG");
            float corrected=hydrometerCorrection(og?f.originalGravity:f.finalGravity,80,60);
            // Nested acceptance stages only its selected measurement; outer cancel is a discarded copy.
            if(og)f.originalGravity=corrected;else f.finalGravity=corrected;
            outer.fermentation(f);onlyRange(bytes,outer.serialize(),s.prefix.size()+(og?Session::ActualOG:Session::ActualFG),4);
            f=outer.fermentation();
            if(og)f.originalGravity=editedQuantity(displayNumber(corrected,3),f.originalGravity,1,3,1,2);
            else f.finalGravity=editedQuantity(displayNumber(corrected,3),f.finalGravity,1,3,1,2);
            outer.fermentation(f);
            auto reloaded=Session::parse(outer.serialize()).fermentation();
            require((og?reloaded.originalGravity:reloaded.finalGravity)==corrected,"Correction quantized during outer acceptance/reload");
            require(s.serialize()==bytes,"Nested correction changed cancelled session");
        }
        require(r.header.size()==1157&&r.tail.size()==23936,"Recipe projection size differs");
        require(std::equal(r.tail.begin(),r.tail.begin()+757,s.tail.begin()),"Recipe base fields misplaced");
        require(std::equal(r.tail.begin()+757,r.tail.begin()+9068,s.tail.begin()+789),"Recipe notes misplaced");
        require(std::equal(r.tail.begin()+9068,r.tail.end(),s.tail.begin()+Session::Detail),"Detailed mash misplaced");
        require(Mash::fromRecipe(r).detail.size()==Mash::DetailSize,"Session mash is unreadable");
        for(int mask=0;mask<16;++mask){Units u{(mask&1)!=0,(mask&2)!=0,(mask&4)!=0,(mask&8)!=0};
            displayNumber(r.batch()*u.volumeScale(),3);MashGraph::fromMash(Mash::fromRecipe(r));
            s.names(s.brewer(),s.assistant());for(size_t i=0;i<4;++i)s.note(i,s.note(i));
            require(s.serialize()==bytes,"Unchanged display acceptance changed session");
        }
        auto edited=s;edited.names("Verification Brewer",s.assistant());onlyRange(bytes,edited.serialize(),s.prefix.size()+Session::Brewer,255);
        edited=s;edited.names(s.brewer(),"Verification Assistant");onlyRange(bytes,edited.serialize(),s.prefix.size()+Session::Assistant,255);
        for(size_t i=0;i<4;++i){edited=s;edited.note(i,"Verification notes\r\nSecond line");
            onlyRange(bytes,edited.serialize(),s.prefix.size()+Session::Notes+i*Session::NoteSize,Session::NoteSize);
            require(Session::parse(edited.serialize()).note(i)=="Verification notes\r\nSecond line","Notes did not survive reload");
        }
        edited=s;rejects([&]{edited.names("Valid",std::string(255,'x'));});require(edited.serialize()==bytes,"Invalid names partially committed");
        rejects([&]{edited.note(4,"bad");});rejects([&]{edited.note(0,std::string(4096,'x'));});require(edited.serialize()==bytes,"Invalid note changed session");
        auto invalid=bytes;invalid.pop_back();rejects([&]{Session::parse(invalid);});invalid=bytes;invalid.push_back(0);rejects([&]{Session::parse(invalid);});
        for(size_t offset:{85,89,93}){invalid=bytes;put<uint32_t>(invalid,offset,26);rejects([&]{Session::parse(invalid);});}
        invalid=bytes;std::fill(invalid.begin()+s.prefix.size()+Session::Brewer,invalid.begin()+s.prefix.size()+Session::Brewer+255,1);rejects([&]{Session::parse(invalid);});
        ++count;
    }
    require(count==4,"Incomplete session corpus");
    auto red=Session::parse(read(root/"010398_RedAle.brw"));
    require(red.brewer()=="Jeffrey Donovan"&&red.date()=="1998-01-03","Known session metadata differs");
    require(red.note(0).find("Mash went very well.")==0,"Known mash note differs");
    require(get<int32_t>(red.fermentation().fields,14)==7&&get<int32_t>(red.fermentation().fields,26)==7,"Known fermentation record differs");
    require(std::abs(*alcoholByVolume(red.fermentation().originalGravity,red.fermentation().finalGravity)-5.213942445599226)<.00001,"Known session alcohol differs");
    rejects([&]{Session::parse(Bytes{});});rejects([&]{Session::parse(read(root/"BelgianWhite.rec"));});
    std::cout<<"4 session roundtrips, projections, notes and fermentation field isolation, reload, validation rollback and units passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
