#include "session.h"
#include "mash.h"
#include "preferences.h"
#include <algorithm>
#include <iostream>
using namespace promash;
namespace fs=std::filesystem;
void require(bool ok,const char* why){if(!ok)throw std::runtime_error(why);}
template<class F> void rejects(F fn){bool rejected=false;try{fn();}catch(const std::exception&){rejected=true;}require(rejected,"Invalid session accepted");}
void onlyRange(const Bytes& before,const Bytes& after,size_t offset,size_t size) {
    require(before.size()==after.size(),"Session length changed");
    for(size_t i=0;i<before.size();++i)if(i<offset||i>=offset+size)require(before[i]==after[i],"Unrelated session byte changed");
}
int main(int argc,char** argv){try{
    require(argc==2,"Supply originals directory");fs::path root(argv[1]);int count=0;
    for(const auto& file:fs::directory_iterator(root))if(file.path().extension()==".brw"){
        auto bytes=read(file.path());auto s=Session::parse(bytes);auto r=s.recipe();
        require(s.serialize()==bytes,"Session roundtrip changed bytes");
        require(r.header.size()==1157&&r.tail.size()==23936,"Recipe projection size differs");
        require(std::equal(r.tail.begin(),r.tail.begin()+757,s.tail.begin()),"Recipe base fields misplaced");
        require(std::equal(r.tail.begin()+757,r.tail.begin()+9068,s.tail.begin()+789),"Recipe notes misplaced");
        require(std::equal(r.tail.begin()+9068,r.tail.end(),s.tail.begin()+Session::Detail),"Detailed mash misplaced");
        require(Mash::fromRecipe(r).detail.size()==Mash::DetailSize,"Session mash is unreadable");
        for(int mask=0;mask<16;++mask){Units u{(mask&1)!=0,(mask&2)!=0,(mask&4)!=0,(mask&8)!=0};
            displayNumber(r.batch()*u.volumeScale(),3);MashGraph::fromMash(Mash::fromRecipe(r));
            s.names(s.brewer(),s.assistant());for(size_t i=0;i<4;++i)s.note(i,s.note(i));
            require(s.serialize()==bytes,"Unchanged display acceptance changed session");
        }
        auto edited=s;edited.names("Verification Brewer",s.assistant());onlyRange(bytes,edited.serialize(),s.prefix.size()+Session::Brewer,255);
        edited=s;edited.names(s.brewer(),"Verification Assistant");onlyRange(bytes,edited.serialize(),s.prefix.size()+Session::Assistant,255);
        for(size_t i=0;i<4;++i){edited=s;edited.note(i,"Verification notes\r\nSecond line");
            onlyRange(bytes,edited.serialize(),s.prefix.size()+Session::Notes+i*Session::NoteSize,Session::NoteSize);
            require(Session::parse(edited.serialize()).note(i)=="Verification notes\r\nSecond line","Notes did not survive reload");
        }
        edited=s;rejects([&]{edited.names("Valid",std::string(255,'x'));});require(edited.serialize()==bytes,"Invalid names partially committed");
        rejects([&]{edited.note(4,"bad");});rejects([&]{edited.note(0,std::string(4096,'x'));});require(edited.serialize()==bytes,"Invalid note changed session");
        auto invalid=bytes;invalid.pop_back();rejects([&]{Session::parse(invalid);});invalid=bytes;invalid.push_back(0);rejects([&]{Session::parse(invalid);});
        for(size_t offset:{85,89,93}){invalid=bytes;put<uint32_t>(invalid,offset,26);rejects([&]{Session::parse(invalid);});}
        invalid=bytes;std::fill(invalid.begin()+s.prefix.size()+Session::Brewer,invalid.begin()+s.prefix.size()+Session::Brewer+255,1);rejects([&]{Session::parse(invalid);});
        ++count;
    }
    require(count==4,"Incomplete session corpus");
    auto red=Session::parse(read(root/"010398_RedAle.brw"));
    require(red.brewer()=="Jeffrey Donovan"&&red.date()=="1998-01-03","Known session metadata differs");
    require(red.note(0).find("Mash went very well.")==0,"Known mash note differs");
    rejects([&]{Session::parse(Bytes{});});rejects([&]{Session::parse(read(root/"BelgianWhite.rec"));});
    std::cout<<"4 session roundtrips, recipe/mash projections, metadata and notes isolation, reload, invalid inputs and all unit combinations passed.\n";return 0;
}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
