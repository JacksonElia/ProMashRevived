struct HydrometerDialog {
    float reading, calibrationF, sampleF, result=0;
    int temperatureControl=1130;
    bool updating=false;
    bool standalone=false;
};
void updateHydrometer(HWND w,HydrometerDialog& d) {
    auto reading=editedQuantity(field(w,1128),d.reading,1,3,.85,2);
    auto sample=editedHydrometerTemperature(field(w,d.temperatureControl),d.sampleF,d.temperatureControl==1133);
    auto result=hydrometerCorrection(reading,sample,d.calibrationF);
    d.reading=reading;d.sampleF=sample;d.result=result;
    d.updating=true;
    number(w,d.temperatureControl==1130?1133:1130,d.temperatureControl==1130?(sample-32.0)*5/9:sample,2);
    number(w,1139,259-259.0/reading,2);number(w,1132,result,3);number(w,1141,259-259.0/result,2);
    d.updating=false;
}
INT_PTR CALLBACK HydrometerProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* d=reinterpret_cast<HydrometerDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try {
        if(msg==WM_INITDIALOG){d=reinterpret_cast<HydrometerDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            d->updating=true;
            readonly(w,{1135,1137,1139,1132,1141});disable(w,{1136,1138,1140,414});
            number(w,1135,d->calibrationF,2);number(w,1137,(d->calibrationF-32.0)*5/9,2);
            number(w,1128,d->reading,3);number(w,1130,d->sampleF,2);number(w,1133,(d->sampleF-32.0)*5/9,2);
            d->updating=false;updateHydrometer(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_VSCROLL){
            int scroll=GetDlgCtrlID(reinterpret_cast<HWND>(lp));
            int target=scroll==1129?1128:scroll==1131?1130:scroll==1134?1133:0;
            if(!target||(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN))return TRUE;
            const double low=target==1128?.85:target==1130?32:0,high=target==1128?2:target==1130?212:100;
            auto value=input(w,target,low,high,"Hydrometer value")+(LOWORD(wp)==SB_LINEUP?1:-1)*(target==1128?.001:1);
            number(w,target,std::max(low,std::min(high,value)),target==1128?3:2);return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;
        const int id=LOWORD(wp);
        if(id==10060){if(d->standalone){EndDialog(w,IDOK);return TRUE;}updateHydrometer(w,*d);
            if(d->result<1||d->result>2)throw std::runtime_error("The corrected SG must be 1.000-2.000 to use it as a session measurement.");
            EndDialog(w,IDOK);return TRUE;
        }
        if(id==415){MessageBoxA(w,d->standalone?
            "Enter the observed SG and sample temperature in either F or C. Both temperature displays stay linked. Plato is read-only. Calibration comes from Settings. Results update as you type; a dash means an incomplete or unsupported input.\n\nThis standalone calculator does not change a recipe, brewing session or settings. Close it when finished. Printing remains unfinished.":
            "Enter the observed SG and sample temperature in either F or C. Both temperature displays stay linked. Plato is read-only. Calibration comes from Settings (shown in F there).\n\nOK copies the full-precision corrected SG into the selected measurement. Cancel leaves it unchanged. Accept the parent dialog and Save to keep the session change. Printing remains unfinished.","Hydrometer correction",MB_OK|MB_ICONINFORMATION);return TRUE;}
        if(HIWORD(wp)==EN_CHANGE&&!d->updating&&(id==1128||id==1130||id==1133)){
            if(id!=1128)d->temperatureControl=id;
            try{updateHydrometer(w,*d);}catch(const std::exception&){
                // Incomplete typing is allowed; OK reports invalid input, Cancel never does.
                set(w,1132,"-");set(w,1141,"-");set(w,1139,"-");
            }return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
