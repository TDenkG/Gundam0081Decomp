// new_suits.h -- what the game's functions have to know about suits the game doesn't have itself (a mod's suit.txt).
// Filled by src/port/mods.cpp before the game reads its tables. By suit number, from 0; the game's own are 0 to 166.
#pragma once
#include <cstdint>
namespace u0081 {
constexpr int kGameSuits = 167;
inline uint8_t g_newSuitSold[256];      // 1: in the shop from the start
inline int16_t g_newSuitBase[256];      // whose model and texts it has; 0: not a new suit
inline int32_t suit_model(int32_t suit) { return suit >= kGameSuits && suit < 256 && g_newSuitBase[suit] > 0 ? g_newSuitBase[suit] : suit; }
inline bool new_suit_sold(int32_t suit) { return suit >= kGameSuits && suit < 256 && g_newSuitSold[suit] != 0; }
// New weapons (weapons.txt), by number; the game's own are 0 to 322, and it has unlock flags for 512.
constexpr int kGameWeapons = 323;
inline int16_t g_newWeaponBase[512];    // whose effects and unlocking it has; 0: not a new weapon
inline int32_t weapon_model(int32_t w) { return w >= kGameWeapons && w < 512 && g_newWeaponBase[w] > 0 ? g_newWeaponBase[w] : w; }
} // namespace u0081
