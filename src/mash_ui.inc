// Included inside the Windows UI namespace; calculations and file layout live in mash.cpp.
struct MashDialog { Mash mash; float grain=0; int selected=0; bool filling=false, committing=false; };
constexpr int SimpleTemperatures[]={1008,1010,1012,1014,1016,4020};
constexpr int SimpleTimes[]={4025,4021,4023,4026,4027,4034};
constexpr int DetailControls[]={1179,702,707,705,711};
constexpr size_t DetailOffsets[]={Mash::Start,Mash::Stop,Mash::Infuse,Mash::Rest,Mash::Ramp};

int whole(HWND w,int id,int high,const char* label){double value=input(w,id,0,high,label);if(value!=std::floor(value))throw std::runtime_error(std::string(label)+" must be a whole number.");return static_cast<int>(value);}
#include "mash_graph_ui.inc"
void mashWaterFields(HWND w,const MashDialog& d){
    number(w,1070,d.mash.quarts()/4*units.volumeScale(),2);number(w,1006,d.mash.quarts()*units.waterScale(),2);
    number(w,1020,d.grain>0?static_cast<double>(d.mash.quarts())/d.grain*units.ratioScale():0,2);EnableWindow(GetDlgItem(w,1020),d.grain>0);
}
void fillMash(HWND w,MashDialog& d){
    d.filling=true;mashWaterFields(w,d);
    if(!d.mash.complex()){
        int type=d.mash.summary[0];CheckRadioButton(w,1002,1004,type==3?1003:type==4?1004:1002);
        for(size_t i=0;i<6;++i){number(w,SimpleTemperatures[i],units.temperature(get<int32_t>(d.mash.summary,9+8*i)),units.celsius?2:0);number(w,SimpleTimes[i],get<int32_t>(d.mash.summary,13+8*i),0);
            EnableWindow(GetDlgItem(w,SimpleTemperatures[i]),i>=3||type!=2);EnableWindow(GetDlgItem(w,SimpleTimes[i]),i>=3||type!=2);}
        for(int id:{1009,1011,1013,4029,4030,4031})EnableWindow(GetDlgItem(w,id),type!=2);
    }else{
        set(w,714,text(d.mash.detail,Mash::Name,255));number(w,709,d.grain*units.grainScale(),2);number(w,715,units.temperature(get<int32_t>(d.mash.detail,Mash::GrainTemperature)),units.celsius?2:0);number(w,713,get<float>(d.mash.detail,Mash::ThermalMass),2);
        SendDlgItemMessageA(w,1189,LB_RESETCONTENT,0,0);
        for(size_t i=0;i<d.mash.count();++i){auto s=d.mash.step(i);
            std::string row=text(s,0,255).substr(0,22)+"\t"+std::to_string(get<int32_t>(s,Mash::Ramp))+"\t"+std::to_string(get<int32_t>(s,Mash::Rest))+"\t"+fmt(units.temperature(get<int32_t>(s,Mash::Start)),units.celsius?2:0)+"\t"+fmt(units.temperature(get<int32_t>(s,Mash::Stop)),units.celsius?2:0)+"\t"+(s[Mash::Heat]?"Direct":"Infuse");
            if(!s[Mash::Heat])row+="\t"+fmt(units.temperature(get<int32_t>(s,Mash::Infuse)),units.celsius?2:0)+"\t"+fmt(get<float>(s,Mash::Amount)*units.waterScale())+"\t"+fmt(get<float>(s,Mash::Ratio)*units.ratioScale());
            // The recovered list has LBS_SORT; LB_INSERTSTRING preserves schedule order.
            SendDlgItemMessageA(w,1189,LB_INSERTSTRING,static_cast<WPARAM>(-1),reinterpret_cast<LPARAM>(row.c_str()));
        }
        d.selected=d.mash.count()?std::clamp(d.selected,0,static_cast<int>(d.mash.count()-1)):-1;
        SendDlgItemMessageA(w,1189,LB_SETCURSEL,d.selected,0);
        for(int id:DetailControls){EnableWindow(GetDlgItem(w,id),d.selected>=0);set(w,id,"");}
        for(int id:{1180,704,706,708,712,1177,1178,10062})EnableWindow(GetDlgItem(w,id),d.selected>=0);
        EnableWindow(GetDlgItem(w,10061),d.mash.count()<Mash::MaxSteps);
        CheckDlgButton(w,1177,BST_UNCHECKED);CheckDlgButton(w,1178,BST_UNCHECKED);
        if(d.selected>=0){auto s=d.mash.step(d.selected);for(size_t i=0;i<5;++i)number(w,DetailControls[i],i<3?units.temperature(get<int32_t>(s,DetailOffsets[i])):get<int32_t>(s,DetailOffsets[i]),i<3&&units.celsius?2:0);
            CheckRadioButton(w,1177,1178,s[Mash::Heat]?1177:1178);EnableWindow(GetDlgItem(w,1177),d.selected>0);
            EnableWindow(GetDlgItem(w,707),d.selected>0&&!s[Mash::Heat]);EnableWindow(GetDlgItem(w,708),d.selected>0&&!s[Mash::Heat]);}
    }
    d.filling=false;
}
bool commitMash(HWND w,MashDialog& d){
    if(d.filling||d.committing)return false;
    struct CommitGuard {bool& value;CommitGuard(bool& v):value(v){value=true;}~CommitGuard(){value=false;}} guard(d.committing);
    auto next=d.mash;
    double water=d.mash.quarts();
    if(field(w,1070)!=fmt(water/4*units.volumeScale(),2))water=editedQuantity(field(w,1070),d.mash.quarts(),units.volumeScale()/4,2,0,100000);
    else if(field(w,1006)!=fmt(water*units.waterScale(),2))water=editedQuantity(field(w,1006),d.mash.quarts(),units.waterScale(),2,0,100000);
    else if(d.grain>0&&field(w,1020)!=fmt(water/d.grain*units.ratioScale(),2))water=input(w,1020,0,1000*units.ratioScale(),"Water to grain ratio")/units.ratioScale()*d.grain;
    put<float>(next.summary,57,static_cast<float>(water));
    if(!next.complex()){
        for(size_t i=0;i<6;++i)if(IsWindowEnabled(GetDlgItem(w,SimpleTemperatures[i]))){
            put<int32_t>(next.summary,9+8*i,editedTemperature(field(w,SimpleTemperatures[i]),get<int32_t>(next.summary,9+8*i),units,300));put<int32_t>(next.summary,13+8*i,whole(w,SimpleTimes[i],300,"Rest minutes"));}
    }else{
        text(next.detail,Mash::Name,255,field(w,714));put<int32_t>(next.detail,Mash::GrainTemperature,editedTemperature(field(w,715),get<int32_t>(next.detail,Mash::GrainTemperature),units,212));
        put<float>(next.detail,Mash::ThermalMass,editedQuantity(field(w,713),get<float>(next.detail,Mash::ThermalMass),1,2,0,100000));
        if(d.selected>=0){auto s=next.step(d.selected);
            for(size_t i=0;i<5;++i)if(IsWindowEnabled(GetDlgItem(w,DetailControls[i])))put<int32_t>(s,DetailOffsets[i],i<3?editedTemperature(field(w,DetailControls[i]),get<int32_t>(s,DetailOffsets[i]),units,212):whole(w,DetailControls[i],500,"Step minutes"));
            next.step(d.selected,s);
        }
    }
    if(next.detail==d.mash.detail&&next.summary==d.mash.summary)return false;
    if(next.complex())next.recalculate(d.grain);next.validate();d.mash=std::move(next);return true;
}
struct MashNameDialog {Bytes next;HBRUSH ramp=nullptr,rest=nullptr;};
INT_PTR CALLBACK MashNameProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<MashNameDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<MashNameDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);set(w,1182,text(d->next,0,255));SendDlgItemMessageA(w,1182,EM_LIMITTEXT,254,0);readonly(w,{1186,1132});d->ramp=CreateSolidBrush(get<uint32_t>(d->next,Mash::RampColor)&0xffffff);d->rest=CreateSolidBrush(get<uint32_t>(d->next,Mash::RestColor)&0xffffff);center(w,GetParent(w));return TRUE;}
        if(!d)return FALSE;
        if(msg==WM_DESTROY){DeleteObject(d->ramp);DeleteObject(d->rest);d->ramp=d->rest=nullptr;return TRUE;}
        if(msg==WM_CTLCOLORSTATIC||msg==WM_CTLCOLOREDIT){int id=GetDlgCtrlID(reinterpret_cast<HWND>(lp));if(id==1186||id==1132){SetBkColor(reinterpret_cast<HDC>(wp),get<uint32_t>(d->next,id==1186?Mash::RampColor:Mash::RestColor)&0xffffff);return reinterpret_cast<INT_PTR>(id==1186?d->ramp:d->rest);}}
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_COMMAND&&(LOWORD(wp)==1184||LOWORD(wp)==1185)){
            bool ramp=LOWORD(wp)==1184;size_t offset=ramp?Mash::RampColor:Mash::RestColor;
            static COLORREF custom[16]{};CHOOSECOLORA choice{};choice.lStructSize=sizeof(choice);choice.hwndOwner=w;choice.rgbResult=get<uint32_t>(d->next,offset)&0xffffff;choice.lpCustColors=custom;choice.Flags=CC_FULLOPEN|CC_RGBINIT;
            if(ChooseColorA(&choice)){put<uint32_t>(d->next,offset,choice.rgbResult);HBRUSH& brush=ramp?d->ramp:d->rest;DeleteObject(brush);brush=CreateSolidBrush(choice.rgbResult);InvalidateRect(GetDlgItem(w,ramp?1186:1132),nullptr,TRUE);}return TRUE;
        }
        if(msg==WM_COMMAND&&LOWORD(wp)==10060){auto name=field(w,1182);if(name.empty())throw std::runtime_error("Enter a mash step name.");text(d->next,0,255,name);EndDialog(w,IDOK);return TRUE;}
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
INT_PTR CALLBACK MashProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<MashDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<MashDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);disable(w,{414});readonly(w,{709});SendDlgItemMessageA(w,713,EM_SETREADONLY,FALSE,0);
            if(auto graph=GetDlgItem(w,5002)){SetWindowLongPtrA(graph,GWL_STYLE,(GetWindowLongPtrA(graph,GWL_STYLE)&~(BS_TYPEMASK|BS_BITMAP|BS_ICON))|BS_PUSHBUTTON);set(w,5002,"Graph");}
            const int tabs[]={90,115,140,165,195,235,265,298};SendDlgItemMessageA(w,1189,LB_SETTABSTOPS,8,reinterpret_cast<LPARAM>(tabs));SendDlgItemMessageA(w,714,EM_LIMITTEXT,254,0);
            set(w,1260,units.celsius?"(Degrees Celsius)":"(Degrees Fahrenheit)");
            set(w,1261,std::string("Mash ")+units.volumeLabel());set(w,1263,"Water/Grain ("+units.ratioLabel()+")");
            set(w,1272,std::string("Grain ")+units.grainLabel());set(w,1273,std::string("Dough In Mash ")+units.volumeLabel());
            set(w,1274,units.ratioLabel()+" Water/Grain Ratio");
            set(w,1275,std::string("Temperatures: ")+(units.celsius?"C (stored as whole F)":"F")+". Infusions: "+units.waterLabel()+". Ratios: "+units.ratioLabel()+".");
            replaceLabel(w,"Mash QTS",std::string("Mash ")+units.waterLabel());
            replaceLabel(w,"Dough In Mash QTS",std::string("Dough In Mash ")+units.waterLabel());
            fillMash(w,*d);center(w,GetParent(w));return TRUE;}
        if(!d)return FALSE;
        if(msg==WM_CLOSE){EndDialog(w,IDCANCEL);return TRUE;}
        if(d->filling)return FALSE;
        if(msg==WM_VSCROLL){
            const int scroll=GetDlgCtrlID(reinterpret_cast<HWND>(lp));int target=0;double increment=1;bool integer=true;
            for(auto pair:{std::pair<int,int>{1071,1070},{1007,1006},{1018,1020},{1185,715},{1180,1179},{704,702},{706,705},{708,707},{712,711},{1009,1008},{1011,1010},{1013,1012},{1015,1014},{1017,1016},{4022,4020},{4029,4025},{4030,4021},{4031,4023},{4032,4026},{4033,4027},{4035,4034}})if(pair.first==scroll)target=pair.second;
            if(!target||!IsWindowEnabled(GetDlgItem(w,target))||(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN))return TRUE;
            commitMash(w,*d);if(target==1070||target==1006||target==1020){integer=false;increment=target==1020?.05:.25;}
            bool temperature=target==715||target==1179||target==702||target==707||std::find(std::begin(SimpleTemperatures),std::end(SimpleTemperatures),target)!=std::end(SimpleTemperatures);
            double value=input(w,target,temperature&&units.celsius?-17.78:0,100000,"Mash value")+(LOWORD(wp)==SB_LINEUP?increment:-increment);
            number(w,target,std::max(temperature&&units.celsius?-32*5.0/9:0.0,value),integer&&!(temperature&&units.celsius)?0:2);commitMash(w,*d);fillMash(w,*d);return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;const int id=LOWORD(wp),event=HIWORD(wp);
        if(id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
        if(id==415){help(w);return TRUE;}
        if(id==418||id==5002){commitMash(w,*d);fillMash(w,*d);showMashGraph(w,d->mash);return TRUE;}
        if(id==10060||id==999){commitMash(w,*d);EndDialog(w,IDOK);return TRUE;}
        if(event==EN_KILLFOCUS&&GetFocus()!=GetDlgItem(w,IDCANCEL)){
            if(commitMash(w,*d))fillMash(w,*d);return TRUE;
        }
        if(id==1190||id==1191){commitMash(w,*d);if(d->mash.complex())d->mash.detail[Mash::Active]=0;else d->mash.activate(d->grain);EndDialog(w,3);return TRUE;}
        if(id>=1002&&id<=1004){commitMash(w,*d);d->mash.summary[0]=static_cast<uint8_t>(id-1000);fillMash(w,*d);return TRUE;}
        if(!d->mash.complex())return FALSE;
        if(id==1189&&event==LBN_SELCHANGE){int selected=static_cast<int>(SendDlgItemMessageA(w,1189,LB_GETCURSEL,0,0));commitMash(w,*d);d->selected=selected;fillMash(w,*d);return TRUE;}
        if(id==1177||id==1178){commitMash(w,*d);auto next=d->mash;if(d->selected>=0){auto s=next.step(d->selected);s[Mash::Heat]=(id==1177&&d->selected>0)?1:0;next.step(d->selected,s);next.recalculate(d->grain);d->mash=std::move(next);}fillMash(w,*d);return TRUE;}
        if(id==10061||id==10062||(id==1189&&event==LBN_DBLCLK)){
            commitMash(w,*d);auto next=d->mash;int selected=d->selected;
            if(id==10062){if(selected>=0){next.erase(selected);next.recalculate(d->grain);d->mash=std::move(next);}fillMash(w,*d);return TRUE;}
            Bytes s=id==10061?Bytes(Mash::StepSize):next.step(selected);
            if(id==10061){put<uint32_t>(s,Mash::RampColor,255);put<uint32_t>(s,Mash::RestColor,65535);}
            MashNameDialog name{s};
            if(DialogBoxParamA(instance,"STEPNAMEDIALOG",w,MashNameProc,reinterpret_cast<LPARAM>(&name))!=IDOK)return TRUE;
            s=std::move(name.next);
            if(id==10061){selected=std::max(0,selected+1);next.insert(selected,text(s,0,255));auto added=next.step(selected);put<uint32_t>(added,Mash::RampColor,get<uint32_t>(s,Mash::RampColor));put<uint32_t>(added,Mash::RestColor,get<uint32_t>(s,Mash::RestColor));next.step(selected,added);}else next.step(selected,s);
            // Renaming/recoloring does not alter cached infusion calculations.
            if(id==10061)next.recalculate(d->grain);next.validate();d->mash=std::move(next);d->selected=selected;fillMash(w,*d);return TRUE;
        }
        if(id==10065||id==10063){commitMash(w,*d);fs::path path=L"Mash schedule.msh";
            if(chooseFile(w,id==10063,path,true)){
                if(id==10063)saveBytes(path,d->mash.preset(d->grain));
                else{auto next=d->mash;next.loadPreset(read(path),d->grain,preferences.mashThermalMass);d->mash=std::move(next);d->selected=0;fillMash(w,*d);}
            }return TRUE;
        }
    }catch(const std::exception& e){if(d)d->filling=true;error(w,e);if(d)d->filling=false;return TRUE;}return FALSE;
}
bool editMash(HWND w,Recipe& r){
    MashDialog d{Mash::fromRecipe(r),mashedGrainWeight(r)};
    for(;;){
        INT_PTR result=DialogBoxParamA(instance,d.mash.complex()?"RECIPESTEPMASHDETAIL":"MASHENTRYDIALOG",w,MashProc,reinterpret_cast<LPARAM>(&d));
        if(result==-1)throw std::runtime_error("The original mash dialog could not be opened.");
        if(result==3)continue;if(result!=IDOK)return false;
        auto before=r.tail;d.mash.apply(r);return before!=r.tail;
    }
}
