#include "session.h"
#include <algorithm>
#include <cmath>
#include <cstring>
#include <iomanip>
#include <sstream>

namespace promash {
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
Bytes Session::serialize() const {
    validate();Bytes bytes=prefix;bytes.insert(bytes.end(),tail.begin(),tail.end());return bytes;
}
void Session::names(const std::string& brewer,const std::string& assistant) {
    auto next=tail;text(next,Brewer,255,brewer);text(next,Assistant,255,assistant);tail=std::move(next);
}
std::string Session::note(size_t index) const {return text(tail,noteOffset(index),NoteSize);}
void Session::note(size_t index,const std::string& value) {text(tail,noteOffset(index),NoteSize,value);}
std::string Session::date() const {
    std::ostringstream out;out<<std::setfill('0')<<std::setw(4)<<get<uint16_t>(tail,Year)<<'-'
        <<std::setw(2)<<get<uint16_t>(tail,Month)<<'-'<<std::setw(2)<<get<uint16_t>(tail,Day);return out.str();
}
Fermentation Session::fermentation() const {
    validate();return {Bytes(tail.begin()+757,tail.begin()+789),get<float>(tail,ActualOG),get<float>(tail,ActualFG)};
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
