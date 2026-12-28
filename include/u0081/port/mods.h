// mods.h -- the mods folder: mods\<name>\ with changed stats as plain text (stats.txt), replacement game files (files\)
// and textures (textures\), read when the game starts. Nothing of the game's own is ever written to.
//
// mods.cpp reads them and changes the tables; mods_window.cpp is the list beside the startup window. The changed tables and
// files are handed to the game by the recomp's translation.cpp, the textures by its hdtex.cpp (both through tools/patch_port.py).
// Tested by verify/mods_test.cpp against the real tables.
#pragma once
#include <cstdint>
#include <filesystem>
#include <string>
#include <utility>
#include <vector>

namespace u0081::port {

struct ModProblem { int line; std::string text; };                          // line 0: not about a line of stats.txt
struct SuitJet {                                                            // a flame of its own model's (jets.cpp)
    std::string with;                                                       // which of its base's flames it burns with: vernier_backpack_left_00, ...
    std::string on;                                                         // the part it is on: chest, hips, head, nozzle_, thigh_, shin_ and foot_left or _right
    float at[3]{}, blows[3]{}, width = 1, length = 1;                       // where and which way while it stands straight, as the model is built
};
struct NewSuit {                                                            // suit.txt: a suit the game doesn't have
    bool there = false;
    std::string base, name, about, number;                                  // whose model and everything else it starts from
    bool unlocked = true;                                                   // sold from the start (else as the one it is based on: once that is)
    int slot = 0;                                                           // 168-255, as asked for; 0: the first free one
    std::string stats;                                                      // the rest of the file, as lines of stats.txt
    std::string model;                                                      // its own, brought along in files\game\unit\<model>\ (.fpk and .tsb); empty: its base's
    bool model_ready = false;                                               // both files are in the game's packages this time
    int side = -1;                                                          // 0 Federation, 1 Zeon; -1: its base's
    std::vector<SuitJet> jets;                                              // only with a model of its own; none: its base's
    bool shield = false; float shield_at[3]{}, shield_faces[3]{};           // where its shield hangs on the left forearm (shield_mount.cpp) and which way it faces, as the model is built; false, none: as its base's
    bool nozzles = false; float nozzle_at[3]{};                             // what its backpack's left nozzle turns about (shield_mount.cpp; the right one: the same on the other side)
};
struct NewWeapon {                                                          // weapons.txt: a weapon the game doesn't have, a copy of one of its own
    std::string id, base, name, about;                                      // id: the word in [ ], which it is known by from then on
    bool unlocked = true;                                                   // sold from the start (else once the one it is based on is)
    int slot = 0;                                                           // 324-511, as asked for; 0: the first free one
    std::string stats;                                                      // its other lines, as lines of stats.txt
    std::string model;                                                      // its own, brought along in files\game\unit\weapon\ (<model>.fpk and .tsb); empty: its base's
    bool model_ready = false;                                               // both files are in the game's packages this time
};
// Which slot is whose is kept beside the saves (u0081_suits.txt) for good: a save knows a suit only by its slot.
struct SuitSlot { int slot; std::string mod, base; const struct Mod* on = nullptr; std::string code() const; };
struct WeaponSlot { int slot; std::string mod, id, base; const struct Mod* on = nullptr; const NewWeapon* what = nullptr; std::string code() const; };      // (u0081_weapons.txt)
struct Mod {
    std::filesystem::path dir;
    std::string id;                                                         // the folder's name (UTF-8)
    std::string name, about, author;                                        // mod.txt; name is the folder's without one
    bool on = true;
    bool stats = false;                                                     // has a stats.txt
    NewSuit suit;
    std::vector<NewWeapon> weapons;
    std::vector<std::pair<std::string, std::filesystem::path>> files;       // the game's name for it, lower case, and ours
    int textures = 0, textures_hd = 0;                                      // textures\, and textures hd\: only with HD textures on
    int changes = 0;                                                        // numbers changed, as last worked out
    std::vector<ModProblem> problems;
};

// --- the parts that only work on what they are given (verify/mods_test.cpp)
struct NameTable { std::vector<std::pair<uint32_t, std::string>> names; std::string find(const std::string& key) const; };
NameTable names_from_text_table(const std::string& file);                   // an XMB text table: key hash -> text
std::vector<Mod> mods_scan(const std::filesystem::path& root);              // in order: by folder name; the last one wins
// Changes `tables` (boot_param.bpk, the same size afterwards) by one stats.txt. Lines it can't use are listed and left out.
int mods_apply_stats(const std::string& text, std::string& tables, const NameTable& names, std::vector<ModProblem>& problems, const std::string& section = "");
// The slots there are with these mods: those written down before, and new ones for new suits.
std::vector<SuitSlot> mods_slots(const std::string& written, const std::vector<const Mod*>& on, std::vector<std::pair<const Mod*, std::string>>& problems);
std::string mods_slots_text(const std::vector<SuitSlot>& slots);
// Adds a suit to the tables for every slot: a copy of its base. Those whose mod is off can't be bought, but one in a save works.
bool mods_add_suits(std::string& tables, NameTable& names, const std::vector<SuitSlot>& slots, std::vector<std::pair<const Mod*, std::string>>& problems);
// Adds its name and description to a table of texts that has its base's.
bool mods_add_texts(std::string& text_table, const std::vector<SuitSlot>& slots);
// The same for weapons.
std::vector<WeaponSlot> mods_weapon_slots(const std::string& written, const std::vector<const Mod*>& on, std::vector<std::pair<const Mod*, std::string>>& problems);
std::string mods_weapon_slots_text(const std::vector<WeaponSlot>& slots);
bool mods_add_weapons(std::string& tables, NameTable& names, const std::vector<WeaponSlot>& slots, std::vector<std::pair<const Mod*, std::string>>& problems);
bool mods_add_texts(std::string& text_table, const std::vector<WeaponSlot>& slots);
// What a weapon shoots is in a table of its own (bullet_param.bin, a row for each weapon that does); without a row it never fires. The
// game has room for 256 and uses 247. -1: not the table this build knows; else how many rows were added. `left_out`: those there was no room for.
int mods_add_shots(std::string& shots, const std::vector<WeaponSlot>& slots, std::vector<const WeaponSlot*>& left_out);
// lists\: every suit, weapon and part with its numbers, and the other tables as they are.
std::vector<std::pair<std::string, std::string>> mods_lists(const std::string& tables, const NameTable& names);
uint32_t mods_difference(const std::string& before, const std::string& after);   // 0: the same (goes by the files in it, not where they are)

// --- the running game's
const std::filesystem::path& mods_root();
std::vector<Mod>& mods();                                                   // read once
void mods_save_choices();
void mods_check_all(const std::string& tables);                             // fills in changes and problems of all, on or off
NameTable mods_names();
bool mods_tables(std::string& tables);                                      // the ones that are on; true: something changed (it can have grown)
bool mods_texts(const std::string& game_name, std::string& data);           // the same for the update's texts
bool mods_shots(std::string& table);                                       // the same for the table of shots, once mods_tables has been called
const std::vector<SuitSlot>& mods_suits();                                  // once mods_tables has been called
bool mods_has_files();
// Files of mods that aren't the game's (asked while the last package is read, `here` being the names in it): these become new
// files in it. Their names are game/..., as the game's own.
std::vector<std::pair<std::string, std::filesystem::path>> mods_new_files(const std::vector<std::string>& here);
void mods_file_added(const std::string& game_name, const char* problem);   // null: it is in
const std::filesystem::path* mods_file(const std::string& game_name, std::string* mod);   // the replacement for one of the game's files
void mods_file_result(const std::string& game_name, const char* problem);   // null: in use
void mods_files_done();                                                     // the ones that are no file of the game
bool mods_replaced_before(const std::string& game_name);                    // in this or an earlier run (hdd0's copy may hold it)
uint32_t mods_online();                                                     // mixed into the version rooms are found by; 0: as without mods


} // namespace u0081::port
