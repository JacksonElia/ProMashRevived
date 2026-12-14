#include "session.h"
#include "mash.h"
#include <algorithm>
#include <cmath>
#include <cstring>
#include <iomanip>
#include <sstream>

namespace promash {
namespace {
int monthDays(int year,int month){
    static constexpr int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
    return days[month-1]+(month==2&&year%4==0&&(year%100!=0||year%400==0)?1:0);
}
}
std::string SessionDate::str() const {
    std::ostringstream out;out<<std::setfill('0')<<std::setw(4)<<year<<'-'<<std::setw(2)<<month<<'-'<<std::setw(2)<<day;return out.str();
}
void SessionDate::validate() const {
    if(year<1||year>9999||month<1||month>12||day<1||day>monthDays(year,month))
        throw std::runtime_error("Enter a valid date as YYYY-MM-DD (years 0001 to 9999).");
}
SessionDate SessionDate::parse(const std::string& text){
    if(text.size()!=10||text[4]!='-'||text[7]!='-')throw std::runtime_error("Enter the date as YYYY-MM-DD.");
    for(size_t i=0;i<text.size();++i)if(i!=4&&i!=7&&(text[i]<'0'||text[i]>'9'))throw std::runtime_error("Enter the date as YYYY-MM-DD.");
    SessionDate d{std::stoi(text.substr(0,4)),std::stoi(text.substr(5,2)),std::stoi(text.substr(8,2))};d.validate();return d;
}
SessionDate SessionDate::plusDays(int days) const {
    validate();if(days<0||days>720)throw std::runtime_error("Fermentation duration must be 0 to 720 days.");
    auto next=*this;
    for(int i=0;i<days;++i){if(++next.day>monthDays(next.year,next.month)){next.day=1;if(++next.month>12){next.month=1;++next.year;}}}
    next.validate();return next;
}
SessionDate Bottling::date() const {return {get<int32_t>(fields,8),get<int32_t>(fields,4),get<int32_t>(fields,0)};}
void Bottling::date(const SessionDate& next){
    if(next==date())return;next.validate();
    auto staged=fields;put<int32_t>(staged,0,next.day);put<int32_t>(staged,4,next.month);put<int32_t>(staged,8,next.year);fields=std::move(staged);
}
std::optional<double> alcoholByVolume(float og,float fg) {
    if(!std::isfinite(og)||!std::isfinite(fg)||og<1||og>2||fg<1||fg>2||fg>og)return std::nullopt;
    // 00448bf0: cubic extract, float OE/correction stores, then Balling ABW.
    auto extract=[](double sg){return (sg*1262.45-668.962)-sg*sg*776.43+sg*sg*sg*182.94;};
    const double original=extract(og);
    const float oe=static_cast<float>(original),correction=static_cast<float>(original*.001+.22);
    const double denominator=2.0665-oe*.010665;
    if(denominator<=0)return std::nullopt;
    if(og==fg)return 0;
    const double realExtract=(correction*static_cast<double>(oe)+extract(fg))/(correction+1.0);
    // 00402730 narrows ABW to float before 00448d20 converts it to ABV.
    const float abw=static_cast<float>((oe-realExtract)/denominator);
    const double abv=fg*1.2594458438287153*abw;
    if(!std::isfinite(abv)||abv<0)return std::nullopt;
    return abv;
}
namespace {
size_t prefixSize(const Bytes& bytes) {
    if(bytes.size()<Recipe::HeaderSize)throw std::runtime_error("Truncated ProMash session header.");
    auto h=get<uint32_t>(bytes,85),g=get<uint32_t>(bytes,89),e=get<uint32_t>(bytes,93);
    if(h>25||g>25||e>25)throw std::runtime_error("Unsupported session ingredient count.");
    return Recipe::HeaderSize+h*Recipe::HopSize+g*Recipe::GrainSize+e*Recipe::ExtraSize;
}
size_t noteOffset(size_t index) {
    if(index>=4)throw std::runtime_error("Unknown session notes field.");
    return Session::Notes+index*Session::NoteSize;
}
}
Session Session::parse(const Bytes& bytes) {
    auto prefix=prefixSize(bytes);
    if(bytes.size()!=prefix+TailSize)throw std::runtime_error("Unsupported or incomplete ProMash 1.5 session layout.");
    Session s{Bytes(bytes.begin(),bytes.begin()+prefix),Bytes(bytes.begin()+prefix,bytes.end())};
    s.validate();return s;
}
namespace {
Recipe prepareSessionRecipe(const Recipe& source) {
    source.validate();
    auto recipe=source;
    // 00440027 and 004aef60: recipe selection sets grain F to 80 and recalculates
    // gravity, narrowing each contribution and each running sum. Hops/IBU stay saved.
    float points=0;
    for(auto& grain:recipe.grains){
        double contribution=(double(get<float>(grain,167))-1)*1000*get<float>(grain,521)/recipe.batch();
        if(grain[165]==1||(grain[165]==4&&grain[166]))contribution*=recipe.efficiency();
        const float stored=static_cast<float>(contribution);put<float>(grain,525,stored);points+=stored;
    }
    put<float>(recipe.header,105,points);
    auto mash=Mash::fromRecipe(recipe);
    if(!mash.summary[0])mash.summary[0]=2; // original reader's old single-mash normalization
    put<int32_t>(mash.detail,Mash::GrainTemperature,80);
    // Preserve inactive detailed data under the existing revived preservation policy.
    if(mash.complex())mash.recalculate(mashedGrainWeight(recipe));
    mash.apply(recipe);
    return recipe;
}
void transferRecipe(Session& session,const Recipe& recipe) {
    const auto bytes=recipe.serialize();
    session.prefix.assign(bytes.begin(),bytes.end()-Recipe::TailSize);
    std::copy(recipe.tail.begin(),recipe.tail.begin()+757,session.tail.begin());
    std::copy(recipe.tail.begin()+757,recipe.tail.begin()+9068,session.tail.begin()+789);
    std::copy(recipe.tail.begin()+9068,recipe.tail.end(),session.tail.begin()+Session::Detail);
}
float checkedMashWater(double value) {
    if(!std::isfinite(value)||value<0||value>100000)
        throw std::runtime_error("The selected recipe produces invalid mash water or absorption.");
    return static_cast<float>(value);
}
// 0049e730: single infusion computes only mash-out. Multiple infusion finds
// the previous enabled rest and accumulates earlier additions with float stores.
// Session temperatures/results remain outside the recipe's shared ranges.
void refreshSimpleInfusions(Session& session,const Recipe& recipe,const Mash& mash) {
    const bool single=mash.summary[0]==2;
    auto temperature=[&](int rest){return get<int32_t>(mash.summary,9+rest*8);};
    auto enabled=[&](int rest){return temperature(rest)!=0&&get<int32_t>(mash.summary,13+rest*8)!=0;};
    for(int rest=single?4:1;rest<=4;++rest){
        const auto offset=Session::SimpleInfusionAmounts+(rest-1)*4;
        const int waterF=get<int32_t>(session.tail,Session::SimpleInfusionTemperatures+(rest-1)*4);
        int previous=rest-1;
        if(!single)while(previous>=0&&!enabled(previous))--previous;
        float result=0;
        if(enabled(rest)&&previous>=0&&enabled(previous)&&waterF!=0){
            float water=mash.quarts();
            if(!single)for(int prior=rest-1;prior>=1;--prior)if(enabled(prior))
                water+=get<float>(session.tail,Session::SimpleInfusionAmounts+(prior-1)*4);
            const double target=temperature(rest),delta=target-temperature(previous),denominator=double(waterF)-target;
            if(denominator==0||(delta>0&&denominator<0))
                throw std::runtime_error("Saved simple-infusion water must be hotter than the selected recipe's target rest. Edit the mash schedule or use a new session.");
            result=checkedMashWater(std::max(0.0,delta*(double(recipe.grainWeight())*.2+water)/denominator));
        }
        put<float>(session.tail,offset,result);
    }
}
float selectedMashGallons(const Session& session,const Mash& mash) {
    if(mash.complex()){
        double quarts=0;
        for(size_t i=0;i<mash.count();++i){const auto step=mash.step(i);if(!step[Mash::Heat])quarts+=get<float>(step,Mash::Amount);}
        return checkedMashWater(quarts*.25);
    }
    float gallons=checkedMashWater(double(mash.quarts())*.25);
    if(session.tail[Session::SimpleInfusionsEnabled]==1){
        for(int rest=mash.summary[0]==2?4:1;rest<=4;++rest)
            if(get<int32_t>(mash.summary,9+rest*8)!=0&&get<int32_t>(mash.summary,13+rest*8)!=0)
                gallons=checkedMashWater(double(gallons)+double(get<float>(session.tail,Session::SimpleInfusionAmounts+(rest-1)*4))*.25);
    }
    return gallons;
}
}
Session Session::create(const Recipe& source,const SessionDate& date,const Bytes& waterDefaults,float grainAbsorption) {
    source.validate();date.validate();
    if(waterDefaults.size()!=60||!std::isfinite(grainAbsorption)||grainAbsorption<=0||grainAbsorption>100)
        throw std::runtime_error("Invalid new-session water defaults.");
    for(size_t i=0;i<60;i+=4)if(!std::isfinite(get<float>(waterDefaults,i))||get<float>(waterDefaults,i)<0||get<float>(waterDefaults,i)>100000)
        throw std::runtime_error("Invalid new-session water defaults.");
    const auto recipe=prepareSessionRecipe(source);
    const auto mash=Mash::fromRecipe(recipe);
    const float points=get<float>(recipe.header,105);
    auto bytes=recipe.serialize();
    Session next{Bytes(bytes.begin(),bytes.end()-Recipe::TailSize),Bytes(TailSize)};
    // Shared regions of the recipe reader and session writer, including opaque bytes.
    std::copy(recipe.tail.begin(),recipe.tail.begin()+757,next.tail.begin());
    std::copy(recipe.tail.begin()+757,recipe.tail.begin()+9068,next.tail.begin()+789);
    std::copy(recipe.tail.begin()+9068,recipe.tail.end(),next.tail.begin()+Detail);
    // Remaining session globals live in the original PE's loader-zero .data tail.
    // 00403280 / 00429b60 explicitly override these fresh-process defaults.
    put<int32_t>(next.tail,757+Fermentation::PrimaryTemperature,68);
    put<float>(next.tail,ActualOG,static_cast<float>(double(points)*.001+1));
    put<float>(next.tail,ActualFG,1.012f);put<float>(next.tail,9624,1.01f);
    const size_t bottle=BottlingOffset;
    put<float>(next.tail,bottle+13,2.3f);put<int32_t>(next.tail,bottle+17,68);
    next.tail[bottle+36]=1;
    for(size_t offset:{24,28,32})put<float>(next.tail,bottle+offset,5);
    for(size_t offset:{54,58,62})put<float>(next.tail,bottle+offset,.14f);
    for(size_t offset:{66,70,74})put<int32_t>(next.tail,bottle+offset,42);
    put<float>(next.tail,30279,5.5f); // 004f4a30, explicitly reset by 00403280
    std::copy(waterDefaults.begin(),waterDefaults.end(),next.tail.begin()+WaterUsage);
    const float pounds=mashedGrainWeight(recipe);
    double mashQuarts=mash.quarts();
    if(mash.complex()){
        mashQuarts=0;
        for(size_t i=0;i<mash.count();++i){auto step=mash.step(i);if(!step[Mash::Heat])mashQuarts+=get<float>(step,Mash::Amount);}
    }
    const float gallons=static_cast<float>(mashQuarts*.25);
    put<float>(next.tail,WaterUsage+12,pounds);put<float>(next.tail,WaterUsage+16,gallons);
    // Zero grain retains the supplied ratio, matching the original nonzero guard.
    if(pounds!=0)put<float>(next.tail,WaterUsage+20,static_cast<float>(double(gallons)*4/pounds));
    put<float>(next.tail,WaterUsage+36,static_cast<float>(recipe.boil()));
    // Empty all-grain WM_INIT runs 00466cb0 before recipe selection. Extract
    // selection skips the second absorption update, retaining that initial zero.
    put<float>(next.tail,WaterUsage+8,get<float>(waterDefaults,0)-get<float>(waterDefaults,4));
    put<float>(next.tail,WaterUsage+24,recipe.header[125]==2?0:grainAbsorption*pounds);
    next.brewDate(date);next.validate();return next;
}
void Session::validate() const {
    if(prefix.size()!=prefixSize(prefix)||tail.size()!=TailSize)throw std::runtime_error("Invalid session record sizes.");
    auto terminated=[&](size_t offset,size_t length){
        if(std::find(tail.begin()+offset,tail.begin()+offset+length,0)==tail.begin()+offset+length)
            throw std::runtime_error("Session text field has no terminator.");
    };
    terminated(Brewer,255);terminated(Assistant,255);
    for(size_t i=0;i<4;++i)terminated(noteOffset(i),NoteSize);
    recipe().validate();
}
Recipe Session::recipe() const {
    if(tail.size()!=TailSize||prefix.size()!=prefixSize(prefix))throw std::runtime_error("Invalid session layout.");
    Bytes bytes=prefix;
    bytes.insert(bytes.end(),tail.begin(),tail.begin()+757); // yeast, water, simple mash
    bytes.insert(bytes.end(),tail.begin()+789,tail.begin()+9100); // recipe notes/awards/text
    bytes.insert(bytes.end(),tail.begin()+Detail,tail.begin()+Detail+14868); // detailed mash
    return Recipe::parse(bytes);
}
void Session::applyRecipe(const Recipe& edited,const WaterParameters& parameters) {
    validate();edited.validate();parameters.validate();
    const auto bytes=edited.serialize();
    const auto original=recipe();
    if(bytes==original.serialize())return;
    Session staged=*this;
    transferRecipe(staged,edited);
    // 0043eea0 command 5000 calls 00439400 after the recipe dialog closes.
    // That path recomputes mashed pounds and retains the prior mash ratio.
    const float pounds=mashedGrainWeight(edited);
    if(pounds!=mashedGrainWeight(original)){
        const float ratio=get<float>(staged.tail,WaterUsage+20);
        const float previousGallons=get<float>(staged.tail,WaterUsage+16);
        if(!std::isfinite(ratio)||ratio<0||!std::isfinite(previousGallons)||previousGallons<0)
            throw std::runtime_error("Unsupported saved mash-water values.");
        const float gallons=ratio>0?static_cast<float>(double(pounds)*ratio*.25):previousGallons;
        if(!std::isfinite(gallons)||gallons<0||gallons>100000)
            throw std::runtime_error("Edited grain bill produces invalid mash water.");
        put<float>(staged.tail,WaterUsage+12,pounds);
        put<float>(staged.tail,WaterUsage+16,gallons);
        if(pounds>0)put<float>(staged.tail,WaterUsage+20,static_cast<float>(double(gallons)*4/pounds));
        if(edited.header[125]!=2){
            const float absorbed=static_cast<float>(double(parameters.grainAbsorption)*pounds);
            if(!std::isfinite(absorbed)||absorbed<0||absorbed>100000)
                throw std::runtime_error("Edited grain bill produces invalid absorption.");
            put<float>(staged.tail,WaterUsage+24,absorbed);
            put<float>(staged.tail,WaterUsage+8,get<float>(staged.tail,WaterUsage)-get<float>(staged.tail,WaterUsage+4));
        }
    }
    if(edited.boil()!=original.boil())put<float>(staged.tail,WaterUsage+36,static_cast<float>(edited.boil()));
    staged.validate();*this=std::move(staged);
}
void Session::replaceRecipe(const Recipe& selected,const WaterParameters& parameters) {
    validate();parameters.validate();
    const auto prepared=prepareSessionRecipe(selected);
    const auto mash=Mash::fromRecipe(prepared);
    Session staged=*this;
    transferRecipe(staged,prepared);
    // 00440070 resets OG on selection, even within a measured brewing session.
    put<float>(staged.tail,ActualOG,static_cast<float>(double(get<float>(prepared.header,105))*.001+1));
    // Preserve inactive simple caches for detailed mode, as we preserve inactive
    // detailed caches for simple mode. The original visits both calculation paths.
    if(!mash.complex())refreshSimpleInfusions(staged,prepared,mash);
    const float pounds=mashedGrainWeight(prepared),gallons=selectedMashGallons(staged,mash);
    put<float>(staged.tail,WaterUsage+12,pounds);
    put<float>(staged.tail,WaterUsage+16,gallons);
    if(pounds!=0)put<float>(staged.tail,WaterUsage+20,checkedMashWater(double(gallons)*4/pounds));
    put<float>(staged.tail,WaterUsage+36,static_cast<float>(prepared.boil()));
    // 00466cb0 leaves these two saved values alone for extract recipes.
    if(prepared.header[125]!=2){
        const float net=get<float>(staged.tail,WaterUsage)-get<float>(staged.tail,WaterUsage+4);
        if(!std::isfinite(net))throw std::runtime_error("The saved sparge-water inputs are invalid.");
        put<float>(staged.tail,WaterUsage+8,net);
        put<float>(staged.tail,WaterUsage+24,checkedMashWater(double(parameters.grainAbsorption)*pounds));
    }
    staged.validate();*this=std::move(staged);
}
Bytes Session::serialize() const {
    validate();Bytes bytes=prefix;bytes.insert(bytes.end(),tail.begin(),tail.end());return bytes;
}
void Session::names(const std::string& brewer,const std::string& assistant) {
    auto next=tail;text(next,Brewer,255,brewer);text(next,Assistant,255,assistant);tail=std::move(next);
}
std::string Session::note(size_t index) const {return text(tail,noteOffset(index),NoteSize);}
void Session::note(size_t index,const std::string& value) {text(tail,noteOffset(index),NoteSize,value);}
std::string Session::date() const {
    return brewDate().str();
}
SessionDate Session::brewDate() const {return {get<uint16_t>(tail,Year),get<uint16_t>(tail,Month),get<uint16_t>(tail,Day)};}
void Session::brewDate(const SessionDate& next){
    if(next==brewDate())return;next.validate();auto staged=tail;
    put<uint16_t>(staged,Day,static_cast<uint16_t>(next.day));put<uint16_t>(staged,Month,static_cast<uint16_t>(next.month));put<uint16_t>(staged,Year,static_cast<uint16_t>(next.year));tail=std::move(staged);
}
SessionDate Session::suggestedBottlingDate() const {
    const auto f=fermentation();auto primary=get<int32_t>(f.fields,14),secondary=get<int32_t>(f.fields,18);
    if(primary<0||primary>360||secondary<0||secondary>360)throw std::runtime_error("Set primary and secondary fermentation days between 0 and 360 before calculating a date.");
    return brewDate().plusDays(primary+secondary);
}
Bottling Session::bottling() const {
    validate();return {Bytes(tail.begin()+BottlingOffset,tail.begin()+BottlingOffset+Bottling::Size)};
}
void Session::bottling(const Bottling& next){
    const auto previous=bottling();
    if(next.fields.size()!=Bottling::Size)throw std::runtime_error("Invalid bottling record size.");
    auto changed=[&](size_t offset,size_t size){return !std::equal(next.fields.begin()+offset,next.fields.begin()+offset+size,previous.fields.begin()+offset);};
    auto check=[&](size_t offset,size_t size,double value,double high){
        if(changed(offset,size)&&(!std::isfinite(value)||value<0||value>high))throw std::runtime_error("Bottling value is outside the supported range.");
    };
    if(changed(0,12))next.date().validate();
    check(13,4,get<float>(next.fields,13),10);check(17,4,get<int32_t>(next.fields,17),300);
    for(size_t i:{21,22,23,36,37,38})check(i,1,next.fields[i],1);
    for(size_t i:{39,40,41})check(i,1,next.fields[i],2);
    for(size_t i:{24,28,32,42,46,50,54,58,62,78,82,86})check(i,4,get<float>(next.fields,i),10000);
    for(size_t i:{66,70,74,90,94,98})check(i,4,get<int32_t>(next.fields,i),300);
    if(changed(12,1)||changed(102,27))throw std::runtime_error("Unsupported bottling fields must be preserved.");
    auto staged=tail;std::copy(next.fields.begin(),next.fields.end(),staged.begin()+BottlingOffset);tail=std::move(staged);
}
Fermentation Session::fermentation() const {
    validate();return {Bytes(tail.begin()+757,tail.begin()+789),get<float>(tail,ActualOG),get<float>(tail,ActualFG)};
}
WaterUsageRecord Session::waterUsage() const {
    validate();return {Bytes(tail.begin()+WaterUsage,tail.begin()+WaterUsage+WaterUsageRecord::Size)};
}
void Session::waterUsage(const WaterUsageRecord& next,const WaterParameters& p){
    const auto before=waterUsage();
    if(next.fields.size()!=WaterUsageRecord::Size)throw std::runtime_error("Invalid session water record size.");
    if(next.fields==before.fields)return;
    const bool extract=recipe().header[125]==2;
    for(size_t i=0;i<15;++i){
        if(std::equal(next.fields.begin()+i*4,next.fields.begin()+(i+1)*4,before.fields.begin()+i*4))continue;
        if(i==2||i==3||i==4||i==5||i==6||i==9||(extract&&(i==0||i==1||i==8)))
            throw std::runtime_error("Calculated water fields must be preserved.");
        const auto value=get<float>(next.fields,i*4);
        if(!std::isfinite(value)||value<0||value>5000)throw std::runtime_error("Water input must be between 0 and 5000 in original gallons or percent per hour.");
    }
    auto result=calculateWaterUsage(next,extract,p);
    if(!result||result->intoKettle<0||result->afterBoil<0||result->toChillers<0||result->toFermenter<0)
        throw std::runtime_error("The water inputs produce an invalid or negative available volume.");
    auto staged=tail;std::copy(result->record.fields.begin(),result->record.fields.end(),staged.begin()+WaterUsage);tail=std::move(staged);
}
EfficiencyMeasurement Session::efficiencyMeasurement() const {
    validate();return {get<float>(tail,EfficiencyVolume),get<float>(tail,EfficiencyGravity),tail[EfficiencyLocation]!=0};
}
void Session::efficiencyMeasurement(const EfficiencyMeasurement& next){
    const auto before=efficiencyMeasurement();
    const bool volumeChanged=std::memcmp(&before.volumeGallons,&next.volumeGallons,4)!=0;
    const bool gravityChanged=std::memcmp(&before.gravity,&next.gravity,4)!=0;
    const bool locationChanged=before.inFermenter!=next.inFermenter;
    if(!volumeChanged&&!gravityChanged&&!locationChanged)return;
    if(volumeChanged&&(!std::isfinite(next.volumeGallons)||next.volumeGallons<=0||next.volumeGallons>100000))
        throw std::runtime_error("Recorded efficiency volume must be above 0 and at most 100000 gallons.");
    if(gravityChanged&&(!std::isfinite(next.gravity)||next.gravity<1||next.gravity>5))
        throw std::runtime_error("Recorded efficiency gravity must be between 1.000 and 5.000 SG.");
    auto staged=tail;
    if(volumeChanged)put<float>(staged,EfficiencyVolume,next.volumeGallons);
    if(gravityChanged)put<float>(staged,EfficiencyGravity,next.gravity);
    if(locationChanged)staged[EfficiencyLocation]=next.inFermenter?1:0;
    tail=std::move(staged);
}
std::optional<EfficiencyResult> Session::efficiency(float coolingShrinkage) const {
    if(tail.at(EfficiencyLocation)>1)return std::nullopt;
    const auto water=waterUsage();
    const float losses=static_cast<float>(double(get<float>(water.fields,56))+get<float>(water.fields,52)+get<float>(water.fields,48)+get<float>(water.fields,44));
    return mashEfficiency(recipe(),efficiencyMeasurement(),losses,coolingShrinkage);
}
void Session::fermentation(const Fermentation& next) {
    const auto previous=fermentation();
    if(next.fields.size()!=Fermentation::Size)throw std::runtime_error("Invalid fermentation record size.");
    auto check=[&](size_t offset,size_t size,double value,double low,double high,const char* label){
        if(!std::equal(next.fields.begin()+offset,next.fields.begin()+offset+size,previous.fields.begin()+offset) &&
           (!std::isfinite(value)||value<low||value>high))
            throw std::runtime_error(std::string("Invalid fermentation ")+label+".");
    };
    check(0,1,next.fields[0],0,4,"pitch source");
    check(1,4,get<float>(next.fields,1),1,1000,"lag hours (1 to 1000)");
    check(5,4,get<int32_t>(next.fields,5),1,100000,"pitch amount (1 to 100000)");
    check(9,1,next.fields[9],0,5,"pitch unit");
    for(size_t i:{10,11})check(i,1,next.fields[i],0,4,"fermenter material");
    for(size_t i:{12,13})check(i,1,next.fields[i],0,1,"fermenter closure");
    for(size_t i:{14,18})check(i,4,get<int32_t>(next.fields,i),0,360,"days (0 to 360)");
    check(22,4,get<int32_t>(next.fields,22),1,212,"primary temperature (1 to 212 F)");
    check(26,4,get<int32_t>(next.fields,26),1,360,"secondary temperature (1 to 360 F)");
    if(next.fields[30]!=previous.fields[30]||next.fields[31]!=previous.fields[31])
        throw std::runtime_error("Unsupported fermentation flags must be preserved.");
    auto gravity=[](float value,float stored){
        if(std::memcmp(&value,&stored,sizeof value)!=0&&(!std::isfinite(value)||value<1||value>2))
            throw std::runtime_error("Measured gravity must be between 1.000 and 2.000 SG.");
    };
    gravity(next.originalGravity,previous.originalGravity);gravity(next.finalGravity,previous.finalGravity);
    auto staged=tail;std::copy(next.fields.begin(),next.fields.end(),staged.begin()+757);
    put<float>(staged,ActualOG,next.originalGravity);put<float>(staged,ActualFG,next.finalGravity);tail=std::move(staged);
}
}
