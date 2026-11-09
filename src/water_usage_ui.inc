struct WaterDialog {Session session;WaterParameters parameters;bool filling=false;};
struct WaterField {int id,spinner;size_t index;};
const WaterField waterFields[]={{1063,1064,0},{1065,1066,1},{2038,2045,7},{2023,2024,8},
    {2027,2029,10},{2030,2031,11},{2032,2033,12},{2034,2035,13},{2036,2037,14}};
double waterFieldScale(const WaterField& f,const WaterParameters& p){
    return f.index==10&&!p.evaporationByVolume?1:units.volumeScale();
}
WaterUsageRecord readWaterDraft(HWND w,const WaterDialog& d){
    auto record=d.session.waterUsage();const bool extract=d.session.recipe().header[125]==2;
    for(const auto& f:waterFields){
        if(extract&&(f.index==0||f.index==1||f.index==8))continue;
        put<float>(record.fields,f.index*4,editedQuantity(field(w,f.id),get<float>(record.fields,f.index*4),waterFieldScale(f,d.parameters),2,0,5000));
    }
    return record;
}
void previewWater(HWND w,const WaterDialog& d){
    const bool extract=d.session.recipe().header[125]==2;
    std::optional<WaterTotals> result;
    try{result=calculateWaterUsage(readWaterDraft(w,d),extract,d.parameters);}catch(const std::exception&){}
    auto volume=[&](int id,float value){if(result)number(w,id,value*units.volumeScale(),2);else set(w,id,"-");};
    volume(1067,result&&!extract?get<float>(result->record.fields,8):0);
    volume(2019,result&&!extract?get<float>(result->record.fields,24):0);
    volume(2022,result?result->fromMash:0);volume(2044,result?result->needed:0);
    volume(2025,result?result->intoKettle:0);volume(2039,result?result->afterBoil:0);
    volume(2041,result?result->toChillers:0);volume(2040,result?result->toFermenter:0);
}
INT_PTR CALLBACK WaterProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<WaterDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<WaterDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);d->filling=true;
            const auto record=d->session.waterUsage();const bool extract=d->session.recipe().header[125]==2;
            for(const auto& f:waterFields){
                number(w,f.id,get<float>(record.fields,f.index*4)*waterFieldScale(f,d->parameters),2);
                if(extract&&(f.index==0||f.index==1||f.index==8))disable(w,{f.id,f.spinner});
            }
            number(w,2017,extract?0:get<float>(record.fields,12)*units.grainScale(),2);
            number(w,2018,extract?0:get<float>(record.fields,20)*units.ratioScale(),2);
            number(w,2042,extract?0:get<float>(record.fields,16)*units.volumeScale(),2);
            number(w,2026,get<float>(record.fields,36),2);
            readonly(w,{2017,2018,2042,2026,1067,2019,2022,2044,2025,2039,2041,2040});disable(w,{414});
            // The recovered 2029 scrollbar belongs to evaporation; boil time has none.
            set(w,1229,std::string("Grain (")+units.grainLabel()+")");set(w,1228,units.ratioLabel());
            set(w,1232,std::string("Sparge (")+units.volumeLabel()+")");set(w,1230,std::string("Mash (")+units.volumeLabel()+")");
            set(w,1234,units.volumeLabel());set(w,1225,std::string(units.volumeLabel())+" of water");
            set(w,1345,d->parameters.evaporationByVolume?std::string("(")+units.volumeLabel()+" per hour)":"(% per hour)");
            set(w,1453,"Cooling ("+fmt(d->parameters.coolingShrinkage*100,1)+"%)");
            d->filling=false;previewWater(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_VSCROLL){
            if(LOWORD(wp)!=SB_LINEUP&&LOWORD(wp)!=SB_LINEDOWN)return TRUE;
            for(const auto& f:waterFields)if(f.spinner==GetDlgCtrlID(reinterpret_cast<HWND>(lp))){
                const auto scale=waterFieldScale(f,d->parameters);
                double value=input(w,f.id,0,5000*scale,"Water input")+(LOWORD(wp)==SB_LINEUP?1:-1)*(f.index==10?1:.25);
                number(w,f.id,std::max(0.0,std::min(5000*scale,value)),2);previewWater(w,*d);break;
            }return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;
        const int id=LOWORD(wp);
        if(id==415){MessageBoxA(w,"Edit sparge, top-up, evaporation and equipment losses. Results preview the current inputs. OK stages the water record; Cancel discards session edits. Save the session to keep changes. Unchanged OK preserves saved bytes.\n\nSave As Default immediately saves supported editable inputs for future sessions, even if you then Cancel. It retains the mash defaults disabled for extract recipes. Grain, mash water, ratio and boil time come from each new recipe. Absorption, cooling and evaporation method are in Settings > Water settings. Printing remains unfinished.","Session water usage",MB_OK);return TRUE;}
        if(id==3){auto next=preferences;next.waterDefaults=next.waterDefaults.updated(readWaterDraft(w,*d),d->session.recipe().header[125]==2);
            persistPreferences(next);preferences=next;
            MessageBoxA(w,"Water defaults saved for new sessions. Cancel will still discard session edits.","Water defaults saved",MB_OK|MB_ICONINFORMATION);return TRUE;}
        if(id==10060){auto next=d->session;next.waterUsage(readWaterDraft(w,*d),d->parameters);d->session=std::move(next);EndDialog(w,IDOK);return TRUE;}
        if(HIWORD(wp)==EN_CHANGE&&!d->filling){for(const auto& f:waterFields)if(f.id==id){previewWater(w,*d);return TRUE;}}
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
