#pragma once
#include "recipe.h"
#include "water_usage.h"
#include "efficiency.h"
#include <optional>

namespace promash {
struct SessionDate {
    int32_t year=0,month=0,day=0;
    bool operator==(const SessionDate& other) const {return year==other.year&&month==other.month&&day==other.day;}
    std::string str() const;
    void validate() const;
    static SessionDate parse(const std::string&);
    SessionDate plusDays(int days) const;
};
struct Bottling {
    static constexpr size_t Size=129;
    Bytes fields;
    SessionDate date() const;
    void date(const SessionDate&);
};
struct Fermentation {
    static constexpr size_t Size=32, PitchedFrom=0, LagHours=1, Amount=5, AmountUnit=9,
        PrimaryMaterial=10, SecondaryMaterial=11, PrimaryOpen=12, SecondaryOpen=13,
        PrimaryDays=14, SecondaryDays=18, PrimaryTemperature=22, SecondaryTemperature=26;
    Bytes fields;
    float originalGravity=0, finalGravity=0;
};
// Recovered Balling alcohol calculation. Unsupported/missing readings have no result.
std::optional<double> alcoholByVolume(float originalGravity,float finalGravity);
// ProMash 1.5 session reader 004053d0 / writer 00404d10.
// Offsets below are relative to the tail after the variable ingredient records.
struct Session {
    static constexpr size_t TailSize=52297, Brewer=9100, Assistant=9355;
    static constexpr size_t Day=9610, Month=9612, Year=9614, ActualOG=9616, ActualFG=9620;
    static constexpr size_t BottlingOffset=9628;
    static constexpr size_t Notes=9757, NoteSize=4096, Detail=31933;
    static constexpr size_t WaterUsage=30283;
    static constexpr size_t SimpleInfusionsEnabled=30238,SimpleInfusionTemperatures=30243,SimpleInfusionAmounts=30263;
    static constexpr size_t EfficiencyLocation=52172,EfficiencyVolume=52237,EfficiencyGravity=52241;
    Bytes prefix,tail;
    static Session parse(const Bytes&);
    // Fresh-process defaults and explicit recipe transfer, never a saved brewer's session.
    static Session create(const Recipe&,const SessionDate&,const Bytes& waterDefaults,float grainAbsorption);
    Bytes serialize() const;
    void validate() const;
    // Projection of the recipe-owned regions within the brewing session.
    Recipe recipe() const;
    // Accept an edited recipe draft without replacing session-only records.
    void applyRecipe(const Recipe&,const WaterParameters&);
    // Explicit recipe selection follows the original reset of Actual OG to the
    // new estimate. The UI previews that change before accepting this transaction.
    void replaceRecipe(const Recipe&,const WaterParameters&);
    std::string brewer() const { return text(tail,Brewer,255); }
    std::string assistant() const { return text(tail,Assistant,255); }
    void names(const std::string& brewer,const std::string& assistant);
    std::string note(size_t index) const;
    void note(size_t index,const std::string&);
    std::string date() const;
    SessionDate brewDate() const;
    void brewDate(const SessionDate&);
    SessionDate suggestedBottlingDate() const;
    Bottling bottling() const;
    void bottling(const Bottling&);
    Fermentation fermentation() const;
    WaterUsageRecord waterUsage() const;
    void waterUsage(const WaterUsageRecord&,const WaterParameters&);
    EfficiencyMeasurement efficiencyMeasurement() const;
    void efficiencyMeasurement(const EfficiencyMeasurement&);
    std::optional<EfficiencyResult> efficiency(float coolingShrinkage) const;
    // Validate changed fields only; preserve legacy values and opaque bytes on no-op edits.
    void fermentation(const Fermentation&);
};
}
