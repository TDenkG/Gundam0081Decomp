// decomp_runtime.cpp -- support for DECOMP_EXPORT: the current-thread PPU state
// and the in-game verify mode (DECOMP_VERIFY=1).
//
// Verify mode, for functions marked DECOMP_PURE: every call first runs the
// original generated body on a copy of the registers, then the readable one on
// the real registers, and compares the results. Pure functions only read guest
// memory, so running both is safe. Differences go to decomp_verify.txt (the
// first 20 per function, with the arguments). A per-function summary of calls
// checked and differences is kept in decomp_verify_summary.txt, rewritten every
// few seconds while the game runs, so it is complete however the game is closed.
#include "u0081/guest.h"
#include <utility>
#include <cstring>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <mutex>
#include <vector>

namespace u0081 {

PPU_THREAD_LOCAL ppu_context* g_ctx = nullptr;

namespace {
struct Stat { const ExportInfo* info; std::atomic<uint64_t> calls{0}, diffs{0}; };
std::mutex g_lock;
std::vector<Stat*>* g_stats;
FILE* g_log;

void write_summary_locked() {
    if (!g_stats) return;
    FILE* f = std::fopen("decomp_verify_summary.txt", "w");
    if (!f) return;
    std::fprintf(f, "Decomp verify: calls checked / results that differed from the original code\n\n");
    uint64_t total_calls = 0, total_diffs = 0;
    for (Stat* s : *g_stats) {
        std::fprintf(f, "%08X %-40s %12llu %8llu\n", s->info->addr, s->info->name,
                     (unsigned long long)s->calls.load(), (unsigned long long)s->diffs.load());
        total_calls += s->calls.load(); total_diffs += s->diffs.load();
    }
    std::fprintf(f, "\n%zu function(s), %llu call(s) checked: %s\n", g_stats->size(), (unsigned long long)total_calls,
                 total_diffs ? "DIFFERENCES FOUND -- see decomp_verify.txt" : "no differences");
    std::fclose(f);
}
void write_summary() { std::lock_guard<std::mutex> l(g_lock); write_summary_locked(); if (g_log) { std::fclose(g_log); g_log = nullptr; } }

void maybe_write_summary() {
    using clock = std::chrono::steady_clock;
    static std::atomic<int64_t> next{0};
    const int64_t now = clock::now().time_since_epoch().count();
    int64_t due = next.load(std::memory_order_relaxed);
    if (now < due) return;
    const int64_t period = std::chrono::duration_cast<clock::duration>(std::chrono::seconds(5)).count();
    if (!next.compare_exchange_strong(due, now + period)) return;
    std::lock_guard<std::mutex> l(g_lock);
    write_summary_locked();
}

Stat* stat_for(const ExportInfo& info) {
    std::lock_guard<std::mutex> l(g_lock);
    if (!g_stats) {
        g_stats = new std::vector<Stat*>();
        g_log = std::fopen("decomp_verify.txt", "w");
        if (g_log) std::fprintf(g_log, "Decomp verify log: readable functions vs the original generated code.\n\n");
        std::atexit(write_summary);
    }
    for (Stat* s : *g_stats) if (s->info == &info) return s;
    Stat* s = new Stat(); s->info = &info; g_stats->push_back(s); return s;
}
} // namespace

bool verify_enabled() {
    static const bool on = [] { const char* v = std::getenv("DECOMP_VERIFY"); return v && *v && *v != '0'; }();
    return on;
}

void verify_pure_call(ppu_context* c, const ExportInfo& info, void (*run_decomp)(ppu_context*)) {
    Stat* st = static_cast<Stat*>(info.stat.load(std::memory_order_acquire));
    if (!st) { st = stat_for(info); info.stat.store(st, std::memory_order_release); }
    // the machine-converted functions are many and some are called constantly:
    // check the first calls of each, then stop
    const bool leaf = (info.flags & DECOMP_LEAF) != 0;
    if (leaf && st->calls.load(std::memory_order_relaxed) >= 20000) { run_decomp(c); return; }

    ppu_context ref = *c;                          // the original, on a copy of the registers
    {
        ppu_context* prev = g_ctx; g_ctx = &ref;
        info.lifted(&ref);
        while (g_trampoline_fn) { void (*t)(void*) = g_trampoline_fn; g_trampoline_fn = nullptr; t(&ref); }
        g_ctx = prev;
    }
    const uint64_t a3 = c->gpr[3], a4 = c->gpr[4], a5 = c->gpr[5], a6 = c->gpr[6];
    run_decomp(c);                                 // the readable version, for real

    bool same = true;
    if (info.ret_kind == 1 || leaf) same = ref.gpr[3] == c->gpr[3];
    if (info.ret_kind == 2 || leaf) same = same && std::memcmp(&ref.fpr[1], &c->fpr[1], 8) == 0;
    same = same && ref.gpr[1] == c->gpr[1] && ref.gpr[2] == c->gpr[2];
    st->calls.fetch_add(1, std::memory_order_relaxed);
    maybe_write_summary();
    // a converted function that got it wrong: carry on with the original's result,
    // so one run can collect every mistake instead of stopping at the first
    const uint64_t d3 = c->gpr[3]; const double d1 = c->fpr[1];
    if (!same && leaf) *c = ref;
    if (!same) {
        uint64_t n = st->diffs.fetch_add(1) + 1;
        if (n <= 20) {
            std::lock_guard<std::mutex> l(g_lock);
            if (g_log) {
                std::fprintf(g_log, "DIFF %08X %s  args r3=%llx r4=%llx r5=%llx r6=%llx  original r3=%llx f1=%a  decomp r3=%llx f1=%a\n",
                    info.addr, info.name, (unsigned long long)a3, (unsigned long long)a4,
                    (unsigned long long)a5, (unsigned long long)a6,
                    (unsigned long long)ref.gpr[3], ref.fpr[1], (unsigned long long)d3, d1);
                std::fflush(g_log);
            }
        }
    }
}


// U0081_CALLS (guest.h, DECOMP_CALLS)
bool calls_original(uint32_t addr) {
    static const std::vector<std::pair<uint32_t, uint32_t>> ranges = [] {
        std::vector<std::pair<uint32_t, uint32_t>> r; const char* v = std::getenv("U0081_CALLS");
        if (!v || !*v || !std::strcmp(v, "1")) return r;
        if (!std::strcmp(v, "0")) { r.push_back({0u, 0xFFFFFFFFu}); }
        else for (const char* p = v; *p;) {
            char* e = nullptr; const uint32_t lo = uint32_t(std::strtoul(p, &e, 16)); uint32_t hi = lo + 1;
            if (*e == '-') hi = uint32_t(std::strtoul(e + 1, &e, 16));
            r.push_back({lo, hi}); if (*e != ',') break; p = e + 1;
        }
        std::fprintf(stderr, "[decomp] U0081_CALLS=%s: converted functions that call others use the original code there\n", v ? v : "");
        return r;
    }();
    for (const auto& x : ranges) if (addr >= x.first && addr < x.second) return true;
    return false;
}

std::atomic<uint32_t> g_calls_frame{1};
namespace {
std::mutex g_nodes_lock; std::vector<CallsNode*> g_nodes; bool g_new_off = false;
}
void calls_seen(CallsNode& n, uint32_t frame, const ppu_context* c) {
    CallArgs a; for (int i = 0; i < 8; ++i) { a.r[i] = c->gpr[3 + i]; a.f[i] = c->fpr[1 + i]; }
    a.sp = uint32_t(c->gpr[1]); a.toc = uint32_t(c->gpr[2]); a.lr = uint32_t(c->lr); a.frame = frame;
    n.last = a;                                           // (two threads at once could mix these up; it's only a record)
    if (n.seen.exchange(frame, std::memory_order_relaxed) != 0) return;
    n.first = a;
    std::lock_guard<std::mutex> l(g_nodes_lock);          // its first call
    if (g_new_off || calls_original(n.addr)) n.off = true;
    g_nodes.push_back(&n);
}
// Every switchable function called so far; from now on, newly called ones start on
// the original code if new_off.
std::vector<CallsNode*> calls_nodes(bool new_off) { std::lock_guard<std::mutex> l(g_nodes_lock); g_new_off = new_off; return g_nodes; }
} // namespace u0081
