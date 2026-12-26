// steam_side.h -- the game's end of steam_link.exe (src/port/steam_side.cpp; the LAN window uses it). Text is Windows' own code page.
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace u0081::port {
struct SteamFriend { std::string id, name; bool ready = false; bool operator==(const SteamFriend&) const = default; };
struct SteamView { std::string state, me; std::vector<SteamFriend> friends; };      // state: "" starting, off, signing, ready, error TEXT
bool steam_start(std::string& why);                                // starts the helper, if it isn't running
void steam_stop();
SteamView steam_view();
bool steam_play(int out, int local, std::string& why);            // the server on this PC is up (lan\psnr.exe -friends): its ports for friends and for the game
} // namespace u0081::port
