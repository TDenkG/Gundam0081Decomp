// release_mode.cpp -- what a released copy needs and the development scripts don't:
//
//   GundamSenki0081.exe --prepare --game=<dump> --update=<1.02 update> --data=<folder>
//       the setup step RecompLauncher (and Play.bat) runs once, without a window. It checks the
//       player's own files and copies what the game needs of the update into <folder>. It never
//       changes the player's files.
//   U0081_LOG=<file>
//       everything the game prints goes to that file (the run before it is kept as <file>.old).
//
// Started any other way the game behaves exactly as before. Both run before main(), so the
// recomp's main.cpp needs no change.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <string>
#include <system_error>
#include <vector>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <shellapi.h>
#include <io.h>
#include <sys/stat.h>
#pragma comment(lib, "shell32.lib")
#else
#include <fstream>
#include <iterator>
#include <unistd.h>
#endif

namespace {
namespace fs = std::filesystem;
extern const char kMarker[];
const char kMarker[] = "U0081_RELEASE_MODE_1";     // publish/make_release.py looks for it in the .exe

// The parts of the decrypted 1.02 program that are loaded, FNV-1a. The converted code only fits this one.
constexpr uint64_t kProgram102 = 0x884d94da64bf0d19ull;
// Goes up when what the setup step makes changes.
constexpr const char* kReady = "u0081 setup 1";

std::vector<fs::path> arguments() {
    std::vector<fs::path> out;
#ifdef _WIN32
    int n = 0;
    if (wchar_t** v = CommandLineToArgvW(GetCommandLineW(), &n)) { for (int i = 1; i < n; ++i) out.emplace_back(v[i]); LocalFree(v); }
#else
    std::ifstream f("/proc/self/cmdline", std::ios::binary);
    const std::string all{ std::istreambuf_iterator<char>(f), {} };
    for (size_t at = all.find('\0'); at != std::string::npos && at + 1 < all.size();) { const size_t end = all.find('\0', at + 1); out.emplace_back(all.substr(at + 1, end - at - 1)); at = end; }
#endif
    return out;
}
// "--game=C:\x" -> C:\x ; empty when it isn't that option
fs::path option(const std::vector<fs::path>& args, const char* name) {
    const fs::path::string_type key = fs::path(std::string(name) + "=").native();
    for (const fs::path& a : args) if (a.native().compare(0, key.size(), key) == 0) return fs::path(a.native().substr(key.size()));
    return {};
}
bool there(const fs::path& p) { std::error_code e; return fs::is_regular_file(p, e); }
bool folder(const fs::path& p) { std::error_code e; return fs::is_directory(p, e); }
FILE* open(const fs::path& p, const char* mode) {
#ifdef _WIN32
    wchar_t m[8]{}; for (int i = 0; mode[i] && i < 7; ++i) m[i] = wchar_t(mode[i]);
    return _wfopen(p.c_str(), m);
#else
    return std::fopen(p.c_str(), mode);
#endif
}
[[noreturn]] void leave(int code) { std::fflush(nullptr); std::_Exit(code); }
void progress(double done, const char* text) { std::printf("progress %.2f %s\n", done, text); std::fflush(stdout); }
[[noreturn]] void wrong(const char* input, const char* why) { std::printf("wrong-input %s %s\n", input, why); leave(2); }
[[noreturn]] void failed(const char* why) { std::printf("%s\n", why); leave(4); }

uint64_t be(const std::vector<uint8_t>& d, uint64_t at, int n) { uint64_t v = 0; for (int i = 0; i < n; ++i) v = v << 8 | d[size_t(at) + i]; return v; }
// 0 when it is no decrypted PS3 program
uint64_t program_id(const fs::path& p) {
    std::error_code e; const uint64_t size = fs::file_size(p, e);
    if (e || size < 64 || size > 256u << 20) return 0;
    std::vector<uint8_t> d(static_cast<size_t>(size));
    FILE* f = open(p, "rb"); if (!f) return 0;
    const size_t got = std::fread(d.data(), 1, d.size(), f); std::fclose(f);
    if (got != d.size() || be(d, 0, 4) != 0x7F454C46 || d[4] != 2 || d[5] != 2) return 0;
    const uint64_t table = be(d, 32, 8), step = be(d, 54, 2), count = be(d, 56, 2);
    if (step < 56 || table > size || step * count > size - table) return 0;
    uint64_t h = 0xcbf29ce484222325ull;
    for (uint64_t i = 0; i < count; ++i) {
        const uint64_t at = table + i * step, from = be(d, at + 8, 8), bytes = be(d, at + 32, 8);
        if (be(d, at, 4) != 1) continue;
        if (from > size || bytes > size - from) return 0;
        for (uint64_t k = 0; k < bytes; ++k) h = (h ^ d[size_t(from + k)]) * 0x100000001b3ull;
    }
    return h;
}
// Under another name first, so a copy cut short is never taken for a whole one.
void copy_whole(const fs::path& from, const fs::path& to) {
    std::error_code e; fs::path part = to; part += ".part";
    fs::create_directories(to.parent_path(), e);
    fs::remove(part, e);
    if (!fs::copy_file(from, part, fs::copy_options::overwrite_existing, e) || e) { fs::remove(part, e); failed("Couldn't copy the update's files. Check that the drive has at least 200 MB free, then set it up again."); }
#ifdef _WIN32
    _wchmod(part.c_str(), _S_IREAD | _S_IWRITE);
#endif
    fs::rename(part, to, e);
    if (e) { fs::remove(to, e); fs::rename(part, to, e); }
    if (e) failed("Couldn't write into the game's folder. Close the game if it's running, then set it up again.");
}
constexpr const char* kPatch[] = { "aei_patch0100.sdat", "aei_patch0200.sdat", "patch0100_arb.sdat", "patch0200_arb.sdat" };

[[noreturn]] void prepare(const std::vector<fs::path>& args) {
    const fs::path game = option(args, "--game"), update = option(args, "--update"), data = option(args, "--data");
    if (data.empty()) failed("Usage: --prepare --game=<folder with PS3_GAME> --update=<the update's BLJS10050 folder> --data=<folder>");
    if (!game.empty() && !there(game / "PS3_GAME" / "USRDIR" / "game.arb"))
        wrong("game", "That folder has no PS3_GAME/USRDIR/game.arb. Choose the folder that contains PS3_GAME, from the Japanese disc (BLJS10050).");

    const fs::path program = data / "update" / "EBOOT.elf", patches = data / "hdd0" / "game" / "BLJS10050" / "USRDIR" / "patch", ready = data / "update" / "ready.txt";
    std::error_code e;
    for (const fs::path& p : { data / "saves", data / "logs", data / "cache" / "shaders" }) { fs::create_directories(p, e); if (!folder(p)) failed("Couldn't make the game's data folder. Install the game somewhere you can write to."); }

    // Nothing to do after an update of the port, also when the player no longer has the PS3 update.
    char was[64]{};
    if (FILE* f = open(ready, "rb")) { was[std::fread(was, 1, sizeof was - 1, f)] = 0; std::fclose(f); }
    bool whole = std::string(was) == kReady && there(program);
    for (const char* n : kPatch) whole = whole && there(patches / n);
    if (whole) { progress(1, "Already built"); leave(0); }

    if (update.empty()) wrong("update", "Choose the 1.02 update's BLJS10050 folder.");
    progress(0.05, "Checking the 1.02 update");
    fs::path usrdir;
    for (const fs::path& p : { update / "USRDIR", update, update / "BLJS10050" / "USRDIR", update / "game" / "BLJS10050" / "USRDIR" }) if (folder(p / "patch")) { usrdir = p; break; }
    if (usrdir.empty()) wrong("update", "That folder has no USRDIR/patch. Choose the BLJS10050 folder the 1.02 update was installed to (dev_hdd0/game/BLJS10050).");
    for (const char* n : kPatch) if (!there(usrdir / "patch" / n)) wrong("update", "Files of update 1.02 are missing there (USRDIR/patch). Install the 1.02 update again.");
    fs::path elf = usrdir / "EBOOT.elf";
    if (!there(elf)) elf = usrdir / "EBOOT.ELF";
    if (!there(elf)) wrong("update", "The update's program isn't decrypted yet: USRDIR has no EBOOT.elf. Decrypt your own USRDIR/EBOOT.BIN and keep EBOOT.elf beside it.");
    const uint64_t id = program_id(elf);
    if (!id) wrong("update", "USRDIR/EBOOT.elf isn't a decrypted PS3 program. Decrypt the update's EBOOT.BIN again.");
    if (id != kProgram102) wrong("update", "USRDIR/EBOOT.elf isn't the program of update 1.02 (BLJS10050). It may be the disc's: decrypt the EBOOT.BIN in the update's own folder.");

    fs::remove(ready, e);
    progress(0.4, "Copying the 1.02 program");
    copy_whole(elf, program);
    double at = 0.5;
    for (const char* n : kPatch) { progress(at, "Copying the 1.02 update"); copy_whole(usrdir / "patch" / n, patches / n); at += 0.12; }
    FILE* f = open(ready, "wb"); const bool ok = f && std::fputs(kReady, f) >= 0;
    if ((f && std::fclose(f)) || !ok) failed("Couldn't write into the game's folder.");
    progress(1, "Ready to play");
    leave(0);
}
void log_to_file() {
#ifdef _WIN32
    const wchar_t* name = _wgetenv(L"U0081_LOG");
#else
    const char* name = std::getenv("U0081_LOG");
#endif
    if (!name || !*name) return;
    if (const char* cache = std::getenv("PS3RECOMP_DXBC_CACHE")) { std::error_code made; if (*cache) fs::create_directories(cache, made); }     // the launcher's Clear Shader Cache takes the folder away
    const fs::path log(name); fs::path old = log; old += ".old"; std::error_code e;
    fs::create_directories(log.parent_path(), e);
    fs::remove(old, e); fs::rename(log, old, e);
#ifdef _WIN32
    if (_wfreopen(log.c_str(), L"w", stdout)) _dup2(_fileno(stdout), 2);     // one file for both, as "> log 2>&1" does
#else
    if (std::freopen(log.c_str(), "w", stdout)) dup2(fileno(stdout), 2);
#endif
}
struct Start {
    Start() {
        const std::vector<fs::path> args = arguments();
        for (const fs::path& a : args) if (a == fs::path("--prepare")) prepare(args);
        if (kMarker[0]) log_to_file();
    }
} g_start;
} // namespace
extern "C" const char* u0081_release_mode() { return kMarker; }
