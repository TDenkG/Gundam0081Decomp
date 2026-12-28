// debug_window.cpp -- cheats: a small window opened and closed with the - key (or the one chosen, keys.cpp), with a switch for the edge of the map and a
// line to type the other commands in (console.h). Nothing here is saved but points for the shop; everything is the original's when the game starts.
// It has a thread of its own, and while it is open the keyboard doesn't reach the game, like options_window.cpp's.
#include "u0081/port/console.h"
#include "u0081/port/display.h"
#include <atomic>
#include <cstdio>
#include <mutex>
#include <string>
#include <thread>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace { std::atomic<int> g_open{0}; }
extern "C" int u0081_options_open(void);
extern "C" int u0081_debug_open(void) { return g_open.load(std::memory_order_relaxed); }

namespace u0081::port {
#ifdef _WIN32
namespace {
enum { ID_EDGE = 101, ID_BACK, ID_TEXT, ID_LINE, ID_KEYLINE, ID_CLOSE, ID_POINTS, ID_ADD, TIMER = 1 };
HWND g_game; HFONT g_font; int g_dpi = 96; std::string g_last;
int px(int v) { return MulDiv(v, g_dpi, 96); }

HWND add(HWND w, const char* cls, const char* text, DWORD style, int x, int y, int cx, int cy, int id) {
    HWND c = CreateWindowExA(0, cls, text, WS_CHILD | WS_VISIBLE | style, px(x), px(y), px(cx), px(cy), w, HMENU(INT_PTR(id)), GetModuleHandleA(nullptr), nullptr);
    SendMessageA(c, WM_SETFONT, WPARAM(g_font), TRUE);
    return c;
}
void show_values(HWND w) {
    SendDlgItemMessageA(w, ID_EDGE, CB_SETCURSEL, g_tweaks.walls ? 0 : 1, 0);
    EnableWindow(GetDlgItem(w, ID_BACK), !g_tweaks.walls);
    SetDlgItemTextA(w, ID_KEYLINE, ("The " + key_name(kKeyDebug) + " key opens and closes this window.").c_str());
}
void say(HWND w, const std::string& text) {
    std::string t;                                                 // the text box wants \r\n
    for (char c : text) { if (c == '\n') t += '\r'; t += c; }
    HWND box = GetDlgItem(w, ID_TEXT);
    if (GetWindowTextLengthA(box) > 20000) SetWindowTextA(box, "");
    if (GetWindowTextLengthA(box) > 0) t = "\r\n" + t;
    const int n = GetWindowTextLengthA(box);
    SendMessageA(box, EM_SETSEL, WPARAM(n), LPARAM(n)); SendMessageA(box, EM_REPLACESEL, FALSE, LPARAM(t.c_str()));
}
void run_line(HWND w, const char* line) {
    const std::string answer = console_run(line);
    if (answer.empty()) return;
    say(w, std::string("> ") + line + "\n" + answer); show_values(w);
    std::fprintf(stderr, "[console] %s\n", line);
}
// Enter runs the typed line, up brings the last one back.
bool line_key(HWND w, const MSG& m) {
    if (m.message != WM_KEYDOWN || m.hwnd != GetDlgItem(w, ID_LINE)) return false;
    if (m.wParam == VK_RETURN) {
        char t[200] = {}; GetDlgItemTextA(w, ID_LINE, t, sizeof t); SetDlgItemTextA(w, ID_LINE, "");
        if (t[0]) g_last = t;
        run_line(w, t); return true;
    }
    if (m.wParam == VK_UP && !g_last.empty()) { SetDlgItemTextA(w, ID_LINE, g_last.c_str()); SendMessageA(m.hwnd, EM_SETSEL, g_last.size(), LPARAM(g_last.size())); return true; }
    return false;
}
void open_window(HWND w) {
    g_game = GetForegroundWindow();
    RECT r{}; if (g_game) GetWindowRect(g_game, &r);
    show_values(w);
    g_open = 1;
    SetWindowPos(w, HWND_TOPMOST, r.left + px(32), r.top + px(48), 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW);
    SetForegroundWindow(w); SetFocus(GetDlgItem(w, ID_LINE));
}
void close_window(HWND w) {
    g_open = 0;                                                    // first: the rest can wait for the game's own thread
    ShowWindow(w, SW_HIDE);
    if (g_game && IsWindow(g_game)) SetForegroundWindow(g_game);
}
LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
    case WM_CREATE: {
        add(w, "STATIC", "Edge of the map:", 0, 16, 20, 110, 20, -1);
        HWND e = add(w, "COMBOBOX", "", CBS_DROPDOWNLIST | WS_TABSTOP, 130, 16, 170, 120, ID_EDGE);
        SendMessageA(e, CB_ADDSTRING, 0, LPARAM("On (original)")); SendMessageA(e, CB_ADDSTRING, 0, LPARAM("Off - walk past it"));
        add(w, "BUTTON", "Take me back", BS_PUSHBUTTON | WS_TABSTOP, 310, 15, 90, 26, ID_BACK);
        add(w, "EDIT", "", WS_BORDER | WS_VSCROLL | ES_MULTILINE | ES_READONLY | ES_AUTOVSCROLL, 16, 88, 384, 190, ID_TEXT);
        add(w, "STATIC", "Points for the shop:", 0, 16, 54, 114, 20, -1);
        SendMessageA(add(w, "EDIT", "100000", WS_BORDER | WS_TABSTOP | ES_AUTOHSCROLL, 130, 51, 170, 24, ID_POINTS), EM_LIMITTEXT, 12, 0);
        add(w, "BUTTON", "Add points", BS_PUSHBUTTON | WS_TABSTOP, 310, 50, 90, 26, ID_ADD);
        add(w, "STATIC", "Command:", 0, 16, 291, 70, 20, -1);
        SendMessageA(add(w, "EDIT", "", WS_BORDER | WS_TABSTOP | ES_AUTOHSCROLL, 90, 288, 310, 24, ID_LINE), EM_LIMITTEXT, 120, 0);
        say(w, "Type a command and press Enter. Lasts until the game closes, except points.\n" + console_run("help"));
        add(w, "STATIC", "", 0, 16, 329, 280, 20, ID_KEYLINE);
        add(w, "BUTTON", "Close", BS_PUSHBUTTON | WS_TABSTOP, 310, 324, 90, 28, ID_CLOSE);
        SetTimer(w, TIMER, 15, nullptr);
        return 0; }
    case WM_TIMER:
        if (key_pressed(kKeyDebug)) { if (g_open) close_window(w); else if (!u0081_options_open()) open_window(w); }
        return 0;
    case WM_COMMAND:
        if (LOWORD(wp) == ID_EDGE && HIWORD(wp) == CBN_SELCHANGE) run_line(w, SendMessageA(HWND(lp), CB_GETCURSEL, 0, 0) == 1 ? "edge off" : "edge on");
        if (LOWORD(wp) == ID_BACK && HIWORD(wp) == BN_CLICKED) run_line(w, "back");
        if (LOWORD(wp) == ID_ADD && HIWORD(wp) == BN_CLICKED) { char t[32] = {}; GetDlgItemTextA(w, ID_POINTS, t, sizeof t); run_line(w, (std::string("points ") + t).c_str()); }
        if (LOWORD(wp) == ID_CLOSE && HIWORD(wp) == BN_CLICKED) close_window(w);
        return 0;
    case WM_CLOSE: close_window(w); return 0;                     // hidden, never destroyed: the key brings it back
    }
    return DefWindowProcA(w, msg, wp, lp);
}
void run() {
    { HDC d = GetDC(nullptr); g_dpi = GetDeviceCaps(d, LOGPIXELSY); ReleaseDC(nullptr, d); if (g_dpi < 96) g_dpi = 96; }
    g_font = CreateFontA(-px(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, "Segoe UI");
    WNDCLASSEXA c{}; c.cbSize = sizeof c; c.lpfnWndProc = proc; c.hInstance = GetModuleHandleA(nullptr); c.lpszClassName = "u0081_debug";
    c.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512)); c.hbrBackground = HBRUSH(COLOR_BTNFACE + 1);
    RegisterClassExA(&c);
    const DWORD style = WS_CAPTION | WS_SYSMENU | WS_POPUP, ex = WS_EX_TOPMOST | WS_EX_TOOLWINDOW;
    RECT r{0, 0, px(416), px(366)}; AdjustWindowRectEx(&r, style, FALSE, ex);
    HWND w = CreateWindowExA(ex, c.lpszClassName, "Gundam Senki 0081 - Debug", style, 0, 0, r.right - r.left, r.bottom - r.top, nullptr, nullptr, c.hInstance, nullptr);
    if (!w) { std::fprintf(stderr, "[debug] no window (error %lu)\n", GetLastError()); return; }
    std::fprintf(stderr, "[debug] ready: %s\n", key_name(kKeyDebug).c_str());
    for (MSG m; GetMessageA(&m, nullptr, 0, 0) > 0;) {
        if (m.message == WM_KEYDOWN && m.wParam == VK_ESCAPE) continue;
        if ((m.message == WM_KEYDOWN || m.message == WM_KEYUP) && key_ours(unsigned(m.wParam))) continue;     // the keys of the windows are not something to type
        if (g_open && line_key(w, m)) continue;
        if (g_open && IsDialogMessageA(w, &m)) continue;
        TranslateMessage(&m); DispatchMessageA(&m);
    }
}
} // namespace
void debug_window_start() { static std::once_flag once; std::call_once(once, [] { std::thread(run).detach(); }); }
#else
void debug_window_start() {}
#endif
} // namespace u0081::port
