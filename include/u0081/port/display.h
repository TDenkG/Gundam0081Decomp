// display.h -- the player's camera and screen-shape settings (deliberate changes).
#pragma once
#include <atomic>
#include <string>

namespace u0081::port {
// How much wider the battle camera sees, in percent of the original
// (100 = the original, 130 = 30% wider picture at the same distance).
constexpr int kFovMin = 100, kFovMax = 160;

// The keys that open this build's windows while playing.
enum Key { kKeyMain, kKeySecond, kKeyDebug, kKeys };

struct Display {
    std::atomic<int>  fov_percent{100};
    std::atomic<bool> ultrawide{false};      // fill a window wider than 16:9 in battle
    std::atomic<bool> filter{true};          // the stage's colour filter (haze, dust tint)
    std::atomic<int>  detail{1};             // models keep their detail this many times further away; 0 = always the best
    std::atomic<int>  distance{1};           // scenery is drawn this many times further (15: one and a half); 0 = all of it
    std::atomic<int>  look{0};               // what this port adds to the picture (off, as the original): 1 contact shadows, 2 suits' own shadows
    std::atomic<int>  msaa{0};               // samples a pixel in the scene (0: off, as the original); the suits' edges are strips thinner than a pixel
    std::atomic<bool> renderer{true};        // the port's own renderer, as far as it goes (docs/renderer.md); off: all as before
    std::atomic<int>  key[kKeys]{};          // Windows' numbers of the keys above
    std::atomic<bool> in_battle{false};      // set by the game's camera each frame
    std::atomic<float> shape{16.0f / 9.0f};  // width / height the battle is drawn for
};
extern Display g_display;

// The settings one by one, for the windows that change them; kept in
// decomp_settings.ini by display_save().
enum Option { kOptView = 0, kOptUltrawide = 1, kOptFilter = 2, kOptDetail = 3, kOptDistance = 4, kOptContact = 5, kOptSuits = 6, kOptKey = 8, kOptAA = kOptKey + int(kKeys), kOptRenderer };   // kOptKey + a Key
int  display_get(int option);
void display_set(int option, int value);
void display_save();

// Once a frame: starts the windows below, and F11 for find_fault.cpp.
void display_poll();
void options_window_start();                 // Secondary Options (options_window.cpp)
void settings_window_start();                // Main Options: the startup window's settings (settings_window.cpp)
void debug_window_start();                   // cheats (debug_window.cpp)

// keys.cpp
bool key_valid(int vk);                      // may be chosen
int  key_default(int which);
std::string key_name(int which);
bool key_pressed(int which);                 // once a press, with one of our windows in front; for the window it opens
bool key_ours(unsigned vk);                  // one of the keys above: not something to type
void keys_dialog(void* parent);              // choose them; returns when that is done
void keys_beside(void* owner);               // the same beside the startup window
bool keys_beside_message(void* msg);         // that window's own messages

// find_fault.cpp: finds the converted function behind a fault while the game runs.
// Once a frame; `pressed` = the player says the picture is broken now (F11).
void find_fault_frame(bool pressed, bool in_battle);
// frame_record.cpp: F11 while recording is on; false when it is off.
void memory_snapshot(const char* name, const char* why);
bool record_key();
// cost.cpp: measures who uses the processor in battle, when asked to (U0081_COST=1).
void cost_start();
} // namespace u0081::port
