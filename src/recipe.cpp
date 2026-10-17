#include "recipe.h"
#include <algorithm>
#include <cmath>
#include <fstream>
#include <iterator>
#include <limits>

namespace promash {
std::string text(const Bytes& b, size_t o, size_t cap) {
    if (o > b.size() || cap > b.size() - o) throw std::runtime_error("Truncated text field.");
    auto first = b.begin() + o, last = first + cap;
    return std::string(first, std::find(first, last, 0));
}
void text(Bytes& b, size_t o, size_t cap, const std::string& s) {
    if (!cap || o > b.size() || cap > b.size() - o || s.size() >= cap)
        throw std::runtime_error("Text is too long for this original ProMash field.");
    if (text(b, o, cap) == s) return; // Preserve original unused bytes on unchanged saves.
    std::copy(s.begin(), s.end(), b.begin() + o);
    b[o + s.size()] = 0;
}
Bytes read(const std::filesystem::path& path) {
    std::ifstream stream(path, std::ios::binary | std::ios::ate);
    if (!stream) throw std::runtime_error("Could not open the requested file.");
    auto size = stream.tellg();
    if (size < 0 || size > 16000000) throw std::runtime_error("Unexpected file size.");
    Bytes b(static_cast<size_t>(size)); stream.seekg(0);
    if (!b.empty() && !stream.read(reinterpret_cast<char*>(b.data()), b.size())) throw std::runtime_error("Could not read the complete file.");
    return b;
}
std::vector<Bytes> database(const std::filesystem::path& path, size_t recordSize) {
    const auto b = read(path);
    const auto n = get<uint32_t>(b, 0);
    if (n > 1000 || b.size() < 4 + static_cast<size_t>(n) * recordSize) throw std::runtime_error("Invalid ingredient database.");
    std::vector<Bytes> result;
    for (size_t i = 0; i < n; ++i) result.emplace_back(b.begin() + 4 + i * recordSize, b.begin() + 4 + (i + 1) * recordSize);
    return result;
}
namespace extra {
Bytes fromDatabase(const Bytes& source) {
    if(source.size()!=DatabaseSize)throw std::runtime_error("Invalid extra ingredient database record.");
    Bytes result=source;result.resize(Size); // Original 004bfee0 starts new quantities at zero.
    return result;
}
void edit(Bytes& record,float amount,int32_t time) {
    if(record.size()!=Size || !std::isfinite(amount) || amount<0 || amount>2000 || time<0 || time>1000)
        throw std::runtime_error("Extra amount must be 0-2000 and time must be 0-1000 in the ingredient's units.");
    put<float>(record,Amount,amount);put<int32_t>(record,Time,time);
}
const char* amountUnit(uint8_t unit) {static const char* labels[]={"Oz","Grams","Lbs","Tsp","Tbsp","Cups","Units"};return unit<7?labels[unit]:"Unknown";}
const char* timeUnit(uint8_t unit) {return unit==0?"Days":unit==1?"Minutes":"Unknown";}
const char* type(uint8_t value) {static const char* labels[]={"Spice","Fruit","Coffee","Other","Fining","Herb"};return value<6?labels[value]:"Unknown";}
}
void Recipe::selectYeast(const Bytes& record) {
    if(record.size()!=yeast::Size || tail.size()!=TailSize)throw std::runtime_error("Invalid yeast record.");
    // 004c0fb0 replaces the 468-byte database payload, leaving the five recipe extension bytes intact.
    std::copy(record.begin(),record.end(),tail.begin());
}
void Recipe::selectWater(const Bytes& record) {
    if(record.size()!=water::Size || tail.size()!=TailSize)throw std::runtime_error("Invalid water record.");
    std::copy(record.begin(),record.end(),tail.begin()+water::TailOffset);
}
Settings Settings::load(const std::filesystem::path& path) {
    const auto b = read(path);
    if (b.size() != 1580) throw std::runtime_error("Unsupported PROMSYS.DAT version.");
    Settings s;
    // 004881a0 copies these offsets from the buffer at 00588a00.
    s.ibuFormula = b[0x4fb]; s.colorFormula = b[0x4fc];
    s.formAdjustment = b[0x507] != 0;
    s.firstWortPercent = get<int16_t>(b, 0x514);
    s.utilization = get<float>(b, 0x58c);
    s.tinsethVolumeFactor = get<float>(b, 0x59c);
    s.plugBonus = get<float>(b, 0x5a8); s.pelletBonus = get<float>(b, 0x5ac);
    if (s.utilization <= 0) s.utilization = 1;
    if (s.tinsethVolumeFactor <= 0) s.tinsethVolumeFactor = 1;
    s.validate();
    return s;
}
void Settings::validate() const {
    if (ibuFormula < 0 || ibuFormula > 2 || colorFormula < 0 || colorFormula > 2 ||
        !std::isfinite(utilization) || utilization <= 0 ||
        !std::isfinite(tinsethVolumeFactor) || tinsethVolumeFactor <= 0 ||
        !std::isfinite(plugBonus) || !std::isfinite(pelletBonus))
        throw std::runtime_error("Invalid calculation settings.");
}
Recipe Recipe::parse(const Bytes& b) {
    if (b.size() < HeaderSize + TailSize) throw std::runtime_error("This is not a complete ProMash 1.5 recipe.");
    auto h = get<uint32_t>(b, 85), g = get<uint32_t>(b, 89), e = get<uint32_t>(b, 93);
    if (h > 25 || g > 25 || e > 25) throw std::runtime_error("Unsupported ingredient count (ProMash 1.5 supports 25 per group).");
    const size_t expected = HeaderSize + h * HopSize + g * GrainSize + e * ExtraSize + TailSize;
    if (b.size() != expected) throw std::runtime_error("Unrecognized recipe layout. No data has been changed.");
    Recipe r; r.header.assign(b.begin(), b.begin() + HeaderSize);
    size_t cursor = HeaderSize;
    auto records = [&](std::vector<Bytes>& out, size_t count, size_t width) {
        for (size_t i = 0; i < count; ++i) { out.emplace_back(b.begin() + cursor, b.begin() + cursor + width); cursor += width; }
    };
    records(r.hops, h, HopSize); records(r.grains, g, GrainSize); records(r.extras, e, ExtraSize);
    r.tail.assign(b.begin() + cursor, b.end()); r.validate(); return r;
}
Recipe Recipe::create() {
    Recipe r; r.header.resize(HeaderSize); r.tail.resize(TailSize);
    r.name("New Recipe"); put<float>(r.header, 97, 5); put<float>(r.header, 101, 5);
    put<float>(r.header, 113, .75f); put<int32_t>(r.header, 117, 60);
    return r;
}
void Recipe::validate() const {
    if (header.size() != HeaderSize || tail.size() != TailSize || hops.size() > 25 || grains.size() > 25 || extras.size() > 25) throw std::runtime_error("Invalid recipe structure.");
    auto finite = [](float v, float low, float high) { return std::isfinite(v) && v >= low && v <= high; };
    if (!finite(batch(), .001f, 100000) || !finite(wort(), .001f, 100000) || !finite(efficiency(), 0, 1) || boil() < 0 || boil() > 1440) throw std::runtime_error("Batch and wort volumes must be positive, efficiency must be 0-100%, and boil time must be 0-1440 minutes.");
    for (const auto& g : grains) {
        if (g.size() != GrainSize || !finite(get<float>(g, 521), 0, 100000) || !finite(get<float>(g, 167), 1, 1.1f) || !finite(get<float>(g, 171), 0, 10000)) throw std::runtime_error("Invalid grain weight, gravity or color.");
    }
    for (const auto& h : hops) {
        if (h.size() != HopSize || !finite(get<float>(h, 625), 0, 100000) || !finite(get<float>(h, 620), 0, 100)) throw std::runtime_error("Invalid hop weight or alpha acid percentage.");
    }
    for (const auto& e : extras) if (e.size() != ExtraSize || !finite(get<float>(e,extra::Amount),0,100000) || get<int32_t>(e,extra::Time)<0) throw std::runtime_error("Invalid extra ingredient record.");
}
Bytes Recipe::serialize() const {
    validate(); Bytes b = header;
    put<uint32_t>(b, 85, static_cast<uint32_t>(hops.size())); put<uint32_t>(b, 89, static_cast<uint32_t>(grains.size())); put<uint32_t>(b, 93, static_cast<uint32_t>(extras.size()));
    for (const auto* group : {&hops, &grains, &extras}) for (const auto& record : *group) b.insert(b.end(), record.begin(), record.end());
    b.insert(b.end(), tail.begin(), tail.end()); return b;
}
float Recipe::grainWeight() const { float total = 0; for (const auto& g : grains) total += get<float>(g, 521); return total; }
float Recipe::hopWeight() const { float total = 0; for (const auto& h : hops) total += get<float>(h, 625); return total; }
float Recipe::color(const Settings& s) const {
    double mcu = 0; for (const auto& g : grains) mcu += double(get<float>(g, 521)) * get<float>(g, 171) / batch();
    if (mcu == 0) return 0;
    if (s.colorFormula == 1) return static_cast<float>(mcu * .3 + 4.7);
    if (s.colorFormula == 2) return static_cast<float>(mcu * .2 + 8.4);
    return static_cast<float>(1.4922 * std::pow(mcu, .6859));
}
void Recipe::recalculate(const Settings& s) {
    validate();
    s.validate();
    double points = 0;
    for (auto& g : grains) {
        double contribution = (double(get<float>(g, 167)) - 1) * 1000 * get<float>(g, 521) / batch();
        if (g[165] == 1 || (g[165] == 4 && g[166])) contribution *= efficiency();
        put<float>(g, 525, static_cast<float>(contribution)); points += contribution;
    }
    put<float>(header, 105, static_cast<float>(points));
    // Utilization table and gravity correction from 004b0620, data 005024b0.
    static const int minutes[] = {0,5,10,15,20,25,30,35,40,45,50,60,70,80};
    static const float table[] = {0,.05f,.06f,.08f,.101f,.121f,.153f,.188f,.228f,.269f,.281f,.30f,.31f,.32f,.33f};
    // Garetz 004b02b0, data 00502460: percentages, with 0-5 and 6-10 both zero.
    static const int garetzMinutes[] = {5,10,15,20,25,30,35,40,45,50,60,70,80};
    static const float garetzTable[] = {0,0,2,5,8,11,14,16,18,19,20,21,22,23};
    const double boilGravity = points * .001 * batch() / wort() + 1;
    const double correction = 1 + std::max(0.0, (boilGravity - 1.05) * 5);
    float total = 0;
    for (auto& h : hops) {
        const int time = get<int16_t>(h, 629), effective = std::min(time, boil());
        size_t index = 0; while (index < 14 && effective > minutes[index]) ++index;
        double utilization = table[index] * s.utilization;
        if (s.ibuFormula == 1) {
            index = 0; while (index < 13 && effective > garetzMinutes[index]) ++index;
            utilization = garetzTable[index] * s.utilization;
        } else if (s.ibuFormula == 2) {
            // 004b0930 uses gravity points calculated with the system volume factor
            // (004aef60/004af3b0), not Rager's batch/wort volume correction.
            utilization = effective <= 0 ? 0 :
                1.65 * std::pow(.000125, points * .001 / s.tinsethVolumeFactor) *
                (1 - std::exp(-.04 * effective)) / 4.15f * s.utilization;
        }
        if (s.formAdjustment) { if ((h[81] & 0xf0) == 0x10) utilization *= 1 + s.plugBonus; if ((h[81] & 0xf0) == 0x20) utilization *= 1 + s.pelletBonus; }
        if (time > boil()) { utilization *= 1 + .01 * s.firstWortPercent; put<int16_t>(h, 629, static_cast<int16_t>(boil() + 1)); }
        double value = utilization * get<float>(h, 625) * get<float>(h, 620);
        if (s.ibuFormula == 0) value = value * .01 * 7462 / (correction * batch());
        else if (s.ibuFormula == 1) value = value * .749 / (correction * batch());
        else value = value * .01 * 7490 / batch();
        put<float>(h, 631, static_cast<float>(value)); total += static_cast<float>(value);
    }
    put<float>(header, 109, total);
}
}
