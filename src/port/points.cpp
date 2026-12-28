// points.cpp -- the "points" command of the debug window: more (or fewer) points to spend in the free mission shop.
//
// The free mission object (its address is at 0x014ACA40) holds the player's progress at +18; the points there are at +281C, all ever earned at
// +2820 (a mission's reward goes to both: 0x78A24), the seconds played at +2810. Only what there is to spend is changed: what is unlocked goes
// by all ever earned. The menus show 9,999,999 at most (0x77828). They are in the save (at 0x18), so once the game saves they stay.
#include "u0081/port/console.h"
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>

extern "C" uint8_t* vm_base;

namespace u0081::port {
namespace {
constexpr uint32_t kFreeMission = 0x014ACA40u, kProgress = 0x18, kPlayed = 0x2810, kPoints = 0x281C;
constexpr int64_t kMost = 9999999;
uint32_t word(uint32_t at) { const uint8_t* p = vm_base + at; return uint32_t(p[0]) << 24 | uint32_t(p[1]) << 16 | uint32_t(p[2]) << 8 | p[3]; }
void set(uint32_t at, uint32_t v) { uint32_t big = v >> 24 | (v >> 8 & 0xFF00) | (v << 8 & 0xFF0000) | v << 24; __atomic_store_n(reinterpret_cast<uint32_t*>(vm_base + at), big, __ATOMIC_RELEASE); }      // (this is the window's thread)
std::string number(int64_t v) { std::string s = std::to_string(v < 0 ? -v : v); for (int i = int(s.size()) - 3; i > 0; i -= 3) s.insert(size_t(i), ","); return (v < 0 ? "-" : "") + s; }
} // namespace

std::string console_points(const std::string& by) {
    const uint32_t object = vm_base ? word(kFreeMission) : 0;
    if (object < 0x10000 || object >= 0xE0000000u || word(object + kProgress + kPlayed) == 0) return "Load your free mission save first, then add points.";
    const uint32_t at = object + kProgress + kPoints; const int64_t had = int32_t(word(at));
    if (by.empty()) return "You have " + number(had) + " points. points 100000 adds that many, points -5000 takes some away.";
    std::string t; for (char c : by) if (c != ',') t += c;                   // (as people write it: 850,000)
    char* end = nullptr; const long long n = std::strtoll(t.c_str(), &end, 10);
    if (end == t.c_str() || *end || n > kMost || n < -kMost) return "That needs a whole number up to 9,999,999, such as points 100000.";
    const int64_t now = std::clamp<int64_t>(had + n, 0, std::max(kMost, had)); set(at, uint32_t(int32_t(now)));
    std::fprintf(stderr, "[console] points: %lld -> %lld\n", static_cast<long long>(had), static_cast<long long>(now));
    return "You had " + number(had) + " points and have " + number(now) + (now != had + n ? " now, as many as there can be." : " now.") + " Leave the shop and go in again to see it. It stays once the game saves.";
}
} // namespace u0081::port
