#include "preferences.h"
#include "session.h"
#include <chrono>
#include <fstream>
#include <iostream>
#include <limits>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
template<class F>void rejects(F f){bool bad=false;try{f();}catch(const std::exception&){bad=true;}require(bad,"Invalid defaults accepted");}
int main(int argc,char** argv){try{
    require(argc==2,"Supply original directory");const fs::path root=argv[1];
    const WaterUsageRecord seed{read(root/"WATER_USAGE.DAT")};
    const auto supplied=WaterDefaults::fromRecord(seed);
    require(supplied.apply(seed).fields==seed.fields,"Supplied default application changed seed");
    auto draft=seed;
    for(size_t i=0;i<15;++i)put<float>(draft.fields,i*4,float(i)+.123456789f);
    const auto defaults=supplied.updated(draft);const auto applied=defaults.apply(seed);
    for(size_t i=0;i<15;++i){bool editable=false;for(auto index:WaterDefaults::Indices)if(i==index)editable=true;
        require(get<float>(applied.fields,i*4)==get<float>((editable?draft:seed).fields,i*4),"Defaults copied a recipe-specific/derived field or lost an input");}
    auto extractDraft=draft;for(size_t i:{0,1,8})put<float>(extractDraft.fields,i*4,std::numeric_limits<float>::quiet_NaN());
    const auto extract=supplied.updated(extractDraft,true).apply(seed);
    for(size_t i:{0,1,8})require(get<float>(extract.fields,i*4)==get<float>(seed.fields,i*4),"Extract replaced disabled mash default");
    require(get<float>(extract.fields,28)==get<float>(draft.fields,28),"Extract lost top-up default");
    rejects([&]{supplied.updated(extractDraft);});rejects([&]{supplied.apply({Bytes(59)});});rejects([&]{WaterDefaults::fromRecord({Bytes(61)});});
    for(float bad:{-1.f,5001.f,std::numeric_limits<float>::infinity(),std::numeric_limits<float>::quiet_NaN()}){
        auto invalid=draft;put<float>(invalid.fields,28,bad);rejects([&]{supplied.updated(invalid);});}
    Preferences p{Settings::load(root/"PROMSYS.DAT")};p.waterDefaults=defaults;
    p.water={.123456789f,.045678912f,true};
    const auto text=p.serialize();require(Preferences::parse(text).serialize()==text,"Water preferences lost precision");
    auto waterOnly=p;waterOnly.water.grainAbsorption=.2f;
    require(sameCalculations(p.calculations,waterOnly.calculations),"Water settings affected recipe calculation choices");
    auto scratch=fs::temp_directory_path()/("promash-water-defaults-"+std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    struct Cleanup{fs::path p;~Cleanup(){std::error_code ec;fs::remove(p,ec);}} cleanup{scratch};
    auto reload=[&]{return Preferences::load(scratch,p.calculations,0,60,p.water,defaults);};
    require(reload().serialize()==text,"First run lost supplied water settings");
    require(!fs::exists(scratch),"First run wrote a preferences file");
    for(int version=1;version<=3;++version){auto old=text;old.replace(0,9,"version="+std::to_string(version));
        old.erase(old.find(version==1?"mash_thermal_mass=":version==2?"hydrometer_calibration_f=":"water_absorption="));
        {std::ofstream out(scratch,std::ios::binary);out<<old;}
        require(reload().serialize()==text,"Old preferences lost inherited water configuration");
        require(read(scratch)==Bytes(old.begin(),old.end()),"Migration rewrote old preferences");}
    {std::ofstream out(scratch,std::ios::binary);out<<text;}
    require(reload().serialize()==text,"Restart changed water preferences");
    auto missing=text;missing.erase(missing.find("water_default_14="));rejects([&]{Preferences::parse(missing);});
    {std::ofstream out(scratch,std::ios::binary);out<<missing;}rejects(reload);
    require(read(scratch)==Bytes(missing.begin(),missing.end()),"Invalid water preferences were overwritten");
    size_t recipes=0,sessions=0;
    for(const auto& f:fs::directory_iterator(root)){
        if(f.path().extension()==".rec"){
            auto recipe=Recipe::parse(read(f.path()));const auto bytes=recipe.serialize();
            const auto original=Session::create(recipe,{2026,10,27},seed.fields,.12f);
            const auto changed=Session::create(recipe,{2026,10,27},applied.fields,p.water.grainAbsorption);
            require(recipe.serialize()==bytes,"Default application changed source recipe");
            require(original.prefix==changed.prefix,"Water defaults changed transferred recipe prefix");
            for(size_t i=0;i<Session::TailSize;++i)if(i<Session::WaterUsage||i>=Session::WaterUsage+60)
                require(original.tail[i]==changed.tail[i],"Water defaults changed unrelated new-session field");
            const auto w=changed.waterUsage();
            for(size_t index:WaterDefaults::Indices)require(get<float>(w.fields,index*4)==get<float>(draft.fields,index*4),"New session lost editable default");
            for(size_t index:{3,4,5,9})require(get<float>(w.fields,index*4)==get<float>(original.waterUsage().fields,index*4),"New defaults overrode recipe water transfer");
            require(Session::parse(changed.serialize()).serialize()==changed.serialize(),"New-session default save/reload changed bytes");++recipes;
        }else if(f.path().extension()==".brw"){
            const auto bytes=read(f.path());auto session=Session::parse(bytes);
            require(session.serialize()==bytes,"Preferences changed loaded session bytes");++sessions;
        }
    }
    require(recipes==58&&sessions==4,"Water defaults corpus coverage incomplete");
    std::cout<<"Water default field isolation, extract retention, precision, v1-v3 migration, restart and 58 recipe creations / 4 existing sessions passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
