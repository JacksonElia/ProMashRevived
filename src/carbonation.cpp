#include "carbonation.h"
#include <cmath>
#include <stdexcept>

namespace promash {
namespace {
void inputs(float co2,float temperatureF) {
    if(!std::isfinite(co2)||co2<0||co2>10||!std::isfinite(temperatureF)||temperatureF<0||temperatureF>300)
        throw std::runtime_error("Carbonation requires CO2 volumes 0-10 and temperature 0-300 F.");
}
void result(double value) {
    if(!std::isfinite(value)||value<0||value>10000)
        throw std::runtime_error("These inputs produce a result outside the supported range (0-10000). Check the target CO2, temperature and volume; no result has been applied.");
}
PrimingAmount priming(float co2,float temperatureF,float gallons,bool dryMalt,double ouncesPerGram) {
    inputs(co2,temperatureF);
    if(!std::isfinite(gallons)||gallons<=0||gallons>10000)
        throw std::runtime_error("Enter a packaged volume greater than zero and at most 10000 US gallons.");
    const double t=temperatureF;
    // 0042f340: x87 keeps the grams expression live through ounces and pounds;
    // kilograms reloads the stored float grams. DME doubles each stored result.
    const double grams=((co2-3.0378)+(.01*t)*5.0062-(t*t*.0001)*2.6555)*gallons*15.195;
    const double ounces=grams*ouncesPerGram;
    PrimingAmount amount{static_cast<float>(ounces),static_cast<float>(grams),
        static_cast<float>(ounces*.0625),static_cast<float>(static_cast<float>(grams)*.001)};
    if(dryMalt){amount.ounces*=2;amount.grams*=2;amount.pounds*=2;amount.kilograms*=2;}
    result(amount.ounces);return amount;
}
}
PrimingAmount naturalCarbonation(float co2,float temperatureF,float gallons,bool dryMalt) {
    return priming(co2,temperatureF,gallons,dryMalt,0.03527336860670194);
}
PrimingAmount naturalCarbonationStandalone(float co2,float temperatureF,float gallons,bool dryMalt) {
    // 00443551 multiplies the live grams expression by qword 004f22e8.
    return priming(co2,temperatureF,gallons,dryMalt,0.03527399072294044);
}
CarbonationPressure forcedCarbonation(float co2,float temperatureF) {
    inputs(co2,temperatureF);
    const double t=temperatureF,v=co2;
    const double psi=((t*t*.00116512+((t*.173354+4.24267)*v-(t*.0101059+16.699)))-v*v*.0684226);
    result(psi);
    // FST at 0042fd2c does not pop/reload: kPa uses the live expression.
    return {static_cast<float>(psi),static_cast<float>(psi*6.8948)};
}
}
