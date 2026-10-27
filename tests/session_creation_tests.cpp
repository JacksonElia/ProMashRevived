#include "session.h"
#include "mash.h"
#include "preferences.h"
#include <algorithm>
#include <cmath>
#include <fstream>
#include <iostream>
#include <limits>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
template<class F> void rejects(F f){bool rejected=false;try{f();}catch(const std::exception&){rejected=true;}require(rejected,"Invalid creation accepted");}
void defaults(const Session& s){
    require(s.brewer().empty()&&s.assistant().empty(),"Borrowed brewer identity");
    for(size_t i=0;i<4;++i)require(s.note(i).empty(),"Borrowed brewing notes");
    auto f=s.fermentation();Bytes expected(32);put<int32_t>(expected,22,68);
    require(f.fields==expected,"Fresh fermentation differs from static defaults");
    require(f.finalGravity==1.012f&&get<float>(s.tail,9624)==1.01f,"Fresh SG defaults differ");
    auto b=s.bottling();
    require(b.date()==SessionDate{},"New packaging date was invented");
    require(get<float>(b.fields,13)==2.3f&&get<int32_t>(b.fields,17)==68,"Carbonation defaults differ");
    require(b.fields[21]==0&&b.fields[22]==0&&b.fields[23]==0&&b.fields[36]==1,"Package flags differ");
    for(size_t o:{24,28,32})require(get<float>(b.fields,o)==5,"Package volume must retain original initial five gallons");
    for(size_t o:{54,58,62})require(get<float>(b.fields,o)==.14f,"Priming liquid default differs");
    for(size_t o:{66,70,74})require(get<int32_t>(b.fields,o)==42,"Conditioning temperature differs");
    // Every session-only opaque region has proven loader-zero/reset provenance.
    for(auto range:{std::pair<size_t,size_t>{9757,30279},{30343,31933},{46801,52297}})
        require(std::all_of(s.tail.begin()+range.first,s.tail.begin()+range.second,[](uint8_t b){return b==0;}),"Stale or invented session-only bytes");
    require(get<float>(s.tail,30279)==5.5f,"Legacy water measurement default differs");
}
int main(int argc,char** argv){try{
    if(argc!=2)throw std::runtime_error("Pass the original data folder");const fs::path root=argv[1];
    auto water=read(root/"WATER_USAGE.DAT");const auto system=read(root/"PROMSYS.DAT");
    const float absorption=get<float>(system,0x5a4);const SessionDate day{2024,2,29};
    size_t count=0;
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".rec"){
        const auto bytes=read(file.path());const auto r=Recipe::parse(bytes);const auto s=Session::create(r,day,water,absorption);
        defaults(s);require(s.brewDate()==day,"Creation date differs");
        require(r.serialize()==bytes,"Creation mutated its source recipe");
        const auto projected=s.recipe();
        auto header=r.header;std::copy(projected.header.begin()+105,projected.header.begin()+109,header.begin()+105);
        require(projected.header==header,"Unrelated recipe header changed");
        require(projected.hops==r.hops&&projected.extras==r.extras,"Saved IBU, hop times or extras changed");
        require(projected.grains.size()==r.grains.size(),"Grain count changed");
        for(size_t i=0;i<r.grains.size();++i){auto g=r.grains[i];
            std::copy(projected.grains[i].begin()+525,projected.grains[i].end(),g.begin()+525);
            require(g==projected.grains[i],"Non-gravity grain bytes changed");
        }
        require(std::equal(r.tail.begin(),r.tail.begin()+695,projected.tail.begin()),"Yeast/water bytes changed");
        require(std::equal(r.tail.begin()+757,r.tail.begin()+9068,projected.tail.begin()+757),"Recipe notes/awards/opaque text changed");
        auto mash=Mash::fromRecipe(projected);auto previous=Mash::fromRecipe(r);
        auto summary=previous.summary;if(!summary[0])summary[0]=2;
        require(mash.summary==summary,"Unrelated simple mash data changed");
        require(get<int32_t>(mash.detail,Mash::GrainTemperature)==80,"Transferred grain temperature must start at 80 F");
        require(get<float>(mash.detail,Mash::ThermalMass)==get<float>(previous.detail,Mash::ThermalMass),"Transferred recipe mass replaced by system default");
        if(!mash.complex()){auto unchanged=previous.detail;put<int32_t>(unchanged,Mash::GrainTemperature,80);
            require(unchanged==mash.detail,"Dormant detailed caches changed");}
        require(s.fermentation().originalGravity==static_cast<float>(double(get<float>(projected.header,105))*.001+1),"Actual OG not initialized from recalculated gravity");
        require(get<float>(s.tail,Session::WaterUsage+12)==mashedGrainWeight(r),"Water grain weight differs");
        require(get<float>(s.tail,Session::WaterUsage+36)==r.boil(),"Water boil minutes differ");
        require(Session::parse(s.serialize()).serialize()==s.serialize(),"New session exact reload failed");
        for(int mask=0;mask<16;++mask){
            Units units{(mask&1)!=0,(mask&2)!=0,(mask&4)!=0,(mask&8)!=0};auto unchanged=s;
            auto f=unchanged.fermentation();
            put<float>(f.fields,1,editedQuantity(displayNumber(get<float>(f.fields,1),2),get<float>(f.fields,1),1,2,1,1000));
            for(size_t offset:{22,26}){const auto old=get<int32_t>(f.fields,offset);
                put<int32_t>(f.fields,offset,editedTemperature(displayNumber(units.temperature(old),units.celsius?2:0),old,units,offset==22?212:360));}
            f.originalGravity=editedQuantity(displayNumber(f.originalGravity,3),f.originalGravity,1,3,1,2);
            f.finalGravity=editedQuantity(displayNumber(f.finalGravity,3),f.finalGravity,1,3,1,2);
            unchanged.fermentation(f);unchanged.bottling(unchanged.bottling());
            require(unchanged.serialize()==s.serialize(),"New defaults changed on unchanged unit-aware acceptance");
        }
        require(Session::create(r,day,water,absorption).serialize()==s.serialize(),"Repeated creation reused state");
        ++count;
    }
    require(count==58,"Incomplete recipe creation corpus");
    // Independent two-grain reference: 36 points/lb, 4lb mashed at75%, 1lb extract, 5gal.
    Recipe example=Recipe::create();example.name("Creation reference");
    auto grain=database(root/"MALT.DAT",521).front();grain.resize(529);
    put<float>(grain,167,1.036f);put<float>(grain,521,4);grain[165]=1;example.grains.push_back(grain);
    grain[165]=2;put<float>(grain,521,1);example.grains.push_back(grain);
    auto s=Session::create(example,day,water,absorption);defaults(s);
    require(std::abs(get<float>(s.recipe().header,105)-28.800010681152344)<1e-7,"Gravity reference or float stores differ");
    require(s.fermentation().originalGravity==1.0288000106811523f,"OG reference differs");
    require(get<float>(s.tail,Session::WaterUsage+24)==absorption*4,"Absorption differs");
    example.header[125]=2;auto customWater=water;put<float>(customWater,8,123);
    auto extract=Session::create(example,day,customWater,absorption);
    require(get<float>(extract.tail,Session::WaterUsage+8)==5.75f&&get<float>(extract.tail,Session::WaterUsage+24)==0,"Extract did not retain pre-selection initialization");
    // Failed creation never modifies caller data; subsequent create is isolated.
    auto stable=example.serialize();
    for(auto invalid:{Bytes{},Bytes(59),Bytes(61)})rejects([&]{Session::create(example,day,invalid,absorption);});
    for(float invalid:{-1.f,0.f,101.f,std::numeric_limits<float>::quiet_NaN()}){
        rejects([&]{Session::create(example,day,water,invalid);});
        customWater=water;put<float>(customWater,0,invalid==0?-1:invalid);
        if(invalid!=101)rejects([&]{Session::create(example,day,customWater,absorption);});
    }
    rejects([&]{Session::create(example,{2023,2,29},water,absorption);});
    auto invalidMash=example;auto mash=Mash::fromRecipe(invalidMash);mash.insert(0,"Invalid dry mash");mash.detail[Mash::Active]=1;mash.apply(invalidMash);
    rejects([&]{Session::create(invalidMash,day,water,absorption);});
    auto malformed=example;malformed.tail.pop_back();rejects([&]{Session::create(malformed,day,water,absorption);});
    require(example.serialize()==stable,"Failed creation changed source");
    s.names("Creation test brewer","Creation test assistant");s.note(2,"New-session persistence test");
    auto output=root.parent_path()/"build/session-creation-regression.brw";
    {const auto bytes=s.serialize();std::ofstream f(output,std::ios::binary);f.write(reinterpret_cast<const char*>(bytes.data()),bytes.size());if(!f)throw std::runtime_error("Test write failed");}
    const auto reload=Session::parse(read(output));require(reload.serialize()==s.serialize(),"Disk save/reload changed new session");
    require(reload.brewer()=="Creation test brewer"&&reload.note(2)=="New-session persistence test","New metadata did not persist");
    fs::remove(output);
    std::cout<<"58 recipe-to-session creations, static defaults, isolation, numeric references, invalid-input rollback and disk reload passed.\n";
    return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
