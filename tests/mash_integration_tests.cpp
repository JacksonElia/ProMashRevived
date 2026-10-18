#include "mash.h"
#include "preferences.h"
#include <cmath>
#include <iostream>
using namespace promash;
namespace fs=std::filesystem;
void require(bool value,const char* message){if(!value)throw std::runtime_error(message);}
void near(float a,float b){require(std::abs(a-b)<.00001f,"Unexpected mash calculation");}
template<class F> void rejects(F fn){bool failed=false;try{fn();}catch(const std::exception&){failed=true;}require(failed,"Invalid mash edit accepted");}
int main(int argc,char** argv){try{
    require(argc==2,"Supply original directory");fs::path root(argv[1]);auto settings=Settings::load(root/"PROMSYS.DAT");
    auto original=Recipe::parse(read(root/"BelgianWhite.rec"));auto base=original;
    base.grains.resize(1);base.grains[0][165]=1;put<float>(base.grains[0],521,10);
    auto mash=Mash::fromRecipe(base);put<uint32_t>(mash.detail,Mash::Count,0);put<int32_t>(mash.detail,Mash::GrainTemperature,68);
    put<float>(mash.detail,Mash::ThermalMass,0);put<float>(mash.summary,57,15);
    mash.insert(0,"First");auto step=mash.step(0);put<int32_t>(step,Mash::Start,150);put<int32_t>(step,Mash::Stop,148);mash.step(0,step);
    mash.insert(1,"Second");step=mash.step(1);put<int32_t>(step,Mash::Start,158);put<int32_t>(step,Mash::Stop,158);put<int32_t>(step,Mash::Infuse,210);mash.step(1,step);
    mash.activate(10);mash.apply(base);auto before=base.serialize();
    require(get<int32_t>(mash.step(0),Mash::Infuse)==160,"Baseline strike differs");
    near(get<float>(mash.step(1),Mash::Amount),170.f/52);
    auto next=base;put<float>(next.grains[0],521,20);recalculateRecipeEdit(base,next,settings);
    auto updated=Mash::fromRecipe(next);near(get<float>(updated.step(0),Mash::Ratio),.75f);
    require(get<int32_t>(updated.step(0),Mash::Infuse)==171,"Grain edit left stale strike");
    near(get<float>(updated.step(1),Mash::Amount),190.f/52);
    require(updated.summary==mash.summary,"Grain change scaled dough-in water");
    // Only cached values in the active steps may change in the mash tail.
    auto expected=mash;expected.recalculate(20);auto expectedRecipe=base;expected.apply(expectedRecipe);
    require(next.tail==expectedRecipe.tail&&base.serialize()==before,"Refresh changed unrelated bytes or source recipe");
    auto scaled=base;put<float>(scaled.header,101,base.batch()*2);
    for(auto& grain:scaled.grains)put<float>(grain,521,get<float>(grain,521)*2);
    for(auto& hop:scaled.hops)put<float>(hop,625,get<float>(hop,625)*2);
    recalculateRecipeEdit(base,scaled,settings);require(scaled.tail==expectedRecipe.tail,"Batch scaling did not refresh mash");
    auto invalid=base;invalid.grains.clear();auto invalidBefore=invalid.serialize();
    rejects([&]{recalculateRecipeEdit(base,invalid,settings);});
    require(invalid.serialize()==invalidBefore&&base.serialize()==before,"Failed grain edit partially committed");
    auto badMash=mash;step=badMash.step(1);put<int32_t>(step,Mash::Infuse,158);badMash.step(1,step);
    auto badRecipe=base;badMash.apply(badRecipe);next=badRecipe;put<float>(next.grains[0],521,20);auto badBefore=next.serialize();
    rejects([&]{recalculateRecipeEdit(badRecipe,next,settings);});require(next.serialize()==badBefore,"Invalid infusion partially committed recipe calculations");
    // Dormant schedules retain their saved bytes until explicitly reactivated.
    auto dormant=base;auto dormantMash=mash;dormantMash.detail[Mash::Active]=0;dormantMash.apply(dormant);
    next=dormant;put<float>(next.grains[0],521,20);recalculateRecipeEdit(dormant,next,settings);
    require(next.tail==dormant.tail,"Grain edit changed dormant schedule");
    updated=Mash::fromRecipe(next);updated.activate(20);require(updated.detail==expected.detail,"Activation left stale mash values");
    auto retained=dormantMash.detail;rejects([&]{dormantMash.activate(0);});require(dormantMash.detail==retained,"Failed activation changed mode/data");
    // Classification changes affect mashable weight; nonmashed ingredients do not.
    auto unmalted=base;unmalted.grains.push_back(base.grains[0]);unmalted.grains[1][165]=4;unmalted.grains[1][166]=0;
    next=unmalted;put<float>(next.grains[1],521,20);recalculateRecipeEdit(unmalted,next,settings);require(next.tail==base.tail,"Nonmashed grain changed mash");
    next=unmalted;next.grains[1][166]=1;recalculateRecipeEdit(unmalted,next,settings);require(Mash::fromRecipe(next).detail==expected.detail,"Mashable flag did not refresh");
    // Raw preset roundtrips remain lossless; recipe loading applies the default.
    auto preset=mash.preset(10);auto loaded=mash;loaded.loadPreset(preset,10,.5f);
    require(get<float>(loaded.detail,Mash::ThermalMass)==.5f&&get<int32_t>(loaded.step(0),Mash::Infuse)==176,"Preset ignored thermal default");
    near(get<float>(loaded.step(1),Mash::Amount),170.f/52);
    require(loaded.summary==mash.summary,"Preset replaced recipe water");
    auto saved=loaded.detail;rejects([&]{loaded.loadPreset(preset,0,.8f);});require(loaded.detail==saved,"Failed preset load partially committed");
    rejects([&]{loaded.loadPreset(preset,10,-1);});require(loaded.detail==saved,"Invalid thermal default partially committed");
    put<float>(loaded.detail,Mash::ThermalMass,.123456789f);
    auto mass=get<float>(loaded.detail,Mash::ThermalMass);
    require(editedQuantity(displayNumber(mass,2),mass,1,2,0,100000)==mass,"Unchanged thermal display lost precision");
    int count=0;
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".rec"){
        auto recipe=Recipe::parse(read(file.path()));next=recipe;
        recalculateRecipeEdit(recipe,next,settings);require(next.tail==recipe.tail,"Unchanged mash weight rewrote saved tail");
        if(!next.hops.empty()){put<float>(next.hops[0],625,get<float>(next.hops[0],625)+1);recalculateRecipeEdit(recipe,next,settings);require(next.tail==recipe.tail,"Hop edit rewrote mash tail");}
        ++count;
    }
    require(count==58,"Incomplete corpus coverage");
    std::cout<<"Mash grain refresh, classification, activation, rollback, thermal defaults/precision, and 58 preserved recipe tails passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
