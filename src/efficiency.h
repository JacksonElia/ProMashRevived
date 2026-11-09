#pragma once
#include "recipe.h"
#include "water_usage.h"
#include <optional>

namespace promash {
struct EfficiencyMeasurement {
    float volumeGallons=0, gravity=0;
    bool inFermenter=false;
};
struct EfficiencyResult {
    float potentialTotal=0, potentialMash=0, potentialExtract=0;
    float actualTotal=0, actualMash=0, efficiency=0, effectiveGallons=0;
};
// 0042c760 and 004af1b0/230/2f0. Efficiency is a fraction, not a percent.
// Missing/unsupported readings, extract-only recipes and undefined arithmetic
// have no result. The original's pointer-value no-mash branch is not reproduced.
std::optional<EfficiencyResult> mashEfficiency(const Recipe&,const EfficiencyMeasurement&,
    float equipmentLossGallons,float shrinkage);
struct EfficiencyTarget {
    float volumeGallons=0,points=0;
    float gravity() const {return static_cast<float>(1+double(points)*.001);}
};
struct EfficiencyTargets {
    std::optional<EfficiencyTarget> rawPreBoil,waterNeededPreBoil;
};
// Original 0042ca10 projections, independent of measured efficiency. The mode
// is supplied PROMSYS byte 0x4ff; no recipe/session flag is inferred or changed.
EfficiencyTargets efficiencyTargets(const Recipe&,const WaterUsageRecord&,
    const WaterParameters&,bool wortEqualsBatch);
}
