// settings_window.cpp -- Main Options, the startup window's settings while playing: opened and closed with F1 (or the key
// chosen, keys.cpp). The choices are the
// startup window's own (its lists and its file, through tools/patch_port.py), so both always show the same.
//
// All of them work at once. Graphics is left to the startup window: the shaders are made for its shadows when the game starts.
// Like Secondary Options (options_window.cpp) it has a thread of its own and keeps the keyboard from the game while open.
#include "u0081/port/display.h"
#include "u0081/port/smooth.h"
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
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
extern "C" int u0081_options_open(void);
extern "C" int u0081_settings_open(void) { return g_open.load(std::memory_order_relaxed); }

namespace u0081::port {
#ifdef _WIN32
// launcher.cpp's (adjusted): its first settings by number, a choice by its place in the list
extern "C" int u0081_launch_count(int setting);
extern "C" const char* u0081_launch_label(int setting, int choice);
extern "C" const char* u0081_launch_value(int setting, int choice);
extern "C" const char* u0081_launch_env(int setting);
extern "C" int  u0081_launch_get(int setting);
extern "C" void u0081_launch_set(int setting, int choice);           // keeps it in launcher_settings.ini
extern "C" int  g_u0081_fps60;
extern "C" void u0081_hdtex_want(int on);                            // hdtex.cpp (adjusted)
extern "C" int g_rsx_aa;                                             // the toolkit's: samples a pixel, looked at with the next
extern "C" volatile int g_rsx_display_reload;                        // the toolkit's: read RSX_SCALE, RSX_DISPLAY and RSX_WINDOW again
namespace {
enum Launch { kResolution, kDisplay, kWindowSize, kFrameRate, kTextures, kLaunch };
constexpr const char* kLaunchName[kLaunch] = { "Resolution:", "Display:", "Window size:", "Frame rate:", "Textures:" };

struct Choice { const char* label; int value; };
struct Own { const char* name; int option; int n; Choice list[4]; };  // the settings kept in decomp_settings.ini
constexpr Own kOwn[] = {
    { "Ultrawide:", kOptUltrawide, 2, { { "Off", 0 }, { "On", 1 } } },
    { "LOD distance:", kOptDetail, 4, { { "1x (original)", 1 }, { "2x", 2 }, { "4x", 4 }, { "Unlimited", 0 } } },
    { "Draw distance:", kOptDistance, 4, { { "1x (original)", 1 }, { "1.5x", 15 }, { "2x", 2 }, { "Unlimited", 0 } } },
    { "Contact shadows:", kOptContact, 2, { { "Off", 0 }, { "On", 1 } } },
    { "Suit shadows:", kOptSuits, 2, { { "Off (original)", 0 }, { "On", 1 } } },
    { "Anti-aliasing:", kOptAA, 4, { { "Off (original)", 0 }, { "2x", 2 }, { "4x", 4 }, { "8x", 8 } } },
    { "Renderer:", kOptRenderer, 2, { { "New", 1 }, { "Original", 0 } } },
};
constexpr int kOwns = int(std::size(kOwn));
enum { ID_FIRST = 101, ID_OWN = ID_FIRST + int(kLaunch), ID_KEYLINE = ID_OWN + kOwns, ID_KEYS, ID_CLOSE, TIMER = 1 };
HWND g_front; HFONT g_font; int g_dpi = 96;
int px(int v) { return MulDiv(v, g_dpi, 96); }

HWND add(HWND w, const char* cls, const char* text, DWORD style, int x, int y, int cx, int cy, int id) {
    HWND c = CreateWindowExA(0, cls, text, WS_CHILD | WS_VISIBLE | style, px(x), px(y), px(cx), px(cy), w, HMENU(INT_PTR(id)), GetModuleHandleA(nullptr), nullptr);
    SendMessageA(c, WM_SETFONT, WPARAM(g_font), TRUE);
    return c;
}
HWND add_choice(HWND w, int row, const char* name, int id) {
    add(w, "STATIC", name, 0, 16, 20 + row * 32, 120, 20, -1);
    return add(w, "COMBOBOX", "", CBS_DROPDOWNLIST | WS_TABSTOP | WS_VSCROLL, 140, 16 + row * 32, 224, 200, id);
}
std::string env(const char* name) { const char* v = std::getenv(name); return v ? v : ""; }
bool windowed() { return env("RSX_DISPLAY") == "windowed"; }

// What is in use now: Alt+Enter changes the display without this window.
int launch_now(int s) {
    if (s == kDisplay) for (int i = 0; i < u0081_launch_count(s); ++i) if (env("RSX_DISPLAY") == u0081_launch_value(s, i)) return i;
    return u0081_launch_get(s);
}
void show_values(HWND w) {
    for (int s = 0; s < kLaunch; ++s) SendDlgItemMessageA(w, ID_FIRST + s, CB_SETCURSEL, WPARAM(launch_now(s)), 0);
    for (int k = 0; k < kOwns; ++k) for (int i = 0; i < kOwn[k].n; ++i) if (display_get(kOwn[k].option) == kOwn[k].list[i].value) SendDlgItemMessageA(w, ID_OWN + k, CB_SETCURSEL, WPARAM(i), 0);
    EnableWindow(GetDlgItem(w, ID_FIRST + int(kWindowSize)), windowed());
    SetDlgItemTextA(w, ID_KEYLINE, (key_name(kKeyMain) + " opens and closes this window.").c_str());
}
// The size the game's window has now, which the player may have dragged: the engine goes back to
// RSX_WINDOW whenever it reads its settings again.
void keep_window_size() {
    if (!windowed()) return;
    for (HWND g = nullptr; (g = FindWindowExA(nullptr, g, "ps3recomp_d3d12_engine", nullptr)) != nullptr;) {
        DWORD pid = 0; GetWindowThreadProcessId(g, &pid); RECT r;
        if (pid != GetCurrentProcessId() || IsIconic(g) || !GetClientRect(g, &r) || r.right < 320 || r.bottom < 240) continue;
        char t[32]; std::snprintf(t, sizeof t, "%ldx%ld", r.right, r.bottom); _putenv_s("RSX_WINDOW", t);
        return;
    }
}
void change(HWND w, int s, int i) {
    if (i < 0 || i >= u0081_launch_count(s)) return;
    u0081_launch_set(s, i);
    const char* value = u0081_launch_value(s, i);
    std::fprintf(stderr, "[settings] %s %s\n", kLaunchName[s], u0081_launch_label(s, i));
    if (s == kResolution || s == kDisplay) keep_window_size();
    _putenv_s(u0081_launch_env(s), value);
    if (s == kFrameRate) { g_u0081_fps60 = std::atoi(value) >= 60; u0081_smooth_set_rate(std::atoi(value)); }
    else if (s == kTextures) u0081_hdtex_want(std::atoi(value));
    else g_rsx_display_reload = 1;
    EnableWindow(GetDlgItem(w, ID_FIRST + int(kWindowSize)), windowed());
}
void open_window(HWND w) {
    g_front = GetForegroundWindow();
    RECT r{}; if (g_front) GetWindowRect(g_front, &r);
    show_values(w);
    g_open = 1;
    SetWindowPos(w, HWND_TOPMOST, r.left + px(32), r.top + px(48), 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW);
    SetForegroundWindow(w); SetFocus(GetDlgItem(w, ID_FIRST));
}
void close_window(HWND w) {
    g_open = 0;                                                    // first: the rest can wait for the game's own thread
    ShowWindow(w, SW_HIDE);
    if (g_front && IsWindow(g_front)) SetForegroundWindow(g_front);
}
LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
    case WM_CREATE: {
        int row = 0;
        for (int s = 0; s < kLaunch; ++s) { HWND c = add_choice(w, row++, kLaunchName[s], ID_FIRST + s); for (int i = 0; i < u0081_launch_count(s); ++i) SendMessageA(c, CB_ADDSTRING, 0, LPARAM(u0081_launch_label(s, i))); }
        for (int k = 0; k < kOwns; ++k) { HWND c = add_choice(w, row++, kOwn[k].name, ID_OWN + k); for (int i = 0; i < kOwn[k].n; ++i) SendMessageA(c, CB_ADDSTRING, 0, LPARAM(kOwn[k].list[i].label)); }
        add(w, "STATIC", "A new resolution or display can take a moment.", 0, 16, 406, 350, 20, -1);
        add(w, "STATIC", "", 0, 16, 428, 340, 20, ID_KEYLINE);
        add(w, "BUTTON", "Keys...", BS_PUSHBUTTON | WS_TABSTOP, 16, 460, 90, 28, ID_KEYS);
        add(w, "BUTTON", "Close", BS_PUSHBUTTON | WS_TABSTOP, 274, 460, 90, 28, ID_CLOSE);
        SetTimer(w, TIMER, 15, nullptr);
        return 0; }
    case WM_TIMER:
        if (key_pressed(kKeyMain)) { if (g_open) close_window(w); else if (!u0081_options_open()) open_window(w); }
        return 0;
    case WM_COMMAND: {
        const int id = LOWORD(wp);
        if (HIWORD(wp) == CBN_SELCHANGE) {
            const int i = int(SendMessageA(HWND(lp), CB_GETCURSEL, 0, 0));
            if (id >= ID_FIRST && id < ID_OWN) change(w, id - ID_FIRST, i);
            else if (id >= ID_OWN && id < ID_KEYLINE && i >= 0 && i < kOwn[id - ID_OWN].n) { display_set(kOwn[id - ID_OWN].option, kOwn[id - ID_OWN].list[i].value); display_save();
                if (kOwn[id - ID_OWN].option == kOptAA) { g_rsx_aa = display_get(kOptAA); keep_window_size(); g_rsx_display_reload = 1; } }
        }
        if (id == ID_KEYS && HIWORD(wp) == BN_CLICKED) { keys_dialog(w); show_values(w); }
        if (id == ID_CLOSE && HIWORD(wp) == BN_CLICKED) close_window(w);
        return 0; }
    case WM_CLOSE: close_window(w); return 0;                     // hidden, never destroyed: its key brings it back
    }
    return DefWindowProcA(w, msg, wp, lp);
}
void run() {
    { HDC d = GetDC(nullptr); g_dpi = GetDeviceCaps(d, LOGPIXELSY); ReleaseDC(nullptr, d); if (g_dpi < 96) g_dpi = 96; }
    g_font = CreateFontA(-px(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, "Segoe UI");
    WNDCLASSEXA c{}; c.cbSize = sizeof c; c.lpfnWndProc = proc; c.hInstance = GetModuleHandleA(nullptr); c.lpszClassName = "u0081_settings";
    c.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512)); c.hbrBackground = HBRUSH(COLOR_BTNFACE + 1);
    RegisterClassExA(&c);
    const DWORD style = WS_CAPTION | WS_SYSMENU | WS_POPUP, ex = WS_EX_TOPMOST | WS_EX_TOOLWINDOW;
    RECT r{0, 0, px(380), px(502)}; AdjustWindowRectEx(&r, style, FALSE, ex);
    HWND w = CreateWindowExA(ex, c.lpszClassName, "Gundam Senki 0081 - Main Options", style, 0, 0, r.right - r.left, r.bottom - r.top, nullptr, nullptr, c.hInstance, nullptr);
    if (!w) { std::fprintf(stderr, "[settings] no window (error %lu)\n", GetLastError()); return; }
    std::fprintf(stderr, "[settings] ready: %s\n", key_name(kKeyMain).c_str());
    for (MSG m; GetMessageA(&m, nullptr, 0, 0) > 0;) {
        if (m.message == WM_KEYDOWN && m.wParam == VK_ESCAPE) continue;
        if (g_open && IsDialogMessageA(w, &m)) continue;
        TranslateMessage(&m); DispatchMessageA(&m);
    }
}
} // namespace
void settings_window_start() { static std::once_flag once; std::call_once(once, [] { std::thread(run).detach(); }); }
#else
void settings_window_start() {}
#endif
} // namespace u0081::port
