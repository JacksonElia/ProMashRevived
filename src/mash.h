#pragma once
#include "recipe.h"

namespace promash {
// Layout recovered from 004aeb90, 004c9b50 and 004c9c40.
struct Mash {
    static constexpr size_t SummaryOffset=695, SummarySize=62, DetailOffset=9068;
    static constexpr size_t Count=0, GrainTemperature=4, ThermalMass=8, Steps=12;
    static constexpr size_t StepSize=292, MaxSteps=50, Name=Steps+StepSize*MaxSteps;
    static constexpr size_t Active=Name+255, DetailSize=Active+1;
    static constexpr size_t Heat=255, Start=256, Stop=260, Infuse=264, Rest=268, Ramp=272, Ratio=276, Amount=280;
    static constexpr size_t RampColor=284, RestColor=288;
    Bytes summary, detail;
    static Mash fromRecipe(const Recipe&);
    void apply(Recipe&) const;
    void validate() const;
    size_t count() const { return get<uint32_t>(detail,Count); }
    bool complex() const { return detail.at(Active)!=0; }
    float quarts() const { return get<float>(summary,57); }
    Bytes step(size_t) const;
    void step(size_t,const Bytes&);
    void insert(size_t,const std::string&);
    void erase(size_t);
    void recalculate(float grainPounds);
    void loadPreset(const Bytes&);
    void loadPreset(const Bytes&, float grainPounds, float thermalMass);
    void activate(float grainPounds);
    Bytes preset(float grainPounds) const;
};
float mashedGrainWeight(const Recipe&);
// Stage formulation and active-mash calculations together; failure leaves next intact.
void recalculateRecipeEdit(const Recipe& before, Recipe& next, const Settings&);
struct MashSegment {
    double begin, end, startF, stopF;
    uint32_t color;
};
struct MashLegend { std::string name; uint32_t color; };
struct MashGraph {
    std::vector<MashSegment> segments;
    std::vector<MashLegend> legend;
    double minutes=0, minimumF=60, maximumF=180;
    static MashGraph fromMash(const Mash&);
};
}
