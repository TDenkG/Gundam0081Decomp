// snap_test.cpp -- deep_test on a real game: memory and arguments from snapshot_N.bin (src/port/find_fault.cpp).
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
    const uint32_t t = uint32_t(c->ctr); auto f = find_fn(t);
    if (!f) { if (std::getenv("DUMP")) std::printf("nowhere %x lr %x r3 %llx\n", t, uint32_t(c->lr), (long long)c->gpr[3]); siglongjmp(g_out, 3); }
    f(c);
    // the generated code leaves it to the indirect call to finish a jump into another function
    while (g_trampoline_fn) { auto j = g_trampoline_fn; g_trampoline_fn = nullptr; j(c); }
}
static const uint32_t ARENA = 0x30000000, ARENA_SZ = 0x40000, STACK_TOP = 0x2FFF0000, STACK_LO = STACK_TOP - 0x40000, DATA_LO = 0xD10000, DATA_HI = 0x1860000;
static const size_t PG = 4096, MAXP = 16384;
static uint32_t g_pages[MAXP]; static volatile int g_np; static uint8_t* g_orig;
static void on_segv(int, siginfo_t* si, void*) {
    uint8_t* a = (uint8_t*)si->si_addr;
    if (!g_in) _exit(3);
    if (a < vm_base || a >= vm_base + (1ull << 32) || g_np >= int(MAXP)) { if (std::getenv("DUMP")) std::printf("crash at %llx, pages %d\n", (long long)(a - vm_base), g_np); siglongjmp(g_out, 2); }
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

struct Rec { uint32_t addr; int32_t it, st; uint32_t np; uint64_t r3, f1, mem, regs; };
struct Args { uint64_t r[8]; double f[8]; uint32_t sp, toc, lr, frame; };
struct Node { uint32_t addr, seen; Args a[2]; };
// PROG SNAP LIVE OUT PART PARTS [CMP]     LIVE: "addr outL outH outF" a line;  ONE=addr DUMP=1 to see the writes of one
int main(int argc, char** argv) {
    const int part = std::atoi(argv[4]), parts = std::atoi(argv[5]); const char* cmp = argc > 6 ? argv[6] : nullptr;
    vm_base = (uint8_t*)mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0); g_orig = (uint8_t*)std::malloc(MAXP * PG);
    std::vector<Node> nodes; { FILE* f = std::fopen(argv[1], "rb"); uint32_t h[4]; if (std::fread(h, 1, 16, f) != 16 || h[2] != sizeof(Args)) return 2; nodes.resize(h[1]); if (std::fread(nodes.data(), sizeof(Node), h[1], f) != h[1]) return 2;
        uint32_t at; static uint8_t p[4096]; while (std::fread(&at, 4, 1, f) == 1 && std::fread(p, 4096, 1, f) == 1) std::memcpy(vm_base + at, p, 4096); std::fclose(f); }
    struct L { uint32_t l, h, f; }; std::vector<std::pair<uint32_t, L>> live; { FILE* f = std::fopen(argv[2], "r"); uint32_t a; L x; while (std::fscanf(f, "%x %x %x %x", &a, &x.l, &x.h, &x.f) == 4) live.push_back({a, x}); std::fclose(f); }
    static uint8_t alt[1 << 16]; stack_t ss{}; ss.ss_sp = alt; ss.ss_size = sizeof alt; sigaltstack(&ss, nullptr);
    struct sigaction sa{}; sa.sa_sigaction = on_segv; sa.sa_flags = SA_SIGINFO | SA_ONSTACK; sigaction(SIGSEGV, &sa, nullptr); sigaction(SIGBUS, &sa, nullptr); sigaction(SIGFPE, &sa, nullptr);
    struct sigaction st{}; st.sa_handler = on_time; st.sa_flags = SA_ONSTACK; sigaction(SIGVTALRM, &st, nullptr);
    mprotect(vm_base, 1ull << 32, PROT_READ);
    { FILE* f = std::fopen(std::getenv("TOCS"), "r"); uint32_t x, y; while (f && std::fscanf(f, "%x %x", &x, &y) == 2) g_toc.push_back({x, y}); if (f) std::fclose(f); }
    std::vector<Rec> want; if (cmp) { FILE* f = std::fopen(cmp, "rb"); Rec r; while (std::fread(&r, sizeof r, 1, f) == 1) want.push_back(r); std::fclose(f); }
    const uint32_t one = std::getenv("ONE") ? uint32_t(std::strtoul(std::getenv("ONE"), nullptr, 16)) : 0; FILE* out = std::fopen(argv[3], "wb");
    for (size_t ni = size_t(part); ni < nodes.size(); ni += size_t(parts)) {
        const Node& x = nodes[ni]; if (one && x.addr != one) continue;
        L lv{8, 0, 0}; for (auto& p : live) if (p.first == x.addr) lv = p.second;
        std::fflush(out); std::fflush(stdout); pid_t pid = fork();
        if (pid) { int s; waitpid(pid, &s, 0); if (cmp && (WIFSIGNALED(s) || WEXITSTATUS(s))) std::printf("%08X DIED %d\n", x.addr, s); continue; }
        for (int it = 0; it < 2; ++it) {
            const Args& a = x.a[it]; Rec r{}; r.addr = x.addr; r.it = it; const Rec* o = nullptr; if (cmp) { for (auto& q : want) if (q.addr == x.addr && q.it == it) o = &q; if (!o || o->st) continue; }
            static ppu_context c; std::memset(&c, 0, sizeof c); for (int i = 0; i < 32; ++i) { c.gpr[i] = 0x7000000000ull + uint64_t(i) * 0x1111; c.fpr[i] = i + 0.25; }
            for (int i = 0; i < 8; ++i) { c.gpr[3 + i] = a.r[i]; c.fpr[1 + i] = a.f[i]; } c.gpr[1] = a.sp; c.gpr[2] = a.toc; c.lr = a.lr; c.cr = 0x24000024;
            const ppu_context c0 = c; const int ms = cmp ? 3000 : 1000; itimerval on{{0, 0}, {ms / 1000, 0}}, off{};
            g_np = 0; g_trampoline_fn = nullptr; volatile int st_ = sigsetjmp(g_out, 1);
            if (!st_) { setitimer(ITIMER_VIRTUAL, &on, nullptr); g_in = 1; find_fn(x.addr)(&c); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&c); } }
            g_in = 0; setitimer(ITIMER_VIRTUAL, &off, nullptr); r.st = st_; r.np = uint32_t(g_np); uint64_t sum = 0;
            for (int i = 0; i < g_np; ++i) { uint8_t* p = vm_base + size_t(g_pages[i]) * PG; const uint32_t b = g_pages[i] * uint32_t(PG); uint8_t* q = g_orig + size_t(i) * PG;
                for (size_t k = 0; k < PG; k += 4) { const uint32_t at = b + uint32_t(k); if (at >= a.sp - 0x20000 && at < a.sp + 0x70) continue; if (std::memcmp(p + k, q + k, 4)) { sum += mix(mix(1, at), u0081::rd32(at));
                    if (std::getenv("DUMP")) std::printf("it %d w %x=%x (was %x)\n", it, at, u0081::rd32(at), __builtin_bswap32(*(uint32_t*)(q + k))); } }
                std::memcpy(p, q, PG); mprotect(p, PG, PROT_READ); }
            r.mem = sum; r.r3 = (lv.l & 8 ? c.gpr[3] & 0xFFFFFFFFu : 0) | (lv.h & 8 ? c.gpr[3] & 0xFFFFFFFF00000000ull : 0); if (lv.f & 2) std::memcpy(&r.f1, &c.fpr[1], 8);
            uint64_t h = 5; h = mix(h, c.gpr[1] ^ c0.gpr[1]); h = mix(h, c.gpr[2] ^ c0.gpr[2]); for (int i = 14; i < 32; ++i) { uint64_t q; h = mix(h, c.gpr[i] ^ c0.gpr[i]); std::memcpy(&q, &c.fpr[i], 8); h = mix(h, q); } r.regs = h; if (st_) r.r3 = r.f1 = r.mem = r.regs = 0;
            std::fwrite(&r, sizeof r, 1, out); if (std::getenv("DUMP")) std::printf("it %d st %d r3 %llx f1 %g\n", it, st_, (long long)c.gpr[3], c.fpr[1]);
            if (o) { const char* d = st_ ? (st_ == 1 ? "doesn't end" : st_ == 2 ? "crashes" : "calls nowhere") : o->mem != r.mem ? "memory" : o->r3 != r.r3 ? "r3" : o->f1 != r.f1 ? "f1" : o->regs != r.regs ? "kept registers" : nullptr;
                if (d) std::printf("%08X it %d: %s (r3 %llx vs %llx)\n", x.addr, it, d, (unsigned long long)o->r3, (unsigned long long)r.r3); }
        }
        std::fflush(out); std::fflush(stdout); _exit(0);
    }
    std::fclose(out); return 0;
}
