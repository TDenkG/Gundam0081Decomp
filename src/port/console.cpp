// console.cpp -- see console.h. The window itself is in debug_window.cpp.
#include "u0081/port/console.h"
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <vector>

namespace u0081::port {
Tweaks g_tweaks;

float tweaked_damage(float damage, bool by_player, bool to_player) {
    if (by_player) if (const float m = g_tweaks.damage.load(std::memory_order_relaxed); m != 1.0f) damage = damage * m;
    if (to_player) if (const float m = g_tweaks.taken.load(std::memory_order_relaxed); m != 1.0f) damage = damage * m;
    return damage;
}

namespace {
constexpr float kMost = 100.0f;
std::string times(const char* what, float v) {
    char t[96];
    if (v == 1.0f) std::snprintf(t, sizeof t, "%s: 1 (original)", what); else std::snprintf(t, sizeof t, "%s: %g", what, double(v));
    return t;
}
std::string status() { return times("damage", g_tweaks.damage) + "\n" + times("taken", g_tweaks.taken) + (g_tweaks.walls ? "\nmap edge: on (original)" : "\nmap edge: off"); }
const char* const kHelp =
    "damage 2 - your hits do twice the damage (0 to 100)\n"
    "taken 0.5 - your suit takes half the damage (0 to 100)\n"
    "god on, god off - your suit takes no damage\n"
    "edge off, edge on - walk past the edge of the map, or not\n"
    "back - return to where you were when the edge went off\n"
    "points 100000 - that many more points to spend in the shop (these are saved)\n"
    "status - what is changed now\n"
    "reset - everything back to the original";
} // namespace

std::string console_run(const std::string& line) {
    std::vector<std::string> w;
    for (size_t i = 0; i < line.size();) {
        if (std::isspace(static_cast<unsigned char>(line[i])) || line[i] == '=') { ++i; continue; }
        std::string s;
        for (; i < line.size() && !std::isspace(static_cast<unsigned char>(line[i])) && line[i] != '='; ++i) s += char(std::tolower(static_cast<unsigned char>(line[i])));
        w.push_back(s);
    }
    if (!w.empty() && w[0] == "set") w.erase(w.begin());
    if (w.empty()) return "";
    const std::string& c = w[0];
    if (w.size() > 2) return "Too many words. Type help for the commands.";
    if (c == "help" || c == "?") return kHelp;
    if (c == "status") return status();
    if (c == "reset") { g_tweaks.damage = 1.0f; g_tweaks.taken = 1.0f; g_tweaks.walls = true; return status(); }
    if (c == "back") { g_tweaks.back = true; return "Back to where the edge was switched off (or the mission began)."; }
    if (c == "points" || c == "point") return console_points(w.size() == 1 ? "" : w[1]);
    if (c == "edge") {
        if (w.size() == 1 || (w[1] != "on" && w[1] != "off")) return "Type edge off or edge on.";
        g_tweaks.walls = w[1] == "on";
        return status();
    }
    if (c == "god") {
        if (w.size() == 1 || (w[1] != "on" && w[1] != "off")) return "Type god on or god off.";
        g_tweaks.taken = w[1] == "on" ? 0.0f : 1.0f;
        return status();
    }
    if (c == "damage" || c == "taken") {
        std::atomic<float>& v = c == "damage" ? g_tweaks.damage : g_tweaks.taken;
        if (w.size() == 1) return times(c.c_str(), v);
        char* end = nullptr; const float n = std::strtof(w[1].c_str(), &end);
        if (end == w[1].c_str() || (*end != 0 && !(end[0] == 'x' && end[1] == 0)) || !std::isfinite(n) || n < 0.0f || n > kMost) return "That needs a number from 0 to 100, such as " + c + " 2.";
        v = n;
        return times(c.c_str(), v);
    }
    return "No such command: " + c + ". Type help for the commands.";
}
} // namespace u0081::port
