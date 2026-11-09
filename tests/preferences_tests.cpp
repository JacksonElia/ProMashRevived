#include "preferences.h"
#include "mash.h"
#include <cmath>
#include <fstream>
#include <iostream>
#include <chrono>
#include <limits>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
template<class F> void rejects(F fn){bool rejected=false;try{fn();}catch(const std::exception&){rejected=true;}require(rejected,"Invalid input accepted");}
void near(double a,double b){require(std::abs(a-b)<1e-6,"Conversion differs from known reference");}
void acceptMashDisplays(Mash& mash,const Units& u){
    put<float>(mash.summary,57,editedQuantity(displayNumber(mash.quarts()*u.waterScale(),2),mash.quarts(),u.waterScale(),2,0,100000));
    put<float>(mash.summary,57,editedQuantity(displayNumber(mash.quarts()/4*u.volumeScale(),2),mash.quarts(),u.volumeScale()/4,2,0,100000));
    for(size_t i=0;i<6;++i){auto f=get<int32_t>(mash.summary,9+i*8);put<int32_t>(mash.summary,9+i*8,editedTemperature(displayNumber(u.temperature(f),u.celsius?2:0),f,u,300));}
    auto grain=get<int32_t>(mash.detail,Mash::GrainTemperature);
    put<int32_t>(mash.detail,Mash::GrainTemperature,editedTemperature(displayNumber(u.temperature(grain),u.celsius?2:0),grain,u,212));
    for(size_t i=0;i<mash.count();++i){auto s=mash.step(i);for(size_t off:{Mash::Start,Mash::Stop,Mash::Infuse}){
        auto f=get<int32_t>(s,off);put<int32_t>(s,off,editedTemperature(displayNumber(u.temperature(f),u.celsius?2:0),f,u,212));
    }mash.step(i,s);}
}
int main(int argc,char** argv){try{
    require(argc==2,"Supply original directory");fs::path root(argv[1]);
    Preferences p{Settings::load(root/"PROMSYS.DAT"),{true,true,true,true}};
    auto defaults=p.calculations;auto serialized=p.serialize();
    require(Preferences::parse(serialized).serialize()==serialized,"Preferences lose precision on round trip");
    for(int mode=0;mode<3;++mode){p.calculations.ibuFormula=mode;p.calculations.colorFormula=mode;
        p.calculations.utilization=1.2345678f;p.calculations.plugBonus=.023456789f;p.calculations.pelletBonus=.112345678f;
        p.calculations.tinsethVolumeFactor=1.2345678f;p.calculations.firstWortPercent=-17;p.calculations.formAdjustment=false;
        require(sameCalculations(p.calculations,Preferences::parse(p.serialize()).calculations),"Calculation floats changed during persistence");}
    rejects([&]{Preferences::parse(serialized+"ibu=0\n");});rejects([&]{Preferences::parse(serialized+"extra=0\n");});
    for(auto change:{std::pair<const char*,const char*>{"version=4","version=5"},{"ibu=0","ibu=3"},{"color=0","color=-1"},
        {"metric_grain=1","metric_grain=2"},{"celsius=1","celsius=0.5"},{"utilization=1","utilization=0"},
        {"utilization=1","utilization=nan"},{"utilization=1","utilization=inf"},{"utilization=1","utilization=2junk"},
        {"first_wort_percent=5","first_wort_percent=101"},{"mash_thermal_mass=0","mash_thermal_mass=-1"},
        {"mash_thermal_mass=0","mash_thermal_mass=nan"},{"mash_thermal_mass=0","mash_thermal_mass=100001"},
        {"hydrometer_calibration_f=60","hydrometer_calibration_f=31"},
        {"hydrometer_calibration_f=60","hydrometer_calibration_f=213"},
        {"hydrometer_calibration_f=60","hydrometer_calibration_f=nan"},
        {"water_absorption=","water_absorption=-"},{"water_cooling=","water_cooling=1"},
        {"water_evaporation_absolute=0","water_evaporation_absolute=2"},{"water_default_0=7","water_default_0=5001"}}){
        auto invalid=serialized;auto pos=invalid.find(change.first);require(pos!=std::string::npos,"Bad test fixture");invalid.replace(pos,std::strlen(change.first),change.second);
        rejects([&]{Preferences::parse(invalid);});
    }
    rejects([&]{Preferences::parse("");});rejects([&]{Preferences::parse(std::string(4097,'x'));});
    p.mashThermalMass=.123456789f;
    require(Preferences::parse(p.serialize()).serialize()==p.serialize(),"Thermal default lost precision");
    p.hydrometerCalibrationF=68.123456f;
    require(Preferences::parse(p.serialize()).hydrometerCalibrationF==p.hydrometerCalibrationF,"Calibration precision lost");
    auto v3=serialized;v3.replace(0,9,"version=3");v3.erase(v3.find("water_absorption="));
    auto v2=v3;v2.replace(0,9,"version=2");v2.erase(v2.find("hydrometer_calibration_f="));
    require(Preferences::parse(v2,0,68).hydrometerCalibrationF==68,"v2 calibration migration failed");
    require(Preferences::suppliedHydrometerCalibration(root/"PROMSYS.DAT")==60,"Supplied calibration differs");
    for(float bad:{31.f,213.f,std::numeric_limits<float>::infinity()}){p.hydrometerCalibrationF=bad;rejects([&]{p.validate();});}
    p.hydrometerCalibrationF=60;
    auto legacy=v3;legacy.replace(0,9,"version=1");legacy.erase(legacy.find("mash_thermal_mass="));
    auto migrated=Preferences::parse(legacy,.27f);
    require(migrated.mashThermalMass==.27f&&sameCalculations(migrated.calculations,defaults)&&migrated.units.celsius&&migrated.units.metricGrain,"v1 migration lost choices or default");
    auto missingCalibration=serialized;missingCalibration.erase(missingCalibration.find("hydrometer_calibration_f="));
    rejects([&]{Preferences::parse(missingCalibration);});
    auto incomplete=serialized;incomplete.erase(incomplete.find("mash_thermal_mass="));rejects([&]{Preferences::parse(incomplete);});
    require(Preferences::suppliedThermalMass(root/"PROMSYS.DAT")==get<float>(read(root/"PROMSYS.DAT"),0x57c),"Original thermal default differs");
    auto scratch=fs::temp_directory_path()/("promash-preferences-test-"+std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    struct Cleanup{fs::path path;~Cleanup(){std::error_code ec;fs::remove(path,ec);}} cleanup{scratch};
    require(sameCalculations(Preferences::load(scratch,defaults).calculations,defaults),"Missing file lost original defaults");
    require(Preferences::load(scratch,defaults,.37f).mashThermalMass==.37f,"Missing file lost thermal default");
    {std::ofstream out(scratch,std::ios::binary);out<<legacy;}
    require(Preferences::load(scratch,defaults,.27f).mashThermalMass==.27f,"v1 file did not inherit supplied thermal default");
    require(read(scratch)==Bytes(legacy.begin(),legacy.end()),"v1 load rewrote preferences");
    {std::ofstream out(scratch,std::ios::binary);out<<v2;}
    require(Preferences::load(scratch,defaults,0,68).hydrometerCalibrationF==68,"v2 file did not inherit supplied calibration");
    require(read(scratch)==Bytes(v2.begin(),v2.end()),"v2 load rewrote preferences");
    p.hydrometerCalibrationF=68.123456f;
    {std::ofstream out(scratch);out<<p.serialize();}
    require(Preferences::load(scratch,defaults).hydrometerCalibrationF==p.hydrometerCalibrationF,"Calibration lost precision on restart load");
    {std::ofstream out(scratch);out<<serialized;}
    require(Preferences::load(scratch,defaults).serialize()==serialized,"Restart load changed settings");
    {std::ofstream out(scratch);out<<"broken";}
    rejects([&]{Preferences::load(scratch,defaults);});require(read(scratch)==Bytes({'b','r','o','k','e','n'}),"Bad file was overwritten");
    Units metric{true,true,true,true};
    near(5*metric.volumeScale(),18.92705892);near(10*metric.grainScale(),4.5359237);near(metric.hopScale(),28.349523125);
    near(4*metric.waterScale(),3.785411784);near(metric.ratioScale(),2.086351113);near(metric.temperature(212),100);near(metric.fahrenheit(0),32);
    near(editedQuantity("18.92705892",1,metric.volumeScale(),3,.001,100000),5);
    near(editedQuantity("4.5359237",1,metric.grainScale(),2,0,100000),10);
    near(editedQuantity("28.349523125",0,metric.hopScale(),2,0,100000),1);
    // Secondary weight entry must not pass through a companion rounded to four decimals.
    const auto smallGrain=editedQuantity("2.123456",4,metric.grainScale()*1000,2,0,100000);
    near(smallGrain*metric.grainScale()*1000,2.123456);
    const auto smallHop=editedQuantity("0.000123456",1,metric.hopScale()/1000,2,0,100000);
    near(smallHop*metric.hopScale(),.123456);
    rejects([&]{editedQuantity("invalid",4,metric.grainScale()*1000,2,0,100000);});
    require(editedTemperature("65",150,metric,212)==149,"Celsius edit does not round to F");
    require(editedTemperature("65.5",150,metric,212)==150,"Celsius rounding wrong");
    require(editedTemperature("-10",70,metric,212)==14,"Negative Celsius rejected");
    require(editedTemperature("-17.78",70,metric,212)==0,"Rounded Celsius lower boundary rejected");
    require(editedTemperature("148.89",70,metric,300)==300,"Rounded Celsius upper boundary rejected");
    rejects([&]{editedTemperature("101",70,metric,212);});rejects([&]{editedTemperature("150.5",70,Units{},212);});
    for(const char* bad:{"nan","inf","-1","1e99","1junk",""})rejects([&]{editedQuantity(bad,1,metric.volumeScale(),3,0,100000);});
    int recipes=0,presets=0;
    for(const auto& entry:fs::directory_iterator(root)){
        if(entry.path().extension()==".rec"){
            const auto bytes=read(entry.path());
            for(int mask=0;mask<16;++mask){Units u{(mask&1)!=0,(mask&2)!=0,(mask&4)!=0,(mask&8)!=0};auto r=Recipe::parse(bytes);
                for(size_t offset:{size_t(97),size_t(101)}){auto v=get<float>(r.header,offset);put<float>(r.header,offset,editedQuantity(displayNumber(v*u.volumeScale(),3),v,u.volumeScale(),3,.001,100000));}
                for(auto& g:r.grains){auto v=get<float>(g,521);put<float>(g,521,editedQuantity(displayNumber(v*u.grainScale(),2),v,u.grainScale(),2,0,100000));}
                for(auto& h:r.hops){auto v=get<float>(h,625);put<float>(h,625,editedQuantity(displayNumber(v*u.hopScale(),2),v,u.hopScale(),2,0,100000));}
                auto mash=Mash::fromRecipe(r);acceptMashDisplays(mash,u);mash.apply(r);
                require(r.serialize()==bytes,"Accepting converted displays changed recipe bytes");
            }++recipes;
        }else if(entry.path().extension()==".msh"){
            auto bytes=read(entry.path());auto mash=Mash::fromRecipe(Recipe::create());mash.loadPreset(bytes);
            auto before=mash.detail;auto summary=mash.summary;acceptMashDisplays(mash,metric);
            require(mash.detail==before&&mash.summary==summary,"Converted mash display changed preset values");++presets;
        }
    }
    require(recipes==58&&presets==11,"Original corpus coverage incomplete");
    std::cout<<"Preferences, invalid files, restart loading, conversions, 16 unit combinations x 58 unchanged recipes, and 11 presets passed.\n";
    return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
