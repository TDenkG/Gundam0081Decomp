/*
 * HD texture pack (Windows).
 *
 * Swaps the game's suit, weapon and map textures for 2x replacements made by
 * "hd3 - make hd textures.bat". The draw engine asks at every upload of a 2D
 * texture (rsx_draw_engine_set_texture_standin); the answer is looked up by
 * the texture's own bytes, so it does not matter which archive, map or memory
 * address a texture came from.
 *
 * The key is the texture's format (DXT1/3/5), width, height and a 64-bit hash
 * of its top mip level (the first (w/4)*(h/4) blocks). hdtex_build.py hashes
 * the same bytes from the GTF files in the game's archives and names each
 * replacement <dxt1|dxt3|dxt5>_<w>x<h>_<hash>.dds. A replacement is a DDS of
 * the same DXT format at twice the size with a full mip chain; it is handed to
 * the engine as is (DXT blocks are the same on PS3 and PC) with
 * RSX_STANDIN_OWN_MIPS, so the sampler filters across its own mips.
 *
 * Off with U0081_HDTEX=0 (the launcher's "Textures" choice). F9 in game flips
 * between HD and original for comparing. At exit one line goes to the log,
 * and hdtex\misses.txt lists the DXT textures (128 px and up) the game used
 * that have no replacement, so a gap in the pack can be named.
 */
#ifdef _WIN32

#include "port_extension.h"
#include "rsx_draw_engine.h"

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace {

/* ---- the hash (hdtex_build.py's hdtex_hash must give the same value) ----- */

inline uint64_t fmix64(uint64_t k)
{
    k ^= k >> 33; k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33; k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

/* n is a multiple of 8 (DXT blocks are 8 or 16 bytes). */
uint64_t hdtex_hash(const uint8_t* p, size_t n)
{
    uint64_t acc = (uint64_t)n * 0x9E3779B97F4A7C15ull;
    const size_t words = n / 8;
    for (size_t i = 0; i < words; i++) {
        uint64_t w;
        memcpy(&w, p + i * 8, 8);   /* little-endian, as numpy '<u8' reads it */
        acc += fmix64(w ^ (i * 0x9E3779B97F4A7C15ull + 0x632BE59BD9B4E019ull));
    }
    return fmix64(acc);
}

/* ---- the pack ------------------------------------------------------------ */

struct Key {
    uint32_t kind, w, h; uint64_t hash;
    bool operator==(const Key& o) const { return kind == o.kind && w == o.w && h == o.h && hash == o.hash; }
};
struct KeyHash { size_t operator()(const Key& k) const { return (size_t)(k.hash ^ ((uint64_t)k.w << 40) ^ ((uint64_t)k.h << 20) ^ k.kind); } };

struct Entry {
    std::string path;
    std::vector<uint8_t> bytes;   /* the whole DDS file while loaded */
    uint32_t w = 0, h = 0, levels = 0, data_off = 0;
    bool bad = false;
    uint64_t last_use = 0;
};

std::string g_dir;
std::unordered_map<Key, Entry, KeyHash> g_pack;
std::unordered_set<Key, KeyHash> g_misses;
std::unordered_set<Key, KeyHash> g_used;
size_t g_loaded_bytes = 0;
uint64_t g_clock = 0;
size_t g_budget = (size_t)1536 << 20;   /* replacements kept in memory, LRU beyond it */
std::atomic<bool> g_on{false};
std::mutex g_lock;
unsigned g_bad_files = 0;

const char* kind_name(uint32_t k) { return k == 0x86 ? "dxt1" : k == 0x87 ? "dxt3" : k == 0x88 ? "dxt5" : nullptr; }
uint32_t block_bytes(uint32_t k) { return k == 0x86 ? 8u : 16u; }

uint32_t chain_bytes(uint32_t kind, uint32_t w, uint32_t h, uint32_t levels)
{
    uint64_t total = 0;
    for (uint32_t i = 0; i < levels; i++) {
        total += (uint64_t)((w + 3) / 4) * ((h + 3) / 4) * block_bytes(kind);
        if (w == 1 && h == 1) break;
        if (w > 1) w >>= 1;
        if (h > 1) h >>= 1;
    }
    return total > 0xFFFFFFFFull ? 0 : (uint32_t)total;
}

bool dir_exists(const std::string& d)
{
    const DWORD a = GetFileAttributesA(d.c_str());
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

std::string find_dir()
{
    if (const char* e = getenv("U0081_HDTEX_DIR")) return e;
    char exe[MAX_PATH];
    GetModuleFileNameA(nullptr, exe, MAX_PATH);
    char* slash = strrchr(exe, '\\');
    if (slash) slash[1] = 0;
    const std::string base = exe;
    for (const char* rel : { "hdtex_pack", "hdtex\\pack", "..\\hdtex\\pack" })
        if (dir_exists(base + rel)) return base + rel;
    return std::string();
}

/* <dxt1|dxt3|dxt5>_<w>x<h>_<16 hex>.dds */
bool parse_name(const char* n, Key& k)
{
    char kind[5] = {0};
    unsigned w = 0, h = 0;
    unsigned long long hash = 0;
    char tail[8] = {0};
    if (sscanf(n, "%4[a-z0-9]_%ux%u_%16llx%7s", kind, &w, &h, &hash, tail) != 5 || _stricmp(tail, ".dds")) return false;
    k.kind = !strcmp(kind, "dxt1") ? 0x86u : !strcmp(kind, "dxt3") ? 0x87u : !strcmp(kind, "dxt5") ? 0x88u : 0u;
    k.w = w; k.h = h; k.hash = hash;
    return k.kind && w && h;
}

size_t scan()
{
    WIN32_FIND_DATAA fd;
    HANDLE f = FindFirstFileA((g_dir + "\\*.dds").c_str(), &fd);
    if (f == INVALID_HANDLE_VALUE) return 0;
    do {
        Key k;
        if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && parse_name(fd.cFileName, k))
            g_pack[k].path = g_dir + "\\" + fd.cFileName;
    } while (FindNextFileA(f, &fd));
    FindClose(f);
    return g_pack.size();
}

uint32_t rd32(const uint8_t* p) { uint32_t v; memcpy(&v, p, 4); return v; }

bool load(const Key& k, Entry& e)
{
    FILE* f = fopen(e.path.c_str(), "rb");
    if (!f) return false;
    fseek(f, 0, SEEK_END);
    const long size = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (size < 128) { fclose(f); return false; }
    e.bytes.resize((size_t)size);
    const bool ok = fread(e.bytes.data(), 1, (size_t)size, f) == (size_t)size;
    fclose(f);
    const uint8_t* d = e.bytes.data();
    static const char* fourcc[] = { "DXT1", "DXT3", "DXT5" };
    const char* want = fourcc[k.kind == 0x86 ? 0 : k.kind == 0x87 ? 1 : 2];
    if (!ok || memcmp(d, "DDS ", 4) || rd32(d + 4) != 124 || !(rd32(d + 80) & 4u) || memcmp(d + 84, want, 4)) {
        e.bytes.clear(); e.bytes.shrink_to_fit();
        return false;
    }
    const uint32_t h = rd32(d + 12), w = rd32(d + 16);
    uint32_t levels = (rd32(d + 8) & 0x20000u) ? rd32(d + 28) : 1u;
    if (!levels) levels = 1;
    if (!w || !h || w > 8192 || h > 8192 || levels > 14 ||
        (uint64_t)chain_bytes(k.kind, w, h, levels) + 128 > (uint64_t)size || chain_bytes(k.kind, w, h, levels) == 0) {
        e.bytes.clear(); e.bytes.shrink_to_fit();
        return false;
    }
    e.w = w; e.h = h; e.levels = levels; e.data_off = 128;
    g_loaded_bytes += e.bytes.size();
    return true;
}

void evict(const Entry* keep)
{
    while (g_loaded_bytes > g_budget) {
        Entry* oldest = nullptr;
        for (auto& kv : g_pack) {
            Entry& e = kv.second;
            if (&e != keep && !e.bytes.empty() && (!oldest || e.last_use < oldest->last_use)) oldest = &e;
        }
        if (!oldest) return;
        g_loaded_bytes -= oldest->bytes.size();
        oldest->bytes.clear(); oldest->bytes.shrink_to_fit();
    }
}

/* The engine's question, on its FIFO thread. The answer's bytes are used for
 * the upload that follows, before the next question, so anything else may be
 * dropped from memory once the budget is passed. */
int standin(void*, uint32_t fmt, uint32_t w, uint32_t h, uint32_t, const uint8_t* src, uint32_t span,
            rsx_texture_standin* out)
{
    const uint32_t kind = fmt & 0x9Fu;
    if (!kind_name(kind) || w < 4 || h < 4 || !g_on.load(std::memory_order_relaxed)) return 0;
    const rsx_texture_standin_ctx* ctx = rsx_draw_engine_standin_ctx();
    const uint32_t row = ((w + 3) / 4) * block_bytes(kind);
    if (ctx && ctx->pitch && ctx->pitch != row) return 0;   /* not laid out as in the GTF */
    const uint32_t top = row * ((h + 3) / 4);
    if (top > span) return 0;
    const Key k{ kind, w, h, hdtex_hash(src, top) };
    std::lock_guard<std::mutex> guard(g_lock);
    auto it = g_pack.find(k);
    if (it == g_pack.end()) {
        if (w >= 128 && h >= 128 && g_misses.size() < 100000) g_misses.insert(k);
        return 0;
    }
    Entry& e = it->second;
    if (e.bad) return 0;
    if (e.bytes.empty() && !load(k, e)) {
        e.bad = true;
        g_bad_files++;
        fprintf(stderr, "[hdtex] unusable replacement: %s\n", e.path.c_str());
        return 0;
    }
    e.last_use = ++g_clock;
    g_used.insert(k);
    evict(&e);
    out->bytes = e.bytes.data() + e.data_off;
    out->fmt = fmt;          /* the same DXT format, with the guest's layout flags */
    out->w = e.w;
    out->h = e.h;
    out->levels = e.levels;
    out->pitch = 0;
    out->flags = e.levels > 1 ? RSX_STANDIN_OWN_MIPS : 0u;
    return 1;
}

/* ---- lifecycle ----------------------------------------------------------- */

void start(const char*)
{
    const char* on = getenv("U0081_HDTEX");
    if (on && on[0] == '0') { fprintf(stderr, "[hdtex] HD textures off (launcher setting)\n"); return; }
    g_dir = find_dir();
    if (g_dir.empty()) { fprintf(stderr, "[hdtex] no HD texture pack found; original textures\n"); return; }
    if (const char* b = getenv("U0081_HDTEX_MB")) { const long mb = atol(b); if (mb >= 256) g_budget = (size_t)mb << 20; }
    const size_t n = scan();
    if (!n) { fprintf(stderr, "[hdtex] %s has no replacements; original textures\n", g_dir.c_str()); return; }
    g_on = true;
    rsx_draw_engine_set_texture_standin(standin, nullptr);
    fprintf(stderr, "[hdtex] %zu HD textures in %s (F9 switches HD/original)\n", n, g_dir.c_str());
}

void poll()
{
    if (g_dir.empty() || g_pack.empty()) return;
    static bool was_down = false;
    const bool down = (GetAsyncKeyState(VK_F9) & 0x8000) != 0;
    if (down && !was_down) {
        DWORD pid = 0;
        GetWindowThreadProcessId(GetForegroundWindow(), &pid);
        if (pid == GetCurrentProcessId()) {
            g_on = !g_on;
            rsx_draw_engine_texture_standins_changed();
            fprintf(stderr, "[hdtex] F9: %s textures\n", g_on ? "HD" : "original");
        }
    }
    was_down = down;
}

void stop()
{
    if (g_dir.empty() || g_pack.empty()) return;
    std::lock_guard<std::mutex> guard(g_lock);
    fprintf(stderr, "[hdtex] this run: %zu HD textures used, %zu textures (128 px and up) had none, %u unusable files\n",
            g_used.size(), g_misses.size(), g_bad_files);
    const std::string path = g_dir + "\\..\\misses.txt";
    if (FILE* f = fopen(path.c_str(), "w")) {
        for (const Key& k : g_misses) fprintf(f, "%s_%ux%u_%016llx\n", kind_name(k.kind), k.w, k.h, (unsigned long long)k.hash);
        fclose(f);
    }
}

struct Register {
    Register()
    {
        PortExtensionCallbacks cb{};
        cb.start = start;
        cb.frame_poll = poll;
        cb.stop = stop;
        port_extension_register(&cb);
    }
} g_register;

}  // namespace

#endif /* _WIN32 */
