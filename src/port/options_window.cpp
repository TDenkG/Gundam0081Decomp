// options_window.cpp -- Secondary Options, for what only makes sense to change while playing: a small
// window with drop-downs over the game's, opened and closed with F2 (or the key chosen, keys.cpp). Changes show
// at once and are kept in decomp_settings.ini. The startup window's settings
// are in Main Options (settings_window.cpp), cheats in the debug window (debug_window.cpp).
//
// It has a thread of its own, so nothing in the game waits for it. While it is
// open the keyboard doesn't reach the game (pad_hook.h); a controller still does.
// Escape is left alone on purpose: in the game's window it quits the game, and a
// held key would carry on there once this one closes.
#include "u0081/port/display.h"
#include "u0081/port/pad_hook.h"
#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <iterator>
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
extern "C" int u0081_debug_open(void);
extern "C" int u0081_settings_open(void);
extern "C" int u0081_options_open(void) { return g_open.load(std::memory_order_relaxed) || u0081_debug_open() || u0081_settings_open(); }

namespace u0081::port {
#ifdef _WIN32
namespace {
enum { ID_VIEW = 101, ID_FILTER, ID_KEYLINE, ID_CLOSE, TIMER = 1 };
HWND g_game; HFONT g_font; int g_dpi = 96;
int px(int v) { return MulDiv(v, g_dpi, 96); }

// The choices, as the field of view PC games quote: side to side, on a 16:9 screen.
// The setting itself is a width in percent of the original's, whose battle camera
// sees 55 degrees top to bottom, 85.6 side to side.
constexpr int kFov[] = { 86, 90, 95, 100, 105, 110 };
int percent_for(int fov) {
    if (fov == kFov[0]) return kFovMin;
    constexpr double rad = 3.14159265358979 / 180;
    return int(std::lround(100 * std::tan(fov * 0.5 * rad) / (std::tan(27.5 * rad) * 16 / 9)));
}
int nearest_choice(int percent) {
    int best = 0;
    for (int i = 1; i < int(std::size(kFov)); ++i) if (std::abs(percent_for(kFov[i]) - percent) < std::abs(percent_for(kFov[best]) - percent)) best = i;
    return best;
}

HWND add(HWND w, const char* cls, const char* text, DWORD style, int x, int y, int cx, int cy, int id) {
    HWND c = CreateWindowExA(0, cls, text, WS_CHILD | WS_VISIBLE | style, px(x), px(y), px(cx), px(cy), w, HMENU(INT_PTR(id)), GetModuleHandleA(nullptr), nullptr);
    SendMessageA(c, WM_SETFONT, WPARAM(g_font), TRUE);
    return c;
}
void show_values(HWND w) {
    SendDlgItemMessageA(w, ID_VIEW, CB_SETCURSEL, WPARAM(nearest_choice(display_get(kOptView))), 0);
    SendDlgItemMessageA(w, ID_FILTER, CB_SETCURSEL, display_get(kOptFilter) ? 0 : 1, 0);
    SetDlgItemTextA(w, ID_KEYLINE, ("These change battles only. " + key_name(kKeySecond) + " opens and closes this window.").c_str());
}
void open_window(HWND w) {
    g_game = GetForegroundWindow();
    RECT r{}; if (g_game) GetWindowRect(g_game, &r);
    show_values(w);
    g_open = 1;
    SetWindowPos(w, HWND_TOPMOST, r.left + px(32), r.top + px(48), 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW);
    SetForegroundWindow(w); SetFocus(GetDlgItem(w, ID_VIEW));
}
void close_window(HWND w) {
    g_open = 0;                                                    // first: the rest can wait for the game's own thread
    ShowWindow(w, SW_HIDE);
    if (g_game && IsWindow(g_game)) SetForegroundWindow(g_game);
}
LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
    case WM_CREATE: {
        add(w, "STATIC", "FOV:", 0, 16, 20, 100, 20, -1);
        HWND v = add(w, "COMBOBOX", "", CBS_DROPDOWNLIST | WS_TABSTOP | WS_VSCROLL, 120, 16, 200, 320, ID_VIEW);
        for (int fov : kFov) {
            char t[40]; std::snprintf(t, sizeof t, fov == kFov[0] ? "%d (original)" : "%d", fov); SendMessageA(v, CB_ADDSTRING, 0, LPARAM(t));
        }
        add(w, "STATIC", "Colour filter:", 0, 16, 56, 100, 20, -1);
        HWND f = add(w, "COMBOBOX", "", CBS_DROPDOWNLIST | WS_TABSTOP, 120, 52, 200, 120, ID_FILTER);
        SendMessageA(f, CB_ADDSTRING, 0, LPARAM("On (original)")); SendMessageA(f, CB_ADDSTRING, 0, LPARAM("Off"));
        add(w, "STATIC", "", 0, 16, 90, 310, 34, ID_KEYLINE);
        add(w, "BUTTON", "Close", BS_PUSHBUTTON | WS_TABSTOP, 230, 126, 90, 28, ID_CLOSE);
        SetTimer(w, TIMER, 15, nullptr);
        return 0; }
    case WM_TIMER:
        if (key_pressed(kKeySecond)) { if (g_open) close_window(w); else if (!u0081_options_open()) open_window(w); }
        return 0;
    case WM_COMMAND:
        if (HIWORD(wp) == CBN_SELCHANGE) {
            const int i = int(SendMessageA(HWND(lp), CB_GETCURSEL, 0, 0));
            if (i >= 0 && LOWORD(wp) == ID_VIEW) display_set(kOptView, percent_for(kFov[i]));
            if (i >= 0 && LOWORD(wp) == ID_FILTER) display_set(kOptFilter, i == 0);
            display_save();
        }
        if (LOWORD(wp) == ID_CLOSE && HIWORD(wp) == BN_CLICKED) close_window(w);
        return 0;
    case WM_CLOSE: close_window(w); return 0;                     // hidden, never destroyed: its key brings it back
    }
    return DefWindowProcA(w, msg, wp, lp);
}
void run() {
    { HDC d = GetDC(nullptr); g_dpi = GetDeviceCaps(d, LOGPIXELSY); ReleaseDC(nullptr, d); if (g_dpi < 96) g_dpi = 96; }
    g_font = CreateFontA(-px(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, "Segoe UI");
    WNDCLASSEXA c{}; c.cbSize = sizeof c; c.lpfnWndProc = proc; c.hInstance = GetModuleHandleA(nullptr); c.lpszClassName = "u0081_options";
    c.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512)); c.hbrBackground = HBRUSH(COLOR_BTNFACE + 1);
    RegisterClassExA(&c);
    const DWORD style = WS_CAPTION | WS_SYSMENU | WS_POPUP, ex = WS_EX_TOPMOST | WS_EX_TOOLWINDOW;
    RECT r{0, 0, px(336), px(168)}; AdjustWindowRectEx(&r, style, FALSE, ex);
    HWND w = CreateWindowExA(ex, c.lpszClassName, "Gundam Senki 0081 - Secondary Options", style, 0, 0, r.right - r.left, r.bottom - r.top, nullptr, nullptr, c.hInstance, nullptr);
    if (!w) { std::fprintf(stderr, "[options] no window (error %lu)\n", GetLastError()); return; }
    std::fprintf(stderr, "[options] ready: %s\n", key_name(kKeySecond).c_str());
    for (MSG m; GetMessageA(&m, nullptr, 0, 0) > 0;) {
        // Tab and arrows work as in any window; Escape does nothing here
        if (m.message == WM_KEYDOWN && m.wParam == VK_ESCAPE) continue;
        if (g_open && IsDialogMessageA(w, &m)) continue;
        TranslateMessage(&m); DispatchMessageA(&m);
    }
}
} // namespace
void options_window_start() { static std::once_flag once; std::call_once(once, [] { std::thread(run).detach(); }); }
#else
void options_window_start() {}
#endif
} // namespace u0081::port
