#pragma once
#include "recipe.h"
#include <optional>

namespace promash {
struct WaterParameters {
    float grainAbsorption=.12f, coolingShrinkage=.04f;
    bool evaporationByVolume=false;
    void validate() const;
    static WaterParameters fromSystem(const Bytes&);
};
struct WaterUsageRecord {
    static constexpr size_t Size=60;
    Bytes fields;
};
struct WaterTotals {
    WaterUsageRecord record;
    float needed=0,fromMash=0,intoKettle=0,afterBoil=0,toChillers=0,toFermenter=0,equipmentLoss=0;
};
// 00466cb0 / 00466c90. Pure preview; never modifies the supplied record.
std::optional<WaterTotals> calculateWaterUsage(const WaterUsageRecord&,bool extract,const WaterParameters&);
}
