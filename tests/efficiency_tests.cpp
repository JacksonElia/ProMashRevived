#include "efficiency.h"
#include "session.h"
#include <cmath>
#include <iostream>
#include <limits>
#include <utility>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
int main(int argc,char** argv){try{
    if(argc!=2)throw std::runtime_error("Pass the original data folder");const fs::path root=argv[1];
    auto grain=database(root/"MALT.DAT",521).front();grain.resize(529);
    put<float>(grain,167,1.04f);put<float>(grain,521,10);grain[165]=1;
    Recipe recipe=Recipe::create();recipe.grains={grain};
    const auto original=recipe.serialize();
    // Independent 60-digit Decimal evaluation with IEEE-754 input/output stores.
    auto check=[&](EfficiencyMeasurement reading,float losses,float shrink,const double* expected){
        const auto value=mashEfficiency(recipe,reading,losses,shrink);require(value.has_value(),"Valid efficiency rejected");
        const float actual[]={value->potentialTotal,value->potentialMash,value->potentialExtract,
            value->actualTotal,value->actualMash,value->efficiency,value->effectiveGallons};
        for(size_t i=0;i<7;++i)require(actual[i]==expected[i],"Efficiency numeric reference or float store differs");
    };
    const double allGrain[]={79.99992370605469,79.99992370605469,0,59.999942779541016,59.999942779541016,.75,5};
    check({5,1.06f,false},1.25f,.04f,allGrain);
    const double fermenter[]={79.99992370605469,79.99992370605469,0,74.3999252319336,74.3999252319336,.9299999475479126,6.199999809265137};
    check({5,1.06f,true},1.25f,.04f,fermenter);
    require(recipe.serialize()==original,"Efficiency calculation changed recipe bytes");
    // Independent 80-digit Decimal references with IEEE-754 source/constants
    // and stores; saved points deliberately differ from ingredient estimates.
    auto targetRecipe=recipe;put<float>(targetRecipe.header,97,4.25f);put<float>(targetRecipe.header,101,5.5f);
    put<float>(targetRecipe.header,105,63.12345f);put<float>(targetRecipe.header,113,.72f);put<int32_t>(targetRecipe.header,117,90);
    put<float>(targetRecipe.grains[0],521,8);
    auto targetGrain=grain;targetGrain[165]=2;put<float>(targetGrain,167,1.046f);put<float>(targetGrain,521,2);targetRecipe.grains.push_back(targetGrain);
    targetGrain[165]=4;targetGrain[166]=1;put<float>(targetGrain,167,1.032f);put<float>(targetGrain,521,1.1234567f);targetRecipe.grains.push_back(targetGrain);
    WaterUsageRecord targetWater{Bytes(60)};
    for(const auto& item:std::vector<std::pair<size_t,float>>{{0,4.1234567f},{1,.2345678f},{3,9.876543f},{4,3.54321f},{7,.45678f},{8,.34567f},{9,37.f},{10,12.34567f}})
        put<float>(targetWater.fields,item.first*4,item.second);
    WaterParameters targetParameters{.1234567f,.04f,false};
    const auto targetOriginal=targetRecipe.serialize(),waterOriginal=targetWater.fields;
    auto checkTargets=[&](bool mode,const double* raw,const double* fromWater){
        const auto targets=efficiencyTargets(targetRecipe,targetWater,targetParameters,mode);
        require(targets.rawPreBoil.has_value()&&targets.waterNeededPreBoil.has_value(),"Valid pre-boil target rejected");
        const float actualRaw[]={targets.rawPreBoil->volumeGallons,targets.rawPreBoil->points,targets.rawPreBoil->gravity()};
        const float actualWater[]={targets.waterNeededPreBoil->volumeGallons,targets.waterNeededPreBoil->points,targets.waterNeededPreBoil->gravity()};
        for(size_t i=0;i<3;++i){require(actualRaw[i]==raw[i],"Raw pre-boil numeric reference or float store differs");
            require(actualWater[i]==fromWater[i],"Water Needed pre-boil numeric reference or float store differs");}
    };
    const double savedRaw[]={6.749999046325684,51.433929443359375,1.0514339208602905};
    const double savedWater[]={6.323883056640625,54.89965057373047,1.0548996925354004};
    const double wortRaw[]={5.215908050537109,66.7734603881836,1.0667734146118164};
    const double wortWater[]={6.323883056640625,55.074424743652344,1.0550744533538818};
    checkTargets(true,savedRaw,savedWater);checkTargets(false,wortRaw,wortWater);
    const auto extractFlag=targetRecipe.grains[1][166];
    for(uint8_t type:{uint8_t{3},uint8_t{4}}){targetRecipe.grains[1][165]=type;targetRecipe.grains[1][166]=0;checkTargets(false,wortRaw,wortWater);}
    targetRecipe.grains[1][165]=2;targetRecipe.grains[1][166]=extractFlag;
    // Measured readings, Water Needed's own boil duration and derived caches
    // are not inputs to these targets. Even opaque NaNs remain unchanged.
    put<float>(targetWater.fields,9*4,std::numeric_limits<float>::quiet_NaN());
    for(size_t index:{2,5,6,11,12,13,14})put<float>(targetWater.fields,index*4,std::numeric_limits<float>::quiet_NaN());
    checkTargets(true,savedRaw,savedWater);checkTargets(false,wortRaw,wortWater);
    require(targetRecipe.serialize()==targetOriginal,"Pre-boil targets rewrote recipe results");
    targetWater.fields=waterOriginal;
    targetParameters.evaporationByVolume=true;put<float>(targetWater.fields,40,1.234567f);
    const double savedAbsolute[]={7.351850509643555,47.22334671020508,1.0472233295440674};
    const double wortAbsolute[]={6.101850509643555,57.07845687866211,1.05707848072052};
    checkTargets(true,savedAbsolute,savedWater);checkTargets(false,wortAbsolute,wortWater);
    // The efficiency target keeps the absorption helper's return at extended
    // precision rather than reusing Water Needed's rounded absorbed display.
    targetWater.fields.assign(60,0);targetParameters.grainAbsorption=.15574850142002106f;
    put<float>(targetWater.fields,12,21.772172927856445f);put<float>(targetWater.fields,16,11.145915031433105f);
    const auto precision=efficiencyTargets(targetRecipe,targetWater,targetParameters,true);
    require(precision.waterNeededPreBoil->volumeGallons==7.754931926727295f,"Absorption rounded before efficiency target subtraction");
    require(precision.waterNeededPreBoil->points==44.768798828125f,"Absorption target points differ");
    targetWater.fields=waterOriginal;targetParameters={.1234567f,.04f,false};
    for(float bad:{-1.f,100001.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        auto waterCopy=targetWater;put<float>(waterCopy.fields,40,bad);const auto invalid=efficiencyTargets(targetRecipe,waterCopy,targetParameters,true);
        require(!invalid.rawPreBoil&&invalid.waterNeededPreBoil.has_value(),"Invalid evaporation input hid independent water target or was accepted");
        waterCopy=targetWater;put<float>(waterCopy.fields,0,bad);const auto invalidWater=efficiencyTargets(targetRecipe,waterCopy,targetParameters,true);
        require(invalidWater.rawPreBoil.has_value()&&!invalidWater.waterNeededPreBoil,"Invalid water input hid raw target or was accepted");
    }
    auto boundaryWater=targetWater;put<float>(boundaryWater.fields,40,100);put<int32_t>(targetRecipe.header,117,60);
    require(!efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true).rawPreBoil,"100 percent evaporation accepted");
    put<float>(boundaryWater.fields,40,101);require(!efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true).rawPreBoil,"Evaporation above 100 percent accepted");
    put<float>(boundaryWater.fields,40,99.999f);require(!efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true).rawPreBoil,"Out-of-range raw target volume accepted");
    put<float>(boundaryWater.fields,40,0);auto noEvap=efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true);
    require(noEvap.rawPreBoil->volumeGallons==5.5f&&noEvap.rawPreBoil->points==63.12345f,"Zero evaporation changed saved basis");
    put<float>(boundaryWater.fields,40,100);put<int32_t>(targetRecipe.header,117,0);
    require(efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true).rawPreBoil->volumeGallons==5.5f,"Zero-duration boil divided by evaporation rate");
    boundaryWater.fields.assign(60,0);require(!efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true).waterNeededPreBoil,"Zero water volume divided into points");
    put<float>(boundaryWater.fields,32,1);require(!efficiencyTargets(targetRecipe,boundaryWater,targetParameters,true).waterNeededPreBoil,"Negative water target volume accepted");
    for(float bad:{0.f,-1.f,101.f,std::numeric_limits<float>::quiet_NaN()}){
        auto parameters=targetParameters;parameters.grainAbsorption=bad;const auto invalid=efficiencyTargets(targetRecipe,targetWater,parameters,true);
        require(invalid.rawPreBoil.has_value()&&!invalid.waterNeededPreBoil,"Invalid absorption did not preserve independent raw target");
    }
    put<float>(targetRecipe.header,105,std::numeric_limits<float>::quiet_NaN());
    auto invalidTargets=efficiencyTargets(targetRecipe,targetWater,targetParameters,true);
    require(!invalidTargets.rawPreBoil&&!invalidTargets.waterNeededPreBoil,"Nonfinite saved target points accepted");
    require(efficiencyTargets(targetRecipe,targetWater,targetParameters,false).rawPreBoil.has_value(),"Alternate wort mode used stale saved points");
    put<float>(targetRecipe.header,105,0);require(efficiencyTargets(targetRecipe,targetWater,targetParameters,true).rawPreBoil->gravity()==1,"Zero target points rejected");
    targetRecipe.grains[0][165]=0;require(!efficiencyTargets(targetRecipe,targetWater,targetParameters,false).rawPreBoil,"Unknown target grain classification accepted");
    require(efficiencyTargets(targetRecipe,targetWater,targetParameters,true).rawPreBoil.has_value(),"Saved basis unnecessarily recomputed unknown grain classification");
    targetWater.fields.pop_back();invalidTargets=efficiencyTargets(targetRecipe,targetWater,targetParameters,true);
    require(!invalidTargets.rawPreBoil&&!invalidTargets.waterNeededPreBoil,"Malformed target water record accepted");
    targetWater.fields=waterOriginal;targetRecipe=Recipe::parse(targetOriginal);targetRecipe.header.pop_back();
    invalidTargets=efficiencyTargets(targetRecipe,targetWater,targetParameters,true);
    require(!invalidTargets.rawPreBoil&&!invalidTargets.waterNeededPreBoil,"Malformed target recipe accepted");
    targetRecipe=Recipe::parse(targetOriginal);put<float>(targetRecipe.header,105,std::numeric_limits<float>::max());
    targetWater.fields.assign(60,0);put<float>(targetWater.fields,28,std::numeric_limits<float>::min());
    invalidTargets=efficiencyTargets(targetRecipe,targetWater,targetParameters,true);
    require(invalidTargets.rawPreBoil.has_value()&&!invalidTargets.waterNeededPreBoil,"Target points overflow accepted or hid independent raw column");
    targetRecipe.grains.clear();require(efficiencyTargets(targetRecipe,targetWater,targetParameters,false).rawPreBoil->gravity()==1,"Empty alternate-wort grain sum was not zero");
    put<float>(recipe.grains[0],521,8);put<float>(grain,167,1.046f);put<float>(grain,521,2);grain[165]=2;recipe.grains.push_back(grain);recipe.header[125]=1;
    const double partial[]={82.39994049072266,63.99993896484375,18.400001525878906,59.999942779541016,41.59994125366211,.6499996781349182,5};
    check({5,1.06f,false},1.25f,.04f,partial);
    const double partialFerm[]={82.39994049072266,63.99993896484375,18.400001525878906,74.3999252319336,55.99992370605469,.8749996423721313,6.199999809265137};
    check({5,1.06f,true},1.25f,.04f,partialFerm);
    // Type 3 and type 4 use the original extract/mash classification rule.
    for(uint8_t type:{uint8_t{2},uint8_t{3},uint8_t{4}}){recipe.grains[1][165]=type;recipe.grains[1][166]=0;check({5,1.06f,false},1.25f,.04f,partial);}
    recipe.grains[0][165]=4;recipe.grains[0][166]=1;check({5,1.06f,false},1.25f,.04f,partial);
    require(!mashEfficiency(recipe,{5,1,false},0,.04f),"Negative actual mashed points accepted");
    recipe.header[125]=2;require(!mashEfficiency(recipe,{5,1.06f,false},0,.04f),"Extract-only recipe produced mash efficiency");
    recipe.header[125]=0;recipe.grains.erase(recipe.grains.begin());
    require(!mashEfficiency(recipe,{5,1.06f,false},0,.04f),"No-mash pointer branch reproduced");
    recipe.grains.clear();require(!mashEfficiency(recipe,{5,1.06f,false},0,.04f),"Empty grain bill accepted");
    recipe.grains={grain};recipe.grains[0][165]=1;
    for(float bad:{0.f,-1.f,100001.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()})
        require(!mashEfficiency(recipe,{bad,1.06f,false},0,.04f),"Invalid recorded volume accepted");
    for(float bad:{0.f,.99f,5.01f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()})
        require(!mashEfficiency(recipe,{5,bad,false},0,.04f),"Invalid recorded SG accepted");
    for(float bad:{-.1f,1.01f,std::numeric_limits<float>::quiet_NaN()})
        require(!mashEfficiency(recipe,{5,1.06f,true},1,bad),"Invalid shrinkage accepted");
    for(float bad:{-1.f,100001.f,std::numeric_limits<float>::quiet_NaN()})
        require(!mashEfficiency(recipe,{5,1.06f,true},bad,.04f),"Invalid losses accepted");
    auto malformed=recipe;malformed.header.pop_back();require(!mashEfficiency(malformed,{5,1.06f,false},0,.04f),"Malformed recipe accepted");
    recipe.grains[0][165]=0;require(!mashEfficiency(recipe,{5,1.06f,false},0,.04f),"Unknown grain classification accepted");
    recipe.grains[0][165]=1;put<float>(recipe.grains[0],521,10);put<float>(recipe.grains[0],167,1.04f);
    require(mashEfficiency(recipe,{5,1,false},0,.04f)->efficiency==0,"Zero mash efficiency rejected");
    require(mashEfficiency(recipe,{5,1.09f,false},0,.04f)->efficiency>1,"Original arithmetic was capped at 100 percent");
    // Seven narrowed contributions accumulated without intermediate float sums.
    put<float>(grain,167,1.037f);put<float>(grain,521,1.1234567f);grain[165]=1;recipe.grains.assign(7,grain);
    require(mashEfficiency(recipe,{5,1.04f,false},0,.04f)->potentialTotal==58.19496154785156f,"Potential accumulation narrowed at wrong boundary");
    size_t sessions=0;
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".rec"){
        const auto bytes=read(file.path());const auto r=Recipe::parse(bytes);const auto v=mashEfficiency(r,{r.batch(),r.gravity(),false},0,.04f);
        if(r.header[125]!=2){bool hasMash=false;for(const auto& g:r.grains)if(g[165]==1||(g[165]==4&&g[166]))hasMash|=get<float>(g,521)>0;
            if(hasMash)require(v.has_value(),"Supported corpus recipe efficiency rejected");}
        require(r.serialize()==bytes,"Corpus recipe changed during efficiency calculation");++sessions;
    }
    require(sessions==58,"Incomplete efficiency recipe corpus");
    size_t targetSessions=0;
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".brw"){
        const auto bytes=read(file.path());const auto session=Session::parse(bytes);const auto r=session.recipe();const auto w=session.waterUsage();
        const auto recipeBytes=r.serialize(),waterBytes=w.fields;const auto parameters=WaterParameters::fromSystem(read(root/"PROMSYS.DAT"));
        for(bool mode:{false,true}){const auto targets=efficiencyTargets(r,w,parameters,mode);require(targets.rawPreBoil.has_value(),"Corpus raw pre-boil target rejected");}
        require(r.serialize()==recipeBytes&&w.fields==waterBytes&&session.serialize()==bytes,"Target preview changed original session bytes");++targetSessions;
    }
    require(targetSessions==4,"Incomplete pre-boil session corpus");
    std::cout<<"Efficiency and pre-boil reference floats, independent modes/inputs, boundaries, 58 unchanged recipes and 4 unchanged sessions passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
