// Session fields are staged independently of the read-only recipe projection.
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
INT_PTR CALLBACK SessionDetailsProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    if(msg==WM_INITDIALOG){set(w,20201,*reinterpret_cast<const std::string*>(lp));center(w,GetParent(w));return TRUE;}
    if(msg==WM_CLOSE||(msg==WM_COMMAND&&(LOWORD(wp)==IDOK||LOWORD(wp)==IDCANCEL))){EndDialog(w,IDOK);return TRUE;}return FALSE;
}
void sessionDetails(HWND w,const Session& s){
    auto r=s.recipe();std::ostringstream out;
    out<<r.name()<<"\r\n\r\nGrains ("<<units.grainLabel()<<")\r\n";
    for(const auto& g:r.grains)out<<fmt(get<float>(g,521)*units.grainScale(),3)<<"  "<<text(g,0,110)<<"\r\n";
    out<<"\r\nHops ("<<units.hopLabel()<<", minutes)\r\n";
    for(const auto& h:r.hops)out<<fmt(get<float>(h,625)*units.hopScale(),3)<<"  "<<text(h,0,55)<<"  "<<get<int16_t>(h,629)<<" min\r\n";
    out<<"\r\nExtras\r\n";
    for(const auto& e:r.extras)out<<fmt(get<float>(e,extra::Amount))<<" "<<extra::amountUnit(e[extra::AmountUnit])<<"  "<<text(e,0,55)<<"\r\n";
    out<<"\r\nYeast: "<<text(r.tail,0,55)<<"\r\nWater: "<<text(r.tail,water::TailOffset,water::NameSize)
       <<"\r\n\r\nRecipe notes\r\n"<<text(r.tail,Recipe::NoteOffset,4028)
       <<"\r\n\r\nRecipe awards\r\n"<<text(r.tail,Recipe::NoteOffset+4028,4028);
    const auto content=out.str();
    if(DialogBoxParamA(instance,MAKEINTRESOURCEA(20031),w,SessionDetailsProc,reinterpret_cast<LPARAM>(&content))==-1)
        throw std::runtime_error("Could not open session recipe details.");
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
    for(int id:{8055,8056,8046})set(w,id,"-"); // Linked session calculations are not restored yet.
    readonly(w,{9214,8048,8028,8045,8007,8016,8017,8052,1166,1167,8018,8053,8055,8056,8046});styleFields(w,r);
    for(int id:{9050,9051,9052}){CheckDlgButton(w,id,BST_UNCHECKED);EnableWindow(GetDlgItem(w,id),FALSE);}
    CheckDlgButton(w,r.header[125]==2?9051:r.header[125]==1?9052:9050,BST_CHECKED);
    disable(w,{8037,1457,9207,9208,9212,9213,9215,9211,9210,414});
    set(w,9200,"Recipe Details");set(w,9206,"Mash Graph");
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
        case 9209:{commitSessionNames(w,*d);auto draft=d->session;
            auto result=DialogBoxParamA(instance,"BATCHNOTESDIALOG",w,SessionNotesProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("Could not open session notes.");
            if(result==IDOK&&draft.tail!=d->session.tail){d->session=std::move(draft);d->dirty=true;sessionTitle(w,*d);}return TRUE;}
        case 9200:sessionDetails(w,d->session);return TRUE;
        case 9206:showMashGraph(w,Mash::fromRecipe(d->session.recipe()));return TRUE;
        case 415:MessageBoxA(w,"This session preview opens existing ProMash 1.5 brewing sessions. Edit brewer/assistant names and Notes, inspect Recipe Details or Mash Graph, then Save a copy.\n\nDates, recipes and measured gravities are read-only. Alcohol and actual efficiency calculations are not restored (shown as a dash). Estimated color uses your current color formula.\n\nNew sessions, recipe changes, fermentation, bottling, water calculations, inventory and printing remain unfinished. Opening and unchanged saves preserve the original file bytes.","Brewing session preview",MB_OK|MB_ICONINFORMATION);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
void openSession(HWND w){
    fs::path path;if(!chooseFile(w,false,path,false,true))return;
    SessionDocument d{Session::parse(read(path)),path};
    if(DialogBoxParamA(instance,"BATCH1DIALOG",w,SessionProc,reinterpret_cast<LPARAM>(&d))==-1)
        throw std::runtime_error("Could not open the brewing session dialog.");
}
