// console.h -- the typed commands of the debug window, and what they change.
#pragma once
#include <atomic>
#include <string>

namespace u0081::port {
// Deliberate changes to combat. All off when the game starts, and never saved.
struct Tweaks {
    std::atomic<float> damage{1.0f};         // what the player's own hits do, times this
    std::atomic<bool>  walls{true};          // the edge of the mission's area stops the player
    std::atomic<bool>  back{false};          // put the player back where the walls were switched off (map_edge.cpp)
    std::atomic<float> taken{1.0f};          // what hits do to the player's suit, times this; 0 = nothing
};
extern Tweaks g_tweaks;

// Once a frame, for map_edge.cpp: whether a battle has ended since.
void map_edge_frame(bool in_battle);

// The damage of a hit with those applied. Exactly the damage given while they are off.
float tweaked_damage(float damage, bool by_player, bool to_player);

// "points": what there is to spend in the free mission shop, and more of it (points.cpp). Empty: only says how many.
std::string console_points(const std::string& by);

// Runs one typed line and returns what to show for it.
std::string console_run(const std::string& line);
} // namespace u0081::port
