// scene_test.cpp -- src/port/scene_list.cpp in a real battle's memory. The game's own code (0x846140) lists the models that
// were there, then draws the lists in each kind of pass; scene_list.cpp says what differs from its list. Then the commands
// written are read back as the port reads them, and each draw has to find its own piece (objects.h). Last, the shadow maps once
// more with the port drawing (own_scene.h): what it draws and what the game still does have to be what the game drew alone, to the bit.
#include "u0081/game/gi_draw.h"
#include "u0081/port/objects.h"
#include "u0081/port/own_scene.h"
#include "u0081/port/scene_list.h"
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
void func_00843D64(ppu_context*); void func_00846140(ppu_context*); void func_0084C0A0(ppu_context*); void func_0084BE3C(ppu_context*); void func_0084CC74(ppu_context*);
static void run(void (*fn)(ppu_context*), uint64_t a = 0, uint64_t b = 0, uint64_t c = 0) {
    C.gpr[1] = 0xD0100000; C.gpr[2] = 0xD8BD64; C.gpr[3] = a; C.gpr[4] = b; C.gpr[5] = c; C.lr = 0x833524;
    fn(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); }
}
// The reading side: what each draw says it is, against the index list its commands name.
extern "C" void u0081_method_run(uint32_t method, uint32_t step, uint32_t count, const uint8_t* be);
extern "C" int u0081_recording(void) { return 0; }
extern "C" void u0081_record_scene(const void*, unsigned) {}
static uint32_t g_index_at, g_reads, g_right, g_wrong, g_none;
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
static uint64_t key(uint64_t id, uint32_t where) { return id ^ uint64_t(where & 0x1FFFF) * 0x9E3779B97F4A7C15ull; }          // (not the view's number)
extern "C" void rsx_draw_engine_method_run(uint32_t method, uint32_t step, uint32_t count, const uint8_t* be) {
    for (uint32_t i = 0; i < count; ++i) { const uint32_t m = (method + i * step) & 0x1FFC, w = uint32_t(be[i * 4]) << 24 | uint32_t(be[i * 4 + 1]) << 16 | uint32_t(be[i * 4 + 2]) << 8 | be[i * 4 + 3];
        static uint32_t kind; if (m == 0x1808 && w) kind = w; follow(m, w); if (m == 0x181C) g_index_at = w;
        if (m != 0x1808 || w) continue;
        ++g_reads; const port::Object o = port::object_now(); g_sent[key(o.id, o.where)] = sent(kind); if (o.own) { uint32_t n = 0; if (const U0081Caster* l = u0081_own_list(o.own, &n)) { g_own.assign(l, l + n); ++g_lists; } } if (!o.id) { ++g_none; continue; }
        const port::SceneView& v = port::scene_view(); const std::vector<port::SceneDraw>* const l[] = {&v.solid, &v.with_holes, &v.see_through, &v.shadow_only};
        const auto& list = *l[o.where >> 14 & 3]; const uint32_t k = o.where & 0x3FFF; const bool ok = k < list.size() && list[k].indices_at == g_index_at && port::scene_id(list[k], int(o.where >> 17 & 7)) == o.id; ++(ok ? g_right : g_wrong); }
}
static void read_back() {
    uint32_t at = rd32(kRing); const uint32_t end = rd32(kRing + 8); g_reads = g_right = g_wrong = g_none = 0; uint32_t odd = 0; g_sent.clear(); g_own.clear(); g_lists = 0;
    while (at < end) { const uint32_t w = rd32(at), n = w >> 18 & 0x7FF; if ((w & 0xA0000003) || !n) { at += 4; odd += w != 0; continue; } u0081_method_run(w & 0xFFFC, w >> 30 & 1 ? 0 : 4, n, vm_base + at + 4); at += 4 + n * 4; }
    std::printf("read back: %u draws, %u found their piece, %u found another, %u found none; %u odd words\n", g_reads, g_right, g_wrong, g_none, odd);
}
int main(int, char** v) {
    setenv("U0081_SCENE", "1", 1); setenv("U0081_OBJECTS", "1", 1);
    setvbuf(stdout, nullptr, _IONBF, 0);
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); g_ctx = &C;
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    for (uint32_t at; std::fread(&at, 1, 4, f) == 4 && std::fread(vm_base + (at & ~4095u), 1, 4096, f) == 4096;) {}
    // The last view drawn was the flat one of the display. These two are the battle's: its models, camera and size.
    for (uint32_t scene : {0x45758B1Cu, 0x4575B3ACu}) {
        const uint32_t models = uint16_t(rd16(scene + 0x0E) + rd16(scene + 0x14)), list = rd32(scene + 0xD4), camera = rd32(scene + 0xDC);
        if (!models || rd32(rd32(list) - 4) != 0x00D29708) { std::printf("no view at %08X\n", scene); continue; }
        wr32(kView + 0x12D0, camera); wr16(kView + 0x130C, 0);
        for (uint32_t k = 0; k < 4; ++k) wr16(kView + 0x1310 + k * 2, uint16_t(rd32(scene + 0xA0 + k * 4)));
        wr32(kRing + 8, rd32(kRing));                                   // room for the commands
        run(func_00843D64, kView); run(func_00846140, kView, models, list);
        port::scene_view_ready(kView);
        const port::SceneView& v = port::scene_view();
        std::printf("view %08X, %ux%u, %u models: %zu solid, %zu with holes, %zu see-through, %zu for shadows only, %zu others\n", scene, v.width, v.height, models,
                    v.solid.size(), v.with_holes.size(), v.see_through.size(), v.shadow_only.size(), v.others.size());
        if (getenv("SPOIL")) {                                           // does the check notice? One thing moved a hair, two draws swapped
            for (uint32_t head : {rd32(kView + gi_view::kSolid), rd32(kView + gi_view::kSeeThrough)}) if (head) {
                const uint32_t second = rd32(head + 0x50), third = rd32(second + 0x50); wr32(head + 0x50, third); wr32(second + 0x50, rd32(third + 0x50)); wr32(third + 0x50, second);
                const uint32_t at = rd32(rd32(head) + 0x4C) + rd16(head + 6) * 64u + 48; wrf(at, rdf(at) + 0.01f); }
        }
        run(func_0084C0A0, kView, 1, 0); run(func_0084BE3C, kView, 1, 0); run(func_0084CC74, kView, 2); run(func_0084C0A0, kView, 4, 1);
        read_back();
        // Who throws a shadow is found out with the sun, which these views don't have: here all do, and a lamp reaches every third.
        { uint32_t k = 0; for (const auto* l : {&v.solid, &v.with_holes}) for (const port::SceneDraw& d : *l) wr16(d.item + 0x0A, uint16_t((rd16(d.item + 0x0A) & ~0x0Au) | 2u | (k++ % 3 ? 0u : 8u))); port::scene_view_ready(kView); }
        for (uint32_t flags : {2u, 8u}) {                                // the sun's, a lamp's
            wr32(kRing + 8, rd32(kRing)); port::objects_want(false); run(func_0084CC74, kView, flags); read_back(); const auto game = g_sent; const uint32_t all = g_reads, kb = (rd32(kRing + 8) - rd32(kRing)) / 4;
            wr32(kRing + 8, rd32(kRing)); port::objects_want(true); run(func_0084CC74, kView, flags); read_back(); port::objects_want(false);
            uint32_t same = 0, other = 0, bits = 0; for (auto& [k, s] : g_sent) { const auto g = game.find(k); ++(g != game.end() && !std::memcmp(&g->second, &s, sizeof s) ? same : other); }
            for (const U0081Caster& c : g_own) {
                const auto g = game.find(key(c.id, c.where)); if (g == game.end()) { ++other; continue; } const Sent& s = g->second;
                const bool ok = s.corners == (c.corners | uint32_t(c.corner_area) << 31) && s.layout == (uint32_t(c.step) << 8 | uint32_t(c.numbers) << 4 | c.type) && s.indices == c.indices && (s.area & 0xF) == c.index_area && (s.area >> 4 & 0xF) == 1 && s.count == c.count && s.kind == c.kind && s.cull == c.cull;
                const bool place = !std::memcmp(s.m, c.to_screen, 64); if (ok && !place) ++bits; ++(ok && place ? same : other);
                if (!(ok && place)) { static int told; if (told++ < 4) std::printf("   corners %08X %08X, layout %X %X/%u, indices %X %X, area %X, count %u %u, kind %u %u, cull %u %u, matrix %g %g\n", s.corners, c.corners, s.layout, c.step, c.type, s.indices, c.indices, s.area, s.count, c.count, s.kind, c.kind, s.cull, c.cull, s.m[12], c.to_screen[3][0]); }
            }
            std::printf("shadow map (%u): the game alone %u draws, %u words; now it draws %zu, %u words, and the port %zu in %d list: %u the same to the bit, %u not (%u by their place only)\n", flags, all, kb, g_sent.size(), (rd32(kRing + 8) - rd32(kRing)) / 4, g_own.size(), g_lists, same, other, bits);
        }
        port::scene_view_over(kView); port::scene_report();
        std::printf("commands written: %u kB\n", (rd32(kRing + 8) - rd32(kRing)) / 1024);
    }
    for (auto& [a, n] : g_unknown) std::printf("called through a pointer and not there: %08X, %d times\n", a, n);
}
