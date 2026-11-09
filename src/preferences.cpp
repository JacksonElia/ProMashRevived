#include "preferences.h"
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <limits>
#include <locale>
#include <map>
#include <sstream>

namespace promash {
namespace {
double numeric(const std::string& text) {
    std::istringstream in(text); in.imbue(std::locale::classic());
    double n; if (!(in>>n) || !std::isfinite(n)) throw std::runtime_error("Enter a finite number.");
    in>>std::ws; if (!in.eof()) throw std::runtime_error("Enter a number without extra characters.");
    return n;
}
}
std::string displayNumber(double value, int decimals) {
    std::ostringstream out; out.imbue(std::locale::classic());
    out<<std::fixed<<std::setprecision(decimals)<<value; return out.str();
}
float editedQuantity(const std::string& entered, float stored, double scale, int decimals, double minimum, double maximum) {
    if (entered==displayNumber(stored*scale,decimals)) return stored;
    const double value=numeric(entered)/scale;
    if (value<minimum || value>maximum) throw std::runtime_error("Quantity is outside the supported range.");
    return static_cast<float>(value);
}
int32_t editedTemperature(const std::string& entered, int32_t storedF, const Units& units, int maximumF) {
    if (entered==displayNumber(units.temperature(storedF),units.celsius?2:0)) return storedF;
    const double displayed=numeric(entered);
    // Accept the rounded endpoints shown by Celsius controls (e.g. -17.78 C = 0 F).
    const double low=units.celsius?numeric(displayNumber(units.temperature(0),2)):0;
    const double high=units.celsius?numeric(displayNumber(units.temperature(maximumF),2)):maximumF;
    if (displayed<low || displayed>high) throw std::runtime_error("Temperature is outside the supported range.");
    const double value=std::max(0.0,std::min(static_cast<double>(maximumF),units.fahrenheit(displayed)));
    if (!units.celsius && value!=std::floor(value)) throw std::runtime_error("Fahrenheit temperature must be a whole number.");
    // The legacy format stores integer F: explicitly round new Celsius edits to nearest F.
    return static_cast<int32_t>(std::lround(value));
}
bool sameCalculations(const Settings& a,const Settings& b) {
    return a.ibuFormula==b.ibuFormula && a.colorFormula==b.colorFormula && a.formAdjustment==b.formAdjustment &&
        a.utilization==b.utilization && a.plugBonus==b.plugBonus && a.pelletBonus==b.pelletBonus &&
        a.tinsethVolumeFactor==b.tinsethVolumeFactor && a.firstWortPercent==b.firstWortPercent;
}
void Preferences::validate() const {
    water.validate();waterDefaults.validate();
    if(!std::isfinite(hydrometerCalibrationF)||hydrometerCalibrationF<32||hydrometerCalibrationF>212)
        throw std::runtime_error("Hydrometer calibration must be 32-212 F.");
    if(!std::isfinite(mashThermalMass)||mashThermalMass<0||mashThermalMass>100000)
        throw std::runtime_error("Mash thermal mass must be a finite value from 0 to 100000.");
    calculations.validate(); const auto& c=calculations;
    if (c.utilization>100 || c.tinsethVolumeFactor<1 || c.tinsethVolumeFactor>100 ||
        c.plugBonus<0 || c.plugBonus>1 || c.pelletBonus<0 || c.pelletBonus>1 ||
        c.firstWortPercent< -100 || c.firstWortPercent>100)
        throw std::runtime_error("Calculation preferences are outside the supported range.");
}
std::string Preferences::serialize() const {
    validate(); std::ostringstream out; out.imbue(std::locale::classic());
    out<<std::setprecision(std::numeric_limits<float>::max_digits10);
    const auto& c=calculations;
    out<<"version=4\nibu="<<c.ibuFormula<<"\ncolor="<<c.colorFormula<<"\nform_adjustment="<<c.formAdjustment
       <<"\nutilization="<<c.utilization<<"\nplug_bonus="<<c.plugBonus<<"\npellet_bonus="<<c.pelletBonus
       <<"\ntinseth_factor="<<c.tinsethVolumeFactor<<"\nfirst_wort_percent="<<c.firstWortPercent
       <<"\nmetric_volume="<<units.metricVolume<<"\nmetric_grain="<<units.metricGrain
       <<"\nmetric_hops="<<units.metricHops<<"\ncelsius="<<units.celsius<<"\nmash_thermal_mass="<<mashThermalMass<<"\nhydrometer_calibration_f="<<hydrometerCalibrationF<<"\n";
    out<<"water_absorption="<<water.grainAbsorption<<"\nwater_cooling="<<water.coolingShrinkage
       <<"\nwater_evaporation_absolute="<<water.evaporationByVolume<<'\n';
    for(size_t i=0;i<WaterDefaults::Indices.size();++i)out<<"water_default_"<<WaterDefaults::Indices[i]<<'='<<waterDefaults.inputs[i]<<'\n';
    return out.str();
}
Preferences Preferences::parse(const std::string& text,float legacyThermalMass,float legacyCalibrationF,
                               const WaterParameters& legacyWater,const WaterDefaults& legacyWaterDefaults) {
    if(text.size()>4096) throw std::runtime_error("Preferences file is too large.");
    std::map<std::string,double> values; std::istringstream in(text); std::string line;
    while(std::getline(in,line)) {
        if(!line.empty()&&line.back()=='\r')line.pop_back();
        if(line.empty())continue;
        auto equals=line.find('=');
        if(equals==std::string::npos || !values.emplace(line.substr(0,equals),numeric(line.substr(equals+1))).second)
            throw std::runtime_error("Malformed or duplicate preference.");
    }
    auto value=[&](const char* key){auto i=values.find(key);if(i==values.end())throw std::runtime_error("Missing preference.");double v=i->second;values.erase(i);return v;};
    auto integer=[&](const char* key,int lo,int hi){double v=value(key);if(v!=std::floor(v)||v<lo||v>hi)throw std::runtime_error("Invalid preference choice.");return static_cast<int>(v);};
    const int version=integer("version",1,4);
    Preferences p; auto& c=p.calculations;
    c.ibuFormula=integer("ibu",0,2);c.colorFormula=integer("color",0,2);c.formAdjustment=integer("form_adjustment",0,1)!=0;
    c.utilization=static_cast<float>(value("utilization"));c.plugBonus=static_cast<float>(value("plug_bonus"));
    c.pelletBonus=static_cast<float>(value("pellet_bonus"));c.tinsethVolumeFactor=static_cast<float>(value("tinseth_factor"));
    c.firstWortPercent=integer("first_wort_percent",-100,100);
    p.units.metricVolume=integer("metric_volume",0,1)!=0;p.units.metricGrain=integer("metric_grain",0,1)!=0;
    p.units.metricHops=integer("metric_hops",0,1)!=0;p.units.celsius=integer("celsius",0,1)!=0;
    p.mashThermalMass=version==1?legacyThermalMass:static_cast<float>(value("mash_thermal_mass"));
    p.hydrometerCalibrationF=version<3?legacyCalibrationF:static_cast<float>(value("hydrometer_calibration_f"));
    p.water=legacyWater;p.waterDefaults=legacyWaterDefaults;
    if(version>=4){
        p.water.grainAbsorption=static_cast<float>(value("water_absorption"));
        p.water.coolingShrinkage=static_cast<float>(value("water_cooling"));
        p.water.evaporationByVolume=integer("water_evaporation_absolute",0,1)!=0;
        for(size_t i=0;i<WaterDefaults::Indices.size();++i){const auto key="water_default_"+std::to_string(WaterDefaults::Indices[i]);
            p.waterDefaults.inputs[i]=static_cast<float>(value(key.c_str()));}
    }
    if(!values.empty())throw std::runtime_error("Unknown preference key.");p.validate();return p;
}
float Preferences::suppliedHydrometerCalibration(const std::filesystem::path& path) {
    auto bytes=read(path);
    if(bytes.size()!=1580)throw std::runtime_error("Unsupported PROMSYS.DAT version.");
    Preferences p;p.hydrometerCalibrationF=get<float>(bytes,0x580);p.validate();return p.hydrometerCalibrationF;
}
float Preferences::suppliedThermalMass(const std::filesystem::path& path) {
    auto bytes=read(path);
    if(bytes.size()!=1580)throw std::runtime_error("Unsupported PROMSYS.DAT version.");
    // System buffer 00588a00 + 0x57c = DAT_00588f7c (004881a0 / 004c9c40).
    Preferences p;p.mashThermalMass=get<float>(bytes,0x57c);p.validate();return p.mashThermalMass;
}
Preferences Preferences::load(const std::filesystem::path& path,const Settings& defaults,float thermalMass,float calibrationF,
                              const WaterParameters& water,const WaterDefaults& waterDefaults) {
    if(!std::filesystem::exists(path)){Preferences p{defaults,{},thermalMass,calibrationF,water,waterDefaults};p.validate();return p;}
    if(std::filesystem::file_size(path)>4096)throw std::runtime_error("Preferences file is too large.");
    auto bytes=read(path); return parse(std::string(bytes.begin(),bytes.end()),thermalMass,calibrationF,water,waterDefaults);
}
}
