// mods_archive_test.cpp -- the mods' files and tables through the recomp's translation.cpp as this build has it (tools/patch_port.py),
// read back the way the game reads: from the disc, from the copy on the hard disk, in pieces of any size.
//   mods_archive_test WORK_DIR prepare|check   (verify/mods_test.sh makes the folder)
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <random>
#include <sstream>
#include <string>
#include <vector>
namespace fs = std::filesystem;
extern "C" { int64_t (*ps3_fs_size_hook)(const char*, int64_t); size_t (*ps3_fs_read_hook)(const char*, uint64_t, uint8_t*, size_t, size_t); uint8_t* vm_base; uint32_t u0081_mods_online(void); void u0081_translation_prepare(const char*);
const char* edat_resolve(const char* p, char*, size_t) { return p; } }
static std::string slurp(const fs::path& p) { std::ifstream f(p, std::ios::binary); std::ostringstream s; s << f.rdbuf(); return s.str(); }
static uint32_t u(const std::string& d, size_t a) { const auto* p = (const uint8_t*)d.data() + a; return uint32_t(p[0]) << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static std::mt19937 rng(5);
static std::string through(const std::string& path, const fs::path& host) {            // the whole package as the game gets it
    std::string d = slurp(host); size_t at = 0; const size_t real = d.size(); if (ps3_fs_size_hook) d.resize(size_t(ps3_fs_size_hook(path.c_str(), int64_t(real))), '\x77');   // (files a mod adds lie past the end)
    while (at < d.size()) { size_t n = 1 + rng() % (rng() % 4 ? 200000 : 700); if (n > d.size() - at) n = d.size() - at; if (ps3_fs_read_hook) { const size_t had = at >= real ? 0 : std::min(n, real - at); if (ps3_fs_read_hook(path.c_str(), at, (uint8_t*)&d[at], n, had) != n) { std::printf("WRONG: a short read at %zu of %s\n", at, path.c_str()); std::exit(1); } } at += n; }
    return d;
}
static std::map<std::string, std::string> files(const std::string& d) {                 // by real name
    std::map<std::string, std::string> m; const uint64_t base = uint64_t(uint8_t(d[6]) << 8 | uint8_t(d[7])) * 0x800; size_t field = 0x10;
    for (size_t p = 0x18; p + 8 <= base && u(d, p) == 0xFFFFFFFFu;) { const unsigned e = u(d, p + 4) >> 16, n = u(d, p + 4) & 0xFFFF; if (e < 17 + n || p + e > base) break; const uint32_t o = u(d, field), s = u(d, field + 4); if (o != 0xFFFFFFFFu) m[d.substr(p + 9, n)] = d.substr(base + o, s); field = p + e - 8; p += e; }
    return m;
}
int main(int, char** a) {
    fs::current_path(a[1]);
    const std::string patches = "hdd0/game/BLJS10050/USRDIR/patch/"; int bad = 0;
    setenv("PS3_VFS_ROOT", "disc", 1); setenv("PS3_HDD0_ROOT", "hdd0", 1); setenv("PS3_SAVEDATA_ROOT", ".", 1); setenv("U0081_TEXT_SPACING", "8", 1); setenv("U0081_SKIP_LOGOS", "0", 1);
    u0081_translation_prepare("EBOOT.elf"); std::printf("online %08X\n", u0081_mods_online());
    const struct { const char* path; std::string host; } what[] = {{"/dev_bdvd/PS3_GAME/USRDIR/game.arb", "disc/PS3_GAME/USRDIR/game.arb"}, {"/dev_hdd0/x/cache/game.arb", "cache.arb"},
        {"/dev_hdd0/patch/patch0100_arb.sdat", patches + "patch0100_arb.sdat"}, {"/dev_hdd0/patch/patch0200_arb.sdat", patches + "patch0200_arb.sdat"}};
    for (const auto& w : what) {
        const std::string plain = slurp(w.path[5] == 'h' && w.host == "cache.arb" ? "disc/PS3_GAME/USRDIR/game.arb" : w.host), got = through(w.path, w.host); auto x = files(plain), y = files(got);
        if (got.size() != plain.size() && !(w.path[strlen(w.path) - 12] == '2' && fs::exists("added"))) { ++bad; std::printf("WRONG size %s\n", w.path); }
        size_t same = 0; for (auto& f : x) if (y[f.first] == f.second) ++same; else { std::string n = f.first; const size_t k = n.find("data/ps3/"); if (k != std::string::npos) n = n.substr(k + 9); while (n.find("//") != std::string::npos) n.erase(n.find("//"), 1);
            const bool as_mod = fs::exists("want/" + n) && slurp("want/" + n) == y[f.first]; const bool spare = !as_mod && (n.find("lang_file_us") != std::string::npos || n.find("lang_file_kr") != std::string::npos) && fs::exists("mods/02");     // never read: room for files that grew
            std::printf("  %s: %zu -> %zu bytes%s\n", n.c_str(), f.second.size(), y[f.first].size(), as_mod ? ", the mod's" : spare ? " (spare room)" : "  WRONG"); bad += !as_mod && !spare; }
        std::printf("%s: %zu of %zu files as they were\n", w.path, same, x.size());
        if (const char* to = std::getenv("DUMP")) std::ofstream(std::string(to) + "/" + fs::path(w.path).filename().string(), std::ios::binary) << got;      // (suit check: mods_test.sh)
        if (!strcmp(a[2], "install") && w.path[5] == 'b') std::ofstream("cache.arb", std::ios::binary) << got;      // the first-boot copy
    }
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0;
}
