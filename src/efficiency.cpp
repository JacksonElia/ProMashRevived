#include "efficiency.h"
#include <cmath>

namespace promash {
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
