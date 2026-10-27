#include "efficiency.h"
#include <cmath>
#include <iostream>
#include <limits>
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
    std::cout<<"Efficiency reference floats, partial mash, losses, classification, invalid inputs and 58 unchanged recipes passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
