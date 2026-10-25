#include "hydrometer_ui.inc"
// The original fermentation layout, with one draft committed by OK.
struct FermentationDialog {Session session;};
struct FermentationChoice {size_t offset;std::vector<int> controls;};
const FermentationChoice fermentationChoices[]={
    {0,{1021,1019,1020,1022,1024}}, {10,{1025,1030,1028,1032,1029}},
    {11,{1031,1040,1038,1041,1039}}, {12,{1034,1033}}, {13,{1043,1042}}
};
void fermentationPlato(HWND w,int sg,int plato,float stored){
    try{auto value=editedQuantity(field(w,sg),stored,1,3,1,2);
        if(std::isfinite(value)&&value>0)number(w,plato,259-259.0/value,2);else set(w,plato,"-");}
    catch(const std::exception&){set(w,plato,"-");}
}
void fillFermentation(HWND w,const FermentationDialog& d){
    auto f=d.session.fermentation();fillYeastWater(w,d.session.recipe());
    for(const auto& group:fermentationChoices)for(size_t i=0;i<group.controls.size();++i)
        CheckDlgButton(w,group.controls[i],f.fields[group.offset]==i?BST_CHECKED:BST_UNCHECKED);
    for(const char* label:{"mL","L","g","oz","lb","qt"})SendDlgItemMessageA(w,1027,CB_ADDSTRING,0,reinterpret_cast<LPARAM>(label));
    SendDlgItemMessageA(w,1027,CB_SETCURSEL,f.fields[9]<6?f.fields[9]:-1,0);
    number(w,1035,get<float>(f.fields,1),2);number(w,1023,get<int32_t>(f.fields,5),0);
    number(w,1026,get<int32_t>(f.fields,14),0);number(w,1047,get<int32_t>(f.fields,18),0);
    for(auto item:{std::pair<int,size_t>{1044,22},{1049,26}}){
        auto control=GetDlgItem(w,item.first);
        SetWindowLongPtrA(control,GWL_STYLE,GetWindowLongPtrA(control,GWL_STYLE)&~ES_NUMBER);
        number(w,item.first,units.temperature(get<int32_t>(f.fields,item.second)),units.celsius?2:0);
    }
    set(w,1276,units.celsius?"C":"F");set(w,1277,units.celsius?"C":"F");
    number(w,1052,f.originalGravity,3);number(w,1053,f.finalGravity,3);
    // Display-only Plato avoids conflicting SG/Plato drafts; SG remains the stored measurement.
    for(auto item:{std::pair<int,float>{1054,f.originalGravity},{1055,f.finalGravity}})
        if(std::isfinite(item.second)&&item.second>0)number(w,item.first,259-259/item.second,2);else set(w,item.first,"-");
    readonly(w,{1054,1055});disable(w,{413,416,414});
}
void commitFermentation(HWND w,FermentationDialog& d){
    auto f=d.session.fermentation();
    for(const auto& group:fermentationChoices)for(size_t i=0;i<group.controls.size();++i)
        if(IsDlgButtonChecked(w,group.controls[i])==BST_CHECKED)f.fields[group.offset]=static_cast<uint8_t>(i);
    auto selected=SendDlgItemMessageA(w,1027,CB_GETCURSEL,0,0);if(selected!=CB_ERR)f.fields[9]=static_cast<uint8_t>(selected);
    put<float>(f.fields,1,editedQuantity(field(w,1035),get<float>(f.fields,1),1,2,1,1000));
    for(auto item:{std::pair<int,size_t>{1023,5},{1026,14},{1047,18}}){
        const int32_t old=get<int32_t>(f.fields,item.second);
        if(field(w,item.first)!=fmt(old,0)){
            double value=input(w,item.first,item.first==1023?1:0,item.first==1023?100000:360,"Amount or days");
            if(value!=std::floor(value))throw std::runtime_error("Pitch amount and fermentation days must be whole numbers.");
            put<int32_t>(f.fields,item.second,static_cast<int32_t>(value));
        }
    }
    for(auto item:{std::pair<int,size_t>{1044,22},{1049,26}})
        put<int32_t>(f.fields,item.second,editedTemperature(field(w,item.first),get<int32_t>(f.fields,item.second),units,item.first==1044?212:360));
    f.originalGravity=editedQuantity(field(w,1052),f.originalGravity,1,3,1,2);
    f.finalGravity=editedQuantity(field(w,1053),f.finalGravity,1,3,1,2);
    d.session.fermentation(f);
}
INT_PTR CALLBACK FermentationProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<FermentationDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<FermentationDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            fillFermentation(w,*d);center(w,GetParent(w));return TRUE;}
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_VSCROLL){
            int scroll=GetDlgCtrlID(reinterpret_cast<HWND>(lp)),target=0;
            for(auto pair:{std::pair<int,int>{410,1035},{1036,1023},{1037,1026},{1048,1047},{1045,1044},{1050,1049},{411,1052},{412,1053}})
                if(pair.first==scroll)target=pair.second;
            if(!target||(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN))return TRUE;
            const bool gravity=target==1052||target==1053,temperature=target==1044||target==1049;
            double low=gravity?1:temperature?(units.celsius?(1-32)*5.0/9:1):(target==1035||target==1023?1:0);
            double high=gravity?2:temperature?units.temperature(target==1044?212:360):target==1035?1000:target==1023?100000:360;
            // Permit an existing zero to be advanced into the editable range.
            double value=input(w,target,-100000,100000,"Fermentation value")+(LOWORD(wp)==SB_LINEUP?1:-1)*(gravity?.001:1);
            number(w,target,std::max(low,std::min(high,value)),gravity?3:target==1035||temperature&&units.celsius?2:0);
            if(gravity){auto f=d->session.fermentation();fermentationPlato(w,target,target==1052?1054:1055,target==1052?f.originalGravity:f.finalGravity);}return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;const int id=LOWORD(wp);
        if(id==1337||id==4){
            auto f=d->session.fermentation();const int target=id==1337?1052:1053;
            const auto stored=id==1337?f.originalGravity:f.finalGravity;
            auto reading=editedQuantity(field(w,target),stored,1,3,.85,2);
            // Legacy missing measurements can be replaced inside the calculator.
            if(!std::isfinite(reading)||reading<.85f||reading>2)reading=1;
            HydrometerDialog hydro{reading,preferences.hydrometerCalibrationF,preferences.hydrometerCalibrationF};
            auto result=DialogBoxParamA(instance,"BATCHYEASTHYDROMETERDIALOG",w,HydrometerProc,reinterpret_cast<LPARAM>(&hydro));
            if(result==-1)throw std::runtime_error("Could not open the hydrometer calculator.");
            if(result==IDOK){
                if(id==1337)f.originalGravity=hydro.result;else f.finalGravity=hydro.result;
                d->session.fermentation(f);number(w,target,hydro.result,3);
                fermentationPlato(w,target,id==1337?1054:1055,hydro.result);
            }return TRUE;
        }
        if(id==10060){commitFermentation(w,*d);EndDialog(w,IDOK);return TRUE;}
        if(id==415){MessageBoxA(w,"Edit fermentation details and measured OG/FG in SG. Plato is a read-only conversion. Use Hydro Calc to correct a measurement for sample temperature. OK keeps this draft; Cancel or closing this window discards it, including accepted hydrometer corrections. Save the session to write a copy.\n\nTemperatures follow Settings and are stored as whole Fahrenheit degrees. Unchanged displays retain original precision and legacy values. Pitch amount uses the unit selected here. Brewing and bottling dates are not changed. Printing remains unfinished.","Fermentation specifics",MB_OK|MB_ICONINFORMATION);return TRUE;}
        for(const auto& group:fermentationChoices)if(std::find(group.controls.begin(),group.controls.end(),id)!=group.controls.end()){
            for(int control:group.controls)CheckDlgButton(w,control,control==id?BST_CHECKED:BST_UNCHECKED);return TRUE;
        }
        if(HIWORD(wp)==EN_KILLFOCUS&&(id==1052||id==1053)){
            // Invalid drafts are reported on OK, without interrupting Cancel.
            auto f=d->session.fermentation();fermentationPlato(w,id,id==1052?1054:1055,id==1052?f.originalGravity:f.finalGravity);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
