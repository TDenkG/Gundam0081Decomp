// sprite_layer_test.cpp -- src/port/sprite_layer.cpp in a saved battle: the writing's squares drawn by the game's own code and by the
// port. At every draw the chip has to stand the same: every register, every number of the corner program, the program; and so
// have the corners in memory. The reader is scene_test.cpp's.
#include "u0081/game/gi_draw.h"
#include "u0081/port/objects.h"
#include "u0081/port/own_scene.h"
#include "u0081/port/scene_list.h"
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <unordered_map>
#include <sys/mman.h>
using namespace u0081;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
extern std::unordered_map<uint32_t, void (*)(ppu_context*)> g_known;
static ppu_context C; static std::map<uint32_t, int> g_unknown;
constexpr uint32_t kView = 0x01725648, kRing = 0x0F800000;
extern "C" void ps3_indirect_call(ppu_context* c) {
    const uint32_t a = uint32_t(c->ctr); const auto f = g_known.find(a);
    if (f == g_known.end()) { ++g_unknown[a]; c->gpr[3] = 0; return; }
    f->second(c);
}
void func_0095D580(ppu_context*); void func_00849594(ppu_context*); void func_00843D64(ppu_context*); void func_00846140(ppu_context*); void func_0084C0A0(ppu_context*); void func_0084BE3C(ppu_context*); void func_0084CC74(ppu_context*);
static void run(void (*fn)(ppu_context*), uint64_t a = 0, uint64_t b = 0, uint64_t c = 0) {
    C.gpr[1] = 0xD0100000; C.gpr[2] = 0xD8BD64; C.gpr[3] = a; C.gpr[4] = b; C.gpr[5] = c; C.lr = 0x833524;
    fn(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); }
}
// The reading side: what each draw says it is, against the index list its commands name.
extern "C" void u0081_method_run(uint32_t method, uint32_t step, uint32_t count, const uint8_t* be);
extern "C" int u0081_recording(void) { return 0; }
extern "C" void u0081_record_scene(const void*, unsigned) {}
static uint32_t g_own_draws, g_index_at, g_reads, g_right, g_wrong, g_none;
struct Sent { float m[16]; uint32_t corners, layout, indices, area, count, kind, cull; bool operator==(const Sent&) const = default; };     // of one draw, as the chip gets it
static uint32_t g_reg[0x2000 / 4], g_const[512 * 4], g_load, g_count; static std::map<uint64_t, Sent> g_sent; static std::vector<U0081Caster> g_own; static int g_lists;
static void follow(uint32_t m, uint32_t w) {
    g_reg[m / 4] = w;
    if (m == 0x1EFC) g_load = w; else if (m >= 0x1F00 && m < 0x1F80) { const uint32_t i = (g_load + (m - 0x1F00) / 16) * 4 + (m / 4 & 3); if (i < 512 * 4) g_const[i] = w; if (false) ++g_load; }
    if (m == 0x1808 && w) g_count = 0; else if (m == 0x1824) g_count += (w >> 24) + 1;
}
static Sent sent(uint32_t kind) {
    Sent s{}; std::memcpy(s.m, g_const + 256 * 4, 64); s.corners = g_reg[0x1680 / 4]; s.layout = g_reg[0x1740 / 4] & 0xFFFF; s.indices = g_reg[0x181C / 4]; s.area = g_reg[0x1820 / 4]; s.count = g_count; s.kind = kind;
    s.cull = !(g_reg[0x183C / 4] & 1) ? 0 : g_reg[0x1830 / 4] == 0x405 ? 1 : 2; return s;
}
// The whole chip at each draw.
struct Chip { std::vector<uint32_t> reg, number, program; uint64_t id; uint32_t where, count; };
static bool g_watch = false; static std::vector<Chip> g_chips; static uint32_t g_program[512 * 4], g_program_at;
static void chip_word(uint32_t m, uint32_t w) { if (m == 0x1E9C) g_program_at = w; if (m >= 0x0B80 && m < 0x0C00) { const uint32_t i = g_program_at * 4 + (m / 4 & 3); if (i < 512 * 4) g_program[i] = w; if ((m / 4 & 3) == 3) ++g_program_at; } }
static void chip_now() { if (!g_watch) return; const port::Object o = port::object_now(); std::vector<uint32_t> r(g_reg, g_reg + 0x800);
    for (uint32_t m : {0x1710u, 0x1714u, 0x1EFCu, 0x1E9Cu, 0x1808u, 0x1824u}) r[m / 4] = 0; for (uint32_t m = 0x1F00; m < 0x1F80; m += 4) r[m / 4] = 0; for (uint32_t m = 0x0B80; m < 0x0C00; m += 4) r[m / 4] = 0;
    g_chips.push_back({r, {g_const, g_const + 468 * 4}, {g_program, g_program + 512 * 4}, o.id, o.where & 0x1FFFF, g_count}); }
extern "C" void rsx_draw_engine_method(uint32_t m, uint32_t w) { follow(m, w); if (m == 0x1808 && !w) { ++g_reads; ++g_own_draws; chip_now(); } }
static uint64_t key(uint64_t id, uint32_t where) { return id ^ uint64_t(where & 0x1FFFF) * 0x9E3779B97F4A7C15ull; }          // (not the view's number)
extern "C" void rsx_draw_engine_method_run(uint32_t method, uint32_t step, uint32_t count, const uint8_t* be) {
    for (uint32_t i = 0; i < count; ++i) { const uint32_t m = (method + i * step) & 0x1FFC, w = uint32_t(be[i * 4]) << 24 | uint32_t(be[i * 4 + 1]) << 16 | uint32_t(be[i * 4 + 2]) << 8 | be[i * 4 + 3];
        static uint32_t kind; if (m == 0x1808 && w) kind = w; follow(m, w); chip_word(m, w); if (m == 0x181C) g_index_at = w;
        if (m != 0x1808 || w) continue;
        chip_now(); ++g_reads; const port::Object o = port::object_now(); g_sent[key(o.id, o.where)] = sent(kind); if (o.own) { uint32_t n = 0; if (const U0081Caster* l = u0081_own_list(o.own, &n)) { g_own.assign(l, l + n); ++g_lists; } } if (!o.id) { ++g_none; continue; }
        const port::SceneView& v = port::scene_view(); const std::vector<port::SceneDraw>* const l[] = {&v.solid, &v.with_holes, &v.see_through, &v.shadow_only};
        const auto& list = *l[o.where >> 14 & 3]; const uint32_t k = o.where & 0x3FFF; const bool ok = k < list.size() && list[k].indices_at == g_index_at && port::scene_id(list[k], int(o.where >> 17 & 7)) == o.id; ++(ok ? g_right : g_wrong); }
}
// As the toolkit's reader goes through them: plain registers at the front of a packet are stored without being shown to anybody,
// and a packet that lies across the end of a megabyte is taken another way, past u0081_method_run.
static std::vector<uint32_t> g_here; static uint32_t g_start;               // where the port's things were said to go
static void read_back() {
    uint32_t at = g_start ? g_start : rd32(kRing); const uint32_t end = rd32(kRing + 8); g_reads = g_right = g_wrong = g_none = 0; uint32_t odd = 0; g_sent.clear(); g_own.clear(); g_lists = 0; g_here.clear();
    while (at < end) {
        const uint32_t w = rd32(at), n = w >> 18 & 0x7FF; if ((w & 0xA0000003) || !n) { at += 4; odd += w != 0; continue; }
        const uint32_t m = w & 0xFFFC, first = m == 0x1EFC ? 1 : 0; if (first && rd32(at + 4) == U0081_SOLID_HERE) g_here.push_back(at);
        if (at >> 20 != (at + 3 + n * 4) >> 20) for (uint32_t k = 0; k < n; ++k) { const uint32_t q = m + (w >> 30 & 1 ? 0 : k * 4); if (q == 0x1808 && !rd32(at + 4 + k * 4)) u0081_method_run(q, 4, 1, vm_base + at + 4 + k * 4); else { follow(q, rd32(at + 4 + k * 4)); chip_word(q, rd32(at + 4 + k * 4)); } }
        else { if (first) follow(m, rd32(at + 4)); if (n > first) u0081_method_run(m + first * 4, w >> 30 & 1 ? 0 : 4, n - first, vm_base + at + 4 + first * 4); }
        at += 4 + n * 4; }
    if (!g_watch) std::printf("read back: %u draws, %u found their piece, %u found another, %u found none; %u odd words\n", g_reads, g_right, g_wrong, g_none, odd);
}
int main(int, char** v) {
    setenv("U0081_OBJECTS", "1", 1); setvbuf(stdout, nullptr, _IONBF, 0);
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); g_ctx = &C;
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    for (uint32_t at; std::fread(&at, 1, 4, f) == 4 && std::fread(vm_base + (at & ~4095u), 1, 4096, f) == 4096;) {}
    constexpr uint32_t kDrawer = 0x1725380, kWhat = 0xD0180000; int bad = 0;
    for (uint32_t layer : {0x45758B1Cu, 0x4575B3ACu}) for (int how = 0; how < 5; ++how) {
        const uint32_t n = rd16(layer + 0x12), list = rd32(layer + 0xE4); if (!n || n > 400 || rdf(layer + 0x20) != 1280.0f) continue;
        // as it is; then mixes and colours by turns, a colour over all, another window, and a texture that isn't there
        const auto of = [&](uint32_t k) { return rd32(list + k * 4); };
        if (how == 1) for (uint32_t k = 0; k < n; ++k) { wr16(of(k) + 0x34, uint16_t(k / 3 % 3)); }
        if (how == 2) { for (uint32_t k = 0; k < n; ++k) for (int q = 0; q < 4; ++q) wrf(of(k) + 0x24 + q * 4, 0.1f * float(k / 5 % 7) + 0.07f * float(q)); wrf(layer + 0xB0, 0.3f); wrf(layer + 0xB4, 0.7f); wrf(layer + 0xB8, 0.9f); wrf(layer + 0xBC, 0.37f); }
        if (how == 3) { wr32(layer + 0xA0, 13); wr32(layer + 0xA4, 27); wr32(layer + 0xA8, 641); wr32(layer + 0xAC, 359); }
        if (how == 4) { const uint32_t t = rd32(rd32(0xD8BD64 - 0x25CC)); wr32(rd32(t + 0x14) + rd32(of(n / 2) + 0x10) * 16 + 4, 0); }
        wr32(kWhat + 8, layer); std::vector<Chip> game; std::vector<uint32_t> corners[2];
        for (int side = 0; side < 2; ++side) {
            for (uint32_t k = 0; k < n; ++k) for (uint32_t q = 0; q < 20; ++q) wr32(rd32(of(k) + 0x3C + rd16(kDrawer + 0x110) * 4) + q * 4, 0x7FC00000);        // (nobody wrote them yet)
            for (uint32_t m = 0; m < 0x800; ++m) g_reg[m] = 0; std::memset(g_const, 0, sizeof g_const); std::memset(g_program, 0, sizeof g_program);
            wr32(kRing + 8, rd32(kRing)); g_chips.clear(); g_own_draws = 0; g_watch = true; port::objects_want(side); run(func_0095D580, kDrawer, kWhat); if (C.gpr[1] != 0xD0100000) std::printf("the stack is off\n"); read_back(); g_watch = false;
            for (uint32_t k = 0; k < n; ++k) for (uint32_t q = 0; q < 20; ++q) corners[side].push_back(rd32(rd32(of(k) + 0x3C + rd16(kDrawer + 0x110) * 4) + q * 4));
            const uint32_t words = (rd32(kRing + 8) - rd32(kRing)) / 4; if (!side) { game = g_chips; std::printf("layer %08X, %u squares, way %d: the game %zu draws, %u words; ", layer, n, how, game.size(), words); continue; }
            uint32_t same = 0, other = 0; int told = 0;
            for (size_t k = 0; k < game.size() && k < g_chips.size(); ++k) { const Chip &a = game[k], &b = g_chips[k]; bool ok = a.program == b.program && a.count == b.count;
                for (uint32_t i = 0; i < 0x800; ++i) if (a.reg[i] != b.reg[i]) { ok = false; if (told++ < 8) std::printf("\n  draw %zu: register %04X is %08X, should be %08X", k, i * 4, b.reg[i], a.reg[i]); }
                for (uint32_t i = 0; i < 468 * 4; ++i) if (a.number[i] != b.number[i]) { ok = false; if (told++ < 8) std::printf("\n  draw %zu: number %u.%u is %08X, should be %08X", k, i / 4, i % 4, b.number[i], a.number[i]); }
                ++(ok ? same : other); }
            const bool right = !other && game.size() == g_chips.size() && corners[0] == corners[1]; bad += !right;
            std::printf("the port %zu, %u of them its own, %u words: %u the same in all, %u not; corners %s%s\n", g_chips.size(), g_own_draws, words, same, other, corners[0] == corners[1] ? "the same" : "DIFFERENT", right ? "" : "  WRONG");
        }
    }
    // the square over the whole window, with each of the corner programs that take one
    { uint32_t tried = 0, wrong = 0, with_number = 0; const uint32_t now = rd32(0xD8BD64 - 0x2080), was = rd32(now);
      for (uint32_t k = 0; k < 256; ++k) { const uint32_t o = k ? rd32(0x14A53E8 + 4 + (k - 1) * 16) : was; if (o < 0x10000 || o >= 0xD0000000u || !rd32(o + 0x8C) || rd32(o + 0x8C) >= 0xD0000000u) continue;
        const uint32_t number = rd32(o + 0x14); if (number && rd32(number) != 1048) continue;
        std::vector<Chip> game; wr32(now, o);
        for (int side = 0; side < 2; ++side) { for (uint32_t m = 0; m < 0x800; ++m) g_reg[m] = 0; std::memset(g_const, 0, sizeof g_const);
            wr32(kRing + 8, rd32(kRing)); g_chips.clear(); g_watch = true; port::objects_want(side); C.fpr[1] = 0.25; C.fpr[2] = -3; C.fpr[3] = 7.5; C.fpr[4] = 1; run(func_00849594, kView); read_back(); g_watch = false; if (!side) game = g_chips; }
        ++tried; with_number += number != 0; const bool ok = game.size() == 1 && g_chips.size() == 1 && game[0].reg == g_chips[0].reg && game[0].number == g_chips[0].number; wrong += !ok;
        if (!ok && wrong < 4) { std::printf("program %u: %zu and %zu draws\n", k, game.size(), g_chips.size()); if (game.size() && g_chips.size()) for (uint32_t i = 0; i < 0x800; ++i) if (game[0].reg[i] != g_chips[0].reg[i]) std::printf("  register %04X is %08X, should be %08X\n", i * 4, g_chips[0].reg[i], game[0].reg[i]); } }
      wr32(now, was); bad += wrong != 0; std::printf("the square over the window: %u programs, %u with numbers of their own, %u wrong\n", tried, with_number, wrong); }
    for (auto& [a, n] : g_unknown) std::printf("called through a pointer and not there: %08X, %d times\n", a, n);
    std::printf(bad ? "%d WRONG\n" : "all right\n", bad); return bad != 0;
}
