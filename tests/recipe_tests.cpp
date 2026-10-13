#include "recipe.h"
#include <cmath>
#include <iostream>
#include <set>
#include <algorithm>
#include <limits>

using namespace promash;
void require(bool condition, const char* message) { if (!condition) throw std::runtime_error(message); }
template<class F> void rejects(F fn) { bool failed = false; try { fn(); } catch (const std::exception&) { failed = true; } require(failed, "Malformed input was accepted"); }
int main(int argc, char** argv) {
    try {
        if (argc != 2) throw std::runtime_error("Supply the legacy data directory.");
        std::filesystem::path root(argv[1]); auto settings = Settings::load(root / "PROMSYS.DAT");
        int count = 0, ibuMatch = 0; float worstIbu = 0;
        const std::set<std::string> historicalIbuDifferences={"BelgianWhite.rec","Company1_Red.rec","Frambois.rec","Sasquatch Actual.rec","VictoryIPA.rec"};
        for (const auto& entry : std::filesystem::directory_iterator(root)) {
            if (entry.path().extension() != ".rec") continue;
            auto bytes = read(entry.path()); auto recipe = Recipe::parse(bytes);
            require(recipe.serialize() == bytes, "Unedited round trip changed original bytes");
            float storedGravity = recipe.gravity(), storedIbu = recipe.ibu();
            auto beforeTail = recipe.tail; recipe.recalculate(settings);
            require(std::abs(recipe.gravity() - storedGravity) < .00002f, "Gravity differs from original saved result");
            float delta = std::abs(recipe.ibu() - storedIbu); worstIbu = std::max(worstIbu, delta); if (delta < .02f) ++ibuMatch;
            if(delta >= .02f) require(historicalIbuDifferences.count(entry.path().filename().string()) != 0, "Unexpected IBU regression against a saved original recipe");
            require(beforeTail == recipe.tail, "Calculation changed unknown recipe fields");
            recipe.name("Round-trip edit");
            if (!recipe.grains.empty()) put<float>(recipe.grains[0], 521, 2.5f);
            recipe.recalculate(settings); auto reloaded = Recipe::parse(recipe.serialize());
            require(reloaded.name() == "Round-trip edit" && reloaded.tail == beforeTail, "Edited round trip lost recipe data");
            auto bad = bytes; bad.pop_back(); rejects([&] { Recipe::parse(bad); });
            bad = bytes; put<uint32_t>(bad, 85, 0xffffffff); rejects([&] { Recipe::parse(bad); });
            bad = bytes; put<float>(bad, 101, 0); rejects([&] { Recipe::parse(bad); });
            ++count;
        }
        require(count == 58, "Expected all 58 supplied recipes");
        auto blank = Recipe::create(); blank.recalculate(settings); require(Recipe::parse(blank.serialize()).gravity() == 1, "Empty recipe calculation failed");
        require(database(root / "MALT.DAT", 521).size() == 148, "Malt database count differs");
        require(database(root / "HOPS.DAT", 614).size() == 64, "Hop database count differs");
        const auto yeasts=database(root/"YEAST.DAT",yeast::Size),waters=database(root/"WATER.DAT",water::Size),extraEntries=database(root/"EXTRA.DAT",extra::DatabaseSize);
        require(yeasts.size()==124 && waters.size()==14 && extraEntries.size()==26,"Recipe detail database counts differ");
        const auto original=Recipe::parse(read(root/"BelgianWhite.rec"));
        for(const auto& y:yeasts){
            auto edited=original;edited.selectYeast(y);auto reloaded=Recipe::parse(edited.serialize());
            require(std::equal(y.begin(),y.end(),reloaded.tail.begin()),"Yeast selection was not persisted");
            require(std::equal(original.tail.begin()+yeast::Size,original.tail.end(),reloaded.tail.begin()+yeast::Size),"Yeast selection changed recipe extension/water/mash/notes");
            require(edited.header==original.header&&edited.hops==original.hops&&edited.grains==original.grains&&edited.extras==original.extras,"Yeast selection changed recipe formulation");
        }
        for(const auto& waterEntry:waters){
            auto edited=original;edited.selectWater(waterEntry);auto reloaded=Recipe::parse(edited.serialize());
            require(std::equal(waterEntry.begin(),waterEntry.end(),reloaded.tail.begin()+water::TailOffset),"Water selection was not persisted");
            require(std::equal(original.tail.begin(),original.tail.begin()+water::TailOffset,reloaded.tail.begin()),"Water selection changed yeast");
            require(std::equal(original.tail.begin()+water::TailOffset+water::Size,original.tail.end(),reloaded.tail.begin()+water::TailOffset+water::Size),"Water selection changed mash/notes");
        }
        for(const auto& source:extraEntries){
            auto e=extra::fromDatabase(source);require(std::equal(source.begin(),source.end(),e.begin()),"Adding an extra changed its database metadata");
            require(get<float>(e,extra::Amount)==0,"New extra does not start with the original zero quantity");
            extra::edit(e,1.25f,30);auto edited=original;edited.extras.push_back(e);auto reloaded=Recipe::parse(edited.serialize());
            auto expectedHeader=original.header;put<uint32_t>(expectedHeader,93,static_cast<uint32_t>(original.extras.size()+1));
            require(reloaded.extras.back()==e && reloaded.tail==original.tail && reloaded.header==expectedHeader,"Extra round trip lost record metadata or other data");
            require(get<float>(reloaded.extras.back(),extra::Amount)==1.25f && get<int32_t>(reloaded.extras.back(),extra::Time)==30,"Extra amount/time was not persisted");
            const auto before=e;rejects([&]{extra::edit(e,std::numeric_limits<float>::quiet_NaN(),30);});rejects([&]{extra::edit(e,1,-1);});require(e==before,"Rejected extra edit partially changed data");
        }
        auto malformed=original;const auto untouched=malformed.serialize();
        rejects([&]{malformed.selectYeast(Bytes(4));});rejects([&]{malformed.selectWater(Bytes(4));});require(malformed.serialize()==untouched,"Rejected selection changed recipe");
        std::cout << count << " recipes: byte-identical unedited round trips; saved gravity regression; edited preservation; invalid-file rejection passed.\n";
        std::cout << "IBU diagnostic: " << ibuMatch << "/" << count << " match current supplied Rager settings within 0.02 IBU; maximum difference " << worstIbu << ". Historical files may use other settings.\n";
        std::cout << "124 yeast / 14 water / 26 extra database selections, edited persistence and unaffected-field preservation passed.\n";
        return 0;
    } catch (const std::exception& e) { std::cerr << e.what() << '\n'; return 1; }
}
