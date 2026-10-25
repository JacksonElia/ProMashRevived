#include "hydrometer.h"
#include "preferences.h"
#include <cmath>
#include <locale>
#include <sstream>

namespace promash {
float hydrometerCorrection(float reading,float sampleF,float calibrationF) {
    if(!std::isfinite(reading)||reading<.85f||reading>2 ||
       !std::isfinite(sampleF)||sampleF<32||sampleF>212 ||
       !std::isfinite(calibrationF)||calibrationF<32||calibrationF>212)
        throw std::runtime_error("Hydrometer readings require SG 0.850-2.000 and temperatures 32-212 F (0-100 C).");
    // Original stores the calibration polynomial and final SG as float.
    auto correction=[](double t){return (1.313454-.132674*t)+.002067793*t*t-.000002627634*t*t*t;};
    return static_cast<float>((correction(sampleF)-static_cast<float>(correction(calibrationF)))*.001+reading);
}
float editedHydrometerTemperature(const std::string& entered,float storedF,bool celsius) {
    const double displayed=celsius?(storedF-32.0)*5/9:storedF;
    if(entered==displayNumber(displayed,2))return storedF;
    std::istringstream in(entered);in.imbue(std::locale::classic());double value;
    if(!(in>>value)||!std::isfinite(value))throw std::runtime_error("Enter a finite hydrometer temperature.");
    in>>std::ws;
    if(!in.eof()||value<(celsius?0:32)||value>(celsius?100:212))
        throw std::runtime_error("Sample temperature must be 32-212 F (0-100 C).");
    return static_cast<float>(celsius?value*1.8+32:value);
}
}
