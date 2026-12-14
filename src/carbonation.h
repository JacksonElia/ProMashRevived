#pragma once

namespace promash {
struct PrimingAmount { float ounces, grams, pounds, kilograms; };
struct CarbonationPressure { float psi, kpa; };
// Canonical inputs: CO2 volumes, Fahrenheit, US gallons. Results retain the
// recovered calculator's constants and explicit float stores.
PrimingAmount naturalCarbonation(float co2, float temperatureF, float gallons, bool dryMalt);
// The original standalone calculator uses a distinct grams-to-ounces constant.
PrimingAmount naturalCarbonationStandalone(float co2, float temperatureF, float gallons, bool dryMalt);
CarbonationPressure forcedCarbonation(float co2, float temperatureF);
}
