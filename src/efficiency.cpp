#include "efficiency.h"
#include <cmath>

namespace promash {
EfficiencyTargets efficiencyTargets(const Recipe& recipe,const WaterUsageRecord& water,
    const WaterParameters& parameters,bool wortEqualsBatch){
    EfficiencyTargets result;
    try{recipe.validate();}catch(const std::exception&){return result;}
    if(water.fields.size()!=WaterUsageRecord::Size)return result;
    const float baseVolume=wortEqualsBatch?recipe.batch():recipe.wort();
    float basePoints=get<float>(recipe.header,105);
    if(!wortEqualsBatch){
        double points=0;
        for(const auto& grain:recipe.grains){
            const auto type=grain[165];
            if(type<1||type>4)return result;
            double contribution=(double(get<float>(grain,167))-1)*1000*get<float>(grain,521)/baseVolume;
            if(type==1||(type==4&&grain[166]))contribution*=recipe.efficiency();
            // 004af0e0 narrows each complete contribution before summing it.
            // Its grain-result writes are deliberately omitted to preserve data.
            points+=static_cast<float>(contribution);
        }
        basePoints=static_cast<float>(points);
    }
    if(!std::isfinite(basePoints)||basePoints<0)return result;
    auto value=[&](size_t index){return get<float>(water.fields,index*4);};
    auto validInput=[](float input){return std::isfinite(input)&&input>=0&&input<=100000;};
    auto target=[&](float gallons)->std::optional<EfficiencyTarget>{
        if(!std::isfinite(gallons)||gallons<=0||gallons>100000)return std::nullopt;
        EfficiencyTarget out{gallons,static_cast<float>(double(baseVolume)*basePoints/gallons)};
        if(!std::isfinite(out.points)||out.points<0||!std::isfinite(out.gravity()))return std::nullopt;
        return out;
    };
    if(validInput(value(10))){
        const double hours=double(recipe.boil())*(1.0/60);
        if(parameters.evaporationByVolume)
            result.rawPreBoil=target(static_cast<float>(hours*value(10)+baseVolume));
        else{
            const double evaporatedFraction=(double(value(10))*.01)*hours;
            if(evaporatedFraction<1)
                result.rawPreBoil=target(static_cast<float>((1.0/(1-evaporatedFraction))*baseVolume));
        }
    }
    bool validWater=std::isfinite(parameters.grainAbsorption)&&parameters.grainAbsorption>0&&parameters.grainAbsorption<=100;
    for(size_t index:{0,1,3,4,7,8})validWater=validWater&&validInput(value(index));
    if(validWater){
        const float netSparge=static_cast<float>(double(value(0))-value(1));
        // Unlike the Water Needed summary, this callback retains the helper's
        // unrounded absorption product while it subtracts the remaining inputs.
        const double absorbed=double(parameters.grainAbsorption)*value(3);
        const float gallons=static_cast<float>(((double(value(4))-absorbed)+netSparge)+value(7)-value(8));
        result.waterNeededPreBoil=target(gallons);
    }
    return result;
}
std::optional<EfficiencyResult> mashEfficiency(const Recipe& recipe,const EfficiencyMeasurement& reading,
    float equipmentLossGallons,float shrinkage) {
    try {recipe.validate();} catch(const std::exception&) {return std::nullopt;}
    if(recipe.header[125]>1||!std::isfinite(reading.volumeGallons)||reading.volumeGallons<=0||reading.volumeGallons>100000||
       !std::isfinite(reading.gravity)||reading.gravity<1||reading.gravity>5||
       !std::isfinite(equipmentLossGallons)||equipmentLossGallons<0||equipmentLossGallons>100000||
       !std::isfinite(shrinkage)||shrinkage<0||shrinkage>1)return std::nullopt;
    double total=0,mash=0,extract=0;
    for(const auto& grain:recipe.grains){
        const auto type=grain[165];
        if(type<1||type>4)return std::nullopt;
        // Helpers narrow each contribution before accumulating it on the x87
        // stack; only the final totals are narrowed by 0042c760.
        const float contribution=static_cast<float>((double(get<float>(grain,167))-1)*1000*get<float>(grain,521)/recipe.batch());
        total+=contribution;
        if(type==1||(type==4&&grain[166]))mash+=contribution;
        else extract+=contribution;
    }
    EfficiencyResult result;
    result.potentialTotal=static_cast<float>(total);result.potentialMash=static_cast<float>(mash);
    result.potentialExtract=static_cast<float>(extract);result.effectiveGallons=reading.volumeGallons;
    if(result.potentialMash<=0)return std::nullopt;
    if(reading.inFermenter){
        // 0042ca10 stores corrected losses to float, then adds recorded volume.
        const float losses=static_cast<float>(double(equipmentLossGallons)-double(shrinkage)*equipmentLossGallons);
        result.effectiveGallons=static_cast<float>(double(reading.volumeGallons)+losses);
    }
    result.actualTotal=static_cast<float>((double(reading.gravity)-1)*1000*result.effectiveGallons/recipe.batch());
    result.actualMash=result.actualTotal;
    double denominator=result.potentialTotal;
    if(result.potentialExtract>0){
        result.actualMash=static_cast<float>(double(result.actualTotal)-result.potentialExtract);
        // 0042c85c keeps this difference in x87 precision for the division.
        denominator=double(result.potentialTotal)-result.potentialExtract;
    }
    if(denominator<=0||result.actualMash<0)return std::nullopt;
    result.efficiency=static_cast<float>(result.actualMash/denominator);
    for(float value:{result.potentialTotal,result.potentialMash,result.potentialExtract,
        result.actualTotal,result.actualMash,result.efficiency,result.effectiveGallons})
        if(!std::isfinite(value)||value<0)return std::nullopt;
    return result;
}
}
