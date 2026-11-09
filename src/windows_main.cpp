#include <windows.h>
#include <commctrl.h>
#include <commdlg.h>
#include <shellapi.h>
#include <shlobj.h>
#include "recipe.h"
#include "preferences.h"
#include "mash.h"
#include "session.h"
#include "hydrometer.h"
#include "carbonation.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <functional>
#include <sstream>

using namespace promash;
namespace fs = std::filesystem;
namespace {
HINSTANCE instance;
fs::path appDir, projectDir, savedDir, preferencesPath;
Preferences preferences;
WaterParameters& waterParameters=preferences.water;
bool suppliedWortEqualsBatch=false;
Settings& settings=preferences.calculations;
Units& units=preferences.units;
HFONT labelFont;
HBITMAP background;
std::vector<HBITMAP> bitmaps;
const char* scope = "Editable Windows preview: recipes, mash schedules, graphs and new or existing brewing sessions. Persistent calculations and units in Settings. Disabled features are still being restored.";

const char* ibuFormulaName(int formula) {
    return formula==1 ? "Garetz" : formula==2 ? "Tinseth" : "Rager";
}

std::string fmt(double value, int decimals = 2) {
    return displayNumber(value,decimals);
}
std::string field(HWND w, int id) {
    HWND c = GetDlgItem(w, id); int length = GetWindowTextLengthA(c);
    std::string s(static_cast<size_t>(length) + 1, '\0'); GetWindowTextA(c, s.data(), length + 1); s.resize(length); return s;
}
void set(HWND w, int id, const std::string& s) { SetDlgItemTextA(w, id, s.c_str()); }
void number(HWND w, int id, double n, int decimals = 2) { set(w, id, fmt(n, decimals)); }
double input(HWND w, int id, double lo, double hi, const char* label) {
    auto s = field(w, id); char* end = nullptr; double n = std::strtod(s.c_str(), &end);
    while (end && *end == ' ') ++end;
    if (end == s.c_str() || !end || *end || !std::isfinite(n) || n < lo || n > hi) {
        SetFocus(GetDlgItem(w, id)); SendDlgItemMessageA(w, id, EM_SETSEL, 0, -1);
        throw std::runtime_error(std::string(label) + " must be between " + fmt(lo) + " and " + fmt(hi) + ".");
    }
    return n;
}
void error(HWND w, const std::exception& e) { MessageBoxA(w, e.what(), "ProMash Revived", MB_OK | MB_ICONERROR); }
void center(HWND w, HWND owner) {
    RECT r, p; GetWindowRect(w, &r); if (owner) GetWindowRect(owner, &p); else SystemParametersInfoA(SPI_GETWORKAREA, 0, &p, 0);
    int x = std::max(0L, p.left + (p.right - p.left - r.right + r.left) / 2);
    int y = std::max(0L, p.top + (p.bottom - p.top - r.bottom + r.top) / 2);
    SetWindowPos(w, nullptr, x, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER);
}
void disable(HWND w, std::initializer_list<int> ids) { for (int id : ids) EnableWindow(GetDlgItem(w, id), FALSE); }
void readonly(HWND w, std::initializer_list<int> ids) { for (int id : ids) SendDlgItemMessageA(w, id, EM_SETREADONLY, TRUE, 0); }
// Some recovered static labels have no unique ID.
void replaceLabel(HWND w,const char* oldText,const std::string& newText) {
    for(HWND child=GetWindow(w,GW_CHILD);child;child=GetWindow(child,GW_HWNDNEXT)) {
        char label[256]{};GetWindowTextA(child,label,sizeof label);
        if(std::string(label)==oldText)SetWindowTextA(child,newText.c_str());
    }
}
void help(HWND w) {
    MessageBoxA(w, "This is a newly compiled C++ reconstruction, version 0.14.\n\nWorking: open and create recipes; edit grains, hops and extras; select styles, yeast and water; adjust quantities, volumes, efficiency and boil time; edit notes and awards; edit simple and detailed mash schedules; view mash graphs and choose step colors; load/save mash presets; save recipe copies.\n\nUse IBU Formula... in a recipe window to select Rager, Garetz or Tinseth. Confirming recalculates the open recipe. Tinseth also asks for its concentration factor. Calculation choices, units and the thermal mass default persist in your Windows user profile. Active detailed mash calculations refresh after mashable grain changes. Thermal mass is editable within each detailed schedule; its default applies to new recipes and loaded presets. Use Settings in the main or recipe window to edit them. Recipe files do not store the formula choice.\n\nOpening a recipe preserves its saved IBU values until you edit its formulation or confirm a formula. The title shows the formula for new calculations, which may differ from the recipe's historical settings. Unchanged saves preserve original bytes. Other recipe data is retained.\n\nCancel discards changes in the formula, yeast/water and extras/notes windows. Mash graphs support Fahrenheit/Celsius, grid spacing and solid fills.\n\nLoad Session opens existing brewing sessions for brewer/assistant, fermentation, dates, bottling records and notes edits, measured gravities, alcohol, recipe details and mash graphs. New Session chooses a saved recipe and creates an independent brewing draft with blank names and notes, today's date, recalculated OG and saved IBU. Starting FG 1.012 and bottling defaults are legacy initial values; enter your measurements before using alcohol results. Save Copy keeps the new session. Session Water Needed edits sparge, top-up, evaporation and equipment losses. Efficiency records its own measured volume, SG and kettle/fermenter location, with optional Hydro Calc. Both dialogs stage changes on OK and discard them on Cancel. Pre-boil target columns use recipe and water inputs. Settings includes absorption, cooling, evaporation method and default rate. Water Needed Save As Default immediately saves editable inputs for new sessions, even if the current session draft is cancelled. Remaining linked workflows, inventory, database editing, printing, original help and standalone calculators remain unfinished. Disabled controls indicate unfinished features.\n\nThis preview is not yet a full ProMash replacement.", "ProMash Revived - current milestone", MB_OK | MB_ICONINFORMATION);
}

bool chooseFile(HWND w, bool save, fs::path& path, bool mashFile=false, bool sessionFile=false) {
    wchar_t buffer[32768]{};
    if (save) wcscpy_s(buffer, path.filename().c_str());
    std::wstring initial = save ? savedDir.wstring() : (projectDir / L"Promash").wstring();
    OPENFILENAMEW of{}; of.lStructSize = sizeof of; of.hwndOwner = w; of.lpstrFile = buffer; of.nMaxFile = 32768;
    of.lpstrFilter = mashFile ? L"ProMash mash schedules (*.msh)\0*.msh\0\0" : L"ProMash recipes (*.rec)\0*.rec\0All files (*.*)\0*.*\0\0"; of.lpstrDefExt = mashFile ? L"msh" : L"rec";
    of.lpstrInitialDir = initial.c_str(); of.lpstrTitle = save ? L"Save an editable recipe copy" : L"Open a ProMash recipe";
    if(mashFile)of.lpstrTitle=save?L"Save a mash schedule copy":L"Load a ProMash mash schedule";
    if(sessionFile){of.lpstrFilter=L"ProMash brewing sessions (*.brw)\0*.brw\0\0";of.lpstrDefExt=L"brw";
        of.lpstrTitle=save?L"Save a brewing session copy":L"Open a ProMash brewing session";}
    of.Flags = OFN_EXPLORER | OFN_NOCHANGEDIR | OFN_PATHMUSTEXIST | (save ? OFN_OVERWRITEPROMPT : OFN_FILEMUSTEXIST);
    if (save ? GetSaveFileNameW(&of) : GetOpenFileNameW(&of)) { path = buffer; return true; }
    if (CommDlgExtendedError()) throw std::runtime_error("The file picker could not open.");
    return false;
}
bool within(fs::path path, fs::path root) {
    path = fs::weakly_canonical(path); root = fs::weakly_canonical(root);
    auto p = path.begin();
    for (auto r = root.begin(); r != root.end(); ++r, ++p) if (p == path.end() || _wcsicmp(p->c_str(), r->c_str())) return false;
    return true;
}
void saveBytes(const fs::path& path, const Bytes& b) {
    if (within(path, projectDir / L"Promash") || within(path, projectDir / L"runtime/reference"))
        throw std::runtime_error("Choose the Saved Recipes folder or another destination for your edited copy. The original reference folders are kept unchanged.");
    fs::path temporary = path; temporary += L".saving-" + std::to_wstring(GetCurrentProcessId());
    HANDLE file = CreateFileW(temporary.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_NEW, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) throw std::runtime_error("Could not create a temporary file in that folder.");
    DWORD written = 0;
    bool success = WriteFile(file, b.data(), static_cast<DWORD>(b.size()), &written, nullptr) && written == b.size() && FlushFileBuffers(file);
    CloseHandle(file);
    if (!success || !MoveFileExW(temporary.c_str(), path.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
        DeleteFileW(temporary.c_str()); throw std::runtime_error("The file could not be saved. The previous destination file was retained.");
    }
}
void persistPreferences(const Preferences& next) {
    auto content=next.serialize();
    fs::create_directories(preferencesPath.parent_path());
    saveBytes(preferencesPath,Bytes(content.begin(),content.end()));
}

struct Picker { std::vector<Bytes> records; bool style = false; int selected = -1; bool yeast = false; size_t nameCapacity = 55; const char* title = "Select ingredient"; };
INT_PTR CALLBACK PickerProc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    auto* p = reinterpret_cast<Picker*>(GetWindowLongPtrA(w, DWLP_USER));
    if (msg == WM_INITDIALOG) {
        p = reinterpret_cast<Picker*>(lp); SetWindowLongPtrA(w, DWLP_USER, lp); center(w, GetParent(w));SetWindowTextA(w,p->title);
        for (const auto& r : p->records) {
            std::string name = text(r, 0, p->nameCapacity); if (p->style) name += " / " + text(r, 55, 55);
            if(p->yeast)name += " - " + text(r,yeast::Lab,55) + " " + text(r,yeast::Catalog,25);
            SendDlgItemMessageA(w, 20002, LB_ADDSTRING, 0, reinterpret_cast<LPARAM>(name.c_str()));
        }
        SendDlgItemMessageA(w, 20002, LB_SETCURSEL, 0, 0); return TRUE;
    }
    if (msg == WM_COMMAND && p) {
        if (LOWORD(wp) == IDCANCEL) { EndDialog(w, IDCANCEL); return TRUE; }
        if (LOWORD(wp) == IDOK || (LOWORD(wp) == 20002 && HIWORD(wp) == LBN_DBLCLK)) {
            p->selected = static_cast<int>(SendDlgItemMessageA(w, 20002, LB_GETCURSEL, 0, 0)); if (p->selected >= 0) EndDialog(w, IDOK); return TRUE;
        }
    }
    if (msg == WM_CLOSE) { EndDialog(w, IDCANCEL); return TRUE; } return FALSE;
}

struct IngredientEdit { Bytes record; bool hop; bool filling = false; int quantityControl = 0; };
void fillIngredient(HWND w, IngredientEdit& e) {
    e.filling = true; auto& b = e.record; set(w, 9106, text(b, 0, e.hop ? 55 : 110));
    const bool metric=e.hop?units.metricHops:units.metricGrain;
    set(w,1246,e.hop?(metric?"g":"Oz"):(metric?"kg:":"Lbs:"));
    set(w,1247,e.hop?(metric?"kg":"Lbs"):(metric?"g:":"Oz:"));
    if (e.hop) {
        number(w, 9100, get<float>(b, 625)*units.hopScale()); number(w, 9112, get<float>(b, 625)*units.hopScale()/(metric?1000:16));
        number(w, 9105, get<float>(b, 620)); number(w, 9103, get<int16_t>(b, 629), 0); number(w, 1497, get<float>(b, 631), 1);
        CheckRadioButton(w, 1199, 1202, (b[81] & 0xf0) == 0x20 ? 1202 : (b[81] & 0xf0) == 0x10 ? 1200 : 1199);
        readonly(w, {1497}); disable(w, {1319,9101,9104,9102,9111});
    } else {
        number(w, 9112, get<float>(b, 521)*units.grainScale()); number(w, 9100, get<float>(b, 521)*units.grainScale()*(metric?1000:16));
        number(w, 9110, (get<float>(b, 167) - 1) * 1000, 1); number(w, 9108, get<float>(b, 171), 1);
        disable(w, {9111,9109,9107,9101});
    }
    SendDlgItemMessageA(w, 9106, EM_LIMITTEXT, e.hop ? 54 : 109, 0); e.filling = false;
}
INT_PTR CALLBACK IngredientProc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    auto* e = reinterpret_cast<IngredientEdit*>(GetWindowLongPtrA(w, DWLP_USER));
    try {
        if (msg == WM_INITDIALOG) { e = reinterpret_cast<IngredientEdit*>(lp); SetWindowLongPtrA(w, DWLP_USER, lp); fillIngredient(w, *e); center(w, GetParent(w)); return TRUE; }
        if (msg == WM_CLOSE) { EndDialog(w, IDCANCEL); return TRUE; }
        if (msg != WM_COMMAND || !e) return FALSE;
        const int id = LOWORD(wp), event = HIWORD(wp);
        if (event == EN_CHANGE && !e->filling && (id == 9100 || id == 9112)) {
            // Commit the field actually edited, never its rounded companion display.
            // Track invalid edits too, so they cannot silently reuse the previous value.
            e->quantityControl=id;
            char* end = nullptr; const auto value = field(w, id); double n = std::strtod(value.c_str(), &end);
            if (end != value.c_str() && !*end && std::isfinite(n)) { e->filling = true; number(w, id == 9100 ? 9112 : 9100, id == 9100 ? n / ((e->hop?units.metricHops:units.metricGrain)?1000:16) : n * ((e->hop?units.metricHops:units.metricGrain)?1000:16), 4); e->filling = false; }
        }
        if (id == IDCANCEL) { EndDialog(w, IDCANCEL); return TRUE; }
        if (id == 10060 || id == IDOK) {
            auto b = e->record; text(b, 0, e->hop ? 55 : 110, field(w, 9106));
            const int quantityControl=e->quantityControl?e->quantityControl:(e->hop?9100:9112);
            const bool metric=e->hop?units.metricHops:units.metricGrain;
            double quantityScale=e->hop?units.hopScale():units.grainScale();
            if(e->hop&&quantityControl==9112)quantityScale/=metric?1000:16;
            if(!e->hop&&quantityControl==9100)quantityScale*=metric?1000:16;
            const size_t quantityOffset=e->hop?625:521;
            put<float>(b,quantityOffset,editedQuantity(field(w,quantityControl),get<float>(b,quantityOffset),quantityScale,2,0,100000));
            auto changedFloat = [&](int control, size_t offset, double displayed, int decimals, double scale, double add, double lo, double hi, const char* label) {
                if (field(w, control) != fmt(displayed, decimals)) put<float>(b, offset, static_cast<float>(input(w,control,lo,hi,label) * scale + add));
            };
            if (e->hop) {
                changedFloat(9105,620,get<float>(b,620),2,1,0,0,100,"Alpha acid percentage");
                double minutes = input(w, 9103, -1440, 1441, "Boil time"); if (minutes != std::floor(minutes)) throw std::runtime_error("Boil time must be a whole number of minutes.");
                put<int16_t>(b, 629, static_cast<int16_t>(minutes));
                const uint8_t form = IsDlgButtonChecked(w, 1202) ? 2 : IsDlgButtonChecked(w, 1200) ? 1 : 0;
                if ((b[81] & 0xf0) != (form << 4)) { b[81] = static_cast<uint8_t>((b[81] & 0x0f) | (form << 4)); b[624] = form; }
            } else {
                changedFloat(9110,167,(get<float>(b,167)-1)*1000,1,.001,1,0,100,"Gravity points per pound");
                changedFloat(9108,171,get<float>(b,171),1,1,0,0,10000,"Color Lovibond");
            }
            e->record = std::move(b); EndDialog(w, IDOK); return TRUE;
        }
    } catch (const std::exception& ex) { error(w, ex); return TRUE; }
    return FALSE;
}

struct Document { Recipe recipe; fs::path path; bool dirty = false, filling = false, embedded = false; };
#include "mash_ui.inc"
void styleFields(HWND w, const Recipe& r, int mixedId = 8051) {
    set(w, 8036, text(r.header, 126, 55)); set(w, 8035, text(r.header, 181, 55));
    set(w, 8043, r.header[126+1030] ? "BJCP" : "AHA");
    for (auto entry : {std::pair<int,size_t>{8034,111},{8033,115},{8032,135},{8031,139},{8030,143},{8029,147}})
        number(w, entry.first, get<float>(r.header, 126 + entry.second), entry.first == 8034 || entry.first == 8033 ? 3 : 1);
    readonly(w, {8036,8035,8034,8033,8032,8031,8030,8029,8043});
    disable(w, {8041,8040,8039,8038,mixedId});
    for(int id:{8041,8040,8039,8038,mixedId})CheckDlgButton(w,id,BST_UNCHECKED);
    int type=r.header[126+110];int checked=type==0?8041:type==1?8040:type==2?8039:type==3?8038:type==5?mixedId:0;
    if(checked)CheckDlgButton(w,checked,BST_CHECKED);
}
void fillRecipe(HWND w, Document& d) {
    d.filling = true; auto& r = d.recipe;
    set(w, 8048, r.name()); number(w, 8028, r.batch()*units.volumeScale(), 3); number(w, 8000, r.wort()*units.volumeScale(), 3);
    set(w,1240,std::string("Batch Size (")+units.volumeLabel()+")");set(w,1241,std::string("Wort Size (")+units.volumeLabel()+")");
    for(int id:{1242,1243})set(w,id,units.grainLabel());for(int id:{1244,1245})set(w,id,units.hopLabel());
    set(w,8022,units.metricGrain?"+kg":"+Lbs");set(w,8021,units.metricGrain?"-kg":"-Lbs");
    set(w,8013,units.metricHops?"+g":"+Oz");set(w,8012,units.metricHops?"-g":"-Oz");
    number(w, 8019, r.efficiency() * 100, 2); number(w, 8045, r.boil(), 0);
    number(w, 8017, r.gravity(), 3); number(w, 8052, 259 - 259 / r.gravity(), 2);
    number(w, 8007, r.ibu(), 1); number(w, 8016, r.color(settings), 1);
    number(w, 8049, r.grainWeight()*units.grainScale(), 2); number(w, 8050, r.hopWeight()*units.hopScale(), 2); styleFields(w, r);
    CheckRadioButton(w, 9050, 9052, r.header[125] == 2 ? 9051 : r.header[125] == 1 ? 9052 : 9050);
    int grainSel = static_cast<int>(SendDlgItemMessageA(w, 8026, LB_GETCURSEL, 0, 0));
    int hopSel = static_cast<int>(SendDlgItemMessageA(w, 8025, LB_GETCURSEL, 0, 0));
    SendDlgItemMessageA(w, 8026, LB_RESETCONTENT, 0, 0); SendDlgItemMessageA(w, 8025, LB_RESETCONTENT, 0, 0);
    for (const auto& g : r.grains) {
        std::string row = text(g,0,110).substr(0,28) + "\t" + text(g,110,55).substr(0,9) + "\t" + fmt((get<float>(g,167)-1)*1000,1) + "\t" + fmt(get<float>(g,171),1) + "\t" + fmt(get<float>(g,521)*units.grainScale(),2) + "\t" + fmt(r.grainWeight() > 0 ? get<float>(g,521)/r.grainWeight()*100 : 0,1);
        SendDlgItemMessageA(w, 8026, LB_ADDSTRING, 0, reinterpret_cast<LPARAM>(row.c_str()));
    }
    for (const auto& h : r.hops) {
        int form = (h[81] & 0xf0) >> 4;
        std::string row = text(h,0,55).substr(0,27) + "\t" + (form == 2 ? "Pellet" : form == 1 ? "Plug" : "Whole") + "\t" + fmt(get<float>(h,620),2) + "\t" + fmt(get<float>(h,631),1) + "\t" + fmt(get<float>(h,625)*units.hopScale(),2) + "\t" + std::to_string(get<int16_t>(h,629));
        SendDlgItemMessageA(w, 8025, LB_ADDSTRING, 0, reinterpret_cast<LPARAM>(row.c_str()));
    }
    SendDlgItemMessageA(w, 8026, LB_SETCURSEL, grainSel >= 0 ? std::min(grainSel, static_cast<int>(r.grains.size())-1) : 0, 0);
    SendDlgItemMessageA(w, 8025, LB_SETCURSEL, hopSel >= 0 ? std::min(hopSel, static_cast<int>(r.hops.size())-1) : 0, 0);
    SetWindowTextA(w, ("ProMash Revived - " + r.name() + (d.dirty ? " *" : "") + " (" + ibuFormulaName(settings.ibuFormula) + ")").c_str());
    d.filling = false;
}
bool commitHeader(HWND w, Document& d) {
    auto r = d.recipe;
    r.name(field(w, 8048));
    // Compare the formatted field first so unchanged rounded display values do not replace original floats.
    auto assign = [&](int id, size_t offset, double oldDisplay, int decimals, double scale, double lo, double hi, const char* label) {
        if (field(w,id) != fmt(oldDisplay,decimals)) put<float>(r.header, offset, static_cast<float>(input(w,id,lo,hi,label) * scale));
    };
    put<float>(r.header,101,editedQuantity(field(w,8028),r.batch(),units.volumeScale(),3,.001,100000));
    put<float>(r.header,97,editedQuantity(field(w,8000),r.wort(),units.volumeScale(),3,.001,100000));
    assign(8019,113,r.efficiency()*100,2,.01,0,100,"Efficiency percentage");
    double boil = input(w,8045,0,1440,"Boil minutes"); if (boil != std::floor(boil)) throw std::runtime_error("Boil time must be a whole number of minutes."); put<int32_t>(r.header,117,static_cast<int32_t>(boil));
    if (r.header == d.recipe.header) return false;
    if (r.batch() != d.recipe.batch() && IsDlgButtonChecked(w,1198)) {
        double ratio = r.batch() / d.recipe.batch();
        for (auto& g : r.grains) put<float>(g,521,static_cast<float>(get<float>(g,521)*ratio));
        for (auto& h : r.hops) put<float>(h,625,static_cast<float>(get<float>(h,625)*ratio));
    }
    // Renaming alone does not invalidate saved calculation results.
    if (!std::equal(r.header.begin()+85,r.header.end(),d.recipe.header.begin()+85)) recalculateRecipeEdit(d.recipe,r,settings);
    d.recipe = std::move(r); d.dirty = true; return true;
}

INT_PTR CALLBACK IbuFormulaProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* draft=reinterpret_cast<Settings*>(GetWindowLongPtrA(w,DWLP_USER));
    if(msg==WM_INITDIALOG){
        draft=reinterpret_cast<Settings*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
        CheckRadioButton(w,808,810,808+draft->ibuFormula);
        HWND selected=GetDlgItem(w,808+draft->ibuFormula);
        SetWindowLongPtrA(selected,GWL_STYLE,GetWindowLongPtrA(selected,GWL_STYLE)|WS_TABSTOP);
        center(w,GetParent(w));SetFocus(selected);return FALSE;
    }
    if(msg==WM_CLOSE){EndDialog(w,IDCANCEL);return TRUE;}
    if(msg==WM_COMMAND&&draft){
        const int id=LOWORD(wp);
        if(id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
        if(id==IDOK){
            draft->ibuFormula=IsDlgButtonChecked(w,810)==BST_CHECKED?2:IsDlgButtonChecked(w,809)==BST_CHECKED?1:0;
            EndDialog(w,IDOK);return TRUE;
        }
    }
    return FALSE;
}
INT_PTR CALLBACK TinsethProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* draft=reinterpret_cast<Settings*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){
            draft=reinterpret_cast<Settings*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            number(w,1317,draft->tinsethVolumeFactor,2);SendDlgItemMessageA(w,1317,EM_LIMITTEXT,12,0);
            center(w,GetParent(w));return TRUE;
        }
        if(msg==WM_CLOSE){EndDialog(w,IDCANCEL);return TRUE;}
        if(!draft)return FALSE;
        if(msg==WM_VSCROLL&&GetDlgCtrlID(reinterpret_cast<HWND>(lp))==1318){
            const int action=LOWORD(wp);
            if(action==SB_LINEUP||action==SB_LINEDOWN||action==SB_PAGEUP||action==SB_PAGEDOWN){
                const double step=(action==SB_LINEUP||action==SB_LINEDOWN)?.01:.1;
                const double delta=(action==SB_LINEUP||action==SB_PAGEUP)?step:-step;
                number(w,1317,std::clamp(input(w,1317,1,100,"Tinseth concentration factor")+delta,1.0,100.0),2);
            }
            return TRUE;
        }
        if(msg==WM_COMMAND){
            const int id=LOWORD(wp);
            if(id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
            if(id==IDOK){
                const double entered=input(w,1317,1,100,"Tinseth concentration factor");
                if(field(w,1317)!=fmt(draft->tinsethVolumeFactor,2))draft->tinsethVolumeFactor=static_cast<float>(entered);
                if(draft->tinsethVolumeFactor<1||draft->tinsethVolumeFactor>100)
                    throw std::runtime_error("Tinseth concentration factor must be between 1 and 100.");
                EndDialog(w,IDOK);return TRUE;
            }
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}
    return FALSE;
}
void chooseIbuFormula(HWND w,Document& d) {
    auto draftSettings=settings;
    auto result=DialogBoxParamA(instance,"HOPFORMULATYPEDIALOG",w,IbuFormulaProc,reinterpret_cast<LPARAM>(&draftSettings));
    if(result==-1)throw std::runtime_error("The IBU formula dialog could not be opened.");
    if(result!=IDOK)return;
    if(draftSettings.ibuFormula==2){
        result=DialogBoxParamA(instance,"SYSTEMTINSETHDIALOG",w,TinsethProc,reinterpret_cast<LPARAM>(&draftSettings));
        if(result==-1)throw std::runtime_error("The Tinseth adjustment dialog could not be opened.");
        if(result!=IDOK)return;
    }
    Document next=d;commitHeader(w,next);
    next.recipe.recalculate(draftSettings);
    const bool changed=next.recipe.serialize()!=d.recipe.serialize();
    auto saved=preferences;saved.calculations=draftSettings;persistPreferences(saved);
    settings=draftSettings;d.recipe=std::move(next.recipe);d.dirty=d.dirty||changed;
    fillRecipe(w,d);
}

#include "preferences_ui.inc"

void fillYeastWater(HWND w, const Recipe& r) {
    set(w,8048,r.name());readonly(w,{8048});styleFields(w,r);
    set(w,5108,text(r.tail,yeast::Name,55));set(w,5109,text(r.tail,yeast::Lab,55));set(w,5107,text(r.tail,yeast::Catalog,25));
    number(w,5113,get<int32_t>(r.tail,yeast::AttenuationLow),0);number(w,5116,get<int32_t>(r.tail,yeast::AttenuationHigh),0);
    number(w,5117,get<float>(r.tail,yeast::TemperatureF),1);number(w,5118,(get<float>(r.tail,yeast::TemperatureF)-32)*5.0/9,1);
    readonly(w,{5108,5109,5107,5113,5116,5117,5118,9004,9018,9016,9014,9012,9010,9008,9006});
    for(int id:{5106,5105,5119,5120,5104,5103,5102,5110,5111,5112}){CheckDlgButton(w,id,BST_UNCHECKED);EnableWindow(GetDlgItem(w,id),FALSE);}
    if(!text(r.tail,yeast::Name,55).empty()){
        const int typeIds[]={5106,5105,5119,5120},mediumIds[]={5104,5103,5102},flocIds[]={5110,5111,5112};
        if(r.tail[yeast::Type]<4)CheckDlgButton(w,typeIds[r.tail[yeast::Type]],BST_CHECKED);
        if(r.tail[yeast::Medium]<3)CheckDlgButton(w,mediumIds[r.tail[yeast::Medium]],BST_CHECKED);
        if(r.tail[yeast::Flocculation]<3)CheckDlgButton(w,flocIds[r.tail[yeast::Flocculation]],BST_CHECKED);
    }else for(int id:{5113,5116,5117,5118})set(w,id,"");
    set(w,9004,text(r.tail,water::TailOffset,water::NameSize));
    for(auto item:{std::pair<int,size_t>{9018,water::Calcium},{9016,water::Magnesium},{9014,water::Sodium},{9012,water::Sulfate},{9010,water::Chloride},{9008,water::Bicarbonate},{9006,water::PH}})
        number(w,item.first,get<float>(r.tail,water::TailOffset+item.second),item.first==9006?2:1);
}
INT_PTR CALLBACK YeastWaterProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* d=reinterpret_cast<Document*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){d=reinterpret_cast<Document*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);fillYeastWater(w,d->recipe);center(w,GetParent(w));return TRUE;}
        if(msg==WM_CLOSE){EndDialog(w,IDCANCEL);return TRUE;}
        if(msg!=WM_COMMAND||!d)return FALSE;
        int id=LOWORD(wp);
        if(id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
        if(id==10060||id==IDOK){EndDialog(w,IDOK);return TRUE;}
        if(id==416){help(w);return TRUE;}
        if(id==8101||id==9001){
            bool yeastPick=id==8101;
            Picker p{database(appDir/L"data"/(yeastPick?L"YEAST.DAT":L"WATER.DAT"),yeastPick?yeast::Size:water::Size)};
            p.yeast=yeastPick;p.nameCapacity=yeastPick?55:water::NameSize;p.title=yeastPick?"Pick Yeast":"Pick Water";
            if(DialogBoxParamA(instance,MAKEINTRESOURCEA(20001),w,PickerProc,reinterpret_cast<LPARAM>(&p))==IDOK){
                if(yeastPick)d->recipe.selectYeast(p.records.at(p.selected));else d->recipe.selectWater(p.records.at(p.selected));
                fillYeastWater(w,d->recipe);
            }return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
INT_PTR CALLBACK ExtraProc(HWND w,UINT msg,WPARAM wp,LPARAM lp) {
    auto* record=reinterpret_cast<Bytes*>(GetWindowLongPtrA(w,DWLP_USER));
    try{
        if(msg==WM_INITDIALOG){
            record=reinterpret_cast<Bytes*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);center(w,GetParent(w));
            set(w,5305,text(*record,0,55));number(w,5304,get<float>(*record,extra::Amount),2);number(w,5302,get<int32_t>(*record,extra::Time),0);
            set(w,5300,extra::amountUnit((*record)[extra::AmountUnit]));set(w,5306,extra::timeUnit((*record)[extra::TimeUnit]));
            readonly(w,{5305,5300,5306});return TRUE;
        }
        if(msg==WM_CLOSE){EndDialog(w,IDCANCEL);return TRUE;}
        if(!record)return FALSE;
        if(msg==WM_VSCROLL){
            int control=GetDlgCtrlID(reinterpret_cast<HWND>(lp));int action=LOWORD(wp);
            if(action==SB_LINEUP||action==SB_LINEDOWN){
                if(control==5303)number(w,5304,std::clamp(input(w,5304,0,2000,"Extra amount")+(action==SB_LINEUP?.05:-.05),0.0,2000.0),2);
                if(control==5301)number(w,5302,std::clamp(input(w,5302,0,1000,"Extra time")+(action==SB_LINEUP?1:-1),0.0,1000.0),0);
            }return TRUE;
        }
        if(msg!=WM_COMMAND)return FALSE;
        int id=LOWORD(wp);
        if(id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
        if(id==10060||id==IDOK){
            float amount=get<float>(*record,extra::Amount);
            if(field(w,5304)!=fmt(amount,2))amount=static_cast<float>(input(w,5304,0,2000,"Extra amount"));
            double time=input(w,5302,0,1000,"Extra time");if(time!=std::floor(time))throw std::runtime_error("Extra time must be a whole number in the displayed units.");
            extra::edit(*record,amount,static_cast<int32_t>(time));EndDialog(w,IDOK);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
void fillExtras(HWND w,const Recipe& recipe,int selected=-1) {
    if(selected<0)selected=static_cast<int>(SendDlgItemMessageA(w,8050,LB_GETCURSEL,0,0));
    SendDlgItemMessageA(w,8050,LB_RESETCONTENT,0,0);
    for(const auto& e:recipe.extras){
        std::string row=text(e,0,55).substr(0,29)+"\t"+extra::type(e[extra::Type])+"\t"+std::to_string(get<int32_t>(e,extra::Time))+" "+extra::timeUnit(e[extra::TimeUnit])+"\t"+fmt(get<float>(e,extra::Amount),2)+" "+extra::amountUnit(e[extra::AmountUnit]);
        SendDlgItemMessageA(w,8050,LB_ADDSTRING,0,reinterpret_cast<LPARAM>(row.c_str()));
    }
    SendDlgItemMessageA(w,8050,LB_SETCURSEL,std::clamp(selected,0,std::max(0,static_cast<int>(recipe.extras.size())-1)),0);
    for(int id:{8056,8055,8054,8053,8051,8052})EnableWindow(GetDlgItem(w,id),!recipe.extras.empty());
    EnableWindow(GetDlgItem(w,8057),recipe.extras.size()<25);
}
INT_PTR CALLBACK NotesProc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    auto* d = reinterpret_cast<Document*>(GetWindowLongPtrA(w,DWLP_USER));
    try {
        if (msg == WM_INITDIALOG) {
            d = reinterpret_cast<Document*>(lp); SetWindowLongPtrA(w,DWLP_USER,lp); center(w,GetParent(w)); auto& r=d->recipe;
            set(w,8048,r.name()); number(w,8028,r.batch(),3); readonly(w,{8048,8028}); styleFields(w,r,8058);
            set(w,5307,text(r.tail,Recipe::NoteOffset,4028)); set(w,5308,text(r.tail,Recipe::NoteOffset+4028,4028));
            SendDlgItemMessageA(w,5307,EM_LIMITTEXT,4021,0); SendDlgItemMessageA(w,5308,EM_LIMITTEXT,4021,0);
            const int tabs[]={116,174,222};SendDlgItemMessageA(w,8050,LB_SETTABSTOPS,3,reinterpret_cast<LPARAM>(tabs));fillExtras(w,r);
            return TRUE;
        }
        if (msg==WM_CLOSE) {EndDialog(w,IDCANCEL);return TRUE;}
        if (msg==WM_COMMAND && d) {
            int id=LOWORD(wp);
            if(id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
            if(id==415){help(w);return TRUE;}
            if(id==8057){
                if(d->recipe.extras.size()>=25)throw std::runtime_error("The original recipe format supports up to 25 extra ingredients.");
                Picker p{database(appDir/L"data/EXTRA.DAT",extra::DatabaseSize)};p.title="Pick Extra Ingredient";
                if(DialogBoxParamA(instance,MAKEINTRESOURCEA(20001),w,PickerProc,reinterpret_cast<LPARAM>(&p))==IDOK){
                    Bytes entry=extra::fromDatabase(p.records.at(p.selected));
                    if(DialogBoxParamA(instance,"EXTRASHORTEDITDIALOG",w,ExtraProc,reinterpret_cast<LPARAM>(&entry))==IDOK){d->recipe.extras.push_back(std::move(entry));fillExtras(w,d->recipe,static_cast<int>(d->recipe.extras.size()-1));}
                }return TRUE;
            }
            if(id==8056||id==8055||id==8054||id==8053||id==8051||id==8052||(id==8050&&HIWORD(wp)==LBN_DBLCLK)){
                int selected=static_cast<int>(SendDlgItemMessageA(w,8050,LB_GETCURSEL,0,0));
                if(selected<0||static_cast<size_t>(selected)>=d->recipe.extras.size())return TRUE;
                if(id==8056)d->recipe.extras.erase(d->recipe.extras.begin()+selected);
                else{
                    auto entry=d->recipe.extras[selected];
                    if(id==8055||id==8050){if(DialogBoxParamA(instance,"EXTRASHORTEDITDIALOG",w,ExtraProc,reinterpret_cast<LPARAM>(&entry))!=IDOK)return TRUE;}
                    else{
                        float amount=get<float>(entry,extra::Amount);int32_t time=get<int32_t>(entry,extra::Time);
                        if(id==8054||id==8053)amount=std::clamp(amount+(id==8054?.05f:-.05f),0.f,2000.f);
                        else time=std::clamp(time+(id==8051?1:-1),0,1000);
                        extra::edit(entry,amount,time);
                    }d->recipe.extras[selected]=std::move(entry);
                }fillExtras(w,d->recipe,selected);return TRUE;
            }
            if(id==10060 || id==IDOK){
                auto b=d->recipe.tail; text(b,Recipe::NoteOffset,4028,field(w,5307));text(b,Recipe::NoteOffset+4028,4028,field(w,5308));
                if(b!=d->recipe.tail){d->recipe.tail=std::move(b);d->dirty=true;} EndDialog(w,IDOK);return TRUE;
            }
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
bool saveDocument(HWND w, Document& d) {
    commitHeader(w,d); fs::path dest = d.path.empty() ? L"New Recipe.rec" : d.path.filename();
    if (!chooseFile(w,true,dest)) return false;
    saveBytes(dest,d.recipe.serialize()); d.path=dest;d.dirty=false;fillRecipe(w,d);return true;
}
bool closeDocument(HWND w, Document& d) {
    commitHeader(w,d);
    if(d.dirty){int answer=MessageBoxA(w,"Save your recipe changes before closing?","ProMash Revived",MB_YESNOCANCEL|MB_ICONQUESTION);
        if(answer==IDCANCEL || (answer==IDYES && !saveDocument(w,d))) return false;}
    EndDialog(w,IDOK);return true;
}
INT_PTR CALLBACK RecipeProc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    auto* d=reinterpret_cast<Document*>(GetWindowLongPtrA(w,DWLP_USER));
    try {
        if(msg==WM_INITDIALOG){
            d=reinterpret_cast<Document*>(lp);SetWindowLongPtrA(w,DWLP_USER,lp);
            const int grainTabs[]={110,150,180,205,233},hopTabs[]={110,150,185,210,240};
            SendDlgItemMessageA(w,8026,LB_SETTABSTOPS,5,reinterpret_cast<LPARAM>(grainTabs));SendDlgItemMessageA(w,8025,LB_SETTABSTOPS,5,reinterpret_cast<LPARAM>(hopTabs));
            SendDlgItemMessageA(w,8048,EM_LIMITTEXT,84,0);
            readonly(w,{8017,8052,8007,8016,8049,8050});
            if(!d->embedded){
                for(int menuId:{40027,40004,414})EnableMenuItem(GetMenu(w),menuId,MF_BYCOMMAND|MF_GRAYED);
                if(!AppendMenuA(GetMenu(w),MF_STRING,20010,"&IBU Formula..."))throw std::runtime_error("Could not add the IBU formula menu.");
                AppendMenuA(GetMenu(w),MF_STRING,20011,"&Settings...");
                DrawMenuBar(w);
            }
            disable(w,{9050,9051,9052,1352,8042,8010,1199,414,8044,8018,8027,8001});
            CheckDlgButton(w,1490,BST_CHECKED);disable(w,{1490});set(w,1455,"Pts / Lbs");
            fillRecipe(w,*d);center(w,GetParent(w));return TRUE;
        }
        if(!d)return FALSE;
        if(msg==WM_CLOSE){if(d->embedded)EndDialog(w,IDCANCEL);else closeDocument(w,*d);return TRUE;}
        if(msg!=WM_COMMAND)return FALSE;
        const int id=LOWORD(wp),event=HIWORD(wp);
        if(d->filling)return FALSE;
        if(d->embedded && id==IDCANCEL){EndDialog(w,IDCANCEL);return TRUE;}
        if(d->embedded && id==10060){commitHeader(w,*d);EndDialog(w,IDOK);return TRUE;}
        if(id==IDCANCEL || id==10060){closeDocument(w,*d);return TRUE;}
        if(id==415){help(w);return TRUE;}
        if(id==20010){chooseIbuFormula(w,*d);return TRUE;}
        if(id==20011){choosePreferences(w,d);return TRUE;}
        if(id==8004||id==40037||(d->embedded&&id==3)){saveDocument(w,*d);return TRUE;}
        if(event==EN_KILLFOCUS && (id==8048||id==8028||id==8000||id==8019||id==8045)) {if(commitHeader(w,*d))fillRecipe(w,*d);return TRUE;}
        const bool grain = id==8024||id==8023||id==8020||id==8022||id==8021||(id==8026&&event==LBN_DBLCLK);
        const bool hop = id==8015||id==8014||id==8011||id==8013||id==8012||id==8046||id==8047||(id==8025&&event==LBN_DBLCLK);
        if(grain||hop){
            commitHeader(w,*d);auto next=d->recipe;auto& group=grain?next.grains:next.hops;const int list=grain?8026:8025;
            int selection=static_cast<int>(SendDlgItemMessageA(w,list,LB_GETCURSEL,0,0));bool changed=false;
            if(id==8024||id==8015){
                if(group.size()>=25)throw std::runtime_error("The original format supports up to 25 ingredients per group.");
                Picker picker{database(appDir/L"data"/(grain?L"MALT.DAT":L"HOPS.DAT"),grain?521:614)};
                if(DialogBoxParamA(instance,MAKEINTRESOURCEA(20001),w,PickerProc,reinterpret_cast<LPARAM>(&picker))==IDOK){
                    Bytes b=picker.records.at(picker.selected);b.resize(grain?Recipe::GrainSize:Recipe::HopSize);
                    if(grain)put<float>(b,521,1);else{put<int16_t>(b,614,1);put<float>(b,616,20);put<float>(b,620,get<float>(b,55));put<float>(b,625,1);put<int16_t>(b,629,static_cast<int16_t>(next.boil()));b[624]=(b[81]&0xf0)>>4;}
                    IngredientEdit edit{b,!grain};if(DialogBoxParamA(instance,grain?"MALTSHORTEDITDIALOG":"HOPSHORTEDITDIALOG",w,IngredientProc,reinterpret_cast<LPARAM>(&edit))==IDOK){group.push_back(edit.record);changed=true;selection=static_cast<int>(group.size()-1);}
                }
            }else if(selection>=0 && static_cast<size_t>(selection)<group.size()){
                auto& b=group[selection];
                if(id==8023||id==8014){group.erase(group.begin()+selection);changed=true;}
                else if(id==8020||id==8011||event==LBN_DBLCLK){IngredientEdit edit{b,!grain};if(DialogBoxParamA(instance,grain?"MALTSHORTEDITDIALOG":"HOPSHORTEDITDIALOG",w,IngredientProc,reinterpret_cast<LPARAM>(&edit))==IDOK){changed=edit.record!=b;b=std::move(edit.record);}}
                else if(id==8046||id==8047){put<int16_t>(b,629,static_cast<int16_t>(std::clamp<int>(get<int16_t>(b,629)+(id==8046?5:-5),0,next.boil()+1)));changed=true;}
                else{size_t off=grain?521:625;float step=static_cast<float>(grain?(units.metricGrain?.5/units.grainScale():1):(units.metricHops?5/units.hopScale():.25));if(id==8021||id==8012)step=-step;put<float>(b,off,std::max(0.f,get<float>(b,off)+step));changed=true;}
            }
            if(changed){recalculateRecipeEdit(d->recipe,next,settings);d->recipe=std::move(next);d->dirty=true;fillRecipe(w,*d);SendDlgItemMessageA(w,list,LB_SETCURSEL,selection,0);}return TRUE;
        }
        if(id==8037){commitHeader(w,*d);Picker p{database(appDir/L"data/STYLES.DAT",1031),true};if(DialogBoxParamA(instance,MAKEINTRESOURCEA(20001),w,PickerProc,reinterpret_cast<LPARAM>(&p))==IDOK){const auto& b=p.records.at(p.selected);std::copy(b.begin(),b.end(),d->recipe.header.begin()+126);d->dirty=true;fillRecipe(w,*d);}return TRUE;}
        if(id==8059){commitHeader(w,*d);if(editMash(w,d->recipe))d->dirty=true;fillRecipe(w,*d);return TRUE;}
        if(id==8058||id==8100){
            commitHeader(w,*d);Document draft=*d;
            INT_PTR result=DialogBoxParamA(instance,id==8058?"RECIPEEXTRADIALOG":"RECIPE4DIALOG",w,id==8058?NotesProc:YeastWaterProc,reinterpret_cast<LPARAM>(&draft));
            if(result==-1)throw std::runtime_error("The recovered recipe detail dialog could not be opened.");
            if(result==IDOK&&draft.recipe.serialize()!=d->recipe.serialize()){d->recipe=std::move(draft.recipe);d->dirty=true;}
            fillRecipe(w,*d);return TRUE;
        }
    }catch(const std::exception& e){error(w,e);return TRUE;}return FALSE;
}
void openRecipe(HWND w, bool create, fs::path path={}) {
    Document d;
    if(create){d.recipe=Recipe::create();auto mash=Mash::fromRecipe(d.recipe);put<float>(mash.detail,Mash::ThermalMass,preferences.mashThermalMass);mash.apply(d.recipe);d.dirty=true;}
    else{if(path.empty()&&!chooseFile(w,false,path))return;d.recipe=Recipe::parse(read(path));d.path=path;}
    if(DialogBoxParamA(instance,"RECIPEDIALOG",w,RecipeProc,reinterpret_cast<LPARAM>(&d))==-1)throw std::runtime_error("The recovered recipe dialog could not be created.");
}

#include "session_ui.inc"
struct MainButton {int x,y,id;const char* bitmap;const char* label;};
const MainButton mainButtons[]={
 {86,76,40003,"rb01.bmp","New Recipe"},{186,76,40004,"rb02.bmp","Open Recipe"},{386,76,40005,"rb03.bmp","New Session"},{486,76,40006,"rb04.bmp","Open Session"},
 {86,180,40007,"cb01.bmp","Units"},{166,180,40008,"cb02.bmp","Hop Time"},{246,180,40021,"cb04.bmp","Hop IBU"},{326,180,40011,"cb05.bmp","Water Profile"},{406,180,40014,"cb06.bmp","Water Needed"},{486,180,40041,"cb12.bmp","Boil Off"},
 {86,260,40012,"cb07.bmp","Strike Temp"},{166,260,40013,"cb08.bmp","Mash Designer"},{246,260,40022,"cb11.bmp","Carbonation"},{326,260,40032,"cb09.bmp","Hydrometer"},{406,260,40034,"cb10.bmp","Alcohol"},{486,260,40040,"cb13.bmp","Dilution"},
 {86,360,40015,"db01.bmp","Styles"},{166,360,40016,"db02.bmp","Grains"},{246,360,40017,"db03.bmp","Hops"},{326,360,40018,"db04.bmp","Yeast"},{406,360,40019,"db05.bmp","Water"},{486,360,40020,"db06.bmp","Extras"}
};
LRESULT CALLBACK MainProc(HWND w,UINT msg,WPARAM wp,LPARAM lp){
    try{
        if(msg==WM_CREATE){
            background=static_cast<HBITMAP>(LoadImageW(nullptr,(appDir/L"art/PMBack.bmp").c_str(),IMAGE_BITMAP,0,0,LR_LOADFROMFILE));
            labelFont=CreateFontA(-12,0,0,0,FW_BOLD,FALSE,FALSE,FALSE,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,DEFAULT_QUALITY,DEFAULT_PITCH,"Arial");
            for(const auto& b:mainButtons){
                HWND button=CreateWindowExA(0,"BUTTON",b.label,WS_CHILD|WS_VISIBLE|WS_TABSTOP|BS_OWNERDRAW,b.x,b.y,64,64,w,reinterpret_cast<HMENU>(static_cast<INT_PTR>(b.id)),instance,nullptr);
                HBITMAP bitmap=static_cast<HBITMAP>(LoadImageW(nullptr,(appDir/L"art"/b.bitmap).c_str(),IMAGE_BITMAP,0,0,LR_LOADFROMFILE));bitmaps.push_back(bitmap);
                if(b.id!=40003&&b.id!=40004&&b.id!=40005&&b.id!=40006)EnableWindow(button,FALSE);
            }
            HMENU menu=GetMenu(w);
            AppendMenuA(menu,MF_STRING,20011,"&Settings...");
            for(const auto& b:mainButtons)if(b.id!=40003&&b.id!=40004&&b.id!=40005&&b.id!=40006)EnableMenuItem(menu,b.id,MF_BYCOMMAND|MF_GRAYED);
            for(int id:{40001,40035,40042,40033})EnableMenuItem(menu,id,MF_BYCOMMAND|MF_GRAYED);
            return 0;
        }
        if(msg==WM_DRAWITEM){
            const auto* draw=reinterpret_cast<DRAWITEMSTRUCT*>(lp);
            for(size_t i=0;i<bitmaps.size();++i)if(mainButtons[i].id==static_cast<int>(draw->CtlID)){
                if(bitmaps[i]){HDC memory=CreateCompatibleDC(draw->hDC);auto old=SelectObject(memory,bitmaps[i]);BitBlt(draw->hDC,0,0,64,64,memory,0,0,SRCCOPY);SelectObject(memory,old);DeleteDC(memory);}
                RECT edge=draw->rcItem;DrawEdge(draw->hDC,&edge,(draw->itemState&ODS_SELECTED)?EDGE_SUNKEN:EDGE_RAISED,BF_RECT);
                if(draw->itemState&ODS_FOCUS){InflateRect(&edge,-3,-3);DrawFocusRect(draw->hDC,&edge);}return TRUE;
            }
        }
        if(msg==WM_PAINT){PAINTSTRUCT ps;HDC dc=BeginPaint(w,&ps);RECT client;GetClientRect(w,&client);FillRect(dc,&client,GetSysColorBrush(COLOR_BTNFACE));
            if(background){HDC memory=CreateCompatibleDC(dc);auto old=SelectObject(memory,background);BitBlt(dc,0,0,640,480,memory,0,0,SRCCOPY);SelectObject(memory,old);DeleteDC(memory);}
            auto oldFont=SelectObject(dc,labelFont);SetBkMode(dc,TRANSPARENT);
            // Original button artwork already includes its label; a second label
            // below it overlaps the next row at the recovered 80-pixel spacing.
            SetTextColor(dc,RGB(20,20,20));RECT status{8,483,632,515};DrawTextA(dc,scope,-1,&status,DT_LEFT|DT_WORDBREAK);SelectObject(dc,oldFont);EndPaint(w,&ps);return 0;}
        if(msg==WM_COMMAND){switch(LOWORD(wp)){case 20011:choosePreferences(w);return 0;case 40003:openRecipe(w,true);return 0;case 40004:openRecipe(w,false);return 0;case 40005:openSession(w,true);return 0;case 40006:openSession(w);return 0;case 1052:case 1036:help(w);return 0;case 999:DestroyWindow(w);return 0;}return 0;}
        if(msg==WM_DESTROY){for(auto b:bitmaps)if(b)DeleteObject(b);if(background)DeleteObject(background);if(labelFont)DeleteObject(labelFont);PostQuitMessage(0);return 0;}
    }catch(const std::exception& e){error(w,e);return 0;}return DefWindowProcA(w,msg,wp,lp);
}
}
int WINAPI WinMain(HINSTANCE h,HINSTANCE,LPSTR,int show){
    instance=h;
    try{
        wchar_t module[32768]{};GetModuleFileNameW(nullptr,module,32768);appDir=fs::path(module).parent_path();
        projectDir=appDir;while(!fs::exists(projectDir/L"Promash")&&projectDir.has_parent_path()&&projectDir!=projectDir.parent_path())projectDir=projectDir.parent_path();
        if(!fs::exists(projectDir/L"Promash"))projectDir=appDir;
        savedDir=projectDir/L"Saved Recipes";fs::create_directories(savedDir);settings=Settings::load(appDir/L"data/PROMSYS.DAT");
        const auto system=read(appDir/L"data/PROMSYS.DAT");
        waterParameters=WaterParameters::fromSystem(system);
        suppliedWortEqualsBatch=system[0x4ff]!=0;
        preferences.waterDefaults=WaterDefaults::fromRecord({read(appDir/L"data/WATER_USAGE.DAT")});
        wchar_t userData[MAX_PATH]{};
        if(FAILED(SHGetFolderPathW(nullptr,CSIDL_LOCAL_APPDATA,nullptr,SHGFP_TYPE_CURRENT,userData)))throw std::runtime_error("Could not locate your Windows preferences folder.");
        preferencesPath=fs::path(userData)/L"ProMashRevived/preferences.ini";
        preferences.mashThermalMass=Preferences::suppliedThermalMass(appDir/L"data/PROMSYS.DAT");
        preferences.hydrometerCalibrationF=Preferences::suppliedHydrometerCalibration(appDir/L"data/PROMSYS.DAT");
        try{preferences=Preferences::load(preferencesPath,settings,preferences.mashThermalMass,preferences.hydrometerCalibrationF,waterParameters,preferences.waterDefaults);}
        catch(const std::exception& e){std::string warning=std::string("Your preferences could not be loaded: ")+e.what()+"\nThe file has been retained. This run uses the supplied calculation and water settings and US units. Confirm Settings to replace it.";MessageBoxA(nullptr,warning.c_str(),"ProMash Revived - preferences",MB_OK|MB_ICONWARNING);}
        INITCOMMONCONTROLSEX controls{sizeof controls,ICC_STANDARD_CLASSES|ICC_WIN95_CLASSES};InitCommonControlsEx(&controls);
        WNDCLASSEXA wc{};wc.cbSize=sizeof wc;wc.hInstance=h;wc.lpfnWndProc=MainProc;wc.lpszClassName="ProMashRevivedWindow";wc.hCursor=LoadCursor(nullptr,IDC_ARROW);wc.hIcon=LoadIconA(h,"GENICON");wc.hbrBackground=GetSysColorBrush(COLOR_BTNFACE);wc.lpszMenuName="GRAPHICS_MENU";
        if(!RegisterClassExA(&wc))throw std::runtime_error("Could not register the application window.");
        DWORD style=WS_OVERLAPPED|WS_CAPTION|WS_SYSMENU|WS_MINIMIZEBOX|WS_CLIPCHILDREN;RECT r{0,0,640,522};AdjustWindowRect(&r,style,TRUE);
        HWND w=CreateWindowExA(0,wc.lpszClassName,"ProMash Revived - editable Windows preview",style,CW_USEDEFAULT,CW_USEDEFAULT,r.right-r.left,r.bottom-r.top,nullptr,nullptr,h,nullptr);
        if(!w)throw std::runtime_error("Could not create the application window.");ShowWindow(w,show);UpdateWindow(w);
        int argc=0;LPWSTR* argv=CommandLineToArgvW(GetCommandLineW(),&argc);if(argv&&argc>1)openRecipe(w,false,fs::path(argv[1]));if(argv)LocalFree(argv);
        MSG msg{};while(GetMessageA(&msg,nullptr,0,0)>0){TranslateMessage(&msg);DispatchMessageA(&msg);}return static_cast<int>(msg.wParam);
    }catch(const std::exception& e){error(nullptr,e);return 1;}
}
