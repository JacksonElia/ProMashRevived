// Original standalone dialog resources; each invocation owns disposable inputs.
// No recipe, session, preference or original calculator-state file is modified.
struct StandaloneAlcoholDialog {float og=1.050f,fg=1.010f;bool updating=false;};
void updateStandaloneAlcohol(HWND w,StandaloneAlcoholDialog& d){
    const auto og=editedQuantity(field(w,1168),d.og,1,3,1,2);
    const auto fg=editedQuantity(field(w,1135),d.fg,1,3,1,2);
    d.og=og;d.fg=fg;d.updating=true;
    number(w,1170,259-259.0/og,2);number(w,1142,259-259.0/fg,2);
    const auto abv=alcoholByVolume(og,fg);
    if(abv){
        // Inverse of recovered 00448d20; ABV was calculated from stored float ABW.
        number(w,1172,*abv/(fg*1.2594458438287153),2);number(w,1173,*abv,2);
    }else{set(w,1172,"-");set(w,1173,"-");}
    d.updating=false;
}
INT_PTR CALLBACK StandaloneAlcoholProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<StandaloneAlcoholDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<StandaloneAlcoholDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            d->updating=true;readonly(w,{1170,1142,1172,1173});disable(w,{1171,1143,414});
            number(w,1168,d->og,3);number(w,1135,d->fg,3);set(w,10060,"Close");
            updateStandaloneAlcohol(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&(LOWORD(wp)==IDCANCEL||LOWORD(wp)==10060))){EndDialog(w,IDOK);return TRUE;}
        if(msg==WM_VSCROLL){
            const int scroll=GetDlgCtrlID(reinterpret_cast<HWND>(lp)),target=scroll==1169?1168:scroll==1136?1135:0;
            if(!target||(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN))return TRUE;
            const auto value=input(w,target,1,2,"Specific gravity")+(LOWORD(wp)==SB_LINEUP?.001:-.001);
            number(w,target,std::max(1.0,std::min(2.0,value)),3);return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;const int id=LOWORD(wp);
        if(id==415){MessageBoxA(w,"Enter original and final gravity as SG. Plato is a read-only conversion. Alcohol by weight and by volume use the recovered ProMash Balling formula. Results update as you type; a dash means an incomplete input or unsupported readings (including FG above OG).\n\nStarting values are examples, not measurements. This calculator does not change a recipe, brewing session or settings. Printing remains unfinished.","Alcohol calculator",MB_OK|MB_ICONINFORMATION);return TRUE;}
        if(HIWORD(wp)==EN_CHANGE&&!d->updating&&(id==1168||id==1135)){
            try{updateStandaloneAlcohol(w,*d);}catch(const std::exception&){
                for(int output:{1170,1142,1172,1173})set(w,output,"-");
            }return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}

struct StandaloneCarbonationDialog {
    float gallons=5,fermentationF=68,conditioningF=42,co2=2.3f;
    int volumeControl=3414,fermentationControl=3416,conditioningControl=3419;
    bool dryMalt=false,updating=false;
};
float standaloneTemperature(HWND w,int id,float previous,bool celsius){
    const double displayed=celsius?(previous-32.0)*5/9:previous;
    if(field(w,id)==fmt(displayed,2))return previous;
    // Parse without moving focus while the user is entering an incomplete value.
    const float entered=editedQuantity(field(w,id),static_cast<float>(displayed),1,2,celsius?-32.0*5/9:0,celsius?(300.0-32)*5/9:300);
    return static_cast<float>(celsius?entered*1.8+32:entered);
}
void updateStandaloneCarbonation(HWND w,StandaloneCarbonationDialog& d){
    d.updating=true;
    // The two outputs are independent: invalid priming inputs must not hide a
    // valid pressure result, and vice versa. Never leave a stale result visible.
    bool co2Valid=true;
    try{d.co2=editedQuantity(field(w,1106),d.co2,1,2,0,10);}catch(const std::exception&){co2Valid=false;}
    try{
        d.gallons=editedQuantity(field(w,d.volumeControl),d.gallons,d.volumeControl==3421?3.785411784:1,2,0,10000);
        number(w,d.volumeControl==3414?3421:3414,d.gallons*(d.volumeControl==3414?3.785411784:1),2);
        d.fermentationF=standaloneTemperature(w,d.fermentationControl,d.fermentationF,d.fermentationControl==3425);
        number(w,d.fermentationControl==3416?3425:3416,d.fermentationControl==3416?(d.fermentationF-32.0)*5/9:d.fermentationF,2);
        if(!co2Valid)throw std::runtime_error("Incomplete CO2 input.");
        const auto amount=naturalCarbonationStandalone(d.co2,d.fermentationF,d.gallons,d.dryMalt);
        number(w,1108,amount.ounces,2);number(w,3418,amount.grams,2);number(w,3423,amount.pounds,2);number(w,3424,amount.kilograms,2);
    }catch(const std::exception&){for(int output:{1108,3418,3423,3424})set(w,output,"-");}
    try{
        d.conditioningF=standaloneTemperature(w,d.conditioningControl,d.conditioningF,d.conditioningControl==3430);
        number(w,d.conditioningControl==3419?3430:3419,d.conditioningControl==3419?(d.conditioningF-32.0)*5/9:d.conditioningF,2);
        if(!co2Valid)throw std::runtime_error("Incomplete CO2 input.");
        const auto pressure=forcedCarbonation(d.co2,d.conditioningF);
        number(w,1109,pressure.psi,2);number(w,1110,pressure.kpa,2);
    }catch(const std::exception&){set(w,1109,"-");set(w,1110,"-");}
    d.updating=false;
}
INT_PTR CALLBACK StandaloneCarbonationProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<StandaloneCarbonationDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<StandaloneCarbonationDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            d->updating=true;readonly(w,{1108,3418,3423,3424,1109,1110});disable(w,{414});set(w,10060,"Close");
            number(w,3414,d->gallons,2);number(w,3421,d->gallons*3.785411784,2);
            number(w,3416,d->fermentationF,2);number(w,3425,(d->fermentationF-32.0)*5/9,2);
            number(w,3419,d->conditioningF,2);number(w,3430,(d->conditioningF-32.0)*5/9,2);number(w,1106,d->co2,2);
            CheckDlgButton(w,1199,BST_CHECKED);CheckDlgButton(w,1200,BST_UNCHECKED);
            updateStandaloneCarbonation(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&(LOWORD(wp)==IDCANCEL||LOWORD(wp)==10060))){EndDialog(w,IDOK);return TRUE;}
        if(msg==WM_VSCROLL){
            if(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN)return TRUE;
            const int scroll=GetDlgCtrlID(reinterpret_cast<HWND>(lp));int target=0;
            for(auto pair:{std::pair<int,int>{3415,3414},{3422,3421},{3417,3416},{3426,3425},{3420,3419},{3431,3430},{1107,1106}})
                if(pair.first==scroll)target=pair.second;
            if(!target)return TRUE;
            const bool celsius=target==3425||target==3430,volume=target==3414||target==3421,co2=target==1106;
            const double low=celsius?-32.0*5/9:0,high=co2?10:volume?10000*(target==3421?3.785411784:1):celsius?(300.0-32)*5/9:300;
            const double step=co2?.1:volume?.5:1;
            const auto value=input(w,target,low,high,"Calculator input")+(LOWORD(wp)==SB_LINEUP?step:-step);
            number(w,target,std::max(low,std::min(high,value)),2);return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;const int id=LOWORD(wp);
        if(id==415){MessageBoxA(w,"Enter beer quantity in gallons or liters, fermentation temperature in F or C, and desired CO2 volumes. The linked unit displays update together. Corn Sugar or DME selects the priming calculation. The lower temperature fields independently control the forced-carbonation pressure in PSI and kPa. Results update as you type.\n\nA dash means incomplete or unsupported inputs, including a negative calculated amount or pressure. Starting values are examples, not measurements. This calculator does not change a recipe, brewing session or settings. Printing remains unfinished.","Carbonation calculator",MB_OK|MB_ICONINFORMATION);return TRUE;}
        if((id==1199||id==1200)&&HIWORD(wp)==BN_CLICKED){
            d->dryMalt=id==1200;CheckDlgButton(w,1199,d->dryMalt?BST_UNCHECKED:BST_CHECKED);CheckDlgButton(w,1200,d->dryMalt?BST_CHECKED:BST_UNCHECKED);
            updateStandaloneCarbonation(w,*d);return TRUE;
        }
        if(HIWORD(wp)==EN_CHANGE&&!d->updating){
            if(id==3414||id==3421)d->volumeControl=id;
            else if(id==3416||id==3425)d->fermentationControl=id;
            else if(id==3419||id==3430)d->conditioningControl=id;
            else if(id!=1106)return FALSE;
            updateStandaloneCarbonation(w,*d);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
bool isStandaloneCalculator(int id){return id==40022||id==40032||id==40034;}
void showStandaloneCalculator(HWND w,int id){
    INT_PTR result=0;
    if(id==40032){
        HydrometerDialog draft{1.050f,preferences.hydrometerCalibrationF,preferences.hydrometerCalibrationF};draft.standalone=true;
        result=DialogBoxParamA(instance,"HYDROMETERDIALOG",w,HydrometerProc,reinterpret_cast<LPARAM>(&draft));
    }else if(id==40034){
        StandaloneAlcoholDialog draft;
        result=DialogBoxParamA(instance,"ALCOHOLDIALOG",w,StandaloneAlcoholProc,reinterpret_cast<LPARAM>(&draft));
    }else if(id==40022){
        StandaloneCarbonationDialog draft;
        result=DialogBoxParamA(instance,"NATURALCARBCALCULATE",w,StandaloneCarbonationProc,reinterpret_cast<LPARAM>(&draft));
    }
    if(result==-1)throw std::runtime_error("Could not open the standalone calculator.");
}
