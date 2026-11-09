#include "water_usage.h"
#include <cmath>

namespace promash {
void WaterParameters::validate() const {
    if(!std::isfinite(grainAbsorption)||grainAbsorption<=0||grainAbsorption>100||
       !std::isfinite(coolingShrinkage)||coolingShrinkage<0||coolingShrinkage>=1)
        throw std::runtime_error("Invalid water absorption or cooling settings.");
}
WaterParameters WaterParameters::fromSystem(const Bytes& bytes){
    if(bytes.size()!=1580)throw std::runtime_error("Unsupported water system defaults.");
    WaterParameters p{get<float>(bytes,0x5a4),get<float>(bytes,0x5b0),bytes[0x504]!=0};
    if(p.grainAbsorption<=0)p.grainAbsorption=.2f; // original 004881a0 fallback
    p.validate();return p;
}
void WaterDefaults::validate() const {
    for(float value:inputs)if(!std::isfinite(value)||value<0||value>5000)
        throw std::runtime_error("Water defaults must be finite values between 0 and 5000 in original gallons or percent per hour.");
}
WaterDefaults WaterDefaults::fromRecord(const WaterUsageRecord& record){return WaterDefaults{}.updated(record);}
WaterDefaults WaterDefaults::updated(const WaterUsageRecord& record,bool extract) const {
    if(record.fields.size()!=WaterUsageRecord::Size)throw std::runtime_error("Invalid water defaults record size.");
    auto next=*this;
    for(size_t i=0;i<Indices.size();++i){
        if(extract&&(Indices[i]==0||Indices[i]==1||Indices[i]==8))continue;
        next.inputs[i]=get<float>(record.fields,Indices[i]*4);
    }
    next.validate();return next;
}
WaterUsageRecord WaterDefaults::apply(const WaterUsageRecord& seed) const {
    validate();if(seed.fields.size()!=WaterUsageRecord::Size)throw std::runtime_error("Invalid water defaults seed record.");
    auto next=seed;for(size_t i=0;i<Indices.size();++i)put<float>(next.fields,Indices[i]*4,inputs[i]);return next;
}
std::optional<WaterTotals> calculateWaterUsage(const WaterUsageRecord& source,bool extract,const WaterParameters& p){
    p.validate();if(source.fields.size()!=WaterUsageRecord::Size)return std::nullopt;
    auto value=[&](size_t i){return get<float>(source.fields,i*4);};
    for(size_t i:{7,9,10,11,12,13,14})if(!std::isfinite(value(i))||value(i)<0||value(i)>100000)return std::nullopt;
    if(!extract)for(size_t i:{0,1,3,4,8})if(!std::isfinite(value(i))||value(i)<0||value(i)>100000)return std::nullopt;
    WaterTotals out;out.record=source;
    double intoKettle=value(7);
    out.needed=value(7);
    if(!extract){
        const float net=value(0)-value(1),absorbed=static_cast<float>(double(p.grainAbsorption)*value(3));
        put<float>(out.record.fields,8,net);put<float>(out.record.fields,24,absorbed);
        out.needed=static_cast<float>(double(value(0))+value(7)+value(4));
        // Original keeps this subtraction and kettle total in x87 after float
        // display stores; do not feed rounded display stores back into evaporation.
        const double fromMash=double(value(4))-absorbed;
        out.fromMash=static_cast<float>(fromMash);
        intoKettle=fromMash+value(7)+net-value(8);
    }
    out.intoKettle=static_cast<float>(intoKettle);
    out.equipmentLoss=static_cast<float>(double(value(14))+value(13)+value(12)+value(11));
    const double evaporation=double(value(9))*(1.0/60)*value(10)*(p.evaporationByVolume?1:0.01*intoKettle);
    out.afterBoil=static_cast<float>(intoKettle-evaporation);
    out.toChillers=static_cast<float>(double(out.afterBoil)-out.equipmentLoss);
    out.toFermenter=static_cast<float>(double(out.toChillers)-double(p.coolingShrinkage)*out.toChillers);
    for(float v:{out.needed,out.fromMash,out.intoKettle,out.equipmentLoss,out.afterBoil,out.toChillers,out.toFermenter})
        if(!std::isfinite(v)||std::abs(v)>100000)return std::nullopt;
    return out;
}
}
