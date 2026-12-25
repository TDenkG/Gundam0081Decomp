// deep_test.cpp -- functions run together with the real functions they call.
//
// The batch tests replace every callee with a stand-in, so they can't see two
// functions that each look right but don't fit together. Here the whole
// program's generated code is linked twice (deep_test.sh): once as it is, once
// with the decomp's versions in place of the originals. Both run the same calls
// from the same random state:
//     orig LIST OUT        runs them and records results and memory written
//     conv LIST OUT CMP    runs the same and reports every difference
// LIST: "addr toc outL outH outF" a line. A call that the original doesn't get
// through (random data sends it round for ever, or into system code that isn't
// here) is left out of the comparison.
#include "u0081/guest.h"
#include <csetjmp>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>
struct Ent { unsigned a; void (*f)(ppu_context*); };
extern const Ent g_ent[]; extern const int g_nent;
static void (*find_fn(uint32_t a))(ppu_context*) { int lo = 0, hi = g_nent; while (lo < hi) { int m = (lo + hi) / 2; if (g_ent[m].a < a) lo = m + 1; else hi = m; } return lo < g_nent && g_ent[lo].a == a ? g_ent[lo].f : nullptr; }
static sigjmp_buf g_out; static volatile int g_in = 0;
extern "C" PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr;
// An indirect call only counts if it goes to a real function with that
// function's own TOC: random data can make a "descriptor" the game never has.
static std::vector<std::pair<uint32_t, uint32_t>> g_toc;       // function, TOC
void deep_invalid() { siglongjmp(g_out, 4); }
extern "C" void ps3_indirect_call(ppu_context* c) {
    const uint32_t t = uint32_t(c->ctr); auto f = find_fn(t); if (!f) siglongjmp(g_out, 3);
    size_t lo = 0, hi = g_toc.size(); while (lo < hi) { size_t m = (lo + hi) / 2; if (g_toc[m].first < t) lo = m + 1; else hi = m; }
    if (lo >= g_toc.size() || g_toc[lo].first != t || g_toc[lo].second != uint32_t(c->gpr[2])) siglongjmp(g_out, 3);
    f(c);
    // the generated code leaves it to the indirect call to finish a jump into another function
    while (g_trampoline_fn) { auto j = g_trampoline_fn; g_trampoline_fn = nullptr; j(c); }
}
static const uint32_t ARENA = 0x30000000, ARENA_SZ = 0x40000, STACK_TOP = 0x2FFF0000, STACK_LO = STACK_TOP - 0x40000, DATA_LO = 0xD10000, DATA_HI = 0x1860000;
static const size_t PG = 4096, MAXP = 8192;
static uint32_t g_pages[MAXP]; static volatile int g_np; static uint8_t* g_orig;
static void on_segv(int, siginfo_t* si, void*) {
    uint8_t* a = (uint8_t*)si->si_addr;
    if (!g_in) _exit(3);
    if (a < vm_base || a >= vm_base + (1ull << 32) || g_np >= int(MAXP)) siglongjmp(g_out, 2);
    const uint32_t p = uint32_t((a - vm_base) / PG); std::memcpy(g_orig + size_t(g_np) * PG, vm_base + size_t(p) * PG, PG);
    if (mprotect(vm_base + size_t(p) * PG, PG, PROT_READ | PROT_WRITE)) _exit(5);
    g_pages[g_np++] = p;
}
static void on_time(int) { if (g_in) siglongjmp(g_out, 1); }
struct Rng { uint64_t s = 1; void seed(uint64_t v) { s = (v ^ 0x9E3779B97F4A7C15ull) * 0xBF58476D1CE4E5B9ull | 1; for (int i = 0; i < 8; ++i) (*this)(); }
    uint64_t operator()() { s ^= s >> 12; s ^= s << 25; s ^= s >> 27; return s * 0x2545F4914F6CDD1Dull; } } rng;
static const uint64_t g_seed = std::getenv("SEED") ? std::strtoull(std::getenv("SEED"), nullptr, 0) : 0;   // other random data
static uint32_t rnd(uint32_t n) { return uint32_t(((rng() >> 32) * n) >> 32); }
static uint32_t arena_ptr() { return ARENA + 16 * rnd(ARENA_SZ / 16 - 64); }
static uint32_t data_ptr() { return DATA_LO + 4 * rnd((DATA_HI - DATA_LO) / 4 - 64); }
static std::vector<uint32_t> g_vt;                       // the program's own tables of functions, so that virtual calls find something
static uint32_t word() { switch (rnd(12)) { case 0: case 1: case 2: return rnd(8); case 3: case 4: case 5: case 6: return arena_ptr(); case 7: return data_ptr(); case 8: return 0; case 9: return g_vt[rnd(uint32_t(g_vt.size()))];
    case 10: { float f = float(int32_t(rnd(4000)) - 2000) / 16.f; uint32_t u; std::memcpy(&u, &f, 4); return u; } default: return uint32_t(rng()); } }
static uint64_t mix(uint64_t h, uint64_t v) { h = (h ^ v) * 0xBF58476D1CE4E5B9ull; return h ^ (h >> 29); }
struct Rec { uint32_t addr; int32_t it, st; uint32_t pad; uint64_t r3, f1, mem, regs; };
static void load_image(const char* p) { FILE* f = std::fopen(p, "rb"); std::fseek(f, 0, SEEK_END); long n = std::ftell(f); std::rewind(f); if (std::fread(vm_base + 0x10000, 1, n, f) != size_t(n)) std::exit(2); std::fclose(f); }
int main(int argc, char** argv) {
    if (argc < 4) return 2;
    const int ITS = 24, part = std::atoi(argv[3]), parts = std::atoi(argv[4]); const char* cmp = argc > 5 ? argv[5] : nullptr;
    vm_base = (uint8_t*)mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    load_image(std::getenv("IMAGE")); g_orig = (uint8_t*)std::malloc(MAXP * PG);
    for (uint32_t a = 0xD10000; a < 0xD30000; a += 4) { uint32_t d = u0081::rd32(a); if (d > 0xD20000 && d < 0xD80000) { uint32_t c = u0081::rd32(d), t = u0081::rd32(d + 4); if ((t == 0xD7BE28 || t == 0xD8BD64) && find_fn(c)) g_vt.push_back(a); } }
    static std::vector<uint32_t> pool(ARENA_SZ / 2); rng.seed(77 ^ g_seed); for (auto& w : pool) w = __builtin_bswap32(word());
    static uint8_t alt[1 << 16]; stack_t ss{}; ss.ss_sp = alt; ss.ss_size = sizeof alt; sigaltstack(&ss, nullptr);
    struct sigaction sa{}; sa.sa_sigaction = on_segv; sa.sa_flags = SA_SIGINFO | SA_ONSTACK; sigaction(SIGSEGV, &sa, nullptr); sigaction(SIGBUS, &sa, nullptr); sigaction(SIGFPE, &sa, nullptr);
    struct sigaction st{}; st.sa_handler = on_time; st.sa_flags = SA_ONSTACK; sigaction(SIGVTALRM, &st, nullptr);
    mprotect(vm_base, 1ull << 32, PROT_READ);
    { FILE* f = std::fopen(std::getenv("TOCS"), "r"); uint32_t x, y; while (f && std::fscanf(f, "%x %x", &x, &y) == 2) g_toc.push_back({x, y}); if (f) std::fclose(f); }
    struct L { uint32_t a, toc, l, h, f; }; std::vector<L> list; { FILE* f = std::fopen(argv[1], "r"); L x; while (std::fscanf(f, "%x %x %x %x %x", &x.a, &x.toc, &x.l, &x.h, &x.f) == 5) list.push_back(x); std::fclose(f); }
    std::vector<Rec> want; if (cmp) { FILE* f = std::fopen(cmp, "rb"); Rec r; while (std::fread(&r, sizeof r, 1, f) == 1) want.push_back(r); std::fclose(f); }
    FILE* out = std::fopen(argv[2], "wb"); size_t w = 0;
    for (size_t li = size_t(part); li < list.size(); li += size_t(parts)) {
        const L& x = list[li]; const size_t w0 = w; while (w < want.size() && want[w].addr == x.a) ++w;
        std::fflush(out); std::fflush(stdout);
        pid_t pid = fork();
        if (pid) { int s; waitpid(pid, &s, 0); if (cmp && (WIFSIGNALED(s) || WEXITSTATUS(s))) std::printf("%08X DIED %d\n", x.a, s); continue; }
        double spent = 0;
        for (int it = 0; it < ITS; ++it) {
            Rec r{}; r.addr = x.a; r.it = it;
            const Rec* o = nullptr; if (cmp) { for (size_t k = w0; k < w; ++k) if (want[k].it == it) o = &want[k]; if (!o) break; if (o->st) continue; }
            rng.seed((x.a * 31ull + uint64_t(it)) ^ g_seed);
            mprotect(vm_base + ARENA, ARENA_SZ, PROT_READ | PROT_WRITE); std::memcpy(vm_base + ARENA, &pool[4 * rnd(ARENA_SZ / 16)], ARENA_SZ); mprotect(vm_base + ARENA, ARENA_SZ, PROT_READ);
            static ppu_context c; std::memset(&c, 0, sizeof c); for (int i = 0; i < 32; ++i) { c.gpr[i] = rng(); c.fpr[i] = double(rnd(1000)) / 7; }
            for (int i = 3; i < 11; ++i) c.gpr[i] = rnd(4) ? arena_ptr() : uint64_t(int64_t(int32_t(rnd(12)) - 1));
            for (int i = 1; i < 14; ++i) c.fpr[i] = double(float(int32_t(rnd(2000)) - 1000) / 16.f);
            c.gpr[1] = STACK_TOP - 0x400; c.gpr[2] = x.toc; c.lr = 0x400000; c.cr = 0x24000024; c.gpr[13] = ARENA + 0x8000;
            const ppu_context c0 = c; const int ms = cmp ? 400 : 25; const itimerval on{{0, 0}, {0, ms * 1000}}, off{};
            g_np = 0; g_trampoline_fn = nullptr; volatile int st_ = sigsetjmp(g_out, 1);
            if (!st_) { setitimer(ITIMER_VIRTUAL, &on, nullptr); g_in = 1; find_fn(x.a)(&c); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&c); } }
            g_in = 0; itimerval left; getitimer(ITIMER_VIRTUAL, &left); setitimer(ITIMER_VIRTUAL, &off, nullptr); spent += ms - left.it_value.tv_usec / 1000.0;
            // the random data led it into something that isn't a proper function: nothing to compare
            if (!cmp && !st_ && (c.gpr[2] != c0.gpr[2] || c.gpr[1] != c0.gpr[1])) st_ = 4;
            r.st = st_; uint64_t sum = 0;
            if (const char* e = std::getenv("DUMP")) for (int i = 0; *e == '2' && i < g_np; ++i) for (size_t k = 0; k < PG; k += 4) {
                const uint32_t at = g_pages[i] * uint32_t(PG) + uint32_t(k); if (at >= STACK_LO && at < STACK_TOP) continue;
                if (std::memcmp(vm_base + at, g_orig + size_t(i) * PG + k, 4)) std::fprintf(stdout, "it %d w %x=%x (was %x)\n", it, at, u0081::rd32(at), __builtin_bswap32(*(uint32_t*)(g_orig + size_t(i) * PG + k))); }
            for (int i = 0; i < g_np; ++i) { uint8_t* p = vm_base + size_t(g_pages[i]) * PG; const uint32_t b = g_pages[i] * uint32_t(PG);
                if (!(b >= STACK_LO && b < STACK_TOP) && std::memcmp(p, g_orig + size_t(i) * PG, PG)) { uint64_t h = mix(1, b); for (size_t k = 0; k < PG; k += 8) { uint64_t v; std::memcpy(&v, p + k, 8); h = mix(h, v); } sum += h; }
                std::memcpy(p, g_orig + size_t(i) * PG, PG); mprotect(p, PG, PROT_READ); }
            r.mem = sum; r.r3 = (x.l & 8 ? c.gpr[3] & 0xFFFFFFFFu : 0) | (x.h & 8 ? c.gpr[3] & 0xFFFFFFFF00000000ull : 0); if (x.f & 2) std::memcpy(&r.f1, &c.fpr[1], 8);
            uint64_t h = 5; h = mix(h, c.gpr[1] ^ c0.gpr[1]); h = mix(h, c.gpr[2] ^ c0.gpr[2]); for (int i = 14; i < 32; ++i) { uint64_t q; h = mix(h, c.gpr[i] ^ c0.gpr[i]); std::memcpy(&q, &c.fpr[i], 8); h = mix(h, q); } r.regs = h;
            if (st_) { r.r3 = r.f1 = r.mem = r.regs = 0; }
            std::fwrite(&r, sizeof r, 1, out);
            if (std::getenv("DUMP")) { std::fprintf(stdout, "it %d st %d r1 %llx r2 %llx", it, st_, (long long)c.gpr[1], (long long)c.gpr[2]); for (int i = 14; i < 32; ++i) std::fprintf(stdout, " r%d:%llx/%llx", i, (long long)c0.gpr[i], (long long)c.gpr[i]);
                for (int i = 14; i < 32; ++i) if (c.fpr[i] != c0.fpr[i]) std::fprintf(stdout, " f%d", i);
                std::fprintf(stdout, "\n"); for (int i = 0; i < g_np; ++i) std::fprintf(stdout, " page %x", g_pages[i]); std::fprintf(stdout, "\n"); }
            if (o) { if (st_) { std::printf("%08X it %d: %s\n", x.a, it, st_ == 1 ? "doesn't end" : st_ == 2 ? "crashes" : "calls nowhere"); break; }
                const char* d = o->mem != r.mem ? "memory" : o->r3 != r.r3 ? "r3" : o->f1 != r.f1 ? "f1" : o->regs != r.regs ? "kept registers" : nullptr;
                if (d) { std::printf("%08X it %d: %s differs (r3 %llx vs %llx)\n", x.a, it, d, (unsigned long long)o->r3, (unsigned long long)r.r3); break; } }
            else if (spent > 200) break;
        }
        std::fflush(out); std::fflush(stdout); _exit(0);
    }
    std::fclose(out); return 0;
}
