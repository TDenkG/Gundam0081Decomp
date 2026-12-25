// display_settings.cpp -- the settings file for display.h, and how the
// finished picture is fitted to the window.
//
// decomp_settings.ini, beside the game's .exe (without it everything starts as the original: display.h):
//   fov_percent=100
//   ultrawide=0
//   filter=1
//   detail=1        (1, 2, 4, or 0 = always the best)
//   distance=1      (1, 15 = one and a half, 2, or 0 = all of it)
//   look=1          (contact shadows; a 4 in it, from before 25 December, was a colour setting and is passed over)
//   suit_shadows=1 (suits in their own shadow, sharper ones on the ground near them)
//   msaa=4          (0, 2, 4 or 8 samples a pixel)
//   renderer=1      (the port's own renderer, as far as it goes)
//   key_main=112, key_secondary=113, key_debug=189   (keys.cpp)
#include "u0081/port/console.h"
#include "u0081/port/display.h"
#include "u0081/port/objects.h"
#include "u0081/render/shaders.h"
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace u0081::port {
Display g_display;

namespace {
std::string settings_path() {
#ifdef _WIN32
    char p[MAX_PATH] = {}; const DWORD n = GetModuleFileNameA(nullptr, p, MAX_PATH);
    if (n > 0 && n < MAX_PATH) { std::string s(p); return s.substr(0, s.find_last_of("\\/") + 1) + "decomp_settings.ini"; }
#endif
    return "decomp_settings.ini";
}
int real_distance(int v) { return v == 0 || v == 15 || v == 2 ? v : 1; }
int real_msaa(int v) { return v == 2 || v == 4 || v == 8 ? v : 0; }
constexpr const char* kKeyLine[kKeys] = { "key_main=%d", "key_secondary=%d", "key_debug=%d" };
int clamp_fov(int v) { return v < kFovMin ? kFovMin : v > kFovMax ? kFovMax : v; }

void load() {
    for (int k = 0; k < kKeys; ++k) g_display.key[k] = key_default(k);
    if (FILE* f = std::fopen(settings_path().c_str(), "r")) {
        char line[128]; int v;
        while (std::fgets(line, sizeof line, f)) {
            if (std::sscanf(line, "fov_percent=%d", &v) == 1) g_display.fov_percent = clamp_fov(v);
            else if (std::sscanf(line, "ultrawide=%d", &v) == 1) g_display.ultrawide = v != 0;
            else if (std::sscanf(line, "filter=%d", &v) == 1) g_display.filter = v != 0;
            else if (std::sscanf(line, "detail=%d", &v) == 1) g_display.detail = v == 0 || v == 2 || v == 4 ? v : 1;
            else if (std::sscanf(line, "distance=%d", &v) == 1) g_display.distance = real_distance(v);
            else if (std::sscanf(line, "look=%d", &v) == 1) g_display.look = (g_display.look & 2) | (v & 1);     // (2 is a line of its own: older files have another meaning there)
            else if (std::sscanf(line, "suit_shadows=%d", &v) == 1) g_display.look = (g_display.look & 1) | (v ? 2 : 0);
            else if (std::sscanf(line, "msaa=%d", &v) == 1) g_display.msaa = real_msaa(v);
            else if (std::sscanf(line, "renderer=%d", &v) == 1) g_display.renderer = v != 0;
            else for (int k = 0; k < kKeys; ++k) if (std::sscanf(line, kKeyLine[k], &v) == 1 && key_valid(v)) g_display.key[k] = v;
        }
        std::fclose(f);
    }
    for (int a = 0; a < kKeys; ++a) for (int b = 0; b < a; ++b) if (g_display.key[a] == g_display.key[b]) { for (int k = 0; k < kKeys; ++k) g_display.key[k] = key_default(k); }     // one key for two: not made here
}
void save() {
    if (FILE* f = std::fopen(settings_path().c_str(), "w")) {
        std::fprintf(f, "fov_percent=%d\nultrawide=%d\nfilter=%d\ndetail=%d\ndistance=%d\nlook=%d\nsuit_shadows=%d\nmsaa=%d\nrenderer=%d\n", g_display.fov_percent.load(), int(g_display.ultrawide.load()),
                     int(g_display.filter.load()), g_display.detail.load(), g_display.distance.load(), g_display.look & 1, g_display.look >> 1 & 1, g_display.msaa.load(), int(g_display.renderer.load()));
        for (int k = 0; k < kKeys; ++k) { std::fprintf(f, kKeyLine[k], g_display.key[k].load()); std::fputc('\n', f); }
        std::fclose(f);
    }
}
#ifdef _WIN32
// True once per press, and only while the game's own window is in front.
bool pressed(int key) {
    static bool held[256];
    const bool now = (GetAsyncKeyState(key) & 0x8000) != 0, was = held[key];
    held[key] = now;
    return now && !was;
}
bool ours_in_front() {
    DWORD pid = 0; HWND w = GetForegroundWindow();
    return w && GetWindowThreadProcessId(w, &pid) && pid == GetCurrentProcessId();
}
#endif
void report(const char* why) {
    std::fprintf(stderr, "[display] %s: view %d%%, ultrawide %s, filter %s, detail distance %s, draw distance %s, contact shadows %s, suit shadows %s, anti-aliasing %dx, renderer %s\n", why, g_display.fov_percent.load(),
                 g_display.ultrawide.load() ? "on" : "off", g_display.filter.load() ? "on" : "off",
                 g_display.detail == 0 ? "always the best" : g_display.detail == 1 ? "original" : g_display.detail == 2 ? "2x" : "4x",
                 g_display.distance == 0 ? "unlimited" : g_display.distance == 1 ? "original" : g_display.distance == 15 ? "1.5x" : "2x",
                 g_display.look & 1 ? "on" : "off", g_display.look & 2 ? "on" : "off", g_display.msaa.load(), g_display.renderer.load() ? "new" : "original");
}
} // namespace

// The toolkit reads RSX_AA when it starts; settings_window.cpp tells it of a change later on.
static void tell_msaa() {
#ifdef _WIN32
    const int v = g_display.msaa; _putenv_s("RSX_AA", v == 2 ? "msaa2" : v == 4 ? "msaa4" : v == 8 ? "msaa8" : "0");
#endif
}
static void loaded() { static std::once_flag once; std::call_once(once, [] { load(); render::set_look(g_display.look); tell_msaa(); objects_want(g_display.renderer); report("settings"); }); }

int display_get(int o) {
    loaded();
    if (o >= kOptContact && o <= kOptSuits) return g_display.look >> (o - kOptContact) & 1;
    if (o >= kOptKey && o < kOptKey + int(kKeys)) return g_display.key[o - kOptKey];
    if (o == kOptAA) return g_display.msaa;
    if (o == kOptRenderer) return g_display.renderer;
    return o == kOptView ? g_display.fov_percent.load() : o == kOptUltrawide ? int(g_display.ultrawide.load()) : o == kOptFilter ? int(g_display.filter.load()) : o == kOptDistance ? g_display.distance.load() : g_display.detail.load();
}
void display_set(int o, int v) {
    loaded();
    if (o >= kOptContact && o <= kOptSuits) {
        const int bit = 1 << (o - kOptContact);
        g_display.look = v ? g_display.look | bit : g_display.look & ~bit; render::set_look(g_display.look);
    }
    if (o == kOptAA) { g_display.msaa = real_msaa(v); tell_msaa(); }
    if (o == kOptRenderer) { g_display.renderer = v != 0; objects_want(v != 0); }
    if (o == kOptView) g_display.fov_percent = clamp_fov(v);
    if (o == kOptUltrawide) g_display.ultrawide = v != 0;
    if (o == kOptFilter) g_display.filter = v != 0;
    if (o == kOptDistance) g_display.distance = real_distance(v);
    if (o == kOptDetail) g_display.detail = v == 0 || v == 2 || v == 4 ? v : 1;
}
void display_save() { save(); report("changed"); }

void display_poll() {
    loaded(); options_window_start(); settings_window_start(); debug_window_start(); cost_start(); map_edge_frame(g_display.in_battle);
#ifdef _WIN32
    bool key = pressed(VK_F11) && ours_in_front();
    if (key && record_key()) key = false;
    find_fault_frame(key, g_display.in_battle.load());
#endif
}
} // namespace u0081::port

// ---------------------------------------------------------------------------
// The toolkit's rsx_present_layout places the 1280x720 picture in the window
// at its own shape. The decomp build renames that one to
// rsx_present_layout_toolkit (CMakeLists.txt) and this stands in for it: with
// ultrawide on, a battle's picture -- drawn for the window's shape, squeezed
// into the same 1280x720 (or its scaled size) -- is spread over the whole
// window. Everything else goes to the toolkit's.
// ---------------------------------------------------------------------------
// for the startup window (tools/patch_port.py)
extern "C" int  u0081_display_get(int option) { return u0081::port::display_get(option); }
extern "C" void u0081_display_set(int option, int value) { u0081::port::display_set(option, value); }
extern "C" void u0081_display_save(void) { u0081::port::display_save(); }

extern "C" int rsx_present_layout_toolkit(uint32_t fw, uint32_t fh, uint32_t ww, uint32_t wh, float vp[4], int rect[4]);

extern "C" int rsx_present_layout(uint32_t fw, uint32_t fh, uint32_t ww, uint32_t wh, float vp[4], int rect[4]) {
    using u0081::port::g_display;
    const int bars = rsx_present_layout_toolkit(fw, fh, ww, wh, vp, rect);
    if (!fw || !fh || !ww || !wh) return bars;
    float wa = float(ww) / float(wh);
    constexpr float k169 = 16.0f / 9.0f;
    if (wa < k169 * 1.01f) wa = k169;                 // only ever wider
    if (wa > 32.0f / 9.0f) wa = 32.0f / 9.0f;
    const bool on = g_display.ultrawide.load() && wa > k169;
    // The picture on screen now was drawn for the shape set before; the new
    // shape takes effect from the next frame the game draws.
    const float drawn = g_display.shape.load();
    g_display.shape = on ? wa : k169;
    if (!on || !g_display.in_battle.load() || drawn <= k169 * 1.005f) return bars;
    float w = float(ww), h = float(wh);
    if (w > h * drawn) w = h * drawn; else h = w / drawn;
    vp[0] = (float(ww) - w) * 0.5f; vp[1] = (float(wh) - h) * 0.5f; vp[2] = w; vp[3] = h;
    rect[0] = int(vp[0] + 0.5f); rect[1] = int(vp[1] + 0.5f);
    rect[2] = int(w + 0.5f); rect[3] = int(h + 0.5f);
    if (rect[2] > int(ww)) rect[2] = int(ww);
    if (rect[3] > int(wh)) rect[3] = int(wh);
    return rect[0] || rect[1] || rect[2] != int(ww) || rect[3] != int(wh);
}
