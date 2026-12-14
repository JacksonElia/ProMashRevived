// Each linked editor stages its changes independently of the session document.
#include "fermentation_ui.inc"
#include "bottling_ui.inc"
#include "water_usage_ui.inc"
#include "efficiency_ui.inc"
struct SessionDocument {Session session;fs::path path;bool dirty=false;};
constexpr int SessionNoteControls[]={5309,5310,1119,1120};
void sessionTitle(HWND w,const SessionDocument& d){
    SetWindowTextA(w,("ProMash Revived - Brewing Session - "+d.session.recipe().name()+(d.dirty?" *":"")).c_str());
}
void commitSessionNames(HWND w,SessionDocument& d){
    auto next=d.session;next.names(field(w,9204),field(w,9203));
    if(next.tail!=d.session.tail){d.session=std::move(next);d.dirty=true;sessionTitle(w,d);}
}
bool saveSession(HWND w,SessionDocument& d){
    auto next=d;commitSessionNames(w,next);auto path=d.path.filename();
    if(path.empty())path="New brewing session.brw";
    if(!chooseFile(w,true,path,false,true))return false;
    saveBytes(path,next.session.serialize());next.path=path;next.dirty=false;d=std::move(next);sessionTitle(w,d);return true;
}
INT_PTR CALLBACK SessionNotesProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* draft=reinterpret_cast<Session*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){draft=reinterpret_cast<Session*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            set(w,8048,draft->recipe().name());readonly(w,{8048});disable(w,{414});
            for(size_t i=0;i<4;++i){SendDlgItemMessageA(w,SessionNoteControls[i],EM_LIMITTEXT,Session::NoteSize-1,0);set(w,SessionNoteControls[i],draft->note(i));}
            center(w,GetParent(w));return TRUE;
        }
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&LOWORD(wp)==IDCANCEL)){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg==WM_COMMAND&&LOWORD(wp)==415){MessageBoxA(w,"Edit mash, fermentation, tasting and problem notes. OK keeps the draft in this session; Cancel discards it. Save the session to write a copy.","Session notes",MB_OK);return TRUE;}
        if(msg==WM_COMMAND&&LOWORD(wp)==10060&&draft){auto next=*draft;
            for(size_t i=0;i<4;++i)next.note(i,field(w,SessionNoteControls[i]));
            *draft=std::move(next);EndDialog(w,IDOK);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
void fillSession(HWND w,SessionDocument& d){
    auto r=d.session.recipe();set(w,9204,d.session.brewer());set(w,9203,d.session.assistant());set(w,9214,d.session.date());
    SendDlgItemMessageA(w,9204,EM_LIMITTEXT,254,0);SendDlgItemMessageA(w,9203,EM_LIMITTEXT,254,0);
    set(w,8048,r.name());number(w,8028,r.batch()*units.volumeScale(),3);set(w,1250,std::string("Batch Size (")+units.volumeLabel()+")");
    number(w,8045,r.boil(),0);number(w,8007,get<float>(r.header,109),1);number(w,8016,r.color(settings),1);
    const double estimated=get<float>(r.header,105)*.001+1;
    auto gravity=[&](int sgId,int platoId,double value){
        if(!std::isfinite(value)||value<=0){set(w,sgId,"-");set(w,platoId,"-");return;}
        number(w,sgId,value,3);number(w,platoId,259-259/value,2);
    };
    gravity(8017,8052,estimated);gravity(1166,1167,get<float>(d.session.tail,Session::ActualOG));
    gravity(8018,8053,get<float>(d.session.tail,Session::ActualFG));
    auto alcohol=[&](int id,float og,float fg){auto value=alcoholByVolume(og,fg);if(value)number(w,id,*value,2);else set(w,id,"-");};
    alcohol(8055,static_cast<float>(estimated),1);alcohol(8056,get<float>(d.session.tail,Session::ActualOG),get<float>(d.session.tail,Session::ActualFG));
    const auto efficiency=d.session.efficiency(waterParameters.coolingShrinkage);
    if(efficiency)number(w,8046,efficiency->efficiency*100,2);else set(w,8046,"-");
    replaceLabel(w,"% Alcohol Full Atten.","% ABV Full Atten.");
    replaceLabel(w,"% Alcohol W/ Actuals","% ABV W/ Actuals");
    readonly(w,{9214,8048,8028,8045,8007,8016,8017,8052,1166,1167,8018,8053,8055,8056,8046});styleFields(w,r);
    for(int id:{9050,9051,9052}){CheckDlgButton(w,id,BST_UNCHECKED);EnableWindow(GetDlgItem(w,id),FALSE);}
    CheckDlgButton(w,r.header[125]==2?9051:r.header[125]==1?9052:9050,BST_CHECKED);
    disable(w,{9213,9211,9210,414});dateButton(w,1457);
    EnableWindow(GetDlgItem(w,9215),r.header[125]!=2);
    set(w,9200,"Edit Ingredients");set(w,9206,"Mash Graph");
    // The original Mash Program button is an automatic check box; use a regular button.
    auto graph=GetDlgItem(w,9206);SetWindowLongPtrA(graph,GWL_STYLE,(GetWindowLongPtrA(graph,GWL_STYLE)&~BS_TYPEMASK)|BS_PUSHBUTTON);
    sessionTitle(w,d);
}
INT_PTR CALLBACK SessionProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<SessionDocument*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<SessionDocument*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            auto old=GetMenu(w);auto menu=CreateMenu();auto file=CreatePopupMenu();
            AppendMenuA(file,MF_STRING,8004,"&Save Copy...");AppendMenuA(file,MF_STRING,10060,"&Close");
            AppendMenuA(menu,MF_POPUP,reinterpret_cast<UINT_PTR>(file),"&File");AppendMenuA(menu,MF_STRING,415,"&Help");SetMenu(w,menu);if(old)DestroyMenu(old);
            fillSession(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE||(msg==WM_COMMAND&&(LOWORD(wp)==10060||LOWORD(wp)==IDCANCEL))){
            commitSessionNames(w,*d);
            if(d->dirty){auto answer=MessageBoxA(w,"Save your session changes to a copy before closing?","ProMash Revived",MB_YESNOCANCEL|MB_ICONQUESTION);
                if(answer==IDCANCEL||(answer==IDYES&&!saveSession(w,*d)))return TRUE;}
            EndDialog(w,IDOK);return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;
        switch(LOWORD(wp)){
        case 8004:saveSession(w,*d);return TRUE;
        case 8037:{
            fs::path path;if(!chooseFile(w,false,path))return TRUE;
            auto next=d->session;next.replaceRecipe(Recipe::parse(read(path)),waterParameters);
            // Prepare and validate the complete replacement before offering it.
            // Pending names and the document's destination survive either choice.
            next.names(field(w,9204),field(w,9203));
            const auto message="Replace the session recipe with \""+next.recipe().name()+"\"?\n\n"
                "This replaces ingredients, recipe notes, style, yeast, water profile and mash schedule. "
                "Mash-water amounts and estimated results follow the new recipe.\n\n"
                "As in ProMash, Actual OG changes from "+fmt(get<float>(d->session.tail,Session::ActualOG),4)+
                " to the new recipe estimate "+fmt(get<float>(next.tail,Session::ActualOG),4)+
                ". Enter your measured OG again if needed.\n\n"
                "FG, brewer names, dates, brew-day notes, fermentation, packaging, measured efficiency and equipment losses are kept.\n\n"
                "Save the session to keep this replacement.";
            if(MessageBoxA(w,message.c_str(),"Replace session recipe?",MB_OKCANCEL|MB_ICONQUESTION|MB_DEFBUTTON2)!=IDOK)return TRUE;
            if(next.serialize()!=d->session.serialize()){d->session=std::move(next);d->dirty=true;fillSession(w,*d);}return TRUE;}
        case 9215:{commitSessionNames(w,*d);EfficiencyDialog draft{d->session,waterParameters.coolingShrinkage,d->session.efficiencyMeasurement().gravity,false,suppliedWortEqualsBatch,waterParameters};
            auto result=DialogBoxParamA(instance,"BATCHEFFDIALOG",w,EfficiencyProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open session efficiency.");
            if(result==IDOK&&draft.session.tail!=d->session.tail){d->session=std::move(draft.session);d->dirty=true;fillSession(w,*d);}return TRUE;}
        case 9212:{commitSessionNames(w,*d);WaterDialog draft{d->session,waterParameters};
            auto result=DialogBoxParamA(instance,"BATCHWATERNEEDSDIALOG",w,WaterProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open session water usage.");
            if(result==IDOK&&draft.session.tail!=d->session.tail){d->session=std::move(draft.session);d->dirty=true;fillSession(w,*d);}return TRUE;}
        case 1457:{commitSessionNames(w,*d);SessionDateDialog date{d->session.brewDate()};
            if(editSessionDate(w,date)&&!(date.value==d->session.brewDate())){d->session.brewDate(date.value);d->dirty=true;fillSession(w,*d);}return TRUE;}
        case 9208:{commitSessionNames(w,*d);BottlingDialog draft{d->session,d->session.bottling()};
            auto result=DialogBoxParamA(instance,"BATCHBOTTLINGINFO",w,BottlingProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open bottling specifics.");
            if(result==IDOK&&draft.session.tail!=d->session.tail){d->session=std::move(draft.session);d->dirty=true;fillSession(w,*d);}return TRUE;}
        case 9207:{commitSessionNames(w,*d);FermentationDialog draft{d->session};
            auto result=DialogBoxParamA(instance,"BATCHYEASTINFO",w,FermentationProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open fermentation specifics.");
            if(result==IDOK&&draft.session.tail!=d->session.tail){d->session=std::move(draft.session);d->dirty=true;fillSession(w,*d);}return TRUE;}
        case 9209:{commitSessionNames(w,*d);auto draft=d->session;
            auto result=DialogBoxParamA(instance,"BATCHNOTESDIALOG",w,SessionNotesProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open session notes.");
            if(result==IDOK&&draft.tail!=d->session.tail){d->session=std::move(draft);d->dirty=true;sessionTitle(w,*d);}return TRUE;}
        case 9200:{commitSessionNames(w,*d);Document draft;draft.recipe=d->session.recipe();draft.embedded=true;
            auto result=DialogBoxParamA(instance,"BATCHRECIPEDIALOG",w,RecipeProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open the session ingredient editor.");
            if(result==IDOK&&draft.recipe.serialize()!=d->session.recipe().serialize()){
                auto next=d->session;next.applyRecipe(draft.recipe,waterParameters);
                d->session=std::move(next);d->dirty=true;fillSession(w,*d);
            }return TRUE;}
        case 9206:showMashGraph(w,Mash::fromRecipe(d->session.recipe()));return TRUE;
        case 415:MessageBoxA(w,"Use New Session on the main window to choose a saved recipe, or Load Session to open an existing ProMash 1.5 brewing session. Then edit brewer/assistant names, ingredients, Fermentation specifics, brewing dates, Bottling records and Notes, then Save a copy. Edit Ingredients uses a draft: OK keeps recipe changes in this session; Cancel discards them. Save As writes a separate recipe copy. Mash Graph is read-only.\n\nFermentation edits measured OG/FG and updates displayed alcohol by volume using the recovered Balling calculation. Full attenuation uses estimated OG with FG 1.000; actual alcohol uses measured OG/FG. Missing or unsupported readings show a dash. Actual efficiency uses its separately recorded volume, SG and measurement location, with equipment-loss compensation in fermenter mode. Estimated color uses your current color formula.\n\nBottling quantities are entered manually; use its date editor to calculate a date from brewing date and fermentation days. Dates never change automatically. New sessions start with blank names and notes, today's date, recalculated OG, saved IBU, starting FG 1.012 and original bottling defaults. These initial gravities are not measurements. Water Needed stages sparge, top-up, evaporation and losses with calculated volume previews. Efficiency records its own measurements; neither changes Fermentation OG. Pre-boil target columns use recipe and water inputs. Water settings persist through Settings; Save As Default immediately saves editable water inputs for future sessions. Session recipe replacement, water profiles, inventory and printing remain unfinished. Opening and unchanged saves preserve the original file bytes.","Brewing session preview",MB_OK|MB_ICONINFORMATION);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
void openSession(HWND w,bool create=false){
    fs::path path;if(!chooseFile(w,false,path,false,!create))return;
    SessionDocument d;
    if(create){
        const auto source=Recipe::parse(read(path));
        const auto seed=preferences.waterDefaults.apply({read(appDir/L"data/WATER_USAGE.DAT")});
        SYSTEMTIME today{};GetLocalTime(&today);
        d.session=Session::create(source,{today.wYear,today.wMonth,today.wDay},seed.fields,waterParameters.grainAbsorption);
        d.dirty=true;
    }else{d.session=Session::parse(read(path));d.path=path;}
    if(DialogBoxParamA(instance,"BATCH1DIALOG",w,SessionProc,reinterpret_cast<LPARAM>(&d))==-1)
        throw std::runtime_error("Could not open the brewing session dialog.");
}
