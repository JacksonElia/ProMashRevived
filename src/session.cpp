#include "session.h"
#include <algorithm>
#include <iomanip>
#include <sstream>

namespace promash {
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
}
