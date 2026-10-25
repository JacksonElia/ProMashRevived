#pragma once
#include <string>

namespace promash {
// Recovered session hydrometer correction. Temperatures are canonical float F.
float hydrometerCorrection(float reading, float sampleF, float calibrationF);
float editedHydrometerTemperature(const std::string& entered, float storedF, bool celsius);
}
