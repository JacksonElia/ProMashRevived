#pragma once
#include "recipe.h"
#include <array>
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
struct WaterDefaults {
    static constexpr std::array<size_t,9> Indices={0,1,7,8,10,11,12,13,14};
    // Supplied WATER_USAGE.DAT's editable inputs, not a saved brewer's session.
    std::array<float,9> inputs={7,1.25f,1,.5f,15,1,0,.25f,0};
    void validate() const;
    static WaterDefaults fromRecord(const WaterUsageRecord&);
    WaterDefaults updated(const WaterUsageRecord&,bool extract=false) const;
    WaterUsageRecord apply(const WaterUsageRecord&) const;
};
struct WaterTotals {
    WaterUsageRecord record;
    float needed=0,fromMash=0,intoKettle=0,afterBoil=0,toChillers=0,toFermenter=0,equipmentLoss=0;
};
// 00466cb0 / 00466c90. Pure preview; never modifies the supplied record.
std::optional<WaterTotals> calculateWaterUsage(const WaterUsageRecord&,bool extract,const WaterParameters&);
}
