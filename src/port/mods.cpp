// mods.cpp -- see mods.h.
//
// The tables are boot_param.bpk of the 1.02 update: fourteen files in one, all plain. The .prm ones are records of a fixed size
// (size at +0x18, how many at +0x1E, the first at +0x20); the .csv ones are Shift-JIS text with a line of headings. What each
// column means is from the code that reads it: the suits' from the getters at 0x21598-0x21780, which add custom parts of a known
// kind to them; the weapons' from 0xD73C8 (which makes the shots) and 0x210120; what a load is from 0x72B58.
//
// A suit.txt adds a suit: a row in each table that has one per suit (mods_add_suits), and texts. Everything else keeps its size. A text file whose numbers get longer takes the room from the spaces the game's own numbers end in.
#include "u0081/port/mods.h"
#include "u0081/game/new_suits.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <functional>
#include <map>
#include <set>
#include <sstream>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#else
#include <iconv.h>
#endif

namespace u0081::port {
namespace fs = std::filesystem;
namespace {
uint32_t be32(const std::string& d, size_t at) { const auto* p = reinterpret_cast<const uint8_t*>(d.data()) + at; return uint32_t(p[0]) << 24 | uint32_t(p[1]) << 16 | uint32_t(p[2]) << 8 | p[3]; }
void put32(std::string& d, size_t at, uint32_t v) { for (int i = 0; i < 4; ++i) d[at + size_t(i)] = char(v >> (24 - 8 * i)); }
float getf(const std::string& d, size_t at) { const uint32_t v = be32(d, at); float f; std::memcpy(&f, &v, 4); return f; }
void putf(std::string& d, size_t at, float f) { uint32_t v; std::memcpy(&v, &f, 4); put32(d, at, v); }
uint32_t fnv1(const std::string& s) { uint32_t h = 0x811C9DC5u; for (unsigned char c : s) h = (h * 0x01000193u) ^ c; return h; }
std::string lower(std::string s) { for (char& c : s) if (c >= 'A' && c <= 'Z') c = char(c + 32); return s; }
std::string trim(const std::string& s) {
    size_t a = 0, b = s.size();
    while (a < b && (s[a] == ' ' || s[a] == '\t' || s[a] == '\r')) ++a;
    while (b > a && (s[b - 1] == ' ' || s[b - 1] == '\t' || s[b - 1] == '\r')) --b;
    return s.substr(a, b - a);
}
std::string utf8(const fs::path& p) { const auto u = p.generic_u8string(); return std::string(reinterpret_cast<const char*>(u.data()), u.size()); }
bool read_file(const fs::path& p, std::string& out) {
    std::ifstream f(p, std::ios::binary); if (!f) return false;
    std::ostringstream s; s << f.rdbuf(); out = s.str(); return true;
}
std::string number(double v) { char t[40]; std::snprintf(t, sizeof t, "%.6g", v); return t; }

// ---------------------------------------------------------------- the tables
struct Part { size_t at = 0, size = 0; };
std::map<std::string, Part> parts_of(const std::string& d) {
    std::map<std::string, Part> m;
    if (d.size() < 16 || d.compare(0, 4, std::string("FPK\0", 4))) return m;
    const uint32_t n = be32(d, 4), table = be32(d, 8), data = be32(d, 12);
    if (n > 256 || table > d.size() || size_t(n) * 80 > d.size() - table) return m;
    for (uint32_t i = 0; i < n; ++i) {
        const size_t e = table + size_t(i) * 80; const char* s = d.data() + e;
        const uint64_t at = uint64_t(data) + be32(d, e + 64), size = be32(d, e + 68);
        if (at + size > d.size()) return {};
        m[std::string(s, strnlen(s, 64))] = {size_t(at), size_t(size)};
    }
    return m;
}
struct Records { size_t first = 0, size = 0, n = 0; };
Records records_of(const std::string& d, const Part& p) {
    Records r;
    if (p.size < 0x20) return r;
    r.size = be32(d, p.at + 0x18); r.n = be32(d, p.at + 0x1C) & 0xFFFF; r.first = p.at + 0x20;
    if (!r.size || 0x20 + r.size * r.n > p.size) r = {};
    return r;
}

// ---------------------------------------------------------------- what can be changed, by name
enum Type { kInt, kFloat, kByte, kSignedInt };
struct Field {
    const char* name; int at; Type type; double least, most;
    int with;                       // another number kept in proportion to this one; 0: none
    const char* about;
};
const Field kSuit[] = {
    {"armour",     0x4C, kInt,   1, 999999, 0, "armour points"},
    {"shooting",   0x70, kInt,   0, 9999, 0, "shooting ability: damage of its shots, and how well it stands up to shots"},
    {"melee",      0x6C, kInt,   0, 9999, 0, "melee ability: damage of its melee, and how well it stands up to melee"},
    {"generator",  0x74, kInt,   0, 9999, 0, "output; what its weapons use together has to fit in it"},
    {"speed",      0x78, kFloat, 1, 1000, 0, "walking and dashing speed"},
    {"boost",      0x7C, kFloat, 0, 1000, 0, "thrusters"},
    {"radar",      0x80, kInt,   0, 9999, 0, "radar range"},
    {"capacity",   0x84, kInt,   0, 999, 0, "room for custom parts"},
    {"price",      0x28, kInt,   0, 9999999, 0, "in the free mission shop"},
};
const Field kWeapon[] = {
    {"damage",       0x38, kFloat, 0, 99999, 0x3C, "of one hit"},
    {"magazine",     0x40, kInt,   1, 9999, 0, "shots before it reloads"},
    {"ammo",         0x44, kInt,   1, 9999, 0, "shots altogether, the first magazine included"},
    {"range",        0x48, kFloat, 1, 10000, 0, "how far a shot goes"},
    {"shot_speed",   0x34, kFloat, 0.5, 500, 0, "how fast it flies"},
    {"energy_use",   0x8C, kInt,   0, 9999, 0x90, "how much of the generator it takes"},
    {"price",        0x54, kInt,   0, 9999999, 0, "in the free mission shop"},
    {"for_sale",     0x23, kByte,  0, 2, 0, "in the shop: 1 once it is unlocked, 2 from the start, 0 never (one already bought stays)"},
    {"shield_carried", 0xC2, kByte, 0, 100, 0, "shields: percent of the damage it takes off while only carried"},
    {"shield_guard", 0xC3, kByte,  0, 100, 0, "shields: percent it takes off while guarding"},
};
const Field kPart[] = {
    {"amount",       0x18, kSignedInt, -99999, 99999, 0, "what it adds"},
    {"penalty",      0x20, kSignedInt, -99999, 99999, 0, "its second effect, mostly a loss (below 0)"},
    {"capacity_use", 0x24, kInt, 0, 999, 0, "how much of the suit's capacity it takes"},
    {"price",        0x28, kInt, 0, 9999999, 0, "in the free mission shop"},
};
// Columns of the text tables. The heading is checked (its hash), so a table with other columns is never written to by mistake.
struct Column { const char* name; int column; uint32_t heading; bool whole; double least, most; const char* about; };
const Column kSuitText[] = {
    {"thruster_max",      74, 0x365C9CAA, false, 0, 100, "size of the thruster gauge, 1 is normal"},
    {"jump_cost",         75, 0x97E090B6, false, 0, 100, "thruster used by a jump, 1 is normal"},
    {"rise_cost",         76, 0x88CDDE4F, false, 0, 100, "thruster used while rising, 1 is normal"},
    {"dash_start_cost",   77, 0xB599CF61, false, 0, 100, "thruster used to start a dash, 1 is normal"},
    {"dash_cost",         78, 0xC98B714B, false, 0, 100, "thruster used while dashing, 1 is normal"},
    {"overheat_time",     79, 0x08053928, false, 0, 100, "how long an overheat lasts, 1 is normal"},
    {"thruster_recovery", 80, 0x9E9C0200, false, 0, 100, "how fast the thrusters recover, 1 is normal"},
};
const Column kWeaponText[] = {
    {"reload_time",   33, 0x67A8DF23, true, 0, 9999, "frames to reload"},
    {"shot_interval", 34, 0x79F7FF51, true, 0, 9999, "frames between shots"},
    {"shot_hold",     35, 0xF26F52DA, true, 0, 9999, "frames a held shot lasts"},
};
struct Kind {
    const char* name; const char* table; const Field* fields; int n; int code_at, code_size;
    const char* text; const Column* columns; int columns_n;
};
const Kind kKinds[] = {
    {"suit",   "ms_base.prm",     kSuit,   int(std::size(kSuit)),   0x0C, 8,  "unit_info.csv", kSuitText,   int(std::size(kSuitText))},
    {"weapon", "weapon_base.prm", kWeapon, int(std::size(kWeapon)), 0x0C, 20, "wpn_info.csv",  kWeaponText, int(std::size(kWeaponText))},
    {"part",   "cparts_base.prm", kPart,   int(std::size(kPart)),   0x0C, 8,  nullptr, nullptr, 0},
};
const char* const kEffects[] = {"-", "armour", "melee", "shooting", "generator", "speed", "boost", "radar", "capacity", "armour recovery", "magazines", "energy packs", "scope"};

std::string code_of(const std::string& d, const Records& r, size_t i, int at, int size) {
    const char* s = d.data() + r.first + i * r.size + size_t(at);
    std::string c(s, strnlen(s, size_t(size)));
    for (char ch : c) if (ch < 0x20 || ch > 0x7E) return "";
    return c;
}
double field_get(const std::string& d, size_t rec, const Field& f) {
    switch (f.type) {
    case kFloat: return double(getf(d, rec + size_t(f.at)));
    case kByte:  return double(int8_t(d[rec + size_t(f.at)]));
    default:     return double(int32_t(be32(d, rec + size_t(f.at))));
    }
}
void field_put(std::string& d, size_t rec, const Field& f, double v) {
    const size_t at = rec + size_t(f.at);
    if (f.type == kFloat) {
        const float was = getf(d, at);
        if (f.with && was > 0) putf(d, rec + size_t(f.with), float(double(getf(d, rec + size_t(f.with))) * v / double(was)));
        putf(d, at, float(v));
    } else if (f.type == kByte) d[at] = char(int8_t(std::lround(v)));
    else {
        const int32_t was = int32_t(be32(d, at));
        if (f.with && was > 0) put32(d, rec + size_t(f.with), uint32_t(int32_t(std::lround(double(int32_t(be32(d, rec + size_t(f.with)))) * std::round(v) / double(was)))));
        put32(d, at, uint32_t(int32_t(std::lround(v))));
    }
}

// ---------------------------------------------------------------- a text table
struct Text {
    std::vector<std::vector<std::string>> rows;
    static Text read(const std::string& d, const Part& p) {
        Text t; size_t a = p.at; const size_t end = p.at + p.size;
        while (a <= end) {
            size_t e = d.find("\r\n", a); if (e == std::string::npos || e > end) e = end;
            std::vector<std::string> row; size_t c = a;
            for (;;) { size_t k = d.find(',', c); if (k == std::string::npos || k >= e) { row.push_back(d.substr(c, e - c)); break; } row.push_back(d.substr(c, k - c)); c = k + 1; }
            t.rows.push_back(std::move(row));
            if (e >= end) break;
            a = e + 2;
        }
        return t;
    }
    static bool numeric(const std::string& s) { return !s.empty() && s.find_first_not_of("0123456789.- ") == std::string::npos && s.find_first_of("0123456789") != std::string::npos; }
    // the same bytes long as before: spaces after numbers are given up, or added after the number that was `at`
    bool write(std::string& d, const Part& p, std::vector<std::pair<size_t, size_t>> changed) {
        size_t size = 0;
        const auto measure = [&] { size = (rows.size() - 1) * 2; for (const auto& r : rows) { size += r.size() - 1; for (const auto& c : r) size += c.size(); } };
        measure();
        if (size < p.size && !changed.empty()) { rows[changed[0].first][changed[0].second].append(p.size - size, ' '); size = p.size; }
        for (size_t r = 1; r < rows.size() && size > p.size; ++r)
            for (auto& c : rows[r]) if (size > p.size && numeric(c) && c.back() == ' ') { c.pop_back(); --size; }
        if (size != p.size) return false;
        std::string out; out.reserve(size);
        for (size_t r = 0; r < rows.size(); ++r) { if (r) out += "\r\n"; for (size_t c = 0; c < rows[r].size(); ++c) { if (c) out += ','; out += rows[r][c]; } }
        d.replace(p.at, p.size, out);
        return true;
    }
};

// ---------------------------------------------------------------- stats.txt
bool like(const char* pattern, const char* s) {                       // * for anything
    for (; *pattern; ++pattern, ++s) {
        if (*pattern == '*') { while (*pattern == '*') ++pattern; if (!*pattern) return true; for (; *s; ++s) if (like(pattern, s)) return true; return false; }
        if (*pattern != *s) return false;
    }
    return !*s;
}
int distance(const std::string& a, const std::string& b) {
    std::vector<int> r(b.size() + 1); for (size_t j = 0; j <= b.size(); ++j) r[j] = int(j);
    for (size_t i = 1; i <= a.size(); ++i) { int d = r[0]; r[0] = int(i); for (size_t j = 1; j <= b.size(); ++j) { const int up = r[j]; r[j] = std::min({up + 1, r[j - 1] + 1, d + (a[i - 1] != b[j - 1])}); d = up; } }
    return r[b.size()];
}
struct Nearest {                                                      // "did you mean ...?"
    std::string word, best; int d = 4;
    explicit Nearest(std::string w) : word(std::move(w)) { d = std::min(4, 1 + int(word.size()) / 2); }
    void add(const std::string& s) { if (s.empty()) return; const int n = distance(word, lower(s)); if (n < d) { d = n; best = s; } }
    std::string text() const { return best.empty() ? "" : " Did you mean \"" + best + "\"?"; }
};
struct Change { char op = '='; double v = 0; };
bool change_of(const std::string& name_and_op, std::string value, Change& c, std::string& name, std::string& why) {
    name = trim(name_and_op);
    if (!name.empty() && std::strchr("+-*", name.back())) { c.op = name.back(); name.pop_back(); name = trim(name); }
    value = trim(value);
    if (c.op == '=' && value.size() > 1 && (value[0] == 'x' || value[0] == 'X' || value[0] == '*')) { c.op = '*'; value = trim(value.substr(1)); }
    if (c.op == '=' && !value.empty() && value[0] == '+') { why = "to add to it, write \"" + name + " += " + trim(value.substr(1)) + "\""; return false; }
    if (value.find(',') != std::string::npos) { why = "write \"" + value + "\" without commas"; return false; }
    char* end = nullptr; c.v = std::strtod(value.c_str(), &end);
    // (strtod also takes hex, "inf" and "nan")
    if (value.empty() || *end || value.find_first_not_of("0123456789.-+") != std::string::npos || !std::isfinite(c.v)) { why = "\"" + value + "\" is not a number"; return false; }
    return true;
}
double changed_to(const Change& c, double was) { return c.op == '+' ? was + c.v : c.op == '-' ? was - c.v : c.op == '*' ? was * c.v : c.v; }

struct Apply {
    std::string& d; const NameTable& names; std::vector<ModProblem>& out;
    Apply(std::string& t, const NameTable& n, std::vector<ModProblem>& p) : d(t), names(n), out(p) {}
    std::map<std::string, Part> parts = parts_of(d);
    std::map<std::string, Text> texts; std::map<std::string, std::vector<std::pair<size_t, size_t>>> touched;
    std::map<size_t, int> shots;                                       // weapons whose magazine or ammo changed, and the line
    int line = 0, changes = 0;
    // the section in force
    const Kind* kind = nullptr; bool skip = true, many = false; std::vector<size_t> on; std::string what;
    enum Mode { kNamed, kText, kRaw } mode = kNamed; std::string table; std::vector<std::string> codes;

    void say(const std::string& t) { if (out.size() < 200) out.push_back({line, t}); }
    Text& text(const std::string& t) { auto it = texts.find(t); if (it == texts.end()) it = texts.emplace(t, Text::read(d, parts[t])).first; return it->second; }
    std::string shown(const std::string& code) const { const std::string n = names.find("$code_" + code); return n.empty() || n == code ? code : n + " (" + code + ")"; }

    // which records "Gouf, zk2_*" means, by code or by name
    bool find(const Kind& k, const std::string& list, bool numbers) {
        const Records r = records_of(d, parts[k.table]); on.clear(); codes.clear(); what.clear(); many = false;
        std::set<size_t> had; size_t a = 0;
        while (a <= list.size()) {
            size_t e = list.find(',', a); if (e == std::string::npos) e = list.size();
            const std::string one = trim(list.substr(a, e - a)); a = e + 1;
            if (one.empty()) continue;
            const std::string w = lower(one); bool any = false; const bool wild = w.find('*') != std::string::npos; Nearest closest(w);
            for (size_t i = 0; i < r.n; ++i) {
                const std::string c = code_of(d, r, i, k.code_at, k.code_size), n = c.empty() ? "" : names.find("$code_" + c);
                if (c.empty() || c == "arms_none" || c == "cp_none") continue;          // the "nothing there" entries
                if (like(w.c_str(), lower(c).c_str()) || (!n.empty() && like(w.c_str(), lower(n).c_str())) || (numbers && w == std::to_string(i))) { any = true; if (had.insert(i).second) { on.push_back(i); codes.push_back(c); } }
                else { closest.add(c); closest.add(n); }
            }
            if (!any) say(std::string("there is no ") + k.name + " \"" + one + "\"." + closest.text());
            if (wild) many = true;
        }
        if (on.size() > 1) many = true;
        what = on.size() == 1 ? shown(codes[0]) : std::to_string(on.size()) + " " + k.name + "s";
        return !on.empty();
    }

    void section(const std::string& s) {
        skip = true; mode = kNamed; kind = nullptr;
        const size_t sp = s.find_first_of(" \t"); const std::string w = lower(s.substr(0, sp)), rest = sp == std::string::npos ? "" : trim(s.substr(sp));
        for (const Kind& k : kKinds) if (w == k.name || w == std::string(k.name) + "s") {
            kind = &k;
            if (rest.empty()) { say("[" + s + "]: say which " + k.name + ", as in [" + k.name + " " + (w[0] == 's' ? "Gouf" : w[0] == 'w' ? "Beam Rifle" : "Apogee Motor") + "]"); return; }
            skip = !find(k, rest, false); return;
        }
        if (w == "table" || w == "raw") {
            const size_t q = rest.find_first_of(" \t"); table = lower(rest.substr(0, q)); const std::string which = q == std::string::npos ? "" : trim(rest.substr(q));
            const char* ext = w == "table" ? ".csv" : ".prm";
            if (table.size() < 4 || table.compare(table.size() - 4, 4, ext)) table += ext;
            if (!parts.count(table)) { Nearest closest(table); for (const auto& p : parts) if (p.first.size() > 4 && !p.first.compare(p.first.size() - 4, 4, ext)) closest.add(p.first); say("there is no table \"" + table + "\"." + closest.text()); return; }
            if (which.empty()) { say("[" + s + "]: say which row, by its code"); return; }
            if (w == "table") {
                mode = kText; on.clear(); const Text& t = text(table); const std::string c = lower(which);
                for (size_t i = 1; i < t.rows.size(); ++i) if (t.rows[i].size() > 2 && !t.rows[i][2].empty() && like(c.c_str(), lower(trim(t.rows[i][2])).c_str())) on.push_back(i);
                many = on.size() > 1; what = table + " " + which;
                if (on.empty()) { say("no row \"" + which + "\" in " + table); return; }
                skip = false; return;
            }
            mode = kRaw; const Kind* k = nullptr; for (const Kind& x : kKinds) if (table == x.table) k = &x;
            if (k) { skip = !find(*k, which, true); return; }
            const Records r = records_of(d, parts[table]); on.clear(); char* end = nullptr; const long i = std::strtol(which.c_str(), &end, 10);
            if (*end || i < 0 || size_t(i) >= r.n) { say("say which record of " + table + " by its number, 0 to " + std::to_string(r.n ? r.n - 1 : 0)); return; }
            on.push_back(size_t(i)); many = false; what = table + " " + which; skip = false; return;
        }
        Nearest closest(w); for (const Kind& k : kKinds) closest.add(k.name);
        closest.add("table"); closest.add("raw");
        say("[" + s + "] is not a kind of section." + closest.text());
    }

    double fit(double v, double least, double most, bool whole, const std::string& name) {
        if (whole) v = std::round(v);
        if (v >= least && v <= most) return v;
        const double to = v < least ? least : most;
        if (!many) say(name + ": from " + number(least) + " to " + number(most) + "; " + number(to) + " used instead of " + number(v));
        return to;
    }

    // one number in a text table, in the rows with these codes
    void in_text(const std::string& t, const std::vector<size_t>& rows, int column, const Change& c, bool whole, double least, double most, const std::string& name) {
        Text& x = text(t); int done = 0;
        for (const size_t r : rows) {
            if (x.rows[r].size() <= size_t(column)) continue;
            std::string& cell = x.rows[r][size_t(column)]; if (!Text::numeric(cell)) continue;
            const double was = std::strtod(cell.c_str(), nullptr), v = fit(changed_to(c, was), least, most, whole || (mode == kText && cell.find('.') == std::string::npos), name);
            std::string s; { char b[40]; std::snprintf(b, sizeof b, "%.3f", v); s = b; }
            if (s.find('.') != std::string::npos) { while (s.back() == '0') s.pop_back(); if (s.back() == '.') s.pop_back(); }
            if (cell.find('.') != std::string::npos && s.find('.') == std::string::npos) s += ".0";     // as the table writes them
            if (s.size() < cell.size()) s.append(cell.size() - s.size(), ' ');
            cell = s; touched[t].push_back({r, size_t(column)}); ++done;
        }
        if (!done) say(what + " has no " + name); else changes += done;
    }

    void entry(const std::string& s) {
        const size_t eq = s.find('=');
        if (eq == std::string::npos) { say("\"" + s + "\" is not \"name = number\""); return; }
        if (skip) return;                                              // the section already had its problem listed
        Change c; std::string name, why;
        if (!change_of(s.substr(0, eq), s.substr(eq + 1), c, name, why)) { say((name.empty() ? "" : name + ": ") + why); return; }
        name = lower(name); for (char& ch : name) if (ch == ' ' || ch == '-') ch = '_';
        if (name == "armor") name = "armour";
        if (mode == kText) {
            int col = -1; if (!name.compare(0, 6, "column")) { char* end = nullptr; const std::string n = name.substr(name.size() > 6 && name[6] == '_' ? 7 : 6); const long v = std::strtol(n.c_str(), &end, 10); if (!n.empty() && !*end) col = int(v); }
            if (col < 3 || size_t(col) >= text(table).rows[0].size()) { say("write \"column 8 = ...\"; the numbers are at the top of lists\\tables\\" + table); return; }
            in_text(table, on, col, c, false, -99999, 99999, "number in column " + std::to_string(col)); return;
        }
        if (mode == kRaw) {
            char* end = nullptr; const unsigned long at = std::strtoul(name.c_str(), &end, 16); const std::string t = end && *end == '_' ? end + 1 : "";
            const Records r = records_of(d, parts[table]); const Type ty = t == "float" ? kFloat : t == "byte" ? kByte : kSignedInt;
            if (name.compare(0, 2, "0x") || (t != "float" && t != "byte" && t != "int")) { say("write \"0x4C int = ...\", with int, float or byte"); return; }
            if (at < 4 || at + (ty == kByte ? 1 : 4) > r.size || (ty != kByte && at % 4)) { say("records of " + table + " have no such number at " + name.substr(0, size_t(end - name.c_str()))); return; }
            const Field f{"", int(at), ty, ty == kByte ? -128.0 : -1e9, ty == kByte ? 127.0 : 1e9, 0, ""};
            for (const size_t i : on) { const size_t rec = r.first + i * r.size; field_put(d, rec, f, fit(changed_to(c, field_get(d, rec, f)), f.least, f.most, ty != kFloat, name)); ++changes; }
            return;
        }
        for (int k = 0; k < kind->n; ++k) if (name == kind->fields[k].name) {
            const Field& f = kind->fields[k]; const Records r = records_of(d, parts[kind->table]); int done = 0;
            for (size_t o = 0; o < on.size(); ++o) {
                const size_t rec = r.first + on[o] * r.size; const double was = field_get(d, rec, f);
                const bool none = f.type != kSignedInt && (was < 0 || (f.least > 0 && was == 0)) , shield = !std::strncmp(f.name, "shield", 6) && codes[o].compare(0, 2, "sh") != 0;
                if (none || shield || (f.with && was == 0)) continue;     // a sabre's ammunition, a shield's damage
                field_put(d, rec, f, fit(changed_to(c, was), f.least, f.most, f.type != kFloat, name)); ++done;
                if (kind->fields == kWeapon && (f.at == 0x40 || f.at == 0x44)) shots[rec] = many ? 0 : line;
            }
            if (!done) say(what + " has no " + name); else changes += done;
            return;
        }
        for (int k = 0; k < kind->columns_n; ++k) if (name == kind->columns[k].name) {
            const Column& co = kind->columns[k]; const Text& t = text(kind->text);
            if (t.rows[0].size() <= size_t(co.column) || fnv1(t.rows[0][size_t(co.column)]) != co.heading) { say(name + ": the game's table is not the one this build knows"); return; }
            std::vector<size_t> rows; const std::set<std::string> want(codes.begin(), codes.end());
            for (size_t i = 1; i < t.rows.size(); ++i) if (t.rows[i].size() > 2 && want.count(trim(t.rows[i][2]))) rows.push_back(i);
            in_text(kind->text, rows, co.column, c, co.whole, co.least, co.most, name); return;
        }
        Nearest closest(name); for (int k = 0; k < kind->n; ++k) closest.add(kind->fields[k].name);
        for (int k = 0; k < kind->columns_n; ++k) closest.add(kind->columns[k].name);
        say(std::string("a ") + kind->name + " has no \"" + name + "\"." + closest.text());
    }

    void run(std::string t, const std::string& first) {
        if (!t.compare(0, 3, "\xEF\xBB\xBF")) t.erase(0, 3);
        if (t.size() > 1 && ((t[0] == '\xFF' && t[1] == '\xFE') || (t[0] == '\xFE' && t[1] == '\xFF') || t.find('\0') != std::string::npos)) { say("stats.txt: save it as UTF-8 (Notepad: Save as, Encoding)"); return; }
        bool any = !first.empty(); size_t a = 0;
        if (any) section(first);
        while (a <= t.size()) {
            size_t e = t.find('\n', a); if (e == std::string::npos) e = t.size();
            std::string s = t.substr(a, e - a); a = e + 1; ++line;
            const size_t c = s.find_first_of(";#"); if (c != std::string::npos) s.resize(c);
            s = trim(s); if (s.empty()) continue;
            if (s[0] == '[') { any = true; if (s.back() != ']') { skip = true; say("this line needs a ] at its end"); continue; } section(trim(s.substr(1, s.size() - 2))); continue; }
            if (!any) { say("this has to come after a line such as [suit Gouf]"); continue; }
            entry(s);
        }
        for (const auto& x : shots) if (int32_t(be32(d, x.first + 0x44)) < int32_t(be32(d, x.first + 0x40))) {   // never fewer shots than one magazine holds
            put32(d, x.first + 0x44, be32(d, x.first + 0x40)); line = x.second; if (line) say("ammo is the same as magazine now: it can't be less");
        }
        line = 0;
        for (auto& x : texts) if (touched.count(x.first) && !x.second.write(d, parts[x.first], touched[x.first])) {
            say("too many long numbers for " + x.first + ": none of its changes were made"); changes -= int(touched[x.first].size()); }
    }
};

std::string from_shift_jis(const std::string& s) {
#ifdef _WIN32
    const int n = MultiByteToWideChar(932, 0, s.data(), int(s.size()), nullptr, 0); std::wstring w(size_t(n), L'\0'); MultiByteToWideChar(932, 0, s.data(), int(s.size()), w.data(), n);
    const int m = WideCharToMultiByte(CP_UTF8, 0, w.data(), n, nullptr, 0, nullptr, nullptr); std::string o(size_t(m), '\0'); WideCharToMultiByte(CP_UTF8, 0, w.data(), n, o.data(), m, nullptr, nullptr); return o;
#else
    iconv_t h = iconv_open("UTF-8", "CP932"); std::string o(s.size() * 3 + 4, '\0'); char* in = const_cast<char*>(s.data()); char* to = o.data(); size_t a = s.size(), b = o.size(); iconv(h, &in, &a, &to, &b); iconv_close(h); o.resize(o.size() - b); return o;
#endif
}
size_t letters(const std::string& s) { size_t n = 0; for (unsigned char c : s) n += (c & 0xC0) != 0x80; return n; }
std::string pad(std::string s, size_t n) { for (size_t k = letters(s); k < n; ++k) s += ' '; return s; }
} // namespace

std::string NameTable::find(const std::string& key) const {
    const uint32_t h = fnv1(key);
    for (const auto& n : names) if (n.first == h) return n.second;
    return "";
}

// An XMB: a list of nodes (depth and type, value), then the texts. A key node (3) is followed by its text (2).
NameTable names_from_text_table(const std::string& d) {
    NameTable t;
    if (d.size() < 40 || d.compare(0, 3, "XMB")) return t;
    const uint32_t n = be32(d, 12), pool = be32(d, 32); uint32_t key = 0; bool have = false;
    if (n > (d.size() - 40) / 8 || pool > d.size()) return t;
    for (uint32_t i = 0; i < n; ++i) {
        const uint32_t type = be32(d, 40 + size_t(i) * 8) & 0xFFFF, v = be32(d, 44 + size_t(i) * 8);
        if (type == 3) { key = v; have = true; }
        else if (type == 2 && have) { if (v < d.size() - pool) { const char* s = d.data() + pool + v; t.names.push_back({key, std::string(s, strnlen(s, d.size() - pool - v))}); } have = false; }
    }
    return t;
}

int mods_apply_stats(const std::string& text, std::string& tables, const NameTable& names, std::vector<ModProblem>& problems, const std::string& section) {
    Apply a(tables, names, problems);
    for (const Kind& k : kKinds) if (!a.parts.count(k.table) || !records_of(tables, a.parts[k.table]).n) { problems.push_back({0, "the game's tables could not be read; no stats were changed"}); return 0; }
    const size_t size = tables.size(); const std::string before = tables;
    a.run(text, section);
    if (tables.size() != size) { tables = before; problems.push_back({0, "the game's tables would have changed size; no stats were changed"}); return 0; }
    return a.changes;
}

uint32_t mods_difference(const std::string& a, const std::string& b) {
    uint64_t h = 0xCBF29CE484222325ull; bool any = false; auto from = parts_of(a), to = parts_of(b);
    if (from.empty() || to.empty()) return a == b ? 0 : 1;
    for (const auto& p : to) {
        const Part x = from.count(p.first) ? from[p.first] : Part{}, y = p.second;
        for (size_t i = 0; i < y.size; ++i) if (i >= x.size || a[x.at + i] != b[y.at + i]) { any = true; for (const uint64_t v : {uint64_t(fnv1(p.first)), uint64_t(i), uint64_t(uint8_t(b[y.at + i]))}) h = (h ^ v) * 0x100000001B3ull; }
    }
    const uint32_t r = uint32_t(h ^ (h >> 32)); return any ? (r ? r : 1) : 0;
}

// ================================================================ suits the game doesn't have
std::string SuitSlot::code() const { char t[8]; std::snprintf(t, sizeof t, "z%02x_00", unsigned(slot - 1) & 0xFF); return t; }

namespace {
constexpr int kLastSlot = 255;                                              // unlock flags for 256 (0x9B2C, the next ones are at 0x9C2C); 255 as a number stays free
std::string plain_text(std::string s) { for (char& c : s) if (static_cast<unsigned char>(c) < 0x20) c = ' '; return s; }
// boot_param.bpk again from its files
std::string packed(const std::string& d, std::map<std::string, std::string>& files) {
    const uint32_t n = be32(d, 4), table = be32(d, 8), data = be32(d, 12); std::string out = d.substr(0, data);
    for (uint32_t i = 0; i < n; ++i) {
        const size_t e = table + size_t(i) * 80; const std::string& f = files[std::string(d.data() + e, strnlen(d.data() + e, 64))]; const size_t room = (f.size() + 15) & ~size_t(15);
        put32(out, e + 64, uint32_t(out.size() - data)); put32(out, e + 68, uint32_t(f.size())); put32(out, e + 72, uint32_t(room));
        out += f; out.resize(out.size() + room - f.size(), '\0');
    }
    return out;
}
// a table of records with more of them (and maybe wider ones), as the game's own are written
std::string records_file(const std::string& old, const std::vector<std::string>& rows, uint32_t columns) {
    std::string f = old.substr(0, 0x20); const size_t width = rows.empty() ? 0 : rows[0].size();
    for (const auto& r : rows) f += r;
    while (f.size() % 16) f += '\\';
    put32(f, 0x14, uint32_t(f.size() - 0x10)); put32(f, 0x18, uint32_t(width)); put32(f, 0x1C, columns << 16 | uint32_t(rows.size()));
    return f;
}
} // namespace

std::string WeaponSlot::code() const { const auto digit = [](int v) { return char(v < 10 ? '0' + v : 'a' + v - 10); }; return base.substr(0, 10) + digit((slot - 1) / 36) + digit((slot - 1) % 36); }      // wg_gmq_00_8z: as many letters as the game's
constexpr int kLastWeapon = 511;                                           // unlock flags for 512 (0x9C2C, the next ones are at 0x9E2C)
std::vector<WeaponSlot> mods_weapon_slots(const std::string& written, const std::vector<const Mod*>& on, std::vector<std::pair<const Mod*, std::string>>& problems) {
    std::vector<WeaponSlot> v; std::istringstream f(written); std::string l;
    while (std::getline(f, l)) {                                            // "324 wg_gmq_00_00 rifle the mod's folder"
        std::istringstream w(trim(l)); WeaponSlot s{}; if (!(w >> s.slot >> s.base >> s.id) || s.base.size() != 12) continue;
        std::getline(w, s.mod); s.mod = trim(s.mod);
        if (s.slot > kGameWeapons && s.slot <= kLastWeapon && !s.mod.empty() && std::none_of(v.begin(), v.end(), [&](const WeaponSlot& x) { return x.slot == s.slot; })) v.push_back(s);
    }
    for (const Mod* m : on) for (const NewWeapon& n : m->weapons) {
        auto it = std::find_if(v.begin(), v.end(), [&](const WeaponSlot& x) { return x.mod == m->id && x.id == n.id; });
        if (it == v.end()) {
            const auto taken = [&](int k) { if (k <= kGameWeapons || k > kLastWeapon) return true; for (const auto& x : v) if (x.slot == k) return true; for (const Mod* o : on) for (const NewWeapon& x : o->weapons) if (&x != &n && x.slot == k && n.slot != k) return true; return false; };
            int k = n.slot; if (taken(k)) { if (k) problems.push_back({m, "slot " + std::to_string(k) + " for [" + n.id + "] is taken or not one of 324 to 511: another is used"}); for (k = kGameWeapons + 1; k <= kLastWeapon && taken(k); ++k) {} }
            if (k > kLastWeapon) { problems.push_back({m, "all 188 slots for new weapons are taken"}); continue; }
            v.push_back({k, m->id, n.id, n.base, nullptr, nullptr}); it = v.end() - 1;
        }
        it->on = m; it->what = &n; it->base = n.base;
    }
    std::sort(v.begin(), v.end(), [](const WeaponSlot& a, const WeaponSlot& b) { return a.slot < b.slot; });
    return v;
}
std::string mods_weapon_slots_text(const std::vector<WeaponSlot>& slots) { std::string t; for (const auto& s : slots) t += std::to_string(s.slot) + " " + s.base + " " + s.id + " " + s.mod + "\n"; return t; }
// A weapon is a row in weapon_base.prm, two in equip_base.prm (who can carry it, and who as a second weapon: that table's halves) and one in wpn_info.csv.
bool mods_add_weapons(std::string& d, NameTable& names, const std::vector<WeaponSlot>& slots, std::vector<std::pair<const Mod*, std::string>>& problems) {
    if (slots.empty()) return false;
    auto parts = parts_of(d); for (const char* n : {"weapon_base.prm", "equip_base.prm", "wpn_info.csv"}) if (!parts.count(n)) return false;
    std::map<std::string, std::string> files; for (const auto& p : parts) files[p.first] = d.substr(p.second.at, p.second.size);
    const auto rows_of = [&](const char* n) { std::vector<std::string> v; const Records r = records_of(d, parts[n]); for (size_t i = 0; i < r.n; ++i) v.push_back(d.substr(r.first + i * r.size, r.size)); return v; };
    const auto columns_of = [&](const char* n) { return be32(d, parts[n].at + 0x1C) >> 16; };
    auto arms = rows_of("weapon_base.prm"), equip = rows_of("equip_base.prm"); const size_t own = arms.size();
    if (own != size_t(kGameWeapons) || arms[0].size() != 200 || equip.size() != own * 2) return false;
    const auto code = [](const std::string& r) { return std::string(r.data() + 0x0C, strnlen(r.data() + 0x0C, 12)); };
    std::vector<std::string> first(equip.begin(), equip.begin() + long(own)), second(equip.begin() + long(own), equip.end());
    std::map<int, const WeaponSlot*> at; for (const auto& s : slots) at[s.slot] = &s;
    Text t = Text::read(d, parts["wpn_info.csv"]); size_t next = 0; for (size_t i = 0; i < t.rows.size(); ++i) if (t.rows[i].size() > 2 && !t.rows[i][2].empty()) next = i;
    ++next;
    // (a gap is filled too, the number being the place in the table, and one more goes behind the last: the menus don't ask for the last one)
    for (int slot = int(own) + 1; slot <= slots.back().slot + 1; ++slot) {
        const WeaponSlot gap{slot, "", "", "we_gmc_00_00", nullptr, nullptr}, &s = at.count(slot) ? *at[slot] : gap; const std::string c = s.code();
        size_t base = 0; while (base < own && code(arms[base]) != s.base) ++base;
        if (base == own) { if (s.on) problems.push_back({s.on, "[" + s.id + "] is based on a weapon that isn't there"}); for (base = 0; code(arms[base]) != "we_gmc_00_00"; ++base) {} }
        std::string r = arms[base]; put32(r, 0, uint32_t(slot - 1)); for (size_t i = 0; i < 12; ++i) r[0x0C + i] = i < c.size() ? c[i] : '\0';
        put32(r, 4, 1); put32(r, 8, 0);                                     // no licence
        r[0x23] = s.on ? (s.what->unlocked ? 2 : 1) : 0;
        arms.push_back(r); first.push_back(first[base]); second.push_back(second[base]);
        const std::string b = code(arms[base]); size_t from = 0; for (size_t i = 1; i < t.rows.size() && !from; ++i) if (t.rows[i].size() > 2 && trim(t.rows[i][2]) == b) from = i;
        if (from) { auto row = t.rows[from]; row[2] = c; if (s.what && s.what->model_ready && row.size() > 5) row[4] = row[5] = s.what->model; if (next < t.rows.size() && std::all_of(t.rows[next].begin(), t.rows[next].end(), [](const std::string& x) { return x.empty(); })) t.rows[next] = row; else t.rows.insert(t.rows.begin() + long(next), row); ++next; }
        names.names.push_back({fnv1("$code_" + c), s.what && !s.what->name.empty() ? s.what->name : names.find("$code_" + b)});
    }
    first.insert(first.end(), second.begin(), second.end());
    files["weapon_base.prm"] = records_file(files["weapon_base.prm"], arms, columns_of("weapon_base.prm"));
    files["equip_base.prm"] = records_file(files["equip_base.prm"], first, columns_of("equip_base.prm"));
    std::string o; for (size_t i = 0; i < t.rows.size(); ++i) { if (i) o += "\r\n"; for (size_t k = 0; k < t.rows[i].size(); ++k) { if (k) o += ','; o += t.rows[i][k]; } } files["wpn_info.csv"] = o;
    d = packed(d, files);
    return true;
}

// bullet_param.bin: "BCsv", at 0x10 the table: "BLT", its length, that of a row, u16 columns and rows, the rows (the weapon's code first),
// 16 bytes that aren't used; 16 more end the file. The numbers in weapon_base.prm go into it as it is read, for the weapon the code is of.
int mods_add_shots(std::string& d, const std::vector<WeaponSlot>& slots, std::vector<const WeaponSlot*>& left_out) {
    constexpr size_t kRow = 0x270, kFirst = 0x20, kMost = 256;
    if (d.size() < kFirst || d.compare(0, 4, "BCsv") || d.compare(0x10, 4, std::string("BLT\0", 4)) || be32(d, 0x18) != kRow) return -1;
    size_t n = be32(d, 0x1C) & 0xFFFF; if (!n || n > kMost || be32(d, 0x14) != n * kRow + 0x20 || d.size() < 0x10 + be32(d, 0x14)) return -1;
    const auto code = [&](size_t i) { const char* p = d.data() + kFirst + i * kRow; return std::string(p, strnlen(p, 32)); };
    std::map<std::string, size_t> at; for (size_t i = 0; i < n; ++i) at.emplace(code(i), i);
    const size_t own = n; std::string more;
    for (const WeaponSlot& s : slots) {
        const auto b = at.find(s.base); const std::string c = s.code(); if (b == at.end() || at.count(c)) continue;      // (a shield, a sabre: they have none)
        if (n >= kMost) { left_out.push_back(&s); continue; }
        std::string r = d.substr(kFirst + b->second * kRow, kRow); for (size_t i = 0; i < 0x0F; ++i) r[i] = i < c.size() ? c[i] : '\0'; more += r; ++n;
    }
    d.insert(kFirst + own * kRow, more); put32(d, 0x14, uint32_t(n * kRow + 0x20)); put32(d, 0x1C, (be32(d, 0x1C) & 0xFFFF0000u) | uint32_t(n));
    return int(n - own);
}

std::vector<SuitSlot> mods_slots(const std::string& written, const std::vector<const Mod*>& on, std::vector<std::pair<const Mod*, std::string>>& problems) {
    std::vector<SuitSlot> v; std::istringstream f(written); std::string l;
    while (std::getline(f, l)) {                                            // "168 pgd_00 the mod's folder"
        std::istringstream w(trim(l)); SuitSlot s{}; if (!(w >> s.slot >> s.base)) continue;
        std::getline(w, s.mod); s.mod = trim(s.mod);
        if (s.slot > kGameSuits && s.slot <= kLastSlot && !s.mod.empty() && std::none_of(v.begin(), v.end(), [&](const SuitSlot& x) { return x.slot == s.slot; })) v.push_back(s);
    }
    for (const Mod* m : on) if (m->suit.there) {
        auto it = std::find_if(v.begin(), v.end(), [&](const SuitSlot& x) { return x.mod == m->id; });
        if (it == v.end()) {
            const auto taken = [&](int n) { return n <= kGameSuits || n > kLastSlot || std::any_of(v.begin(), v.end(), [&](const SuitSlot& x) { return x.slot == n; }) || std::any_of(on.begin(), on.end(), [&](const Mod* o) { return o != m && o->suit.there && o->suit.slot == n && m->suit.slot != n; }); };
            int n = m->suit.slot; if (taken(n)) { if (n) problems.push_back({m, "slot " + std::to_string(n) + " is taken or not one of 168 to 255: another is used"}); for (n = kGameSuits + 1; n <= kLastSlot && taken(n); ++n) {} }
            if (n > kLastSlot) { problems.push_back({m, "all 88 slots for new suits are taken"}); continue; }
            v.push_back({n, m->id, m->suit.base, nullptr}); it = v.end() - 1;
        }
        it->on = m; it->base = m->suit.base;
    }
    std::sort(v.begin(), v.end(), [](const SuitSlot& a, const SuitSlot& b) { return a.slot < b.slot; });
    return v;
}
std::string mods_slots_text(const std::vector<SuitSlot>& slots) {
    std::string t; for (const auto& s : slots) t += std::to_string(s.slot) + " " + s.base + " " + s.mod + "\n"; return t;
}

bool mods_add_suits(std::string& d, NameTable& names, const std::vector<SuitSlot>& slots, std::vector<std::pair<const Mod*, std::string>>& problems) {
    if (slots.empty()) return false;
    auto parts = parts_of(d); std::map<std::string, std::string> files; for (const auto& p : parts) files[p.first] = d.substr(p.second.at, p.second.size);
    const auto rows_of = [&](const char* n) { std::vector<std::string> v; const Records r = records_of(d, parts[n]); for (size_t i = 0; i < r.n; ++i) v.push_back(d.substr(r.first + i * r.size, r.size)); return v; };
    const auto columns_of = [&](const char* n) { return be32(d, parts[n].at + 0x1C) >> 16; };
    for (const char* n : {"ms_base.prm", "ms_wpn_set.prm", "equip_base.prm"}) if (!parts.count(n)) return false;
    auto suits = rows_of("ms_base.prm"), sets = rows_of("ms_wpn_set.prm"), equip = rows_of("equip_base.prm");
    if (suits.size() != size_t(kGameSuits) || suits[0].size() != 0xDC || sets.empty() || sets[0].size() != 36 || equip.empty() || equip[0].size() != suits.size()) return false;    // (one byte for each suit)
    const auto code = [](const std::string& r) { return std::string(r.data() + 0x0C, strnlen(r.data() + 0x0C, 8)); };
    const int last = slots.back().slot; const std::vector<std::string> own = suits, own_sets = sets;
    std::map<int, const SuitSlot*> at; for (const auto& s : slots) at[s.slot] = &s;
    std::map<std::string, Text> texts; std::map<std::string, size_t> next;
    for (const auto& p : parts) if (p.first.compare(0, 5, "unit_") == 0) {
        texts[p.first] = Text::read(d, p.second); size_t n = 0; const auto& rows = texts[p.first].rows;
        for (size_t i = 0; i < rows.size(); ++i) if (rows[i].size() > 2 && !rows[i][2].empty()) n = i;
        next[p.first] = n + 1;
    }
    for (int slot = kGameSuits + 1; slot <= last; ++slot) {                 // (a gap is filled too: the number is the place in the table)
        const SuitSlot gap{slot, "", "gm__00", nullptr}, &s = at.count(slot) ? *at[slot] : gap; const std::string c = s.code();
        size_t base = 0; while (base < own.size() && code(own[base]) != s.base) ++base;
        if (base == own.size()) { if (s.on) problems.push_back({s.on, "based on a suit that isn't there"}); for (base = 0; code(own[base]) != "gm__00"; ++base) {} }
        std::string r = own[base]; put32(r, 0, uint32_t(slot - 1)); for (size_t i = 0; i < 8; ++i) r[0x0C + i] = i < c.size() ? c[i] : '\0';
        put32(r, 4, 1); put32(r, 8, 0);                                     // no licence
        if (s.on && s.on->suit.side >= 0) put32(r, 0x2C, uint32_t(s.on->suit.side));
        put32(r, 0x24, s.on ? 1 : 0);                                       // can be sold at all
        if (s.on && !s.on->suit.number.empty()) for (size_t i = 0; i < 16; ++i) r[0x14 + i] = i < s.on->suit.number.size() && i < 15 ? s.on->suit.number[i] : '\0';
        suits.push_back(r);
        for (const auto& w : own_sets) if (be32(w, 4) == uint32_t(base)) { std::string x = w; put32(x, 0, uint32_t(sets.size())); put32(x, 4, uint32_t(slot - 1)); sets.push_back(x); }
        for (auto& e : equip) e += e[base];
        for (auto& t : texts) {
            auto& rows = t.second.rows; const std::string b = code(own[base]); size_t from = 0;
            for (size_t i = 1; i < rows.size() && !from; ++i) if (rows[i].size() > 2 && rows[i][2] == b) from = i;
            if (!from) continue;                                            // (a tank has no melee)
            auto row = rows[from]; row[2] = c; size_t& n = next[t.first];
            if (t.first == "unit_info.csv" && s.on && s.on->suit.model_ready && row.size() > 6) row[5] = row[6] = s.on->suit.model;       // textures and model; the moves stay its base's
            const bool blank = n + 1 < rows.size() && std::all_of(rows[n].begin(), rows[n].end(), [](const std::string& x) { return x.empty(); });
            if (blank) rows[n] = row; else rows.insert(rows.begin() + long(n), row);
            ++n;
        }
        const std::string base_name = names.find("$code_" + code(own[base]));
        names.names.push_back({fnv1("$code_" + c), s.on && !s.on->suit.name.empty() ? s.on->suit.name : base_name});
    }
    files["ms_base.prm"] = records_file(files["ms_base.prm"], suits, columns_of("ms_base.prm"));
    files["ms_wpn_set.prm"] = records_file(files["ms_wpn_set.prm"], sets, columns_of("ms_wpn_set.prm"));
    files["equip_base.prm"] = records_file(files["equip_base.prm"], equip, columns_of("equip_base.prm") + uint32_t(last - kGameSuits));
    for (auto& t : texts) { std::string o; for (size_t i = 0; i < t.second.rows.size(); ++i) { if (i) o += "\r\n"; for (size_t k = 0; k < t.second.rows[i].size(); ++k) { if (k) o += ','; o += t.second.rows[i][k]; } } files[t.first] = o; }
    d = packed(d, files);
    return true;
}

// An XMB of texts is one block of four nodes a text, by key; then the names of its tags, and the texts.
struct NewText { std::string code, base, name, about; };
static bool add_texts(std::string& d, const std::vector<NewText>& all) {
    if (d.size() < 40 || d.compare(0, 3, "XMB")) return false;
    const uint32_t n = be32(d, 12), tags = be32(d, 16), pool = be32(d, 32); bool any = false;
    if (n < 5 || (n - 1) % 4 || tags != 40 + n * 8 || pool < tags || pool > d.size() || be32(d, 44) != n - 1) return false;
    struct Entry { uint32_t key, text; }; std::vector<Entry> v; const std::string shape = d.substr(48, 32);
    for (uint32_t i = 1; i < n; i += 4) {
        const size_t e = 40 + size_t(i) * 8;
        for (const size_t k : {0, 4, 8, 16, 20, 24}) if (be32(d, e + k) != be32(shape, k)) return false;     // (12: the key, 28: the text)
        if (!v.empty() && v.back().key >= be32(d, e + 12)) return false;
        v.push_back({be32(d, e + 12), be32(d, e + 28)});
    }
    std::string texts = d.substr(pool); const std::string middle = d.substr(tags, pool - tags);
    const auto find = [&](uint32_t k) { return std::lower_bound(v.begin(), v.end(), k, [](const Entry& a, uint32_t b) { return a.key < b; }); };
    for (const auto& s : all) for (const char* kind : {"$code_", "$code_en_", "$help_"}) {
        const auto base = find(fnv1(kind + s.base)); if (base == v.end() || base->key != fnv1(kind + s.base)) continue;
        const uint32_t key = fnv1(kind + s.code); const auto here = find(key); if (here != v.end() && here->key == key) continue;
        const std::string& own = !std::strcmp(kind, "$help_") ? s.about : s.name;
        Entry e{key, base->text}; if (!own.empty()) { e.text = uint32_t(texts.size()); texts += own; texts += std::string(2, '\0'); }
        v.insert(find(key), e); any = true;
    }
    if (!any) return false;
    const uint32_t m = uint32_t(1 + v.size() * 4), at = 40 + m * 8; std::string o = d.substr(0, 48);
    for (const auto& e : v) { std::string b = shape; put32(b, 12, e.key); put32(b, 28, e.text); o += b; }
    put32(o, 12, m); put32(o, 16, at); put32(o, 32, at + uint32_t(middle.size())); put32(o, 36, be32(d, 36) + (m - n) / 4); put32(o, 44, m - 1);
    d = o + middle + texts;
    return true;
}
bool mods_add_texts(std::string& d, const std::vector<SuitSlot>& slots) { std::vector<NewText> v; for (const auto& s : slots) v.push_back({s.code(), s.base, s.on ? s.on->suit.name : "", s.on ? s.on->suit.about : ""}); return add_texts(d, v); }
bool mods_add_texts(std::string& d, const std::vector<WeaponSlot>& slots) { std::vector<NewText> v; for (const auto& s : slots) v.push_back({s.code(), s.base, s.what ? s.what->name : "", s.what ? s.what->about : ""}); return add_texts(d, v); }

std::vector<std::pair<std::string, std::string>> mods_lists(const std::string& d, const NameTable& names) {
    std::vector<std::pair<std::string, std::string>> out; auto parts = parts_of(d);
    for (const Kind& k : kKinds) {
        const Records r = records_of(d, parts[k.table]); if (!r.n) return {};
        Text t; if (k.text) t = Text::read(d, parts[k.text]);
        std::string s = std::string("Every ") + k.name + " with the game's own numbers. This file is only for looking things up: the game writes it\nagain at every start. To change something, use a mod's stats.txt (see README.txt in the mods folder).\n\n";
        for (int f = 0; f < k.n; ++f) s += "  " + pad(k.fields[f].name, 19) + k.fields[f].about + "\n";
        for (int f = 0; f < k.columns_n; ++f) s += "  " + pad(k.columns[f].name, 19) + k.columns[f].about + "\n";
        s += "\n"; std::vector<std::vector<std::string>> rows(1); rows[0] = {"code", "name"};
        if (k.name[0] == 'p') rows[0].push_back("adds to");
        for (int f = 0; f < k.n; ++f) rows[0].push_back(k.fields[f].name);
        for (int f = 0; f < k.columns_n; ++f) rows[0].push_back(k.columns[f].name);
        for (size_t i = 0; i < r.n; ++i) {
            const std::string c = code_of(d, r, i, k.code_at, k.code_size); const size_t rec = r.first + i * r.size;
            if (c.empty() || c == "arms_none" || c == "cp_none") continue;
            if (k.name[0] == 'p' && !c.compare(0, 4, "cus_")) continue;      // these turn one suit into another: no amounts
            std::vector<std::string> row{c, names.find("$code_" + c)};
            if (k.name[0] == 'p') { const uint32_t e = be32(d, rec + 0x14); row.push_back(e < std::size(kEffects) ? kEffects[e] : "-"); }
            for (int f = 0; f < k.n; ++f) {
                const double v = field_get(d, rec, k.fields[f]); const bool shield = !std::strncmp(k.fields[f].name, "shield", 6) && c.compare(0, 2, "sh");
                row.push_back((k.fields[f].type != kSignedInt && (v < 0 || (k.fields[f].least > 0 && v == 0))) || shield || (k.fields[f].with && v == 0) ? "-" : number(v));
            }
            for (int f = 0; f < k.columns_n; ++f) {
                std::string v = "-";
                for (const auto& x : t.rows) if (x.size() > size_t(k.columns[f].column) && trim(x[2]) == c && Text::numeric(x[size_t(k.columns[f].column)])) { v = number(std::strtod(x[size_t(k.columns[f].column)].c_str(), nullptr)); break; }
                row.push_back(v);
            }
            rows.push_back(std::move(row));
        }
        std::vector<size_t> w(rows[0].size()); for (const auto& x : rows) for (size_t i = 0; i < x.size(); ++i) w[i] = std::max(w[i], letters(x[i]));
        for (const auto& x : rows) { std::string l; for (size_t i = 0; i < x.size(); ++i) l += i + 1 < x.size() ? pad(x[i], w[i] + 2) : x[i]; s += l + "\n"; }
        out.push_back({std::string(k.name) + "s.txt", s});
    }
    for (const auto& p : parts) if (p.first.size() > 4 && !p.first.compare(p.first.size() - 4, 4, ".csv")) {
        const std::string raw = d.substr(p.second.at, p.second.size); const size_t e = raw.find("\r\n"); std::string head;
        const size_t n = size_t(std::count(raw.begin(), raw.begin() + long(e == std::string::npos ? 0 : e), ',')) + 1;
        for (size_t i = 0; i < n; ++i) head += (i ? "," : "") + std::to_string(i);
        out.push_back({"tables/" + p.first, "\xEF\xBB\xBF" + head + "\r\n" + from_shift_jis(raw)});
    }
    return out;
}

// jet = backpack_left on chest at 0.9 11.6 -3.1 blows 0 -1 0 size 0.6 0.8     Null: it is read; else what is wrong.
static const char* read_jet(std::string v, SuitJet& j) {
    if (const size_t c = v.find_first_of(";#"); c != std::string::npos) v.erase(c);
    std::istringstream f(lower(v)); std::string w; f >> w; const auto three = [&](float* to) { bool ok = true; for (int i = 0; i < 3; ++i) { std::string n; f >> n; char* e = nullptr; to[i] = std::strtof(n.c_str(), &e); ok &= !n.empty() && !*e && std::fabs(to[i]) < 1000; } return ok; };
    for (const char* n : {"backpack_left", "backpack_right", "sole_left", "sole_right"}) {
        const size_t z = std::strlen(n); if (w.compare(0, z, n)) continue;
        if (w.size() == z) j.with = "vernier_" + w + "_00"; else if (w.size() == z + 3 && w[z] == '_' && w[z + 1] == '0' && w[z + 2] >= '0' && w[z + 2] <= '5') j.with = "vernier_" + w;
    }
    if (j.with.empty()) return "a jet starts with the flame of its base's it burns with: backpack_left, backpack_right, sole_left or sole_right";
    bool at = false, blows = false;
    while (f >> w) {
        if (w == "on") { f >> j.on; bool ok = false; for (const char* n : {"chest", "hips", "head", "nozzle_left", "nozzle_right", "thigh_left", "thigh_right", "shin_left", "shin_right", "foot_left", "foot_right"}) ok |= j.on == n; if (!ok) return "a jet is on one of: chest, hips, head, nozzle_left, nozzle_right, thigh_left, thigh_right, shin_left, shin_right, foot_left, foot_right"; }
        else if (w == "at") { if (!(at = three(j.at))) return "\"at\" needs three numbers"; }
        else if (w == "blows") { if (!three(j.blows)) return "\"blows\" needs three numbers"; blows = j.blows[0] * j.blows[0] + j.blows[1] * j.blows[1] + j.blows[2] * j.blows[2] > 1e-6f; if (!blows) return "\"blows\" has to point somewhere"; }
        else if (w == "size") { std::string a, b; f >> a; const auto p = f.tellg(); if (f >> b && !(std::isdigit(static_cast<unsigned char>(b[0])) || b[0] == '.')) { f.seekg(p); b.clear(); } else if (!f) { f.clear(); f.seekg(0, std::ios::end); } j.width = std::strtof(a.c_str(), nullptr); j.length = b.empty() ? j.width : std::strtof(b.c_str(), nullptr); if (!(j.width > 0.01f && j.width < 20 && j.length > 0.01f && j.length < 20)) return "\"size\" is one or two numbers above 0: how wide and how long"; if (f.peek() == EOF) break; }
        else return "a jet is written as: jet = backpack_left on chest at 0.9 11.6 -3.1 blows 0 -1 0 size 0.6 0.8";
    }
    return j.on.empty() || !at || !blows ? "a jet needs \"on\", \"at\" and \"blows\"" : nullptr;
}

std::vector<Mod> mods_scan(const fs::path& root) {
    std::vector<Mod> out; std::error_code ec; std::vector<fs::path> dirs;
    for (fs::directory_iterator it(root, ec), end; !ec && it != end; it.increment(ec)) { std::error_code e2; if (it->is_directory(e2)) dirs.push_back(it->path()); }
    std::map<std::string, bool> chosen; std::string t;
    if (read_file(root / "choices.txt", t)) { std::istringstream f(t); std::string l; while (std::getline(f, l)) { l = trim(l); if (!l.compare(0, 3, "on ")) chosen[l.substr(3)] = true; else if (!l.compare(0, 4, "off ")) chosen[l.substr(4)] = false; } }
    for (const auto& dir : dirs) {
        Mod m; m.dir = dir; m.id = utf8(dir.filename()); m.name = m.id;
        const std::string low = lower(m.id); if (low == "lists" || low.empty() || low[0] == '.' || low[0] == '_') continue;
        bool off = false;
        if (read_file(dir / "mod.txt", t)) {
            if (!t.compare(0, 3, "\xEF\xBB\xBF")) t.erase(0, 3);
            std::istringstream f(t); std::string l;
            while (std::getline(f, l)) { const size_t e = l.find('='); if (e == std::string::npos) continue; const std::string k = lower(trim(l.substr(0, e))), v = trim(l.substr(e + 1)); if (v.empty()) continue;
                if (k == "name") m.name = v; else if (k == "about") m.about = v; else if (k == "author") m.author = v; else if (k == "start") off = lower(v) == "off"; }
        }
        m.on = chosen.count(m.id) ? chosen[m.id] : !off;
        std::error_code e2; m.stats = fs::is_regular_file(dir / "stats.txt", e2);
        if (read_file(dir / "suit.txt", t)) {
            NewSuit& u = m.suit; u.there = true; if (!t.compare(0, 3, "\xEF\xBB\xBF")) t.erase(0, 3);
            if (t.find('\0') != std::string::npos) { m.problems.push_back({0, "suit.txt: save it as UTF-8 (Notepad: Save as, Encoding)"}); u.there = false; }
            std::istringstream f(t); std::string l; int line = 0;
            while (std::getline(f, l)) {
                const size_t e = l.find('='); const std::string k = e == std::string::npos ? "" : lower(trim(l.substr(0, e))), v = e == std::string::npos ? "" : plain_text(trim(l.substr(e + 1))); bool mine = true; ++line;
                if (k == "jet") { SuitJet j; if (const char* wrong = read_jet(v, j)) m.problems.push_back({0, "suit.txt line " + std::to_string(line) + ": " + wrong}); else if (u.jets.size() >= 16) m.problems.push_back({0, "suit.txt line " + std::to_string(line) + ": 16 jets are the most, so this one is left out"}); else u.jets.push_back(std::move(j)); u.stats += "\n"; continue; }
                if (k == "shield") {
                    std::istringstream n(lower(v.substr(0, v.find_first_of(";#")))); std::string w; float at[3]{}, way[3]{}; bool ok = static_cast<bool>(n >> w >> at[0] >> at[1] >> at[2]) && w == "at" && std::fabs(at[0]) + std::fabs(at[1]) + std::fabs(at[2]) < 1000;
                    if (ok && n >> w) ok = w == "faces" && n >> way[0] >> way[1] >> way[2] && !(n >> w) && way[0] * way[0] + way[1] * way[1] + way[2] * way[2] > 1e-6f;
                    if (ok) { u.shield = true; std::copy_n(at, 3, u.shield_at); std::copy_n(way, 3, u.shield_faces); } else m.problems.push_back({0, "suit.txt line " + std::to_string(line) + ": a shield's place is written as: shield = at 2.9 12.9 -1 faces 0 0 -1 (\"faces\" can be left out)"});
                    u.stats += "\n"; continue; }
                if (k == "nozzles") {
                    std::istringstream n(lower(v.substr(0, v.find_first_of(";#")))); std::string w; float at[3]{};
                    if (n >> w >> at[0] >> at[1] >> at[2] && w == "at" && !(n >> w) && std::fabs(at[0]) + std::fabs(at[1]) + std::fabs(at[2]) < 1000) { u.nozzles = true; std::copy_n(at, 3, u.nozzle_at); }
                    else m.problems.push_back({0, "suit.txt line " + std::to_string(line) + ": what the nozzles turn about is written as: nozzles = at 0.71 12.9 -2.4 (the left one's; the right one's is on the other side)"});
                    u.stats += "\n"; continue; }
                if (k == "based on") { u.base = v; } else if (k == "name") { u.name = v; while (u.name.size() > 60 || (!u.name.empty() && u.name.size() < v.size() && (static_cast<unsigned char>(v[u.name.size()]) & 0xC0) == 0x80)) u.name.pop_back(); } else if (k == "about") u.about = v; else if (k == "number") u.number = v; else if (k == "model") u.model = lower(v);
                else if (k == "unlocked") u.unlocked = lower(v) != "no"; else if (k == "slot") u.slot = std::atoi(v.c_str());
                else if (k == "side") { const std::string w = lower(v); u.side = w == "federation" ? 0 : w == "zeon" ? 1 : -1; if (u.side < 0) m.problems.push_back({0, "suit.txt line " + std::to_string(line) + ": side is Federation or Zeon, so it has its base's"}); } else mine = false;
                u.stats += (mine ? "" : l) + "\n";
            }
            if (u.there && u.base.empty()) { m.problems.push_back({0, "suit.txt has to say which suit it is based on, as in: based on = Gouf"}); u.there = false; }
        }
        if (read_file(dir / "weapons.txt", t)) {
            if (!t.compare(0, 3, "\xEF\xBB\xBF")) t.erase(0, 3);
            if (t.find('\0') != std::string::npos) { m.problems.push_back({0, "weapons.txt: save it as UTF-8 (Notepad: Save as, Encoding)"}); t.clear(); }
            std::istringstream f(t); std::string l; int line = 0; NewWeapon* u = nullptr; const auto wrong = [&](const std::string& w) { m.problems.push_back({0, "weapons.txt line " + std::to_string(line) + ": " + w}); };
            while (std::getline(f, l)) {
                ++line; const std::string p = trim(l.substr(0, l.find_first_of(";#")));
                if (!p.empty() && p[0] == '[') {
                    const std::string id = lower(trim(p.substr(1, p.find(']') - 1))); u = nullptr;
                    if (id.empty() || id.size() > 20 || id.find_first_not_of("abcdefghijklmnopqrstuvwxyz0123456789_-") != std::string::npos) { wrong("a new weapon starts with a word of its own in brackets, as in [rifle]: letters, digits, - and _"); continue; }
                    if (std::any_of(m.weapons.begin(), m.weapons.end(), [&](const NewWeapon& x) { return x.id == id; })) { wrong("[" + id + "] is there already"); continue; }
                    m.weapons.emplace_back(); u = &m.weapons.back(); u->id = id; u->stats.assign(size_t(line), '\n'); continue;
                }
                const size_t e = l.find('='); const std::string k = e == std::string::npos ? "" : lower(trim(l.substr(0, e))), v = e == std::string::npos ? "" : plain_text(trim(l.substr(e + 1)));
                if (!u) { if (!p.empty()) wrong("this is in no weapon: start one with a word in brackets, as in [rifle]"); continue; }
                bool mine = true;
                if (k == "based on") u->base = v; else if (k == "name") { u->name = v; while (u->name.size() > 60 || (!u->name.empty() && u->name.size() < v.size() && (static_cast<unsigned char>(v[u->name.size()]) & 0xC0) == 0x80)) u->name.pop_back(); }
                else if (k == "about") u->about = v; else if (k == "model") u->model = lower(v); else if (k == "unlocked") u->unlocked = lower(v) != "no"; else if (k == "slot") u->slot = std::atoi(v.c_str()); else mine = false;
                u->stats += (mine ? "" : l) + "\n";
            }
            for (size_t i = m.weapons.size(); i--;) if (m.weapons[i].base.empty()) { m.problems.push_back({0, "weapons.txt: [" + m.weapons[i].id + "] has to say which weapon it is based on, as in: based on = Beam Rifle"}); m.weapons.erase(m.weapons.begin() + long(i)); }
        }
        const fs::path files = dir / "files";
        for (fs::recursive_directory_iterator it(files, e2), end; !e2 && it != end; it.increment(e2)) { std::error_code e3; if (it->is_regular_file(e3)) m.files.push_back({lower(utf8(it->path().lexically_relative(files))), it->path()}); }
        e2.clear();
        for (fs::directory_iterator it(dir / "textures", e2), end; !e2 && it != end; it.increment(e2)) if (lower(utf8(it->path().extension())) == ".dds") ++m.textures;
        e2.clear();
        for (fs::directory_iterator it(dir / "textures hd", e2), end; !e2 && it != end; it.increment(e2)) if (lower(utf8(it->path().extension())) == ".dds") ++m.textures_hd;
        std::sort(m.files.begin(), m.files.end());
        if (m.suit.there && !m.suit.model.empty()) {                       // three letters or digits, _ and two digits, as all of the game's: its own places for the name are that long
            const std::string& c = m.suit.model; bool ok = c.size() == 6 && c[3] == '_'; for (size_t i = 0; ok && i < 6; ++i) ok = i == 3 || (c[i] >= '0' && c[i] <= '9') || (i < 3 && ((c[i] >= 'a' && c[i] <= 'z') || c[i] == '_'));
            if (!ok) { m.problems.push_back({0, "suit.txt: a model's name has to be like hzk_00 (three letters, _ and two digits), so its base's is used"}); m.suit.model.clear(); }
            else for (const char* e : {".fpk", ".tsb"}) { const std::string f = "game/unit/" + c + "/" + c + e; if (std::none_of(m.files.begin(), m.files.end(), [&](const auto& x) { return x.first == f; })) { m.problems.push_back({0, "suit.txt: its model needs files/" + f + ", so its base's is used"}); m.suit.model.clear(); break; } }
        }
        for (NewWeapon& w : m.weapons) if (!w.model.empty()) {              // as sh_gnd_00: the places the game keeps such names in are for these
            const std::string& c = w.model; const std::string say = "weapons.txt: [" + w.id + "]: "; bool ok = c.size() == 9 && c[2] == '_' && c[6] == '_'; for (size_t i = 0; ok && i < 9; ++i) ok = i == 2 || i == 6 || (c[i] >= '0' && c[i] <= '9') || (i < 6 && ((c[i] >= 'a' && c[i] <= 'z') || c[i] == '_'));
            if (!ok) { m.problems.push_back({0, say + "a model's name has to be like sh_gnd_00 (two letters, _, three letters, _ and two digits), so its base's is used"}); w.model.clear(); continue; }
            for (const char* e : {".fpk", ".tsb"}) { const std::string f = "game/unit/weapon/" + c + e; if (std::none_of(m.files.begin(), m.files.end(), [&](const auto& x) { return x.first == f; })) { m.problems.push_back({0, say + "its model needs files/" + f + ", so its base's is used"}); w.model.clear(); break; } }
        }
        if (m.suit.shield && m.suit.model.empty()) { m.problems.push_back({0, "suit.txt: a place for the shield is for a suit with a model of its own, so it is where its base's is"}); m.suit.shield = false; }
        if (!m.suit.jets.empty() && m.suit.model.empty()) { m.problems.push_back({0, "suit.txt: jets are for a suit with a model of its own, so its base's are used"}); m.suit.jets.clear(); }
        if (!m.stats && m.files.empty() && !m.textures && !m.textures_hd && !m.suit.there && m.weapons.empty() && m.problems.empty()) m.problems.push_back({0, "nothing in it that the game can use (stats.txt, suit.txt, weapons.txt, files or textures)"});
        out.push_back(std::move(m));
    }
    std::sort(out.begin(), out.end(), [](const Mod& a, const Mod& b) { const std::string x = lower(a.id), y = lower(b.id); return x != y ? x < y : a.id < b.id; });
    return out;
}

// ================================================================ the running game's
namespace {
bool g_off() { static const bool off = [] { const char* e = std::getenv("U0081_MODS"); return e && *e == '0'; }(); return off; }
uint32_t g_stats_difference, g_files_difference;
std::map<std::string, std::string> g_results;                              // by file: what became of it; empty: in use
fs::path record_path() { const char* h = std::getenv("PS3_HDD0_ROOT"); return h && *h ? fs::path(h) / "u0081_replaced.txt" : fs::path(); }
std::set<std::string>& record() {
    static std::set<std::string> s = [] { std::set<std::string> r; std::string t; if (!record_path().empty() && read_file(record_path(), t)) { std::istringstream f(t); std::string l; while (std::getline(f, l)) if (!trim(l).empty()) r.insert(trim(l)); } return r; }();
    return s;
}
// what a file is only seen or heard by needn't be the same for everyone in a room
bool only_looks(const std::string& n) { for (const char* e : {".tsb", ".gtf", ".xmb", ".cap", ".nub", ".wav", ".acb"}) if (n.size() > std::strlen(e) && !n.compare(n.size() - std::strlen(e), std::string::npos, e)) return true; return false; }
void write_if_new(const fs::path& p, const std::string& t) { std::string had; if (read_file(p, had) && had == t) return; std::error_code ec; fs::create_directories(p.parent_path(), ec); std::ofstream f(p, std::ios::binary); f << t; }
} // namespace

const fs::path& mods_root() { static const fs::path p = "mods"; return p; }
std::vector<Mod>& mods() { static std::vector<Mod> m = g_off() ? std::vector<Mod>() : mods_scan(mods_root()); return m; }
void mods_save_choices() {
    std::ofstream f(mods_root() / "choices.txt", std::ios::binary);
    for (const Mod& m : mods()) f << (m.on ? "on " : "off ") << m.id << "\n";
}
NameTable mods_names() {
    std::string t; NameTable n;
    if (read_file("translation/patch/patch0200/caption/caption0318.cap", t)) n = names_from_text_table(t);
    return n;
}
namespace {
std::vector<SuitSlot> g_slots;
std::vector<WeaponSlot> g_arms;
fs::path slots_path(const char* name = "u0081_suits.txt") { const char* h = std::getenv("PS3_SAVEDATA_ROOT"); return (h && *h ? fs::path(h) : fs::path(".")) / name; }
void say(const Mod& m, const std::vector<ModProblem>& problems, const char* file) {
    for (const auto& p : problems) if (p.line) std::fprintf(stderr, "[mods] %s: %s, line %d: %s\n", m.id.c_str(), file, p.line, p.text.c_str()); else std::fprintf(stderr, "[mods] %s: %s\n", m.id.c_str(), p.text.c_str());
}
// "based on = Prototype Gundam" to pgd_00
void find_base(Mod& m, const std::string& d, const NameTable& names, std::vector<ModProblem>& problems) {
    if (!m.suit.there) return;
    auto parts = parts_of(d); const Records r = records_of(d, parts["ms_base.prm"]); const std::string w = lower(m.suit.base); std::vector<std::string> hit; Nearest closest(w);
    for (size_t i = 0; i < r.n; ++i) { const std::string c = code_of(d, r, i, 0x0C, 8), n = names.find("$code_" + c); if (lower(c) == w || (!n.empty() && lower(n) == w)) hit.push_back(c); else { closest.add(c); closest.add(n); } }
    if (hit.empty()) { problems.push_back({0, "suit.txt: there is no suit \"" + m.suit.base + "\" to base it on." + closest.text()}); m.suit.there = false; return; }
    if (hit.size() > 1) { std::string t; for (const auto& h : hit) t += (t.empty() ? "" : ", ") + h; problems.push_back({0, "suit.txt: there are several called " + m.suit.base + " (" + t + "): the first is used"}); }
    m.suit.base = hit[0];
}
void find_weapon_bases(Mod& m, const std::string& d, const NameTable& names, std::vector<ModProblem>& problems) {
    if (m.weapons.empty()) return;
    auto parts = parts_of(d); const Records r = records_of(d, parts["weapon_base.prm"]);
    for (size_t k = m.weapons.size(); k--;) {
        NewWeapon& u = m.weapons[k]; const std::string w = lower(u.base); std::vector<std::string> hit; Nearest closest(w);
        for (size_t i = 1; i < r.n && i < size_t(kGameWeapons); ++i) { const std::string c = code_of(d, r, i, 0x0C, 12), n = names.find("$code_" + c); if (lower(c) == w || (!n.empty() && lower(n) == w)) hit.push_back(c); else { closest.add(c); closest.add(n); } }
        if (hit.empty()) { problems.push_back({0, "weapons.txt: there is no weapon \"" + u.base + "\" to base [" + u.id + "] on." + closest.text()}); m.weapons.erase(m.weapons.begin() + long(k)); continue; }
        if (hit.size() > 1) { std::string t; for (const auto& h : hit) t += (t.empty() ? "" : ", ") + h; problems.push_back({0, "weapons.txt: there are several called " + u.base + " (" + t + "): the first is used"}); }
        u.base = hit[0];
    }
}
int suit_and_stats(const Mod& m, std::string& d, const NameTable& names, const std::vector<SuitSlot>& slots, const std::vector<WeaponSlot>& arms, bool aloud, std::vector<ModProblem>& all) {
    int n = 0;
    for (const auto& s : arms) if (s.on == &m) { std::vector<ModProblem> p; n += mods_apply_stats(s.what->stats, d, names, p, "weapon " + s.code()); if (aloud) say(m, p, "weapons.txt"); all.insert(all.end(), p.begin(), p.end()); }
    for (const auto& s : slots) if (s.on == &m) { std::vector<ModProblem> p; n += mods_apply_stats(m.suit.stats, d, names, p, "suit " + s.code()); if (aloud) say(m, p, "suit.txt"); all.insert(all.end(), p.begin(), p.end()); }
    std::string t; if (!m.stats) return n;
    std::vector<ModProblem> p; if (!read_file(m.dir / "stats.txt", t)) p.push_back({0, "stats.txt can't be read"}); else n += mods_apply_stats(t, d, names, p);
    if (aloud) say(m, p, "stats.txt"); 
    all.insert(all.end(), p.begin(), p.end());
    return n;
}
} // namespace
const std::vector<SuitSlot>& mods_suits() { return g_slots; }
void mods_check_all(const std::string& tables) {
    const NameTable names = mods_names(); std::string written, arms_written; read_file(slots_path(), written); read_file(slots_path("u0081_weapons.txt"), arms_written);
    for (Mod& m : mods()) if (m.stats || m.suit.there || !m.weapons.empty()) {
        std::vector<ModProblem> kept; for (const auto& p : m.problems) if (!m.stats || p.text.compare(0, 8, "suit.txt") == 0 || p.text.compare(0, 11, "weapons.txt") == 0) kept.push_back(p);
        m.problems = kept; find_base(m, tables, names, m.problems); find_weapon_bases(m, tables, names, m.problems);
        std::string d = tables; NameTable n = names; std::vector<std::pair<const Mod*, std::string>> trouble;      // (each by itself, as if it were on)
        const auto slots = mods_slots(written, {&m}, trouble); mods_add_suits(d, n, slots, trouble); const auto arms = mods_weapon_slots(arms_written, {&m}, trouble); mods_add_weapons(d, n, arms, trouble);
        for (const auto& t : trouble) if (t.first == &m) m.problems.push_back({0, t.second});
        m.changes = suit_and_stats(m, d, n, slots, arms, false, m.problems);
    }
}
bool mods_tables(std::string& tables) {
    std::error_code ec; const bool folder = !g_off() && fs::is_directory(mods_root(), ec); const std::string original = tables;
    NameTable names = mods_names(); std::string written; read_file(slots_path(), written);
    std::vector<const Mod*> on; std::vector<std::pair<const Mod*, std::string>> trouble;
    for (Mod& m : mods()) if (NewSuit& u = m.suit; u.there && !u.model.empty()) {                 // (the files are in the packages before the tables are looked at)
        u.model_ready = m.on; for (const char* e : {".fpk", ".tsb"}) { const auto r = g_results.find("game/unit/" + u.model + "/" + u.model + e); u.model_ready &= r != g_results.end() && r->second.empty(); }
        if (m.on && !u.model_ready) std::fprintf(stderr, "[mods] %s: its own model couldn't be added, so it has its base's\n", m.id.c_str());
    }
    for (Mod& m : mods()) for (NewWeapon& w : m.weapons) if (!w.model.empty()) {
        w.model_ready = m.on; for (const char* e : {".fpk", ".tsb"}) { const auto r = g_results.find("game/unit/weapon/" + w.model + e); w.model_ready &= r != g_results.end() && r->second.empty(); }
        if (m.on && !w.model_ready) std::fprintf(stderr, "[mods] %s: [%s]: its own model couldn't be added, so it has its base's\n", m.id.c_str(), w.id.c_str());
    }
    if (folder) for (Mod& m : mods()) if (m.on) { std::vector<ModProblem> p; find_base(m, tables, names, p); find_weapon_bases(m, tables, names, p); say(m, p, "suit.txt"); on.push_back(&m); }
    g_slots = mods_slots(written, on, trouble);
    if (const std::string t = mods_slots_text(g_slots); t != written && !g_slots.empty()) {
        // a suit nobody wrote down the slot of could turn into another one in a save: then rather not at all
        { std::ofstream f(slots_path(), std::ios::binary); f << t; } std::string back; read_file(slots_path(), back);
        if (back != t) { std::fprintf(stderr, "[mods] %s can't be written: no new suits this time\n", utf8(slots_path()).c_str()); trouble.clear(); g_slots = mods_slots(written, {}, trouble); }
    }
    if (!g_slots.empty() && !mods_add_suits(tables, names, g_slots, trouble)) { std::fprintf(stderr, "[mods] the game's suit tables are not the ones this build knows: no new suits\n"); g_slots.clear(); }
    for (const auto& t : trouble) if (t.first) std::fprintf(stderr, "[mods] %s: %s\n", t.first->id.c_str(), t.second.c_str());
    for (const auto& s : g_slots) std::fprintf(stderr, "[mods] suit slot %d: %s, based on %s (%s)\n", s.slot, s.on ? s.on->suit.name.c_str() : "nothing now", s.base.c_str(), s.on ? s.mod.c_str() : (s.mod + " is off or gone; one in a save is a plain copy").c_str());
    if (!g_slots.empty()) { auto parts = parts_of(tables); const Records r = records_of(tables, parts["ms_base.prm"]);
        for (const auto& s : g_slots) for (size_t i = 0; i < size_t(kGameSuits); ++i) if (code_of(tables, r, i, 0x0C, 8) == s.base) { g_newSuitBase[s.slot - 1] = int16_t(i); g_newSuitSold[s.slot - 1] = s.on && s.on->suit.unlocked; } }
    std::string arms_written; read_file(slots_path("u0081_weapons.txt"), arms_written); trouble.clear(); g_arms = mods_weapon_slots(arms_written, on, trouble);
    if (const std::string t = mods_weapon_slots_text(g_arms); t != arms_written && !g_arms.empty()) {
        { std::ofstream f(slots_path("u0081_weapons.txt"), std::ios::binary); f << t; } std::string back; read_file(slots_path("u0081_weapons.txt"), back);
        if (back != t) { std::fprintf(stderr, "[mods] %s can't be written: no new weapons this time\n", utf8(slots_path("u0081_weapons.txt")).c_str()); trouble.clear(); g_arms = mods_weapon_slots(arms_written, {}, trouble); }
    }
    if (!g_arms.empty() && !mods_add_weapons(tables, names, g_arms, trouble)) { std::fprintf(stderr, "[mods] the game's weapon tables are not the ones this build knows: no new weapons\n"); g_arms.clear(); }
    for (const auto& t : trouble) if (t.first) std::fprintf(stderr, "[mods] %s: %s\n", t.first->id.c_str(), t.second.c_str());
    if (!g_arms.empty()) { auto parts = parts_of(tables); const Records r = records_of(tables, parts["weapon_base.prm"]);
        for (int i = kGameWeapons; i < int(r.n) && i < 512; ++i) g_newWeaponBase[i] = 1;              // (gaps: the first weapon)
        for (const auto& s : g_arms) { std::fprintf(stderr, "[mods] weapon slot %d: %s, based on %s (%s)\n", s.slot, s.what ? s.what->name.c_str() : "nothing now", s.base.c_str(), s.on ? s.mod.c_str() : (s.mod + " is off or gone; one in a save is a plain copy").c_str());
            for (size_t i = 0; i < size_t(kGameWeapons); ++i) if (code_of(tables, r, i, 0x0C, 12) == s.base) g_newWeaponBase[s.slot - 1] = int16_t(i); } }
    if (!folder) return tables != original;
    const std::string before = tables;
    for (const auto& l : mods_lists(before, names)) write_if_new(mods_root() / "lists" / fs::path(l.first), l.second);
    for (Mod& m : mods()) {
        if (!m.on) { std::fprintf(stderr, "[mods] %s: off\n", m.id.c_str()); continue; }
        std::fprintf(stderr, "[mods] %s: on\n", m.id.c_str());
        if (!m.stats && !m.suit.there && m.weapons.empty()) continue;
        std::vector<ModProblem> p; const int n = suit_and_stats(m, tables, names, g_slots, g_arms, true, p);
        std::fprintf(stderr, "[mods] %s: %d numbers changed\n", m.id.c_str(), n);
    }
    g_stats_difference = mods_difference(before, tables);
    for (const auto& s : g_slots) if (s.on) g_stats_difference = (g_stats_difference ^ fnv1(s.code() + s.base)) * 0x01000193u;     // the same suit in the same slot
    for (const auto& s : g_arms) if (s.on) g_stats_difference = (g_stats_difference ^ fnv1(s.code() + s.base)) * 0x01000193u;
    return tables != original;
}
bool mods_shots(std::string& table) {
    if (g_arms.empty()) return false;
    std::vector<const WeaponSlot*> none; const int n = mods_add_shots(table, g_arms, none);
    if (n < 0) std::fprintf(stderr, "[mods] the game's table of shots is not the one this build knows: new weapons won't fire\n"); else std::fprintf(stderr, "[mods] %d new weapons can fire\n", n);
    for (const WeaponSlot* s : none) { std::fprintf(stderr, "[mods] weapon slot %d (%s): the game has room for nine new weapons that fire, and they are taken\n", s->slot, s->mod.c_str()); }
    return n > 0;
}
bool mods_texts(const std::string& game_name, std::string& data) {
    const std::string n = lower(game_name); if (n.find("language/lang_file_jp") == std::string::npos) return false;
    const bool suits = !g_slots.empty() && mods_add_texts(data, g_slots), arms = !g_arms.empty() && mods_add_texts(data, g_arms); return suits || arms;
}
bool mods_has_files() { for (const Mod& m : mods()) if (m.on && !m.files.empty()) return true; return false; }
const fs::path* mods_file(const std::string& game_name, std::string* mod) {
    const std::string n = lower(game_name); const fs::path* p = nullptr;
    for (const Mod& m : mods()) if (m.on) for (const auto& f : m.files) if (f.first == n) { if (p && mod) std::fprintf(stderr, "[mods] %s is in %s and %s: the second is used\n", n.c_str(), mod->c_str(), m.id.c_str()); p = &f.second; if (mod) *mod = m.id; }
    return p;
}
void mods_file_result(const std::string& game_name, const char* problem) {
    const std::string n = lower(game_name); g_results[n] = problem ? problem : "";
    if (problem) { std::fprintf(stderr, "[mods] %s: %s\n", n.c_str(), problem); return; }
    std::fprintf(stderr, "[mods] %s: replaced\n", n.c_str());
    if (!only_looks(n)) { std::string t; const fs::path* p = mods_file(n, nullptr); if (p && read_file(*p, t)) { uint32_t h = fnv1(n) ^ fnv1(t); g_files_difference ^= h ? h : 1; } }
    if (!record().insert(n).second || record_path().empty()) return;
    std::ofstream f(record_path(), std::ios::app | std::ios::binary); f << n << "\n";
}
std::vector<std::pair<std::string, fs::path>> mods_new_files(const std::vector<std::string>& here) {
    std::vector<std::pair<std::string, fs::path>> v;
    for (const Mod& m : mods()) if (m.on) for (const auto& f : m.files) {
        if (f.first.compare(0, 5, "game/") || g_results.count(f.first) || std::find(here.begin(), here.end(), f.first) != here.end()) continue;
        const auto had = std::find_if(v.begin(), v.end(), [&](const auto& x) { return x.first == f.first; });
        if (had == v.end()) v.push_back(f); else had->second = f.second;    // the last one wins
    }
    return v;
}
void mods_file_added(const std::string& game_name, const char* problem) {
    const std::string n = lower(game_name); g_results[n] = problem ? problem : "";
    if (problem) { std::fprintf(stderr, "[mods] %s: %s\n", n.c_str(), problem); return; }
    std::fprintf(stderr, "[mods] %s: added as a new file (the game has none of this name)\n", n.c_str());
    if (only_looks(n)) return;
    std::string t; const fs::path* p = mods_file(n, nullptr); if (p && read_file(*p, t)) { uint32_t h = fnv1(n) ^ fnv1(t); g_files_difference ^= h ? h : 1; }
}
void mods_files_done() {
    for (const Mod& m : mods()) if (m.on) for (const auto& f : m.files) if (!g_results.count(f.first)) std::fprintf(stderr, "[mods] %s: the game has no file %s\n", m.id.c_str(), f.first.c_str());
    if (const uint32_t v = mods_online()) std::fprintf(stderr, "[mods] online: only players with the same mods find each other (%08X)\n", v);
}
bool mods_replaced_before(const std::string& game_name) { return !record().empty() && record().count(lower(game_name)); }
uint32_t mods_online() { return g_stats_difference ^ (g_files_difference * 0x9E3779B1u); }
} // namespace u0081::port

// for the network code (tools/patch_port.py)
extern "C" uint32_t u0081_mods_online(void) { return u0081::port::mods_online(); }
