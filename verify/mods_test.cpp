// mods_test.cpp -- the mods folder's reader (src/port/mods.cpp) on the game's real tables:
//   mods_test boot_param.bpk caption0318.cap [folder to write the lists to]
#include "u0081/port/mods.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <random>
#include <sstream>
using namespace u0081::port;
static std::string slurp(const char* p) { std::ifstream f(p, std::ios::binary); std::ostringstream s; s << f.rdbuf(); return s.str(); }
static int g_bad;
static void check(bool ok, const char* what) { if (!ok) { ++g_bad; std::printf("WRONG: %s\n", what); } }
static uint32_t u(const std::string& d, size_t a) { const auto* p = (const uint8_t*)d.data() + a; return uint32_t(p[0]) << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static float f(const std::string& d, size_t a) { const uint32_t v = u(d, a); float x; std::memcpy(&x, &v, 4); return x; }
int main(int n, char** a) {
    if (n < 3) return 2;
    const std::string base = slurp(a[1]); const NameTable names = names_from_text_table(slurp(a[2]));
    check(base.size() == 685104, "the tables"); check(names.find("$code_guf_00") == "Gouf", "the names");
    const auto suit = [&](const std::string& d, const char* c) { for (size_t i = 0; i < 167; ++i) if (!std::strncmp(d.data() + 54064 + 32 + i * 220 + 12, c, 8)) return 54064 + 32 + i * 220; std::abort(); };
    const auto weapon = [&](const std::string& d, const char* c) { for (size_t i = 0; i < 323; ++i) if (!std::strncmp(d.data() + 90848 + 32 + i * 200 + 12, c, 20)) return 90848 + 32 + i * 200; std::abort(); };
    const auto apply = [&](const char* t, std::string& d, std::vector<ModProblem>& p) { d = base; p.clear(); const int c = mods_apply_stats(t, d, names, p); check(d.size() == base.size(), "size"); return c; };
    std::string d; std::vector<ModProblem> p;
    check(apply("", d, p) == 0 && p.empty() && d == base && !mods_difference(base, d), "nothing asked, nothing changed");
    check(apply("; only a remark\r\n\r\n[suit Gouf]\r\n", d, p) == 0 && p.empty() && d == base, "a section without anything");
    {   // each number, where it belongs and nowhere else
        check(apply("\xEF\xBB\xBF[suit Gouf]\r\narmour = 1200 ; more\r\nspeed += 10\nboost = x1.5\nShooting *= 2\n price=5\n", d, p) == 5 && p.empty(), "five numbers");
        const size_t r = suit(base, "guf_00"); std::string w = base;
        const auto put = [&](size_t at, uint32_t v) { for (int i = 0; i < 4; ++i) w[at + i] = char(v >> (24 - 8 * i)); };
        const auto putf = [&](size_t at, float v) { uint32_t x; std::memcpy(&x, &v, 4); put(at, x); };
        put(r + 0x4C, 1200); putf(r + 0x78, f(base, r + 0x78) + 10); putf(r + 0x7C, f(base, r + 0x7C) * 1.5f); put(r + 0x70, u(base, r + 0x70) * 2); put(r + 0x28, 5);
        check(w == d, "exactly those bytes");
        std::string e; std::vector<ModProblem> q; apply("[suit guf_00]\narmor = 1200\nspeed = 80\nboost = 112.5\nshooting += 140\nprice = 5\n", e, q); check(q.empty() && e == d, "by code, the same");
        check(mods_difference(base, d) == mods_difference(base, e) && mods_difference(base, d), "the same number for the same change");
    }
    {   const size_t r = weapon(base, "wg_gnd_00_00");
        check(apply("[weapon Beam Rifle]\ndamage = 920\nmagazine = 40\nammo = 80\nrange = 900\nshot_speed = 30\nenergy_use = 130\nreload_time = 30\nshot_interval = 5\n", d, p) == 8 && p.empty(), "a weapon");
        check(f(d, r + 0x38) == 920 && f(d, r + 0x3C) == 736 && u(d, r + 0x40) == 40 && u(d, r + 0x44) == 80 && f(d, r + 0x48) == 900 && f(d, r + 0x34) == 30 && u(d, r + 0x8C) == 130 && u(d, r + 0x90) == 195, "its numbers, the second damage and load with them");
        check(apply("[weapon Beam Rifle]\nmagazine = 50\n", d, p) == 1 && p.size() == 1 && p[0].line == 2 && u(d, r + 0x44) == 50, "ammo never below a magazine");
    }
    {   // the text tables: every other cell still reads as the same number or text
        const auto cells = [](const std::string& x, size_t at, size_t size) { std::vector<std::string> v(1); for (size_t i = at; i < at + size; ++i) { if (x[i] == ',' || x[i] == '\n') v.emplace_back(); else if (x[i] != '\r') v.back() += x[i]; } for (auto& s : v) while (!s.empty() && s.back() == ' ') s.pop_back(); return v; };
        apply("[suit *]\ndash_cost = 0.375\noverheat_time = 12.125\n[weapon *]\nreload_time = 1234\nshot_interval = 1000\n", d, p);
        size_t diff = 0, same = 0; const auto x = cells(base, 297088, 72162), y = cells(d, 297088, 72162); check(x.size() == y.size(), "unit_info cells");
        for (size_t i = 0; i < x.size(); ++i) if (x[i] == y[i]) ++same; else { ++diff; check(y[i] == "0.375" || y[i] == "12.125", "unit_info: only what was asked"); }
        const auto s = cells(base, 604336, 80758), t = cells(d, 604336, 80758); check(s.size() == t.size(), "wpn_info cells"); size_t w = 0;
        for (size_t i = 0; i < s.size(); ++i) if (s[i] != t[i]) { ++w; check(t[i] == "1234" || t[i] == "1000", "wpn_info: only what was asked"); }
        std::printf("text tables: %zu and %zu numbers changed, %zu others as they were; problems %zu\n", diff, w, same, p.size()); for (auto& q : p) std::printf("   %s\n", q.text.c_str());
        check(diff > 200 && w > 400, "text tables were changed");
        // outside the tables written to, nothing
        check(!d.compare(0, 297088, base, 0, 297088) && !d.compare(369264, 604336 - 369264, base, 369264, 604336 - 369264) && !d.compare(604336 + 80758, std::string::npos, base, 604336 + 80758), "the rest untouched");
    }
    {   check(apply("[table unit_melee_s guf_00]\ncolumn 8 *= 2\n[raw ms_base Gouf]\n0x50 int = 999\n0xD4 float = 1.5\n[raw mission_base 3]\n0x10 int = 7\n[part Apogee Motor]\namount = 9\npenalty = -10\n", d, p) == 6 && p.empty(), "tables, raw and parts");
        const size_t r = suit(base, "guf_00"); check(u(d, r + 0x50) == 999 && f(d, r + 0xD4) == 1.5f && u(d, 1136 + 32 + 3 * 156 + 0x10) == 7, "raw numbers"); }
    {   // all of them: what isn't used (a sabre's ammunition, -1) stays
        check(apply("[weapon *]\ndamage *= 2\nmagazine *= 2\nammo *= 2\n", d, p) > 600 && p.empty(), "every weapon");
        for (size_t i = 0; i < 323; ++i) { const size_t r = 90848 + 32 + i * 200; const int m = int(u(base, r + 0x40)); check(int(u(d, r + 0x40)) == (m > 0 ? m * 2 : m), "unused stays unused"); check(std::fabs(f(d, r + 0x38) - (f(base, r + 0x38) > 0 ? 2 : 1) * f(base, r + 0x38)) < 0.01f, "twice the damage"); }
        apply("[suit Gelgoog]\narmour = 9\n", d, p); check(p.empty() && u(d, suit(base, "gel_00") + 0x4C) == 9 && u(d, suit(base, "gel_02") + 0x4C) == 9, "two of one name");
        apply("[suit Gouf, zk1_*]\narmour = 9\n", d, p); check(p.empty() && u(d, suit(base, "guf_00") + 0x4C) == 9 && u(d, suit(base, "zk1_02") + 0x4C) == 9 && u(d, suit(base, "zk2_00") + 0x4C) != 9, "lists and *"); }
    // mistakes: listed with their line, and nothing else happens
    const struct { const char* t; int line; const char* says; int made; } wrong[] = {
        {"[suit Guof]\narmour = 5\nspeed = 5", 1, "Did you mean \"Gouf\"", 0}, {"[suit Gouf]\narmur = 5", 2, "Did you mean \"armour\"", 0}, {"[suit Gouf]\narmour = lots", 2, "not a number", 0},
        {"[suit Gouf]\narmour = 0x10", 2, "not a number", 0}, {"[suit Gouf]\narmour = nan", 2, "not a number", 0}, {"[suit Gouf]\narmour = +5", 2, "armour += 5", 0}, {"[suit Gouf]\narmour = 1,200", 2, "without commas", 0},
        {"[suit Gouf]\narmour = -5", 2, "1 used instead", 1}, {"[suit Gouf]\nspeed = 1e9", 2, "not a number", 0}, {"[suit Gouf]\nspeed = 99999999", 2, "1000 used instead", 1}, {"armour = 5", 1, "[suit Gouf]", 0},
        {"[suit Gouf\narmour = 5", 1, "]", 0}, {"[suits]\narmour = 5", 1, "say which", 0}, {"[siut Gouf]\narmour = 5", 1, "Did you mean \"suit\"", 0}, {"[suit Gouf]\narmour", 2, "name = number", 0}, {"[suit Gouf]\narmour =", 2, "not a number", 0},
        {"[weapon at_gnd_02_00]\nammo = 5", 2, "has no ammo", 0}, {"[weapon Beam Rifle]\nshield_guard = 5", 2, "has no shield_guard", 0}, {"[table nothing guf_00]\ncolumn 8 = 1", 1, "no table", 0}, {"[table unit_info guf_00]\ncolumn 999 = 1", 2, "column", 0},
        {"[table unit_info guf_00]\ncolumn 3 = 1", 2, "has no", 0}, {"[raw ms_base Gouf]\n0x0 int = 1", 2, "no such number", 0}, {"[raw ms_base Gouf]\n0xDC int = 1", 2, "no such number", 0}, {"[raw ms_base Gouf]\n0x51 int = 1", 2, "no such number", 0},
        {"[raw ms_base Gouf]\nid = 1", 2, "0x4C int", 0}, {"[raw mission_base 9999]\n0x10 int = 1", 1, "by its number", 0}, {"\xFF\xFE[\0s", 0, "UTF-8", 0} };
    for (const auto& w : wrong) { const int c = apply(w.t, d, p); const bool ok = c == w.made && p.size() == 1 && p[0].line == w.line && p[0].text.find(w.says) != std::string::npos && (w.made || d == base); if (!ok) { ++g_bad; std::printf("WRONG: %s -> %d made, %zu problems, line %d: %s\n", w.t, c, p.size(), p.empty() ? -1 : p[0].line, p.empty() ? "" : p[0].text.c_str()); } }
    // rubbish of all sorts never breaks anything
    std::mt19937 rng(7); const char* bits[] = {"[suit ", "[weapon ", "[table ", "[raw ", "Gouf", "*", "]", "\n", "armour", " = ", " *= ", "-", "99999999999999999999", "1.5", ",", ";", "#", "column 74", "unit_info ", "ms_base ", "0x4C int", "\xE3\x82\xB0", "\0", "=", "[", "damage", "reload_time", "guf_00", "wpn_info "};
    for (int i = 0; i < 4000; ++i) { std::string t; for (int k = int(rng() % 40); k-- > 0;) t += bits[rng() % std::size(bits)]; if (i % 7 == 0) for (int k = 0; k < 30; ++k) t += char(rng()); apply(t.c_str(), d, p); }
    for (int i = 0; i < 300; ++i) { std::string x = base.substr(0, 1200 + rng() % 200000); for (int k = 0; k < 30; ++k) x[rng() % 1300 % x.size()] = char(rng()); std::vector<ModProblem> q; const size_t s = x.size(); mods_apply_stats("[suit *]\narmour = 5\ndash_cost = 2\n[weapon *]\nreload_time = 100", x, names, q); check(x.size() == s, "a broken file keeps its size"); names_from_text_table(x); }
    {   // new suits: slots stay whose they are, off or on, and every table still reads
        std::vector<std::pair<const Mod*, std::string>> t; Mod m, k, o; m.id = "Mine (1)"; m.suit = {true, "pgd_00", "Gundam Gundam 174!?:", "About it", "RX-78-1", true, 168, ""}; k.id = "other"; k.suit = {true, "guf_00", "", "", "", false, 168, ""}; o.id = "third"; o.suit = {true, "gm__00", "A", "", "", true, 0, ""};
        const auto s1 = mods_slots("", {&m, &k, &o}, t); check(s1.size() == 3 && s1[0].slot == 168 && s1[0].on == &m && s1[1].on == &k && s1[1].slot == 169 && s1[2].slot == 170 && t.size() == 1, "slots");
        const std::string w = mods_slots_text(s1); t.clear();
        const auto s2 = mods_slots(w, {&k}, t); check(s2.size() == 3 && s2[1].on == &k && s2[1].slot == 169 && !s2[0].on && s2[0].base == "pgd_00" && mods_slots_text(s2) == w, "slots, with two of them off");
        std::string g = base; NameTable n2 = names; check(mods_add_suits(g, n2, s1, t) && g.size() % 16 == 0, "added"); std::printf("the tables: %zu -> %zu bytes with three suits\n", base.size(), g.size());
        check(n2.find("$code_za7_00") == "Gundam Gundam 174!?:" && n2.find("$code_za8_00") == "Gouf", "names");
        std::vector<ModProblem> q; std::string c = g; check(mods_apply_stats("price = 0\narmour = 30000\nspeed = 150", c, n2, q, "suit za7_00") == 3 && q.empty() && mods_apply_stats("[suit Gundam Gundam 174!?:]\nmelee = 450\ndash_cost = 0.5", c, n2, q) == 2 && q.empty(), "its own numbers, by its name");
        std::string g2 = base; NameTable n3 = names; mods_add_suits(g2, n3, s2, t); check(g2.size() == g.size(), "off: still there"); check(!mods_difference(g, g) && mods_difference(g, c), "difference");
        std::string x = slurp(a[2]), y = x; check(mods_add_texts(y, s1), "texts"); const NameTable nx = names_from_text_table(x), ny = names_from_text_table(y); check(ny.names.size() == nx.names.size() + 3 && ny.find("$code_za7_00") == "Gundam Gundam 174!?:" && ny.find("$code_za8_00") == "Gouf", "texts found");
        for (size_t i = 0, j = 0; i < nx.names.size(); ++i, ++j) { while (j < ny.names.size() && ny.names[j].first != nx.names[i].first) ++j; if (j == ny.names.size() || ny.names[j].second != nx.names[i].second) { check(false, "the other texts"); break; } }
        for (size_t i = 1; i < ny.names.size(); ++i) check(ny.names[i - 1].first < ny.names[i].first, "in order");
        std::string all; std::vector<Mod> many(100); std::vector<const Mod*> pm; for (int i = 0; i < 100; ++i) { many[size_t(i)].id = "m" + std::to_string(i); many[size_t(i)].suit = m.suit; many[size_t(i)].suit.slot = 0; pm.push_back(&many[size_t(i)]); } t.clear();
        const auto s3 = mods_slots("", pm, t); check(s3.size() == 88 && s3.back().slot == 255 && t.size() == 12, "88 and no more"); g = base; NameTable n4 = names; check(mods_add_suits(g, n4, s3, t), "88 suits"); std::printf("   with 88: %zu bytes\n", g.size());
        for (int i = 0; i < 2000; ++i) { std::string junk; for (int z = int(rng() % 60); z-- > 0;) junk += "0123456789 \n_abpgd"[rng() % 18]; std::vector<std::pair<const Mod*, std::string>> u; const auto s = mods_slots(junk, {&m}, u); std::string h = base; NameTable n5 = names; if (i % 50 == 0) mods_add_suits(h, n5, s, u); }
        for (int i = 0; i < 300; ++i) { std::string b = x; for (int z = 0; z < 8; ++z) b[rng() % (i % 2 ? 200 : b.size())] = char(rng()); mods_add_texts(b, s1); }
    }
    {   // jets: what is right, and what is said about the rest
        namespace fs = std::filesystem; const fs::path r = fs::temp_directory_path() / "u0081_jets"; fs::remove_all(r); fs::create_directories(r / "J/files/game/unit/abc_00"); for (const char* e : {"fpk", "tsb"}) std::ofstream(r / "J/files/game/unit/abc_00" / (std::string("abc_00.") + e)) << "x";
        const auto jets = [&](const std::string& t) { std::ofstream(r / "J/suit.txt", std::ios::binary) << "based on = guf_00\r\nmodel = abc_00\r\n" + t; return mods_scan(r).at(0); };
        Mod j = jets("jet = Backpack_Left on chest at 1 2 -3.5 blows 0 -1 0 size 0.6 0.8\r\njet=sole_right_01 at 1 2 3 on shin_left blows 1 0 0 ; note\narmour = 5"); check(j.suit.jets.size() == 2 && j.problems.empty() && j.suit.jets[0].with == "vernier_backpack_left_00" && j.suit.jets[0].at[2] == -3.5f && j.suit.jets[0].width == 0.6f && j.suit.jets[0].length == 0.8f && j.suit.jets[1].with == "vernier_sole_right_01" && j.suit.jets[1].width == 1 && j.suit.stats.find("jet") == std::string::npos && j.suit.stats.find("armour") != std::string::npos, "jets");
        j = jets("jet = sole_left size 2 on hips at 1 2 3 blows 0 0 1"); check(j.suit.jets.size() == 1 && j.suit.jets[0].length == 2 && j.suit.jets[0].on == "hips", "a jet in another order");
        for (const char* w : {"", "x", "backpack", "backpack_left", "backpack_left_09 on chest at 1 2 3 blows 0 0 1", "backpack_left on arm at 1 2 3 blows 0 0 1", "backpack_left on chest at 1 2 blows 0 0 1", "backpack_left on chest at 1 2 3 blows 0 0 0", "backpack_left on chest at 1 2 3 blows 0 0 1 size", "backpack_left on chest at 1 2 3 blows 0 0 1 size 0", "backpack_left on chest at 1 2 nan blows 0 0 1", "backpack_left on chest at 1 2 3 blows 0 0 1 size 1 2 3"}) { j = jets(std::string("jet = ") + w); if (!j.suit.jets.empty() || j.problems.size() != 1) { ++g_bad; std::printf("WRONG: jet = %s\n", w); } }
        check(jets("side = federation").suit.side == 0 && jets("Side=Zeon").suit.side == 1 && jets("").suit.side == -1, "sides"); j = jets("side = both"); check(j.suit.side == -1 && j.problems.size() == 1, "a wrong side");
        std::string many; for (int i = 0; i < 17; ++i) many += "jet = sole_left on hips at 1 2 3 blows 0 0 1\n"; j = jets(many); check(j.suit.jets.size() == 16 && j.problems.size() == 1, "16 jets"); fs::remove_all(r);
    }
    const auto lists = mods_lists(base, names); check(lists.size() == 8, "the lists");
    if (n > 3) for (const auto& l : lists) { const auto q = std::filesystem::path(a[3]) / l.first; std::filesystem::create_directories(q.parent_path()); std::ofstream(q, std::ios::binary) << l.second; }
    std::printf(g_bad ? "%d wrong\n" : "all as it should be\n", g_bad);
    return g_bad != 0;
}
