#include "mash.h"
#include <algorithm>
#include <cmath>

namespace promash {
float mashedGrainWeight(const Recipe& r) {
    float pounds=0;
    for(const auto& g:r.grains) if(g[165]==1||(g[165]==4&&g[166])) pounds+=get<float>(g,521);
    return pounds;
}
void recalculateRecipeEdit(const Recipe& before,Recipe& next,const Settings& settings) {
    auto staged=next;
    staged.recalculate(settings);
    if(mashedGrainWeight(before)!=mashedGrainWeight(staged)) {
        auto mash=Mash::fromRecipe(staged);
        if(mash.complex()){mash.recalculate(mashedGrainWeight(staged));mash.apply(staged);}
    }
    next=std::move(staged);
}
Mash Mash::fromRecipe(const Recipe& r) {
    r.validate();
    Mash m{Bytes(r.tail.begin()+SummaryOffset,r.tail.begin()+SummaryOffset+SummarySize),Bytes(r.tail.begin()+DetailOffset,r.tail.end())};
    m.validate();return m;
}
void Mash::validate() const {
    if(summary.size()!=SummarySize||detail.size()!=DetailSize||count()>MaxSteps)
        throw std::runtime_error("Unsupported mash schedule layout or step count.");
    auto finite=[](float v){return std::isfinite(v)&&v>=0&&v<=100000;};
    if(!finite(quarts())||!finite(get<float>(detail,ThermalMass)))throw std::runtime_error("Invalid mash water amount or thermal mass.");
    for(size_t i=0;i<count();++i){
        const auto s=step(i);
        if(s[Heat]>1)throw std::runtime_error("Unknown mash heating method.");
        for(auto off:{Start,Stop,Infuse,Rest,Ramp})if(get<int32_t>(s,off)<0||get<int32_t>(s,off)>10000)throw std::runtime_error("Invalid mash step temperature or time.");
    }
}
void Mash::apply(Recipe& r) const {
    validate();r.validate();
    std::copy(summary.begin(),summary.end(),r.tail.begin()+SummaryOffset);
    std::copy(detail.begin(),detail.end(),r.tail.begin()+DetailOffset);
}
Bytes Mash::step(size_t i) const {
    if(i>=count()||i>=MaxSteps)throw std::runtime_error("Select a mash step first.");
    auto start=detail.begin()+Steps+i*StepSize;return Bytes(start,start+StepSize);
}
void Mash::step(size_t i,const Bytes& b) {
    if(i>=count()||i>=MaxSteps||b.size()!=StepSize)throw std::runtime_error("Invalid mash step.");
    std::copy(b.begin(),b.end(),detail.begin()+Steps+i*StepSize);
}
void Mash::insert(size_t i,const std::string& name) {
    if(count()>=MaxSteps||i>count()||name.empty())throw std::runtime_error("A mash needs a step name and supports at most 50 steps.");
    Bytes b(StepSize);text(b,0,255,name);
    int temperature=i?get<int32_t>(step(i-1),Stop):100;
    put<int32_t>(b,Start,temperature);put<int32_t>(b,Stop,temperature);put<int32_t>(b,Infuse,210);
    put<int32_t>(b,Rest,30);put<int32_t>(b,Ramp,5);put<uint32_t>(b,284,255);put<uint32_t>(b,288,65535);
    auto first=detail.begin()+Steps;
    std::copy_backward(first+i*StepSize,first+count()*StepSize,first+(count()+1)*StepSize);
    put<uint32_t>(detail,Count,static_cast<uint32_t>(count()+1));step(i,b);
}
void Mash::erase(size_t i) {
    step(i);auto first=detail.begin()+Steps;
    std::copy(first+(i+1)*StepSize,first+count()*StepSize,first+i*StepSize);
    std::fill(first+(count()-1)*StepSize,first+count()*StepSize,uint8_t{0});
    put<uint32_t>(detail,Count,static_cast<uint32_t>(count()-1));
}
void Mash::recalculate(float grainPounds) {
    validate();if(!count())return;
    if(!std::isfinite(grainPounds)||grainPounds<=0||quarts()<=0)throw std::runtime_error("Add mashable grain and a positive dough-in water amount before calculating a detailed mash.");
    // 004c9d60 assembly: first strike is truncated BEFORE thermal-mass correction.
    auto next=*this;float water=quarts();auto first=next.step(0);
    int target=get<int32_t>(first,Start);float ratio=water/grainPounds;
    double strike=std::trunc(.2/ratio*(target-get<int32_t>(detail,GrainTemperature))+target);
    strike=std::trunc(strike*(1+.2*get<float>(detail,ThermalMass)));
    if(!std::isfinite(strike)||strike<0||strike>10000)throw std::runtime_error("The mash inputs produce an invalid strike temperature.");
    first[Heat]=0;put<int32_t>(first,Infuse,static_cast<int32_t>(strike));put<float>(first,Ratio,ratio);put<float>(first,Amount,water);next.step(0,first);
    for(size_t i=1;i<count();++i){
        auto s=next.step(i);int delta=get<int32_t>(s,Start)-get<int32_t>(next.step(i-1),Stop);
        int denominator=get<int32_t>(s,Infuse)-get<int32_t>(s,Start);
        if(s[Heat]==0&&delta>0&&denominator<=0)throw std::runtime_error("Infusion water must be hotter than the target rest temperature for a heating step.");
        float amount=denominator?std::max(0.f,(grainPounds*.2f+water)*delta/denominator):0;
        if(!std::isfinite(amount)||amount>100000)throw std::runtime_error("The mash inputs produce an invalid infusion amount.");
        put<float>(s,Amount,amount);
        if(s[Heat]==0){water+=amount;put<float>(s,Ratio,water/grainPounds);}
        next.step(i,s);
    }
    *this=std::move(next);
}
void Mash::loadPreset(const Bytes& b) {
    if(b.size()!=20+MaxSteps*StepSize+255)throw std::runtime_error("Unrecognized ProMash mash schedule file.");
    Mash next=*this;
    std::copy(b.begin(),b.begin()+4,next.detail.begin());
    std::copy(b.begin()+8,b.begin()+12,next.detail.begin()+GrainTemperature);
    std::copy(b.begin()+16,b.begin()+20,next.detail.begin()+ThermalMass);
    std::copy(b.begin()+20,b.end(),next.detail.begin()+Steps);
    // The original recipe loader retains the recipe's dough-in water and grain bill.
    next.detail[Active]=1;next.validate();*this=std::move(next);
}
Bytes Mash::preset(float grainPounds) const {
    validate();Bytes b(20);put<uint32_t>(b,0,static_cast<uint32_t>(count()));put<float>(b,4,grainPounds);
    put<int32_t>(b,8,get<int32_t>(detail,GrainTemperature));put<float>(b,12,quarts());put<float>(b,16,get<float>(detail,ThermalMass));
    b.insert(b.end(),detail.begin()+Steps,detail.begin()+Active);return b;
}
void Mash::activate(float grainPounds) {
    auto next=*this;next.detail[Active]=1;next.recalculate(grainPounds);*this=std::move(next);
}
void Mash::loadPreset(const Bytes& bytes,float grainPounds,float thermalMass) {
    auto next=*this;next.loadPreset(bytes);
    // 004c9c40 replaces the stored preset mass with the system default.
    put<float>(next.detail,ThermalMass,thermalMass);next.recalculate(grainPounds);*this=std::move(next);
}
MashGraph MashGraph::fromMash(const Mash& mash) {
    mash.validate();MashGraph graph;
    auto range=[&](double temperature){
        if(graph.legend.empty()){graph.minimumF=temperature-10;graph.maximumF=temperature+10;}
        else{graph.minimumF=std::min(graph.minimumF,temperature-10);graph.maximumF=std::max(graph.maximumF,temperature+10);}
    };
    if(mash.complex()){
        // Bounds and initial baseline: 004c7bb0 and 004c8940.
        for(size_t i=0;i<mash.count();++i){auto step=mash.step(i);
            range(get<int32_t>(step,Mash::Start));
            graph.legend.push_back({text(step,0,255),get<uint32_t>(step,Mash::RestColor)&0xffffff});
            range(get<int32_t>(step,Mash::Stop));
        }
        double previous=graph.minimumF;
        for(size_t i=0;i<mash.count();++i){auto step=mash.step(i);
            double start=get<int32_t>(step,Mash::Start),stop=get<int32_t>(step,Mash::Stop);
            double ramp=get<int32_t>(step,Mash::Ramp),rest=get<int32_t>(step,Mash::Rest);
            graph.segments.push_back({graph.minutes,graph.minutes+ramp,previous,start,get<uint32_t>(step,Mash::RampColor)&0xffffff});
            graph.minutes+=ramp;previous=start;
            // A zero-length rest leaves the pen at Start, not Stop (004c8d2a).
            if(rest>0){graph.segments.push_back({graph.minutes,graph.minutes+rest,start,stop,get<uint32_t>(step,Mash::RestColor)&0xffffff});graph.minutes+=rest;previous=stop;}
        }
    }else{
        constexpr const char* names[]={"Dough in","Acid rest","Protein rest","Intermediate","Saccharification","Mash out","Sparge"};
        constexpr uint32_t colors[]={0x00a0ff,0x00ffff,0x80c080,0xffb080,0x00d0ff,0xc080ff,0xffff80};
        struct Rest {size_t index;double temperature,minutes;};std::vector<Rest> rests;
        for(size_t i=0;i<7;++i){
            if(mash.summary[0]==2&&i>=1&&i<=3)continue;
            int temperature=get<int32_t>(mash.summary,1+i*8),minutes=get<int32_t>(mash.summary,5+i*8);
            if(temperature<0||temperature>10000||minutes<0||minutes>10000)throw std::runtime_error("Invalid simple mash graph temperature or time.");
            if(!temperature||!minutes)continue;
            range(temperature);graph.legend.push_back({names[i],colors[i]});rests.push_back({i,static_cast<double>(temperature),static_cast<double>(minutes)});
        }
        double previous=rests.empty()?0:rests.front().temperature;
        for(size_t i=0;i<rests.size();++i){const auto& rest=rests[i];
            // 0049bc21..0049bc78 draws the reserved dough-in interval from its
            // temperature to the first enabled rest. A lone dough-in stays flat.
            if(rest.index==0){double target=rests.size()>1?rests[1].temperature:rest.temperature;
                graph.segments.push_back({graph.minutes,graph.minutes+rest.minutes,rest.temperature,target,colors[0]});
                graph.minutes+=rest.minutes;previous=target;continue;
            }
            // Original 0049b260 includes a five-minute transition in the NEXT rest.
            // Clamp short rests so their graph never runs backwards in time.
            double ramp=i?std::min(5.0,rest.minutes):0;
            if(ramp>0)graph.segments.push_back({graph.minutes,graph.minutes+ramp,previous,rest.temperature,colors[rest.index]});
            graph.segments.push_back({graph.minutes+ramp,graph.minutes+rest.minutes,rest.temperature,rest.temperature,colors[rest.index]});
            graph.minutes+=rest.minutes;previous=rest.temperature;
        }
    }
    return graph;
}
}
