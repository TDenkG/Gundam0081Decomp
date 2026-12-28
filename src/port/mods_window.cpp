// mods_window.cpp -- the list of mods beside the startup window: a tick for each one that is on, what it is
// and what in it could not be used. Only there when the mods folder holds a mod. See mods.h.
#include "u0081/port/mods.h"
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <commctrl.h>
#include <shellapi.h>
#include <algorithm>
#endif

bool u0081_base_tables(std::string& out);                          // the recomp's translation.cpp (tools/patch_port.py)

namespace u0081::port {
#ifdef _WIN32
namespace {
enum { ID_LIST = 100, ID_TEXT, ID_FOLDER };
HWND g_w; HFONT g_font; int g_dpi = 96; bool g_filling;
int px(int v) { return MulDiv(v, g_dpi, 96); }
std::wstring wide(const std::string& s) {
    const int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), int(s.size()), nullptr, 0); std::wstring w(size_t(n), L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), int(s.size()), w.data(), n); return w;
}
std::string counted(size_t n, const char* what) { return std::to_string(n) + " " + what + (n == 1 ? "" : "s"); }
void describe(int i) {
    std::string t;
    if (i < 0 || size_t(i) >= mods().size()) t = "A tick means the mod is on. It counts from the next Play on.";
    else {
        const Mod& m = mods()[size_t(i)];
        if (!m.about.empty()) t += m.about + "\r\n";
        if (!m.author.empty()) t += "By " + m.author + ".\r\n";
        std::string has;
        if (m.suit.there) has = "A new suit";
        if (!m.weapons.empty()) has += (has.empty() ? "" : ", ") + counted(m.weapons.size(), has.empty() ? "New weapon" : "new weapon");
        if (m.stats || m.changes) has += (has.empty() ? "" : ", ") + counted(size_t(std::max(0, m.changes)), "number") + (m.suit.there ? " of its own" : " changed");
        if (!m.files.empty()) has += (has.empty() ? "" : ", ") + counted(m.files.size(), "game file");
        if (const int t = m.textures + m.textures_hd) has += (has.empty() ? "" : ", ") + counted(size_t(t), "texture");
        if (!has.empty()) t += has + ".\r\n";
        for (const auto& p : m.problems) t += "\r\n" + (p.line ? "Line " + std::to_string(p.line) + ": " : std::string()) + p.text;
        if (!m.problems.empty()) t += "\r\n";
        if (m.stats || m.suit.there || !m.weapons.empty() || !m.files.empty()) t += "\r\nOnline, only players with the same mods find each other.";
    }
    SetDlgItemTextW(g_w, ID_TEXT, wide(t).c_str());
}
LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_NOTIFY && reinterpret_cast<NMHDR*>(lp)->idFrom == ID_LIST && reinterpret_cast<NMHDR*>(lp)->code == LVN_ITEMCHANGED && !g_filling) {
        const auto* n = reinterpret_cast<NMLISTVIEW*>(lp);
        if (!(n->uChanged & LVIF_STATE) || n->iItem < 0 || size_t(n->iItem) >= mods().size()) return 0;
        if ((n->uNewState ^ n->uOldState) & LVIS_STATEIMAGEMASK && (n->uNewState & LVIS_STATEIMAGEMASK)) {
            const bool on = (n->uNewState & LVIS_STATEIMAGEMASK) == INDEXTOSTATEIMAGEMASK(2);
            if (mods()[size_t(n->iItem)].on != on) { mods()[size_t(n->iItem)].on = on; mods_save_choices(); }
        }
        if (n->uNewState & ~n->uOldState & LVIS_SELECTED) describe(n->iItem);
        return 0;
    }
    if (msg == WM_COMMAND && LOWORD(wp) == ID_FOLDER) { ShellExecuteW(w, L"open", std::filesystem::absolute(mods_root()).c_str(), nullptr, nullptr, SW_SHOWNORMAL); return 0; }
    if (msg == WM_COMMAND && LOWORD(wp) == IDOK) { PostMessageA(GetWindow(w, GW_OWNER), WM_COMMAND, IDOK, 0); return 0; }       // Enter: as Play
    if (msg == WM_CLOSE) return 0;                                 // it goes with the startup window
    return DefWindowProcW(w, msg, wp, lp);
}
void make(HWND parent) {
    std::string tables; if (std::any_of(mods().begin(), mods().end(), [](const Mod& m) { return m.stats || m.suit.there || !m.weapons.empty(); })) { if (u0081_base_tables(tables)) mods_check_all(tables); }
    if (HMODULE c = LoadLibraryA("comctl32.dll")) if (auto init = reinterpret_cast<BOOL(WINAPI*)(const INITCOMMONCONTROLSEX*)>(reinterpret_cast<void*>(GetProcAddress(c, "InitCommonControlsEx")))) { INITCOMMONCONTROLSEX i{sizeof i, ICC_LISTVIEW_CLASSES}; init(&i); }
    { HDC d = GetDC(nullptr); g_dpi = GetDeviceCaps(d, LOGPIXELSY); ReleaseDC(nullptr, d); if (g_dpi < 96) g_dpi = 96; }
    g_font = CreateFontA(-px(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, "Segoe UI");
    WNDCLASSW c{}; c.lpfnWndProc = proc; c.hInstance = GetModuleHandleA(nullptr); c.lpszClassName = L"u0081_mods"; c.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512)); c.hbrBackground = HBRUSH(COLOR_BTNFACE + 1);
    RegisterClassW(&c);
    const DWORD style = WS_CAPTION | WS_POPUP, ex = DWORD(GetWindowLongA(parent, GWL_EXSTYLE)) & WS_EX_TOPMOST;
    RECT r{0, 0, px(330), px(276)}, at{}; AdjustWindowRectEx(&r, style, FALSE, ex);
    const int wide_ = r.right - r.left, high = r.bottom - r.top, gap = 8; GetWindowRect(parent, &at);
    // where there is room: left of the startup window, else beside or under what is already there
    std::vector<RECT> there; EnumThreadWindows(GetCurrentThreadId(), [](HWND h, LPARAM l) -> BOOL { RECT q; if (IsWindowVisible(h) && GetWindowRect(h, &q)) reinterpret_cast<std::vector<RECT>*>(l)->push_back(q); return TRUE; }, LPARAM(&there));
    MONITORINFO m{}; m.cbSize = sizeof m; if (!GetMonitorInfoA(MonitorFromWindow(parent, MONITOR_DEFAULTTONEAREST), &m)) m.rcWork = {0, 0, 1 << 16, 1 << 16};
    std::vector<POINT> places{{at.left - wide_ - gap, at.top}};
    for (const RECT& q : there) { places.push_back({q.left - wide_ - gap, q.top}); places.push_back({q.left, q.bottom + gap}); places.push_back({q.right + gap, q.top}); places.push_back({q.left - wide_ - gap, q.bottom - high}); }
    int x = std::max(int(m.rcWork.left), int(at.left) - wide_ - gap), y = at.top;
    for (const POINT& p : places) {
        const RECT o{p.x, p.y, p.x + wide_, p.y + high}; RECT hit;
        if (o.left < m.rcWork.left || o.top < m.rcWork.top || o.right > m.rcWork.right || o.bottom > m.rcWork.bottom) continue;
        if (std::any_of(there.begin(), there.end(), [&](const RECT& q) { return IntersectRect(&hit, &o, &q) != 0; })) continue;
        x = p.x; y = p.y; break;
    }
    g_w = CreateWindowExW(ex, c.lpszClassName, L"Gundam Senki 0081 - Mods", style, x, y, wide_, high, parent, nullptr, c.hInstance, nullptr);
    if (!g_w) return;
    const auto add = [&](DWORD e, const wchar_t* cls, const wchar_t* text, DWORD s, int cx, int cy, int cw, int ch, int id) {
        HWND h = CreateWindowExW(e, cls, text, WS_CHILD | WS_VISIBLE | s, px(cx), px(cy), px(cw), px(ch), g_w, HMENU(INT_PTR(id)), c.hInstance, nullptr); SendMessageW(h, WM_SETFONT, WPARAM(g_font), TRUE); return h; };
    HWND list = add(WS_EX_CLIENTEDGE, L"SysListView32", L"", LVS_REPORT | LVS_NOCOLUMNHEADER | LVS_SINGLESEL | LVS_SHOWSELALWAYS | WS_TABSTOP, 12, 12, 306, 112, ID_LIST);
    add(WS_EX_CLIENTEDGE, L"EDIT", L"", ES_MULTILINE | ES_READONLY | ES_AUTOVSCROLL | WS_VSCROLL | WS_TABSTOP, 12, 132, 306, 98, ID_TEXT);
    add(0, L"BUTTON", L"Open the mods folder", BS_PUSHBUTTON | WS_TABSTOP, 12, 238, 150, 28, ID_FOLDER);
    g_filling = true;
    SendMessageW(list, LVM_SETEXTENDEDLISTVIEWSTYLE, 0, LVS_EX_CHECKBOXES | LVS_EX_FULLROWSELECT);
    LVCOLUMNW col{}; col.mask = LVCF_WIDTH; col.cx = px(306) - GetSystemMetrics(SM_CXVSCROLL) - 6; SendMessageW(list, LVM_INSERTCOLUMNW, 0, LPARAM(&col));
    for (size_t i = 0; i < mods().size(); ++i) {
        const Mod& mod = mods()[i]; std::wstring t = wide(mod.name + (mod.problems.empty() ? "" : "  (" + counted(mod.problems.size(), "problem") + ")"));
        LVITEMW it{}; it.mask = LVIF_TEXT; it.iItem = int(i); it.pszText = t.data(); SendMessageW(list, LVM_INSERTITEMW, 0, LPARAM(&it));
        it.stateMask = LVIS_STATEIMAGEMASK; it.state = INDEXTOSTATEIMAGEMASK(mod.on ? 2 : 1); SendMessageW(list, LVM_SETITEMSTATE, i, LPARAM(&it));
    }
    g_filling = false; describe(-1);
    ShowWindow(g_w, SW_SHOWNOACTIVATE);
}
bool message(MSG& m) {
    if (!g_w || !IsWindow(g_w) || (m.hwnd != g_w && !IsChild(g_w, m.hwnd))) return false;
    if (IsDialogMessageA(g_w, &m)) return true;
    TranslateMessage(&m); DispatchMessageA(&m); return true;
}
} // namespace
} // namespace u0081::port
extern "C" void u0081_mods_beside(void* owner) { if (!u0081::port::mods().empty()) u0081::port::make(HWND(owner)); }
extern "C" int u0081_mods_message(void* m) { return u0081::port::message(*static_cast<MSG*>(m)); }
#else
} // namespace u0081::port
extern "C" void u0081_mods_beside(void*) {}
extern "C" int u0081_mods_message(void*) { return 0; }
#endif
