#pragma once
#include "recipe.h"
#include "water_usage.h"

namespace promash {
// Display conversions only. Recipe/preset records retain their original US units.
struct Units {
    bool metricVolume=false, metricGrain=false, metricHops=false, celsius=false;
    double volumeScale() const { return metricVolume ? 3.785411784 : 1; }
    double waterScale() const { return metricVolume ? 0.946352946 : 1; }
    double grainScale() const { return metricGrain ? 0.45359237 : 1; }
    double hopScale() const { return metricHops ? 28.349523125 : 1; }
    double ratioScale() const { return waterScale()/grainScale(); }
    double temperature(double fahrenheit) const { return celsius ? (fahrenheit-32)*5/9 : fahrenheit; }
    double fahrenheit(double displayed) const { return celsius ? displayed*9/5+32 : displayed; }
    const char* volumeLabel() const { return metricVolume ? "L" : "gal"; }
    const char* waterLabel() const { return metricVolume ? "L" : "qt"; }
    const char* grainLabel() const { return metricGrain ? "kg" : "lb"; }
    const char* hopLabel() const { return metricHops ? "g" : "oz"; }
    std::string ratioLabel() const { return std::string(waterLabel())+"/"+grainLabel(); }
};
struct Preferences {
    Settings calculations;
    Units units;
    float mashThermalMass=0;
    float hydrometerCalibrationF=60;
    WaterParameters water;
    WaterDefaults waterDefaults;
    void validate() const;
    std::string serialize() const;
    static Preferences parse(const std::string&, float legacyThermalMass=0, float legacyCalibrationF=60,
                             const WaterParameters& legacyWater={},const WaterDefaults& legacyWaterDefaults={});
    static float suppliedHydrometerCalibration(const std::filesystem::path& systemFile);
    static float suppliedThermalMass(const std::filesystem::path& systemFile);
    // Missing file is a first run; malformed/unreadable files are reported, never overwritten here.
    static Preferences load(const std::filesystem::path&, const Settings& defaults, float thermalMass=0, float calibrationF=60,
                            const WaterParameters& water={},const WaterDefaults& waterDefaults={});
};
bool sameCalculations(const Settings&, const Settings&);
// Preserve the original binary value when a rounded display was accepted unchanged.
std::string displayNumber(double value, int decimals);
float editedQuantity(const std::string& entered, float stored, double scale, int decimals,
                     double minimum, double maximum);
int32_t editedTemperature(const std::string& entered, int32_t storedF, const Units&, int maximumF);
}
