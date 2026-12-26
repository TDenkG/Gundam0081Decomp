// lan_motion.h -- what lan_motion_<port>.bin holds (src/port/lan_motion.cpp writes it, tools/lan_motion.py reads it).
#pragma once
#include <cstdint>
namespace u0081::port {
struct LanUnit {
    uint32_t id, kind, flags;                  // +0x3F4, +0x400 (0/1 this PC's own player, 2 another's), +0xB21C
    float host_body[3], shown_body[3], target[3], controls_pos[3];                   // +0x440, +0x1CA0, +0xA1D0, +0x9CC0
    uint32_t controls[2], own_controls[2]; float controls_dir[3], own_dir[3];         // +0x9C74/+0x9CA0, the same through +0x9C60; +0x9CB0
    uint32_t slot[16];                         // the last state received from this player (netdata +0x7C + id * 0xC0)
};
struct LanFrame {
    char mark[4]; uint32_t units; double real;                     // "LANm"; seconds, the same clock for every program on this PC
    float shared, shown, steps, steps_shown; uint32_t state;       // battle +0x38, +0x40, +0x3C, +0x44, +0x24
    float newest, newest2; uint32_t index; float sent;             // the newest snapshots' times, their place; how far back the others are shown
};
void lan_view_frame();                                            // lan_view.cpp: the same, before it
void lan_motion_frame();                                          // a frame of the game is over (its main thread)
} // namespace u0081::port
