// keys.cpp -- which keys open this build's windows, and the small window to choose them (beside the startup
// window, and "Keys..." in Main Options). Kept in decomp_settings.ini as Windows' key numbers.
//
// Only keys that neither the game (cellPad.c's list) nor typing a command needs can be chosen. One that belongs to
// another window changes places with it.
#include "u0081/port/display.h"
#include <algorithm>
#include <cstdio>
#include <string>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace u0081::port {
#ifdef _WIN32
namespace {
constexpr int kDefault[kKeys] = { VK_F1, VK_F2, VK_OEM_MINUS };
constexpr const char* kName[kKeys] = { "Main Options:", "Secondary Options:", "Debug window:" };
std::atomic<bool> g_choosing{false};

bool usable(int vk) {
    if (vk == VK_F10 || vk == VK_F11) return false;                // the window menu's; find_fault.cpp's
    if (vk >= VK_F1 && vk <= VK_F24) return true;
    switch (vk) {
    case VK_OEM_MINUS: case VK_OEM_PLUS: case VK_OEM_1: case VK_OEM_2: case VK_OEM_3: case VK_OEM_4: case VK_OEM_5: case VK_OEM_6: case VK_OEM_7: case VK_OEM_8: case VK_OEM_102:
    case VK_SUBTRACT: case VK_ADD: case VK_MULTIPLY: case VK_DIVIDE: case VK_INSERT: case VK_PRIOR: case VK_NEXT: case VK_PAUSE: case VK_SCROLL: return true;
    }
    return false;
}
std::string name_of(int vk) {
    if (vk == VK_PAUSE) return "Pause";
    long scan = long(MapVirtualKeyA(UINT(vk), MAPVK_VK_TO_VSC)) << 16;
    if (vk == VK_INSERT || vk == VK_PRIOR || vk == VK_NEXT || vk == VK_DIVIDE) scan |= 1l << 24;
    char t[40]; if (scan && GetKeyNameTextA(scan, t, sizeof t) > 0) return t;
    std::snprintf(t, sizeof t, "key %d", vk); return t;
}
bool down(int vk) {
    // (the minus of the number block does the same as the other)
    return ((GetAsyncKeyState(vk) | (vk == VK_OEM_MINUS ? GetAsyncKeyState(VK_SUBTRACT) : 0)) & 0x8000) != 0;
}
void choose(int which, int vk) {
    for (int k = 0; k < kKeys; ++k) if (k != which && g_display.key[k] == vk) g_display.key[k] = g_display.key[which].load();
    g_display.key[which] = vk;
}

enum { ID_KEY = 201, ID_SAY = ID_KEY + int(kKeys), ID_DEFAULTS, ID_DONE = IDOK };
int g_wait = -1; bool g_done = false; HFONT g_font; int g_dpi = 96;
int px(int v) { return MulDiv(v, g_dpi, 96); }
void show(HWND w) { for (int k = 0; k < kKeys; ++k) SetDlgItemTextA(w, ID_KEY + k, k == g_wait ? "Press a key..." : key_name(k).c_str()); SendMessageA(GetWindow(w, GW_OWNER), WM_APP + 81, 0, 0); }      // (the startup window names them too)
void say(HWND w, const char* t) { SetDlgItemTextA(w, ID_SAY, t); }
constexpr const char* kHelp = "Click a key, then press the new one.";
LRESULT CALLBACK proc(HWND w, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_COMMAND && HIWORD(wp) == BN_CLICKED) {
        const int id = LOWORD(wp);
        if (id >= ID_KEY && id < ID_KEY + kKeys) { g_wait = id - ID_KEY; say(w, "Press the new key, or Esc to leave it as it is."); show(w); SetFocus(w); }
        if (id == ID_DEFAULTS) { for (int k = 0; k < kKeys; ++k) g_display.key[k] = kDefault[k]; g_wait = -1; say(w, kHelp); show(w); }
        if (id == ID_DONE) g_done = true;
        return 0;
    }
    if (msg == WM_CLOSE) { g_done = true; return 0; }
    return DefWindowProcA(w, msg, wp, lp);
}
// The key pressed while one is asked for; true: it goes no further.
bool take(HWND w, const MSG& m) {
    if (g_wait < 0 || (m.message != WM_KEYDOWN && m.message != WM_SYSKEYDOWN)) return false;
    const int vk = int(m.wParam);
    if (vk == VK_ESCAPE) { g_wait = -1; say(w, kHelp); }
    else if (usable(vk)) { choose(g_wait, vk); g_wait = -1; say(w, kHelp); }
    else say(w, "That key can't be used. Try F1 to F9, F12, or a symbol such as - or #.");
    show(w);
    return true;
}
} // namespace

bool key_valid(int vk) { return usable(vk); }
int key_default(int which) { return kDefault[which]; }
std::string key_name(int which) { return name_of(display_get(kOptKey + which)); }
bool key_pressed(int which) {
    static bool held[kKeys] = { true, true, true };                // each asked for by its own window's thread only
    const bool now = down(display_get(kOptKey + which)), press = now && !held[which];
    held[which] = now;
    if (!press || g_choosing) return false;
    DWORD pid = 0; HWND f = GetForegroundWindow();
    return f && GetWindowThreadProcessId(f, &pid) && pid == GetCurrentProcessId();
}
bool key_ours(unsigned vk) { for (int k = 0; k < kKeys; ++k) if (int(vk) == g_display.key[k] || (vk == VK_SUBTRACT && g_display.key[k] == VK_OEM_MINUS)) return true; return false; }

namespace {
// The window, over `parent` or beside it.
HWND make(HWND parent, bool beside) {
    { HDC d = GetDC(nullptr); g_dpi = GetDeviceCaps(d, LOGPIXELSY); ReleaseDC(nullptr, d); if (g_dpi < 96) g_dpi = 96; }
    if (!g_font) g_font = CreateFontA(-px(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, "Segoe UI");
    WNDCLASSEXA c{}; c.cbSize = sizeof c; c.lpfnWndProc = proc; c.hInstance = GetModuleHandleA(nullptr); c.lpszClassName = "u0081_keys";
    c.hCursor = LoadCursorA(nullptr, MAKEINTRESOURCEA(32512)); c.hbrBackground = HBRUSH(COLOR_BTNFACE + 1);
    RegisterClassExA(&c);
    const DWORD style = WS_CAPTION | WS_POPUP | (beside ? 0 : WS_SYSMENU), ex = DWORD(GetWindowLongA(parent, GWL_EXSTYLE)) & WS_EX_TOPMOST;
    RECT r{0, 0, px(330), px(196)}, at{}; AdjustWindowRectEx(&r, style, FALSE, ex); GetWindowRect(parent, &at);
    const int wide = r.right - r.left, high = r.bottom - r.top;
    int x = at.left + px(24), y = at.top + px(60);
    if (beside) {                                                  // on the right, or on the left where there is no room
        MONITORINFO m{}; m.cbSize = sizeof m; x = at.right + px(8); y = at.top;
        if (GetMonitorInfoA(MonitorFromWindow(parent, MONITOR_DEFAULTTONEAREST), &m) && x + wide > m.rcWork.right) x = std::max(int(m.rcWork.left), int(at.left) - wide - px(8));
    }
    HWND w = CreateWindowExA(ex, c.lpszClassName, "Gundam Senki 0081 - Keys", style, x, y, wide, high, parent, nullptr, c.hInstance, nullptr);
    if (!w) return nullptr;
    const auto add = [&](const char* cls, const char* text, DWORD s, int cx, int cy, int cw, int ch, int id) {
        SendMessageA(CreateWindowExA(0, cls, text, WS_CHILD | WS_VISIBLE | s, px(cx), px(cy), px(cw), px(ch), w, HMENU(INT_PTR(id)), c.hInstance, nullptr), WM_SETFONT, WPARAM(g_font), TRUE); };
    for (int k = 0; k < kKeys; ++k) { add("STATIC", kName[k], 0, 16, 20 + k * 32, 130, 20, -1); add("BUTTON", "", BS_PUSHBUTTON | WS_TABSTOP, 160, 15 + k * 32, 154, 26, ID_KEY + k); }
    add("STATIC", kHelp, 0, 16, 114, 300, 34, ID_SAY);
    add("BUTTON", "Defaults", BS_PUSHBUTTON | WS_TABSTOP, 16, 154, 90, 28, ID_DEFAULTS);
    if (!beside) add("BUTTON", "Done", BS_DEFPUSHBUTTON | WS_TABSTOP, 224, 154, 90, 28, ID_DONE);
    g_wait = -1; g_done = false; show(w);
    return w;
}
// A message for the window or something in it; true: dealt with.
bool handle(HWND w, MSG& m) {
    if (m.hwnd != w && !IsChild(w, m.hwnd)) return false;
    if (take(w, m) || (m.message == WM_KEYDOWN && m.wParam == VK_ESCAPE) || IsDialogMessageA(w, &m)) return true;
    TranslateMessage(&m); DispatchMessageA(&m);
    return true;
}
HWND g_beside;
} // namespace

void keys_dialog(void* over) {
    if (g_choosing.exchange(true)) return;
    const HWND parent = HWND(over);
    if (HWND w = make(parent, false)) {
        EnableWindow(parent, FALSE); ShowWindow(w, SW_SHOW); SetForegroundWindow(w); SetFocus(GetDlgItem(w, ID_KEY));
        for (MSG m; !g_done;) {
            if (GetMessageA(&m, nullptr, 0, 0) <= 0) { PostQuitMessage(0); break; }
            if (handle(w, m)) continue;
            TranslateMessage(&m); DispatchMessageA(&m);
        }
        EnableWindow(parent, TRUE); DestroyWindow(w); SetForegroundWindow(parent);
        display_save();
    }
    g_choosing = false;
}
// Beside the startup window, for as long as that is there (it goes with its owner).
void keys_beside(void* owner) { g_beside = make(HWND(owner), true); if (g_beside) ShowWindow(g_beside, SW_SHOWNOACTIVATE); }
void* keys_beside_window() { return g_beside && IsWindow(g_beside) ? g_beside : nullptr; }
bool keys_beside_message(void* m) { return g_beside && IsWindow(g_beside) && handle(g_beside, *static_cast<MSG*>(m)); }
#else
bool key_valid(int) { return false; }
int key_default(int) { return 0; }
std::string key_name(int) { return ""; }
bool key_pressed(int) { return false; }
bool key_ours(unsigned) { return false; }
void keys_dialog(void*) {}
void keys_beside(void*) {}
bool keys_beside_message(void*) { return false; }
#endif
} // namespace u0081::port

// for the startup window (tools/patch_port.py)
extern "C" void u0081_keys_beside(void* owner) { u0081::port::keys_beside(owner); }
extern "C" int u0081_keys_message(void* m) { return u0081::port::keys_beside_message(m); }
extern "C" const char* u0081_keys_line(void) {
    static std::string t; using namespace u0081::port;
    t = "While playing: " + key_name(kKeyMain) + " main options, " + key_name(kKeySecond) + " secondary options, " + key_name(kKeyDebug) + " debug."; return t.c_str();
}
