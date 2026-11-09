#include "hydrometer.h"
#include "carbonation.h"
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
void carbonationChecks(){
    // Independent 50-digit Decimal evaluation, with float inputs and observed stores.
    const double priming[][7]={{2.3,68,5,3.8550620079040527,109.29100799560547,.2409413754940033,.10929100960493088},
        {2.8,75,10,10.843555450439453,307.414794921875,.6777222156524658,.30741479992866516},
        {1.8,60,1,.4341106712818146,12.307037353515625,.02713191695511341,.012307037599384785}};
    for(const auto& v:priming){
        const auto a=naturalCarbonation(static_cast<float>(v[0]),static_cast<float>(v[1]),static_cast<float>(v[2]),false);
        require(a.ounces==v[3]&&a.grams==v[4]&&a.pounds==v[5]&&a.kilograms==v[6],"Priming reference or float store differs");
        const auto d=naturalCarbonation(static_cast<float>(v[0]),static_cast<float>(v[1]),static_cast<float>(v[2]),true);
        require(d.ounces==2*a.ounces&&d.grams==2*a.grams&&d.pounds==2*a.pounds&&d.kilograms==2*a.kilograms,"DME must double each stored sugar result once");
    }
    const double pressure[][4]={{2.3,40,10.105709075927734,69.67684173583984},
        {2.8,68,32.350955963134766,223.05337524414062},{1.8,60,13.026426315307617,89.81460571289062}};
    for(const auto& v:pressure){auto p=forcedCarbonation(static_cast<float>(v[0]),static_cast<float>(v[1]));
        require(p.psi==v[2]&&p.kpa==v[3],"Pressure reference, constant or live kPa expression differs");}
    require(naturalCarbonation(2.3f,68,10,false).ounces==2*naturalCarbonation(2.3f,68,5,false).ounces,"Priming volume scaling differs");
    require(forcedCarbonation(2.3f,68).psi>forcedCarbonation(2.3f,40).psi,"Pressure temperature dependence differs");
    for(float bad:{-1.f,11.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        rejects([&]{naturalCarbonation(bad,68,5,false);});rejects([&]{forcedCarbonation(bad,40);});
    }
    for(float bad:{-1.f,301.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        rejects([&]{naturalCarbonation(2.3f,bad,5,false);});rejects([&]{forcedCarbonation(2.3f,bad);});
    }
    for(float bad:{0.f,-1.f,10001.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()})
        rejects([&]{naturalCarbonation(2.3f,68,bad,false);});
    rejects([]{naturalCarbonation(0,68,5,false);});rejects([]{forcedCarbonation(0,40);});
    rejects([]{naturalCarbonation(10,68,10000,true);});
}
void carbonationRecordChecks(const Session& s,const Bytes& bytes){
    for(int col=0;col<3;++col)for(bool natural:{false,true}){
        auto draft=s.bottling();const size_t offset=(natural?42:78)+4*col;
        const float value=natural?naturalCarbonation(2.3f,68,5,true).ounces:forcedCarbonation(2.3f,40).psi;
        put<float>(draft.fields,offset,value);
        require(s.serialize()==bytes,"Unaccepted calculation changed source session");
        for(bool metric:{false,true}){
            const double scale=natural&&metric?28.349523125:1;
            auto accepted=draft;
            put<float>(accepted.fields,offset,editedQuantity(displayNumber(value*scale,2),value,scale,2,0,10000));
            auto copy=s;copy.bottling(accepted);onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::BottlingOffset+offset,4);
            require(get<float>(Session::parse(copy.serialize()).bottling().fields,offset)==value,"Calculated result lost precision on acceptance/reload");
        }
    }
}
void dateChecks(){
    for(const char* value:{"0001-01-01","9999-12-31","2000-02-29","2024-02-29"})require(SessionDate::parse(value).str()==value,"Valid date did not roundtrip");
    for(const char* value:{"1900-02-29","2100-02-29","2023-02-29","2024-04-31","0000-01-01","2024-00-01","2024-13-01","2024-01-00","2024-1-01","2024/01/01","2024-01-01x","202x-01-01"})rejects([&]{SessionDate::parse(value);});
    for(auto item:{std::pair<const char*,const char*>{"1900-02-28","1900-03-01"},{"2000-02-28","2000-02-29"},{"2000-02-29","2000-03-01"},{"2024-12-31","2025-01-01"}})
        require(SessionDate::parse(item.first).plusDays(1).str()==item.second,"Gregorian date rollover differs");
    require(SessionDate::parse("2023-01-01").plusDays(720).str()=="2024-12-21","Multiple year rollover differs");
    require(SessionDate::parse("2024-02-29").plusDays(0).str()=="2024-02-29","Zero days changed date");
    rejects([]{SessionDate::parse("9999-12-31").plusDays(1);});rejects([]{SessionDate::parse("2024-01-01").plusDays(-1);});rejects([]{SessionDate::parse("2024-01-01").plusDays(721);});
}
void bottlingChecks(const Session& s,const Bytes& bytes){
    const auto original=s.bottling();auto copy=s;copy.bottling(original);copy.brewDate(s.brewDate());require(copy.serialize()==bytes,"Unchanged dates/bottling changed bytes");
    copy.brewDate(SessionDate::parse("2024-02-29"));onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::Day,6);
    require(Session::parse(copy.serialize()).date()=="2024-02-29","Brewing date lost on reload");
    auto f=copy.fermentation();put<int32_t>(f.fields,14,360);put<int32_t>(f.fields,18,360);copy.fermentation(f);
    require(copy.suggestedBottlingDate().str()=="2026-02-18","Suggested bottling date differs");
    auto draft=original;draft.date(SessionDate::parse("2024-03-01"));copy=s;copy.bottling(draft);
    onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::BottlingOffset,12);
    require(Session::parse(copy.serialize()).bottling().date().str()=="2024-03-01","Bottling date lost on reload");
    for(size_t offset:{21,22,23,36,37,38,39,40,41}){
        draft=original;draft.fields[offset]=original.fields[offset]==0?1:0;copy=s;copy.bottling(draft);
        onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::BottlingOffset+offset,1);
        require(Session::parse(copy.serialize()).bottling().fields==draft.fields,"Bottling choice lost on reload");
    }
    for(size_t offset:{13,24,28,32,42,46,50,54,58,62,78,82,86,17,66,70,74,90,94,98}){
        const bool integer=offset==17||(offset>=66&&offset<=74)||offset>=90;
        draft=original;if(integer)put<int32_t>(draft.fields,offset,23);else put<float>(draft.fields,offset,2.34567f);
        copy=s;copy.bottling(draft);onlyRange(bytes,copy.serialize(),s.prefix.size()+Session::BottlingOffset+offset,4);
        require(Session::parse(copy.serialize()).bottling().fields==draft.fields,"Bottling quantity lost on reload");
    }
    for(int mask=0;mask<16;++mask){Units u{(mask&1)!=0,(mask&2)!=0,(mask&4)!=0,(mask&8)!=0};draft=original;
        for(size_t offset:{13,24,28,32,42,46,50,54,58,62,78,82,86}){
            double scale=(offset>=24&&offset<=32)||(offset>=54&&offset<=62)?u.volumeScale():offset>=42&&offset<=50?u.hopScale():1;
            auto stored=get<float>(draft.fields,offset);put<float>(draft.fields,offset,editedQuantity(displayNumber(stored*scale,2),stored,scale,2,0,offset==13?10:10000));
        }
        for(size_t offset:{17,66,70,74}){auto stored=get<int32_t>(draft.fields,offset);put<int32_t>(draft.fields,offset,editedTemperature(displayNumber(u.temperature(stored),u.celsius?2:0),stored,u,300));}
        copy=s;copy.bottling(draft);require(copy.serialize()==bytes,"Unit display acceptance changed bottling bytes");
    }
    auto rollback=[&](const Bottling& bad){copy=s;rejects([&]{copy.bottling(bad);});require(copy.serialize()==bytes,"Invalid bottling partially committed");};
    for(size_t offset:{12,21,22,23,36,37,38,39,40,41,102,128}){draft=original;draft.fields[offset]=255;rollback(draft);}
    for(size_t offset:{13,24,28,32,42,46,50,54,58,62,78,82,86})for(float value:{-1.f,10001.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        draft=original;put<float>(draft.fields,offset,value);rollback(draft);
    }
    draft=original;put<float>(draft.fields,13,10.1f);rollback(draft);
    for(size_t offset:{17,66,70,74,90,94,98})for(int value:{-1,301}){draft=original;put<int32_t>(draft.fields,offset,value);rollback(draft);}
    draft=original;put<int32_t>(draft.fields,0,32);put<float>(draft.fields,13,2.5f);rollback(draft);
    draft=original;draft.fields.pop_back();rollback(draft);
    // Legacy noncanonical flags, NaNs and invalid dates survive a no-op, even with another field edited.
    copy=s;put<uint16_t>(copy.tail,Session::Month,0);put<int32_t>(copy.tail,Session::BottlingOffset+4,0);
    copy.tail[Session::BottlingOffset+21]=7;put<float>(copy.tail,Session::BottlingOffset+42,std::numeric_limits<float>::quiet_NaN());
    auto legacy=copy.serialize();copy.brewDate(copy.brewDate());copy.bottling(copy.bottling());require(copy.serialize()==legacy,"Legacy invalid values normalized");
    rejects([&]{copy.suggestedBottlingDate();});rejects([&]{copy.brewDate({2024,2,30});});require(copy.serialize()==legacy,"Invalid date partially committed");
    draft=copy.bottling();put<int32_t>(draft.fields,90,29);copy.bottling(draft);onlyRange(legacy,copy.serialize(),s.prefix.size()+Session::BottlingOffset+90,4);
    Units metric;metric.celsius=true;metric.metricVolume=true;metric.metricHops=true;
    copy=s;draft=original;put<int32_t>(draft.fields,17,editedTemperature("20.00",get<int32_t>(draft.fields,17),metric,300));
    put<float>(draft.fields,24,editedQuantity("3.785411784",get<float>(draft.fields,24),metric.volumeScale(),2,0,10000));
    put<float>(draft.fields,42,editedQuantity("28.349523125",get<float>(draft.fields,42),metric.hopScale(),2,0,10000));copy.bottling(draft);
    require(get<int32_t>(copy.bottling().fields,17)==68&&get<float>(copy.bottling().fields,24)==1&&get<float>(copy.bottling().fields,42)==1,"Metric bottling edits stored wrong units");
    // Invalid legacy durations cannot overflow the explicit date calculation.
    copy=s;put<int32_t>(copy.tail,757+14,std::numeric_limits<int32_t>::max());rejects([&]{copy.suggestedBottlingDate();});
}
int main(int argc,char** argv){try{
    hydrometerChecks();dateChecks();carbonationChecks();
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
    const auto parameters=WaterParameters::fromSystem(read(root/"PROMSYS.DAT"));
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".brw"){
        auto bytes=read(file.path());auto s=Session::parse(bytes);auto r=s.recipe();
        require(s.serialize()==bytes,"Session roundtrip changed bytes");
        auto recipeAccepted=s;recipeAccepted.applyRecipe(r,parameters);
        require(recipeAccepted.serialize()==bytes,"Unchanged legacy recipe acceptance changed bytes");
        auto renamed=r;renamed.name("Session recipe rename");recipeAccepted.applyRecipe(renamed,parameters);
        require(recipeAccepted.tail==s.tail,"Legacy recipe rename changed session-only bytes");
        fermentationChecks(s,bytes);
        bottlingChecks(s,bytes);carbonationRecordChecks(s,bytes);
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
    // Session ingredient edits are a draft until accepted. Variable recipe records
    // may move the tail, but session-only values must stay at their own offsets.
    const auto water=read(root/"WATER_USAGE.DAT");
    auto session=Session::create(Recipe::parse(read(root/"BelgianWhite.rec")),{2024,2,29},water,parameters.grainAbsorption);
    session.names("Session-only brewer", "Assistant");session.note(0,"Session-only mash note");
    auto measurement=session.fermentation();measurement.originalGravity=1.070f;measurement.finalGravity=1.015f;session.fermentation(measurement);
    const auto unchangedBytes=session.serialize();
    auto draft=session.recipe();draft.name("Discarded draft");
    require(session.serialize()==unchangedBytes,"Unaccepted recipe draft changed session");
    auto accepted=session;accepted.applyRecipe(accepted.recipe(),parameters);
    require(accepted.serialize()==unchangedBytes,"Unchanged recipe acceptance changed session bytes");
    auto named=session.recipe();named.name("Renamed in session");
    accepted.applyRecipe(named,parameters);
    require(accepted.tail==session.tail,"Recipe rename changed session-only bytes");
    require(accepted.recipe().name()=="Renamed in session","Recipe rename did not transfer");
    accepted=session;
    draft=session.recipe();draft.name("Session edited recipe");
    if(!draft.grains.empty()){
        auto before=draft;auto grain=draft.grains.front();put<float>(grain,521,get<float>(grain,521)+1);
        draft.grains.push_back(grain);recalculateRecipeEdit(before,draft,Settings{});
    }
    const auto priorTail=session.tail;accepted.applyRecipe(draft,parameters);
    require(accepted.recipe().serialize()==draft.serialize(),"Edited session recipe did not transfer exactly");
    require(accepted.prefix.size()==draft.serialize().size()-Recipe::TailSize,"Variable ingredient prefix size differs");
    for(size_t i=0;i<priorTail.size();++i){
        const bool shared=i<757||(i>=789&&i<9100)||(i>=Session::Detail&&i<Session::Detail+14868);
        const bool waterDerived=(i>=Session::WaterUsage+8&&i<Session::WaterUsage+28)||
            (i>=Session::WaterUsage+36&&i<Session::WaterUsage+40);
        if(!shared&&!waterDerived)require(accepted.tail[i]==priorTail[i],"Session-only byte changed after ingredient edit");
    }
    require(accepted.brewer()=="Session-only brewer"&&accepted.note(0)=="Session-only mash note","Brewer identity or notes changed after recipe edit");
    require(accepted.fermentation().originalGravity==1.070f&&accepted.fermentation().finalGravity==1.015f,"Measured gravity changed after recipe edit");
    require(get<float>(accepted.tail,Session::WaterUsage+12)==mashedGrainWeight(draft),"Water grain pounds did not follow recipe edit");
    require(Session::parse(accepted.serialize()).serialize()==accepted.serialize(),"Edited session save/reload changed bytes");
    auto malformed=draft;malformed.tail.pop_back();auto stable=accepted.serialize();
    rejects([&]{accepted.applyRecipe(malformed,parameters);});
    require(accepted.serialize()==stable,"Invalid recipe partially changed session");
    auto red=Session::parse(read(root/"010398_RedAle.brw"));
    require(red.brewer()=="Jeffrey Donovan"&&red.date()=="1998-01-03","Known session metadata differs");
    require(red.note(0).find("Mash went very well.")==0,"Known mash note differs");
    require(get<int32_t>(red.fermentation().fields,14)==7&&get<int32_t>(red.fermentation().fields,26)==7,"Known fermentation record differs");
    require(std::abs(*alcoholByVolume(red.fermentation().originalGravity,red.fermentation().finalGravity)-5.213942445599226)<.00001,"Known session alcohol differs");
    rejects([&]{Session::parse(Bytes{});});rejects([&]{Session::parse(read(root/"BelgianWhite.rec"));});
    std::cout<<"4 session roundtrips, projections, notes and fermentation field isolation, reload, validation rollback and units passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
