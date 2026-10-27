#include "session.h"
#include "preferences.h"
#include "hydrometer.h"
#include <algorithm>
#include <cmath>
#include <fstream>
#include <iostream>
#include <limits>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
template<class F>void rejects(F f){bool rejected=false;try{f();}catch(const std::exception&){rejected=true;}require(rejected,"Invalid edit accepted");}
void onlyFields(const Session& before,const Session& after,const std::vector<size_t>& offsets){
    require(before.prefix==after.prefix,"Session recipe prefix changed");
    for(size_t i=0;i<Session::TailSize;++i){bool allowed=false;for(auto o:offsets)if(i>=o&&i<o+4)allowed=true;
        if(!allowed)require(before.tail[i]==after.tail[i],"Unrelated session byte changed");}
}
int main(int argc,char** argv){try{
    if(argc!=2)throw std::runtime_error("Pass the original data folder");const fs::path root=argv[1];
    const auto params=WaterParameters::fromSystem(read(root/"PROMSYS.DAT"));
    require(params.grainAbsorption==.12f&&params.coolingShrinkage==.04f&&!params.evaporationByVolume,"Supplied water settings differ");
    WaterUsageRecord record{read(root/"WATER_USAGE.DAT")};
    put<float>(record.fields,16,3.3f); // explicit reference input, not the file's adjacent float 3.3000001907
    auto numeric=[&](bool extract,const WaterParameters& p,const double* expected){auto result=calculateWaterUsage(record,extract,p);require(result.has_value(),"Water reference rejected");
        const float values[]={result->needed,result->fromMash,result->intoKettle,result->afterBoil,result->toChillers,result->toFermenter,result->equipmentLoss};
        for(size_t i=0;i<7;++i)if(values[i]!=expected[i]){std::cerr<<"Water output "<<i<<" actual "<<std::hexfloat<<values[i]<<" expected "<<expected[i]<<'\n';throw std::runtime_error("Water numeric reference or float store differs");}};
    // Independent 70-digit Decimal evaluation, with original float stores/constants.
    const double percent[]={11.300000190734863,1.8600000143051147,8.109999656677246,6.589375019073486,5.339375019073486,5.125800132751465,1.25};
    numeric(false,params,percent);auto byVolume=params;byVolume.evaporationByVolume=true;put<float>(record.fields,40,1.5f);
    const double absolute[]={11.300000190734863,1.8600000143051147,8.109999656677246,6.235000133514404,4.985000133514404,4.785600185394287,1.25};
    numeric(false,byVolume,absolute);put<float>(record.fields,40,15);put<float>(record.fields,28,5);
    const double extract[]={5,0,5,4.0625,2.8125,2.700000047683716,1.25};numeric(true,params,extract);
    auto ignored=record;for(size_t i:{0,1,2,3,4,5,6,8})put<float>(ignored.fields,i*4,std::numeric_limits<float>::quiet_NaN());
    require(calculateWaterUsage(ignored,true,params).has_value(),"Extract branch inspected unused mash fields");
    require(!calculateWaterUsage(ignored,false,params),"Invalid mash inputs produced water result");
    auto invalid=record;invalid.fields.pop_back();require(!calculateWaterUsage(invalid,false,params),"Short water record accepted");
    for(float bad:{-1.f,100001.f,std::numeric_limits<float>::infinity(),std::numeric_limits<float>::quiet_NaN()}){
        invalid=record;put<float>(invalid.fields,28,bad);require(!calculateWaterUsage(invalid,false,params),"Invalid water input accepted");}
    for(float bad:{-1.f,1.f,std::numeric_limits<float>::quiet_NaN()}){auto p=params;p.coolingShrinkage=bad;rejects([&]{p.validate();});}
    rejects([&]{WaterParameters::fromSystem(Bytes(1581));});
    size_t count=0;Session disk;
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".brw"){
        const auto bytes=read(file.path());const auto original=Session::parse(bytes);const auto water=original.waterUsage();
        for(int mask=0;mask<16;++mask){Units u{(mask&1)!=0,(mask&2)!=0,(mask&4)!=0,(mask&8)!=0};auto unchanged=original;auto w=water;
            for(size_t index:{0,1,7,8,10,11,12,13,14}){auto value=get<float>(w.fields,index*4);double scale=index==10?1:u.volumeScale();
                put<float>(w.fields,index*4,editedQuantity(displayNumber(value*scale,2),value,scale,2,0,5000));}
            unchanged.waterUsage(w,params);auto measurement=unchanged.efficiencyMeasurement();
            measurement.volumeGallons=editedQuantity(displayNumber(measurement.volumeGallons*u.volumeScale(),2),measurement.volumeGallons,u.volumeScale(),2,0.000001,100000);
            measurement.gravity=editedQuantity(displayNumber(measurement.gravity,3),measurement.gravity,1,3,1,5);
            unchanged.efficiencyMeasurement(measurement);require(unchanged.serialize()==bytes,"Unchanged units quantized stored water/measurement");
        }
        for(size_t index:{0,1,7,8,10,11,12,13,14}){auto edited=original;auto w=water;put<float>(w.fields,index*4,get<float>(w.fields,index*4)+.125f);
            edited.waterUsage(w,params);onlyFields(original,edited,{Session::WaterUsage+index*4,Session::WaterUsage+8,Session::WaterUsage+24});
            require(Session::parse(edited.serialize()).serialize()==edited.serialize(),"Water exact reload failed");disk=edited;
        }
        for(size_t index:{2,3,4,5,6,9}){auto edited=original;auto w=water;put<float>(w.fields,index*4,get<float>(w.fields,index*4)+1);
            rejects([&]{edited.waterUsage(w,params);});require(edited.serialize()==bytes,"Read-only edit partially committed");}
        for(float bad:{-1.f,5001.f,std::numeric_limits<float>::quiet_NaN()}){auto edited=original;auto w=water;put<float>(w.fields,28,bad);
            rejects([&]{edited.waterUsage(w,params);});require(edited.serialize()==bytes,"Invalid water edit partially committed");}
        auto edited=original;auto w=water;put<float>(w.fields,44,4999);rejects([&]{edited.waterUsage(w,params);});require(edited.serialize()==bytes,"Negative output edit partially committed");
        auto measurement=original.efficiencyMeasurement();measurement.volumeGallons=5.125f;edited=original;edited.efficiencyMeasurement(measurement);
        onlyFields(original,edited,{Session::EfficiencyVolume});require(Session::parse(edited.serialize()).efficiencyMeasurement().volumeGallons==5.125f,"Efficiency volume reload failed");
        measurement=original.efficiencyMeasurement();measurement.gravity=hydrometerCorrection(1.05f,80,60);edited=original;edited.efficiencyMeasurement(measurement);
        onlyFields(original,edited,{Session::EfficiencyGravity});require(Session::parse(edited.serialize()).efficiencyMeasurement().gravity==measurement.gravity,"Hydro precision lost on reload");
        require(edited.fermentation().originalGravity==original.fermentation().originalGravity,"Efficiency changed fermentation OG");
        measurement=original.efficiencyMeasurement();measurement.inFermenter=!measurement.inFermenter;edited=original;edited.efficiencyMeasurement(measurement);
        onlyFields(original,edited,{Session::EfficiencyLocation});
        for(float bad:{0.f,-1.f,100001.f,std::numeric_limits<float>::quiet_NaN()}){measurement=original.efficiencyMeasurement();measurement.volumeGallons=bad;edited=original;
            rejects([&]{edited.efficiencyMeasurement(measurement);});require(edited.serialize()==bytes,"Invalid efficiency partially committed");}
        // Draft cancellation is a discarded copy, including both water and measurement edits.
        require(original.serialize()==bytes,"Draft changed source session");++count;
    }
    require(count==4,"Incomplete session corpus");
    auto missing=disk;put<float>(missing.tail,Session::EfficiencyVolume,0);require(!missing.efficiency(params.coolingShrinkage),"Missing volume auto-initialized");
    missing.tail[Session::EfficiencyLocation]=255;const auto opaque=missing.serialize();missing.efficiencyMeasurement(missing.efficiencyMeasurement());
    require(missing.serialize()==opaque&&!missing.efficiency(params.coolingShrinkage),"Unknown measurement location coerced");
    // Session water losses participate only in fermenter efficiency, without changing recipe/measurement bytes.
    auto linked=Session::parse(read(root/"010398_RedAle.brw"));linked.efficiencyMeasurement({5,1.05f,true});
    auto before=linked.efficiency(params.coolingShrinkage);auto w=linked.waterUsage();put<float>(w.fields,44,get<float>(w.fields,44)+.25f);linked.waterUsage(w,params);
    require(before&&linked.efficiency(params.coolingShrinkage)->efficiency>before->efficiency,"Fermenter losses did not update efficiency");
    auto path=root.parent_path()/"build/water-session-regression.brw";{auto bytes=disk.serialize();std::ofstream out(path,std::ios::binary);out.write(reinterpret_cast<const char*>(bytes.data()),bytes.size());if(!out)throw std::runtime_error("Test save failed");}
    require(Session::parse(read(path)).serialize()==disk.serialize(),"Water session disk reload differed");fs::remove(path);
    std::cout<<"Water references, all four sessions/16 units, field isolation, linked efficiency, rollback and exact disk reload passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
