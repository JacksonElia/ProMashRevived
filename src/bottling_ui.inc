// Explicit date editing preserves even malformed legacy dates when left unchanged.
struct SessionDateDialog {SessionDate value;const Session* suggestion=nullptr;};
INT_PTR CALLBACK SessionDateProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<SessionDateDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<SessionDateDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            SetWindowTextA(w,d->suggestion?"Bottling / kegging date":"Brewing date");set(w,20211,d->value.str());
            EnableWindow(GetDlgItem(w,20212),d->suggestion!=nullptr);center(w,GetParent(w));return TRUE;}
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_COMMAND&&LOWORD(wp)==20212&&d->suggestion){set(w,20211,d->suggestion->suggestedBottlingDate().str());return TRUE;}
        if(msg==WM_COMMAND&&LOWORD(wp)==IDOK){
            if(field(w,20211)!=d->value.str())d->value=SessionDate::parse(field(w,20211));
            EndDialog(w,IDOK);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
bool editSessionDate(HWND w,SessionDateDialog& d){
    auto result=DialogBoxParamA(instance,MAKEINTRESOURCEA(20032),w,SessionDateProc,reinterpret_cast<LPARAM>(&d));
    if(result==-1)throw std::runtime_error("Could not open the date editor.");return result==IDOK;
}
void dateButton(HWND w,int id){
    auto button=GetDlgItem(w,id);
    SetWindowLongPtrA(button,GWL_STYLE,(GetWindowLongPtrA(button,GWL_STYLE)&~(BS_TYPEMASK|BS_BITMAP|BS_ICON))|BS_PUSHBUTTON);
    set(w,id,"...");
}
struct BottlingDialog {Session session;Bottling record;};
enum class BottleQuantity {Scalar,Volume,Weight,Temperature,Days};
struct BottleField {int id,spinner;size_t offset;BottleQuantity kind;double step,high;int column;};
const BottleField bottleFields[]={
    {1065,1066,13,BottleQuantity::Scalar,.1,10,-1},{1104,1105,17,BottleQuantity::Temperature,1,300,-1},
    {1054,1055,24,BottleQuantity::Volume,.5,10000,0},{1056,1057,28,BottleQuantity::Volume,.5,10000,1},{1061,1062,32,BottleQuantity::Volume,.5,10000,2},
    {1060,1067,42,BottleQuantity::Weight,.5,10000,0},{1070,1071,46,BottleQuantity::Weight,.5,10000,1},{1074,1075,50,BottleQuantity::Weight,.5,10000,2},
    {1068,1069,54,BottleQuantity::Volume,.1,10000,0},{1072,1073,58,BottleQuantity::Volume,.1,10000,1},{1076,1077,62,BottleQuantity::Volume,.1,10000,2},
    {1078,1081,66,BottleQuantity::Temperature,1,300,0},{1087,1088,70,BottleQuantity::Temperature,1,300,1},{1094,1095,74,BottleQuantity::Temperature,1,300,2},
    {1082,1083,78,BottleQuantity::Scalar,1,10000,0},{1089,1090,82,BottleQuantity::Scalar,1,10000,1},{1096,1097,86,BottleQuantity::Scalar,1,10000,2},
    {1084,1085,90,BottleQuantity::Days,1,300,0},{1091,1092,94,BottleQuantity::Days,1,300,1},{1098,1099,98,BottleQuantity::Days,1,300,2}
};
const int bottleEnabled[]={1079,1080,5107};
const int bottleMethods[][2]={{1102,1101},{1059,1058},{1064,1063}}; // forced / natural
const int bottlePriming[][3]={{1023,1020,1021},{1024,1025,1026},{1027,1028,1029}};
double bottleScale(const BottleField& f){return f.kind==BottleQuantity::Volume?units.volumeScale():f.kind==BottleQuantity::Weight?units.hopScale():1;}
int bottleDecimals(const BottleField& f){return f.kind==BottleQuantity::Days?0:f.kind==BottleQuantity::Temperature?(units.celsius?2:0):2;}
void enableBottling(HWND w,const Bottling& b){
    for(int col=0;col<3;++col){
        bool enabled=b.fields[21+col]==1,natural=b.fields[36+col]==1,forced=b.fields[36+col]==0;
        for(int id:bottleMethods[col])EnableWindow(GetDlgItem(w,id),enabled);
        for(int id:bottlePriming[col])EnableWindow(GetDlgItem(w,id),enabled&&natural);
        for(const auto& f:bottleFields)if(f.column==col){
            bool active=enabled;
            if(f.offset>=42&&f.offset<66)active=active&&natural;
            if(f.offset>=66&&f.offset<90)active=active&&forced;
            EnableWindow(GetDlgItem(w,f.id),active);EnableWindow(GetDlgItem(w,f.spinner),active);
        }
    }
}
void fillBottling(HWND w,const BottlingDialog& d){
    const auto& b=d.record;set(w,8048,d.session.recipe().name());styleFields(w,d.session.recipe());
    set(w,1461,b.date().str());readonly(w,{8048,1461});dateButton(w,1462);
    disable(w,{414,1110,1111,1112,1113,1114,1115,5108,5109,5110});
    for(int col=0;col<3;++col){
        CheckDlgButton(w,bottleEnabled[col],b.fields[21+col]==1?BST_CHECKED:BST_UNCHECKED);
        for(int i=0;i<2;++i)CheckDlgButton(w,bottleMethods[col][i],b.fields[36+col]==i?BST_CHECKED:BST_UNCHECKED);
        for(int i=0;i<3;++i)CheckDlgButton(w,bottlePriming[col][i],b.fields[39+col]==i?BST_CHECKED:BST_UNCHECKED);
        set(w,1278+col,units.celsius?"Degrees C":"Degrees F");set(w,1281+col,units.volumeLabel());
        set(w,1285+col,std::string("Liquid (")+units.volumeLabel()+")");set(w,1288+col,std::string("Priming (")+units.hopLabel()+")");set(w,1330+col,"Pressure (PSI)");
    }
    set(w,1277,units.celsius?"C":"F");
    for(const auto& f:bottleFields){
        auto control=GetDlgItem(w,f.id);SetWindowLongPtrA(control,GWL_STYLE,GetWindowLongPtrA(control,GWL_STYLE)&~ES_NUMBER);
        double value=f.kind==BottleQuantity::Temperature?units.temperature(get<int32_t>(b.fields,f.offset)):
            f.kind==BottleQuantity::Days?get<int32_t>(b.fields,f.offset):get<float>(b.fields,f.offset)*bottleScale(f);
        number(w,f.id,value,bottleDecimals(f));
    }
    enableBottling(w,b);
}
void commitBottling(HWND w,BottlingDialog& d){
    auto b=d.record;
    for(const auto& f:bottleFields){
        if(f.kind==BottleQuantity::Temperature)put<int32_t>(b.fields,f.offset,editedTemperature(field(w,f.id),get<int32_t>(b.fields,f.offset),units,300));
        else if(f.kind==BottleQuantity::Days){
            auto old=get<int32_t>(b.fields,f.offset);
            if(field(w,f.id)!=fmt(old,0)){auto value=input(w,f.id,0,300,"Days conditioned");
                if(value!=std::floor(value))throw std::runtime_error("Days conditioned must be a whole number.");
                put<int32_t>(b.fields,f.offset,static_cast<int32_t>(value));}
        }else put<float>(b.fields,f.offset,editedQuantity(field(w,f.id),get<float>(b.fields,f.offset),bottleScale(f),2,0,f.high));
    }
    d.session.bottling(b);d.record=std::move(b);
}
INT_PTR CALLBACK BottlingProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<BottlingDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<BottlingDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);fillBottling(w,*d);center(w,GetParent(w));return TRUE;}
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_VSCROLL){
            if(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN)return TRUE;
            for(const auto& f:bottleFields)if(f.spinner==GetDlgCtrlID(reinterpret_cast<HWND>(lp))){
                double low=0,high=f.high*bottleScale(f);
                if(f.kind==BottleQuantity::Temperature){low=units.temperature(0);high=units.temperature(300);}
                auto value=input(w,f.id,-1000000,1000000,"Bottling value")+(LOWORD(wp)==SB_LINEUP?f.step:-f.step);
                number(w,f.id,std::max(low,std::min(high,value)),bottleDecimals(f));return TRUE;
            }
        }
        if(msg!=WM_COMMAND)return FALSE;const int id=LOWORD(wp);
        if(id==10060){commitBottling(w,*d);EndDialog(w,IDOK);return TRUE;}
        if(id==1462){SessionDateDialog date{d->record.date(),&d->session};
            if(editSessionDate(w,date)){d->record.date(date.value);set(w,1461,d->record.date().str());}return TRUE;}
        if(id==415){MessageBoxA(w,"Record bottling, kegging and serving-tank details. OK keeps the draft; Cancel discards it, including date changes. Save the session to write a copy.\n\nUse ... to edit the date or calculate it from brewing date plus primary and secondary fermentation days. Dates never change automatically.\n\nVolumes and temperatures follow Settings. Priming weight follows the hop weight unit; pressure is always PSI. Inactive fields retain their values. Carbonation/pressure calculators, presets and printing remain unfinished.","Bottling and kegging",MB_OK|MB_ICONINFORMATION);return TRUE;}
        if(HIWORD(wp)==BN_CLICKED)for(int col=0;col<3;++col){
            if(id==bottleEnabled[col]){d->record.fields[21+col]=IsDlgButtonChecked(w,id)==BST_CHECKED?1:0;enableBottling(w,d->record);return TRUE;}
            for(int i=0;i<2;++i)if(id==bottleMethods[col][i]){
                d->record.fields[36+col]=static_cast<uint8_t>(i);
                for(int j=0;j<2;++j)CheckDlgButton(w,bottleMethods[col][j],i==j?BST_CHECKED:BST_UNCHECKED);
                enableBottling(w,d->record);return TRUE;}
            for(int i=0;i<3;++i)if(id==bottlePriming[col][i]){
                d->record.fields[39+col]=static_cast<uint8_t>(i);
                for(int j=0;j<3;++j)CheckDlgButton(w,bottlePriming[col][j],i==j?BST_CHECKED:BST_UNCHECKED);return TRUE;}
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
