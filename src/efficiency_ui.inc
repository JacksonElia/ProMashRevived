struct EfficiencyDialog {Session session;float shrinkage;float gravityReference;bool filling=false;
    bool wortEqualsBatch=true;WaterParameters water;};
EfficiencyMeasurement readEfficiencyDraft(HWND w,const EfficiencyDialog& d){
    auto reading=d.session.efficiencyMeasurement();
    reading.volumeGallons=editedQuantity(field(w,1521),reading.volumeGallons,units.volumeScale(),2,0.000001,100000);
    reading.gravity=editedQuantity(field(w,1523),d.gravityReference,1,3,1,5);
    if(IsDlgButtonChecked(w,1199)==BST_CHECKED)reading.inFermenter=false;
    if(IsDlgButtonChecked(w,1200)==BST_CHECKED)reading.inFermenter=true;
    return reading;
}
void previewEfficiency(HWND w,const EfficiencyDialog& d){
    std::optional<EfficiencyResult> result;std::optional<EfficiencyMeasurement> reading;
    try{reading=readEfficiencyDraft(w,d);auto copy=d.session;copy.efficiencyMeasurement(*reading);result=copy.efficiency(d.shrinkage);}catch(const std::exception&){}
    if(reading&&std::isfinite(reading->gravity)&&reading->gravity>0)number(w,1524,259-259.0/reading->gravity,2);else set(w,1524,"-");
    const auto recipe=d.session.recipe();
    auto show=[&](int id,float value){if(result)number(w,id,value,2);else set(w,id,"-");};
    show(1402,result?result->potentialTotal:0);show(1404,result?result->potentialMash:0);show(1405,result?result->potentialExtract:0);
    show(1399,result?recipe.efficiency()*result->potentialMash+result->potentialExtract:0);
    show(1400,result?recipe.efficiency()*result->potentialMash:0);show(1401,result?result->potentialExtract:0);
    show(1403,result?result->actualMash:0);show(1398,result?result->efficiency*100:0);
    if(result){number(w,1539,result->effectiveGallons*units.volumeScale(),2);
        number(w,1538,(result->effectiveGallons-reading->volumeGallons)*units.volumeScale(),2);
    }else{set(w,1539,"-");set(w,1538,"-");}
}
INT_PTR CALLBACK EfficiencyProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<EfficiencyDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<EfficiencyDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);d->filling=true;
            const auto reading=d->session.efficiencyMeasurement();const auto recipe=d->session.recipe();
            number(w,1521,reading.volumeGallons*units.volumeScale(),2);number(w,1523,reading.gravity,3);
            CheckDlgButton(w,1199,d->session.tail[Session::EfficiencyLocation]==0?BST_CHECKED:BST_UNCHECKED);
            CheckDlgButton(w,1200,d->session.tail[Session::EfficiencyLocation]==1?BST_CHECKED:BST_UNCHECKED);
            number(w,1517,recipe.batch()*units.volumeScale(),2);number(w,1519,1+get<float>(recipe.header,105)*.001,3);
            const double sg=1+get<float>(recipe.header,105)*.001;number(w,1520,259-259/sg,2);number(w,1529,recipe.efficiency()*100,2);
            const auto targets=efficiencyTargets(recipe,d->session.waterUsage(),d->water,d->wortEqualsBatch);
            auto target=[&](int volume,int gravity,int plato,const std::optional<EfficiencyTarget>& value){
                if(value){const double sg=value->gravity();number(w,volume,value->volumeGallons*units.volumeScale(),2);
                    number(w,gravity,sg,3);number(w,plato,259-259/sg,2);
                }else for(int id:{volume,gravity,plato})set(w,id,"-");
            };
            target(1518,1534,1535,targets.rawPreBoil);target(1550,1551,1552,targets.waterNeededPreBoil);
            readonly(w,{1517,1519,1520,1524,1529,1398,1399,1400,1401,1402,1403,1404,1405,1538,1539,1518,1534,1535,1550,1551,1552});
            disable(w,{414,1526});set(w,1528,std::string("Target volume (")+units.volumeLabel()+")");
            for(int id:{1536,1553})set(w,id,std::string("Target volume (")+units.volumeLabel()+")");
            set(w,1531,std::string("Recorded volume (")+units.volumeLabel()+")");
            set(w,1542,"Enter measured volume and SG. Fermenter mode adds equipment losses with cooling correction. These readings are separate from Fermentation OG.");
            d->filling=false;previewEfficiency(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_VSCROLL){
            const int scroll=GetDlgCtrlID(reinterpret_cast<HWND>(lp));const int target=scroll==1522?1521:scroll==1525?1523:0;
            if(!target||(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN))return TRUE;
            double low=target==1523?1:0,high=target==1523?5:100000*units.volumeScale();
            double value=input(w,target,0,high,"Efficiency measurement")+(LOWORD(wp)==SB_LINEUP?1:-1)*(target==1523?.001:.25);
            number(w,target,std::max(low,std::min(high,value)),target==1523?3:2);previewEfficiency(w,*d);return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;const int id=LOWORD(wp);
        if(id==1527){
            const auto reading=editedQuantity(field(w,1523),d->gravityReference,1,3,0,5);
            if(reading>2)throw std::runtime_error("The hydrometer calculator supports SG up to 2.000. Your recorded efficiency reading has been retained.");
            HydrometerDialog hydro{reading>=.85f&&reading<=2?reading:1,preferences.hydrometerCalibrationF,preferences.hydrometerCalibrationF};
            auto result=DialogBoxParamA(instance,"BATCHYEASTHYDROMETERDIALOG",w,HydrometerProc,reinterpret_cast<LPARAM>(&hydro));
            if(result==-1)throw std::runtime_error("Could not open the efficiency hydrometer calculator.");
            if(result==IDOK){d->gravityReference=hydro.result;number(w,1523,hydro.result,3);previewEfficiency(w,*d);}return TRUE;
        }
        if(id==415){MessageBoxA(w,"Enter recorded volume, SG and measurement location. Results use the recovered mash-potential formula. Fermenter mode adds recorded equipment losses after cooling. OK stages these three fields; Cancel discards all edits, including accepted hydrometer corrections. Save the session to keep them. Fermentation OG is independent.\n\nPre-boil targets use the recipe and Water Needed inputs with the current evaporation and absorption settings. The supplied wort/batch-size system mode determines their gravity basis. They do not change with measured efficiency. Missing or unsupported inputs show a dash. Opening does not invent measurements. Plato is read-only. Printing and extract-only mash efficiency remain unfinished.","Session efficiency",MB_OK);return TRUE;}
        if(id==10060){auto next=d->session;next.efficiencyMeasurement(readEfficiencyDraft(w,*d));d->session=std::move(next);EndDialog(w,IDOK);return TRUE;}
        if(!d->filling&&((HIWORD(wp)==EN_CHANGE&&(id==1521||id==1523))||id==1199||id==1200)){previewEfficiency(w,*d);return TRUE;}
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
