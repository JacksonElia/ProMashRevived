#include "mash.h"
#include <algorithm>
#include <cmath>
#include <iostream>
using namespace promash;
void require(bool value,const char* message){if(!value)throw std::runtime_error(message);}
void checkGraph(const MashGraph& graph){
    require(std::isfinite(graph.minutes)&&graph.minutes>=0,"Invalid total minutes");
    require(std::isfinite(graph.minimumF)&&std::isfinite(graph.maximumF)&&graph.minimumF<graph.maximumF,"Invalid temperature range");
    double end=0;
    for(const auto& s:graph.segments){
        require(s.begin>=end&&s.end>=s.begin&&s.end<=graph.minutes,"Graph runs backwards or outside its duration");
        require(s.startF>=graph.minimumF&&s.startF<=graph.maximumF&&s.stopF>=graph.minimumF&&s.stopF<=graph.maximumF,"Graph exceeds temperature bounds");
        end=s.end;
    }
    require(end==graph.minutes,"Graph does not end at total duration");
}
int main(int argc,char** argv){try{
    auto mash=Mash::fromRecipe(Recipe::create());auto empty=MashGraph::fromMash(mash);checkGraph(empty);
    require(empty.segments.empty()&&empty.minutes==0,"Empty graph has segments");
    mash.detail[Mash::Active]=1;mash.insert(0,"First");mash.insert(1,"Second");
    auto first=mash.step(0);put<int32_t>(first,Mash::Start,150);put<int32_t>(first,Mash::Stop,148);put<int32_t>(first,Mash::Ramp,5);put<int32_t>(first,Mash::Rest,30);put<uint32_t>(first,Mash::RampColor,0x123456);put<uint32_t>(first,Mash::RestColor,0x654321);mash.step(0,first);
    auto second=mash.step(1);put<int32_t>(second,Mash::Start,168);put<int32_t>(second,Mash::Stop,165);put<int32_t>(second,Mash::Ramp,10);put<int32_t>(second,Mash::Rest,20);mash.step(1,second);
    auto graph=MashGraph::fromMash(mash);checkGraph(graph);
    require(graph.minutes==65&&graph.minimumF==138&&graph.maximumF==178,"Detailed graph bounds or duration differ");
    require(graph.segments.size()==4&&graph.segments[0].startF==138&&graph.segments[0].stopF==150,"Initial ramp must start at graph baseline");
    require(graph.segments[1].begin==5&&graph.segments[1].end==35&&graph.segments[1].stopF==148,"Rest cooling/duration differ");
    require(graph.segments[2].begin==35&&graph.segments[2].end==45&&graph.segments[2].startF==148,"Second ramp discontinuity");
    require(graph.segments[0].color==0x123456&&graph.segments[1].color==0x654321,"Step graph colors lost");
    require(graph.legend.size()==2&&graph.legend[0].name=="First"&&graph.legend[0].color==0x654321,"Legend differs");
    put<int32_t>(first,Mash::Rest,0);put<int32_t>(first,Mash::Ramp,0);mash.step(0,first);graph=MashGraph::fromMash(mash);checkGraph(graph);
    require(graph.minutes==30&&graph.segments[1].startF==150,"Zero rest must not move pen to unused Stop");
    mash.detail[Mash::Active]=0;mash.summary.assign(Mash::SummarySize,0);mash.summary[0]=3;
    put<int32_t>(mash.summary,9,100);put<int32_t>(mash.summary,13,10);
    put<int32_t>(mash.summary,33,152);put<int32_t>(mash.summary,37,60);
    put<int32_t>(mash.summary,41,168);put<int32_t>(mash.summary,45,3);
    graph=MashGraph::fromMash(mash);checkGraph(graph);
    require(graph.minutes==73&&graph.minimumF==90&&graph.maximumF==178,"Simple graph bounds differ");
    require(graph.segments[1].begin==10&&graph.segments[1].end==15&&graph.segments[1].startF==100&&graph.segments[1].stopF==152,"Simple five-minute transition differs");
    require(graph.segments[3].begin==70&&graph.segments[3].end==73,"Short rest transition must fit inside rest");
    mash.summary[0]=2;graph=MashGraph::fromMash(mash);checkGraph(graph);require(graph.minutes==63&&graph.minimumF==142,"Single infusion includes disabled early rest");
    put<int32_t>(mash.summary,1,70);put<int32_t>(mash.summary,5,4);graph=MashGraph::fromMash(mash);checkGraph(graph);require(graph.minutes==67&&graph.minimumF==60,"Reserved dough-in pair was lost");
    require(graph.segments[0].startF==70&&graph.segments[0].stopF==152&&graph.segments[0].end==4,"Dough-in must slope to the first enabled rest");
    if(argc!=2)throw std::runtime_error("Supply original ProMash directory");int recipes=0,presets=0;
    for(const auto& entry:std::filesystem::directory_iterator(argv[1])){
        if(entry.path().extension()==".rec"){
            auto recipe=Recipe::parse(read(entry.path()));auto current=Mash::fromRecipe(recipe);auto summary=current.summary,detail=current.detail;
            checkGraph(MashGraph::fromMash(current));current.detail[Mash::Active]=!current.complex();checkGraph(MashGraph::fromMash(current));current.detail[Mash::Active]=detail[Mash::Active];
            require(current.summary==summary&&current.detail==detail,"Graph mutated original mash data");++recipes;
        }else if(entry.path().extension()==".msh"){
            auto current=Mash::fromRecipe(Recipe::create());current.loadPreset(read(entry.path()));checkGraph(MashGraph::fromMash(current));++presets;
        }
    }
    require(recipes==58&&presets==11,"Not all supplied examples checked");
    std::cout<<"Mash graph checks passed for 58 recipes and 11 presets.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
