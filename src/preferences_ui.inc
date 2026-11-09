INT_PTR CALLBACK WaterSettingsProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* p=reinterpret_cast<Preferences*>(GetWindowLongPtrA(w,DWLP_USER));
    try {
        auto label=[&]{set(w,20124,SendDlgItemMessageA(w,20123,CB_GETCURSEL,0,0)==1?"Default evaporation (US gal / hour)":"Default evaporation (% / hour)");};
        if(msg==WM_INITDIALOG){p=reinterpret_cast<Preferences*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            number(w,20121,p->water.grainAbsorption,6);number(w,20122,p->water.coolingShrinkage*100,4);
            SendDlgItemMessageA(w,20123,CB_ADDSTRING,0,reinterpret_cast<LPARAM>("Percent per hour"));
            SendDlgItemMessageA(w,20123,CB_ADDSTRING,0,reinterpret_cast<LPARAM>("US gallons per hour"));
            SendDlgItemMessageA(w,20123,CB_SETCURSEL,p->water.evaporationByVolume?1:0,0);
            number(w,20125,p->waterDefaults.inputs[4],4);label();center(w,GetParent(w));return TRUE;}
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg!=WM_COMMAND||!p)return FALSE;
        if(LOWORD(wp)==20123&&HIWORD(wp)==CBN_SELCHANGE){label();return TRUE;}
        if(LOWORD(wp)==IDOK){auto next=*p;
            next.water.grainAbsorption=editedQuantity(field(w,20121),p->water.grainAbsorption,1,6,.000001,100);
            next.water.coolingShrinkage=editedQuantity(field(w,20122),p->water.coolingShrinkage,100,4,0,.999999);
            const auto method=SendDlgItemMessageA(w,20123,CB_GETCURSEL,0,0);
            if(method<0||method>1)throw std::runtime_error("Choose an evaporation method.");
            next.water.evaporationByVolume=method==1;
            next.waterDefaults.inputs[4]=editedQuantity(field(w,20125),p->waterDefaults.inputs[4],1,4,0,5000);
            next.validate();*p=next;EndDialog(w,IDOK);return TRUE;}
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
// Deliberately limited to settings already supported by the calculation core.
INT_PTR CALLBACK PreferencesProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* p=reinterpret_cast<Preferences*>(GetWindowLongPtrA(w,DWLP_USER));
    try {
        if(msg==WM_INITDIALOG) {
            p=reinterpret_cast<Preferences*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            auto combo=[&](int id,std::initializer_list<const char*> choices,int selection){
                for(auto label:choices)SendDlgItemMessageA(w,id,CB_ADDSTRING,0,reinterpret_cast<LPARAM>(label));
                SendDlgItemMessageA(w,id,CB_SETCURSEL,selection,0);
            };
            combo(20101,{"Rager","Garetz","Tinseth"},p->calculations.ibuFormula);
            combo(20102,{"Morey","Mosher","Daniels"},p->calculations.colorFormula);
            combo(20110,{"US gallons / quarts","Liters"},p->units.metricVolume);
            combo(20111,{"Pounds / ounces","Kilograms / grams"},p->units.metricGrain);
            combo(20112,{"Ounces / pounds","Grams / kilograms"},p->units.metricHops);
            combo(20113,{"Fahrenheit","Celsius"},p->units.celsius);
            number(w,20103,p->calculations.utilization,4);number(w,20104,p->calculations.tinsethVolumeFactor,4);
            number(w,20105,p->calculations.plugBonus*100.0,4);number(w,20106,p->calculations.pelletBonus*100.0,4);
            number(w,20107,p->calculations.firstWortPercent,0);CheckDlgButton(w,20108,p->calculations.formAdjustment?BST_CHECKED:BST_UNCHECKED);
            number(w,20114,p->mashThermalMass,4);
            number(w,20115,p->hydrometerCalibrationF,2);
            center(w,GetParent(w));return TRUE;
        }
        if(msg==WM_CLOSE || (msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_COMMAND&&LOWORD(wp)==20116&&p){auto next=*p;
            const auto result=DialogBoxParamA(instance,MAKEINTRESOURCEA(20033),w,WaterSettingsProc,reinterpret_cast<LPARAM>(&next));
            if(result==-1)throw std::runtime_error("Could not open water settings.");
            if(result==IDOK)*p=next;return TRUE;}
        if(msg==WM_COMMAND&&LOWORD(wp)==IDOK&&p) {
            auto next=*p;auto& c=next.calculations;
            auto choice=[&](int id){return static_cast<int>(SendDlgItemMessageA(w,id,CB_GETCURSEL,0,0));};
            c.ibuFormula=choice(20101);c.colorFormula=choice(20102);
            c.utilization=editedQuantity(field(w,20103),c.utilization,1,4,.000001,100);
            c.tinsethVolumeFactor=editedQuantity(field(w,20104),c.tinsethVolumeFactor,1,4,1,100);
            c.plugBonus=editedQuantity(field(w,20105),c.plugBonus,100,4,0,1);
            c.pelletBonus=editedQuantity(field(w,20106),c.pelletBonus,100,4,0,1);
            double percent=input(w,20107,-100,100,"First-wort adjustment percentage");
            if(percent!=std::floor(percent))throw std::runtime_error("First-wort percentage must be a whole number.");
            c.firstWortPercent=static_cast<int>(percent);c.formAdjustment=IsDlgButtonChecked(w,20108)==BST_CHECKED;
            next.units.metricVolume=choice(20110)==1;next.units.metricGrain=choice(20111)==1;
            next.units.metricHops=choice(20112)==1;next.units.celsius=choice(20113)==1;
            next.mashThermalMass=editedQuantity(field(w,20114),p->mashThermalMass,1,4,0,100000);
            next.hydrometerCalibrationF=editedQuantity(field(w,20115),p->hydrometerCalibrationF,1,2,32,212);
            next.validate();*p=next;EndDialog(w,IDOK);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}
    return FALSE;
}
void choosePreferences(HWND w,Document* document=nullptr) {
    auto draft=preferences;
    auto result=DialogBoxParamA(instance,MAKEINTRESOURCEA(20020),w,PreferencesProc,reinterpret_cast<LPARAM>(&draft));
    if(result==-1)throw std::runtime_error("Could not open calculation and unit settings.");
    if(result!=IDOK)return;
    Document next;
    if(document) {
        next=*document;commitHeader(w,next);
        if(!sameCalculations(draft.calculations,settings))next.recipe.recalculate(draft.calculations);
        next.dirty=next.dirty || next.recipe.serialize()!=document->recipe.serialize();
    }
    // Durable save first. A write failure leaves both settings and recipe untouched.
    persistPreferences(draft);preferences=draft;
    if(document){*document=std::move(next);fillRecipe(w,*document);}
}
