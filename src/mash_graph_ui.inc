// Original graph dialog resources, with a new GDI renderer over the portable model.
struct MashGraphDialog {
    MashGraph graph;
    std::string title;
    int minuteGrid=10;
    bool celsius=false,solid=true,fine=false,filling=false;
};
RECT graphRect(HWND w,int left,int top,int right,int bottom){RECT r{left,top,right,bottom};MapDialogRect(w,&r);return r;}
void repaintMashGraph(HWND w){auto r=graphRect(w,3,3,264,183);InvalidateRect(w,&r,TRUE);}
void paintMashGraph(HWND w,HDC dc,const MashGraphDialog& d){
    int saved=SaveDC(dc);auto area=graphRect(w,4,4,263,182);FillRect(dc,&area,GetSysColorBrush(COLOR_WINDOW));
    auto font=reinterpret_cast<HFONT>(SendMessageA(w,WM_GETFONT,0,0));SelectObject(dc,font?font:GetStockObject(DEFAULT_GUI_FONT));SetBkMode(dc,TRANSPARENT);SetTextColor(dc,RGB(0,0,0));
    auto title=graphRect(w,8,5,259,18);auto caption=d.title+" ("+fmt(d.graph.minutes,0)+" min)";DrawTextA(dc,caption.c_str(),-1,&title,DT_CENTER|DT_SINGLELINE|DT_END_ELLIPSIS);
    auto plot=graphRect(w,31,29,184,158);
    auto label=graphRect(w,32,172,184,182);DrawTextA(dc,"Time (minutes)",-1,&label,DT_CENTER|DT_SINGLELINE);
    label=graphRect(w,5,18,96,28);DrawTextA(dc,d.celsius?"Temperature (C)":"Temperature (F)",-1,&label,DT_LEFT|DT_SINGLELINE);
    if(d.graph.segments.empty()||d.graph.minutes<=0){
        DrawTextA(dc,"Enter a mash schedule with a positive duration to display its graph.",-1,&plot,DT_CENTER|DT_WORDBREAK);
        RestoreDC(dc,saved);return;
    }
    auto x=[&](double minute){return plot.left+static_cast<int>(std::lround(minute/d.graph.minutes*(plot.right-plot.left)));};
    auto y=[&](double f){return plot.bottom-static_cast<int>(std::lround((f-d.graph.minimumF)/(d.graph.maximumF-d.graph.minimumF)*(plot.bottom-plot.top)));};
    int clip=SaveDC(dc);IntersectClipRect(dc,plot.left,plot.top,plot.right+1,plot.bottom+1);
    if(d.solid)for(const auto& s:d.graph.segments){
        POINT points[]={{x(s.begin),plot.bottom},{x(s.begin),y(s.startF)},{x(s.end),y(s.stopF)},{x(s.end),plot.bottom}};
        HBRUSH brush=CreateSolidBrush(s.color);auto oldBrush=SelectObject(dc,brush);auto oldPen=SelectObject(dc,GetStockObject(NULL_PEN));
        Polygon(dc,points,4);SelectObject(dc,oldPen);SelectObject(dc,oldBrush);DeleteObject(brush);
    }
    RestoreDC(dc,clip);
    HPEN grid=CreatePen(PS_DOT,1,RGB(140,140,140));auto oldPen=SelectObject(dc,grid);
    // Skip grid labels only when necessary to keep long schedules readable.
    const double minimumSpacing=d.graph.minutes*22/std::max(1L,plot.right-plot.left);
    const double labelStep=d.minuteGrid*std::max(1.0,std::ceil(minimumSpacing/d.minuteGrid));
    // A pathological imported schedule must not cause millions of GDI calls.
    const double gridStep=d.minuteGrid*std::max(1.0,std::ceil(d.graph.minutes/d.minuteGrid/500));
    for(double minute=0;minute<=d.graph.minutes;minute+=gridStep){MoveToEx(dc,x(minute),plot.top,nullptr);LineTo(dc,x(minute),plot.bottom);}
    for(double minute=0;minute<=d.graph.minutes;minute+=labelStep){
        RECT r{x(minute)-25,plot.bottom+2,x(minute)+25,plot.bottom+19};DrawTextA(dc,fmt(minute,0).c_str(),-1,&r,DT_CENTER|DT_SINGLELINE);
    }
    auto display=[&](double f){return d.celsius?(f-32)*5/9:f;};
    // Original fine grid is two degrees Fahrenheit; Celsius is a label conversion.
    double temperatureStep=d.fine?2:10;
    double low=d.graph.minimumF,high=d.graph.maximumF;
    temperatureStep*=std::max(1.0,std::ceil((high-low)/temperatureStep/150));
    const double temperatureLabels=temperatureStep*std::max(1.0,std::ceil((high-low)*15/(plot.bottom-plot.top)/temperatureStep));
    for(double t=std::ceil(low/temperatureStep)*temperatureStep;t<=high;t+=temperatureStep){int yy=y(t);MoveToEx(dc,plot.left,yy,nullptr);LineTo(dc,plot.right,yy);}
    for(double t=std::ceil(low/temperatureLabels)*temperatureLabels;t<=high;t+=temperatureLabels){int yy=y(t);RECT r{area.left,yy-7,plot.left-4,yy+10};DrawTextA(dc,fmt(display(t),0).c_str(),-1,&r,DT_RIGHT|DT_SINGLELINE);}
    SelectObject(dc,oldPen);DeleteObject(grid);
    HPEN line=CreatePen(PS_SOLID,2,RGB(0,0,0));oldPen=SelectObject(dc,line);clip=SaveDC(dc);IntersectClipRect(dc,plot.left,plot.top,plot.right+1,plot.bottom+1);
    for(const auto& s:d.graph.segments){MoveToEx(dc,x(s.begin),y(s.startF),nullptr);LineTo(dc,x(s.end),y(s.stopF));}
    RestoreDC(dc,clip);SelectObject(dc,oldPen);DeleteObject(line);
    FrameRect(dc,&plot,static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH)));
    size_t shown=std::min<size_t>(d.graph.legend.size(),12);
    for(size_t i=0;i<shown;++i){const auto& item=d.graph.legend[i];int row=30+static_cast<int>(i)*11;
        auto swatch=graphRect(w,190,row,197,row+7);HBRUSH brush=CreateSolidBrush(item.color);FillRect(dc,&swatch,brush);DeleteObject(brush);FrameRect(dc,&swatch,static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH)));
        auto name=graphRect(w,200,row-1,261,row+9);DrawTextA(dc,item.name.c_str(),-1,&name,DT_LEFT|DT_SINGLELINE|DT_END_ELLIPSIS);
    }
    if(d.graph.legend.size()>shown){auto more=graphRect(w,189,164,262,180);auto message="+ "+std::to_string(d.graph.legend.size()-shown)+" more steps";DrawTextA(dc,message.c_str(),-1,&more,DT_SINGLELINE);}
    RestoreDC(dc,saved);
}
INT_PTR CALLBACK MashGraphProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    auto* d=reinterpret_cast<MashGraphDialog*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<MashGraphDialog*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);disable(w,{414});number(w,1200,d->minuteGrid,0);CheckRadioButton(w,1203,1204,1203);CheckDlgButton(w,1205,BST_CHECKED);center(w,GetParent(w));return TRUE;}
        if(!d)return FALSE;
        if(msg==WM_PAINT){PAINTSTRUCT ps{};auto dc=BeginPaint(w,&ps);paintMashGraph(w,dc,*d);EndPaint(w,&ps);return TRUE;}
        if(msg==WM_CLOSE){EndDialog(w,IDOK);return TRUE;}
        if(msg==WM_VSCROLL&&GetDlgCtrlID(reinterpret_cast<HWND>(lp))==1202){
            if(LOWORD(wp)==SB_LINEUP||LOWORD(wp)==SB_LINEDOWN){d->minuteGrid=std::clamp(d->minuteGrid+(LOWORD(wp)==SB_LINEUP?1:-1),1,1000);number(w,1200,d->minuteGrid,0);repaintMashGraph(w);}return TRUE;
        }
        if(msg!=WM_COMMAND||d->filling)return FALSE;int id=LOWORD(wp);
        if(id==10060||id==IDCANCEL){EndDialog(w,IDOK);return TRUE;}
        if(id==415){MessageBoxA(w,"The graph uses the current mash schedule. Minute Grid changes the time grid; Fahrenheit/Celsius changes only graph labels. Solid Fill shows step colors, and Fine Temp uses a finer temperature grid.\n\nChange detailed step colors by double-clicking a step in the mash editor. Graph display preferences are local to this window. Printing is not restored yet.","Mash Graph",MB_OK|MB_ICONINFORMATION);return TRUE;}
        if(id==1200&&HIWORD(wp)==EN_KILLFOCUS){int grid=whole(w,1200,1000,"Minute grid");if(grid<1)throw std::runtime_error("Minute grid must be at least 1.");d->minuteGrid=grid;repaintMashGraph(w);return TRUE;}
        if(id==1203||id==1204){d->celsius=id==1204;CheckRadioButton(w,1203,1204,id);repaintMashGraph(w);return TRUE;}
        if(id==1205||id==1206){bool& flag=id==1205?d->solid:d->fine;flag=!flag;CheckDlgButton(w,id,flag?BST_CHECKED:BST_UNCHECKED);repaintMashGraph(w);return TRUE;}
    }catch(const std::exception& e){if(d)d->filling=true;error(w,e);if(d){d->minuteGrid=std::clamp(d->minuteGrid,1,1000);number(w,1200,d->minuteGrid,0);d->filling=false;}return TRUE;}
    return FALSE;
}
void showMashGraph(HWND w,const Mash& mash){
    MashGraphDialog d{MashGraph::fromMash(mash),mash.complex()?text(mash.detail,Mash::Name,255):"Mash Schedule"};
    d.celsius=units.celsius;
    if(d.title.empty())d.title="Mash Schedule";
    if(DialogBoxParamA(instance,mash.complex()?"BATCHDETAILMASHGRAPHDIALOG":"MASHGRAPHDIALOG",w,MashGraphProc,reinterpret_cast<LPARAM>(&d))==-1)throw std::runtime_error("The mash graph dialog could not be opened.");
}
