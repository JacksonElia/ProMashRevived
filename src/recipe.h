#pragma once
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <stdexcept>
#include <string>
#include <vector>

namespace promash {
using Bytes = std::vector<std::uint8_t>;
template<class T> T get(const Bytes& b, size_t offset) {
    if (offset > b.size() || sizeof(T) > b.size() - offset) throw std::runtime_error("Truncated ProMash record.");
    T v; std::memcpy(&v, b.data() + offset, sizeof v); return v;
}
template<class T> void put(Bytes& b, size_t offset, T v) {
    if (offset > b.size() || sizeof(T) > b.size() - offset) throw std::runtime_error("Invalid ProMash record offset.");
    std::memcpy(b.data() + offset, &v, sizeof v);
}
std::string text(const Bytes&, size_t offset, size_t capacity);
void text(Bytes&, size_t offset, size_t capacity, const std::string&);
Bytes read(const std::filesystem::path&);
std::vector<Bytes> database(const std::filesystem::path&, size_t recordSize);

namespace yeast {
constexpr size_t Size=468, Name=0, Lab=55, Catalog=110, Type=135, Medium=136;
constexpr size_t AttenuationLow=455, AttenuationHigh=459, TemperatureF=463, Flocculation=467;
}
namespace water {
constexpr size_t Size=222, TailOffset=473, NameSize=27;
constexpr size_t Calcium=27, Magnesium=31, Sodium=35, Sulfate=43, Chloride=47, Bicarbonate=51, PH=55;
}
namespace extra {
constexpr size_t DatabaseSize=577, Size=589, Type=55, Time=56, Phase=60, TimeUnit=61, AmountUnit=62, Amount=577;
Bytes fromDatabase(const Bytes&);
void edit(Bytes&, float amount, int32_t time);
const char* amountUnit(uint8_t);
const char* timeUnit(uint8_t);
const char* type(uint8_t);
}

struct Settings {
    int ibuFormula = 0, colorFormula = 0;
    bool formAdjustment = true;
    float utilization = 1, plugBonus = .02f, pelletBonus = .10f;
    float tinsethVolumeFactor = 1;
    int firstWortPercent = 5;
    void validate() const;
    static Settings load(const std::filesystem::path&);
};

// Packed records retain all bytes, including fields not yet reconstructed.
// Source: original reader 004aeb90 and writer 004ae8c0.
struct Recipe {
    static constexpr size_t HeaderSize = 1157, TailSize = 23936;
    static constexpr size_t HopSize = 635, GrainSize = 529, ExtraSize = 589;
    static constexpr size_t NoteOffset = 473 + 222 + 62;
    Bytes header, tail;
    std::vector<Bytes> hops, grains, extras;
    static Recipe parse(const Bytes&);
    static Recipe create();
    Bytes serialize() const;
    std::string name() const { return text(header, 0, 85); }
    void name(const std::string& n) { text(header, 0, 85, n); }
    float batch() const { return get<float>(header, 101); }
    float wort() const { return get<float>(header, 97); }
    float efficiency() const { return get<float>(header, 113); }
    int boil() const { return get<int32_t>(header, 117); }
    float gravity() const { return 1 + get<float>(header, 105) * .001f; }
    float ibu() const { return get<float>(header, 109); }
    float grainWeight() const;
    float hopWeight() const;
    float color(const Settings&) const;
    void recalculate(const Settings&);
    void selectYeast(const Bytes& databaseRecord);
    void selectWater(const Bytes& databaseRecord);
    void validate() const;
};
}
