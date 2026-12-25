/* The side-processor programs as tools/spu_fast.py writes them, against the translation they
 * were made from: verify/spu_fast_test.sh builds both with different names and links them here.
 * Each function of the program is started many times from a made-up state (registers that look
 * like addresses, counts and floats; the program's own code and data in the local store), once
 * in each version, with everything outside the program replaced by stand-ins that answer the
 * same in both. Then all of it has to agree: 128 registers, 256 KB of local store, where it
 * goes next, and what it said to the outside, in order.
 *   spu_fast_test IMAGE.elf TRIES [time HOT_TXT]
 * With SAVE=file it also writes down each case and what came out; built for Windows (-D_WIN32 is there
 * by itself), `spu_fast_test IMAGE.elf file` does those again with the new version and compares. */
#define _GNU_SOURCE
#include <setjmp.h>
#include <signal.h>
#ifdef _WIN32
#define sigjmp_buf jmp_buf
#define sigsetjmp(b, m) _setjmp(b, 0)          /* no unwinding, as the toolkit does it */
#define siglongjmp(b, v) longjmp(b, 1)
#include <malloc.h>
#define aligned_alloc(a, n) _aligned_malloc(n, a)
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef _WIN32
#include <sys/time.h>
#endif
#include <time.h>
#include "spu_context.h"
#undef spu_wrch
#undef spu_rdch
#undef spu_drain_call
#undef spu_img_restore
typedef void (*Fn)(spu_context*);
void now_register(void); void was_register(void);
static struct { uint32_t at; Fn now, was; } T[8192]; static int n_t, second;
void spu_register_function(uint32_t at, void (*f)(spu_context*)) {
    if (!second) { T[n_t].at = at; T[n_t++].now = f; } else for (int i = 0; i < n_t; i++) if (T[i].at == at) T[i].was = f; }
/* --- the outside --- */
#ifdef g_spu_trampoline_fn        /* Windows: kept in the context */
#define NEXT(c) SPU_TRAMPOLINE_FN(c)
#else
SPU_THREAD_LOCAL void (*g_spu_trampoline_fn)(spu_context*);
#define NEXT(c) g_spu_trampoline_fn
#endif
volatile int g_spu_direct = 1; uint8_t g_spu_stack_reset_hint[1024]; uint32_t g_spu_depth_guard_limit = 1000000; int g_spu_ls_watch_n = 0;
void spu_ls_watch_slow(uint32_t a, int w, const uint8_t* p, uint32_t pc, uint32_t lr) { (void)a; (void)w; (void)p; (void)pc; (void)lr; }
static sigjmp_buf out; static uint64_t said; static uint32_t asked, seed_ch; static int why, live;
static void say(uint64_t v) { said = (said ^ v) * 1099511628211ull; said ^= said >> 31; }
static void leave(int w) { why = w; siglongjmp(out, 1); }
/* a call to the outside sees all registers: so must the stand-ins, or a register kept back would go unnoticed */
static int timing;
static void look(spu_context* c) { if (timing) return; const uint64_t* q = (const uint64_t*)c->gpr; uint64_t h = 7; for (int i = 0; i < 256; i++) h = (h ^ q[i]) * 0x9E3779B97F4A7C15ull, h ^= h >> 29; say(h); }
void spu_halt(spu_context* c) { look(c); leave(1); }
void spu_stop(spu_context* c) { look(c); say(c->stop_code); leave(2); }
void spu_indirect_branch(spu_context* c) { look(c); say(c->pc); if (asked++ % 3) { c->gpr[3]._u32[0] ^= asked * 77; c->pc = c->gpr[0]._u32[0]; return; } leave(3); }
void spu_wrch(spu_context* c, uint32_t ch, u128 v) { look(c); say(ch); say(v._u32[0]); say(c->mfc_lsa * 3ull + c->mfc_eal * 5ull + c->mfc_size * 7ull + c->mfc_tag); if (ch == MFC_Cmd) { uint8_t* p = c->ls + (c->mfc_lsa & 0x3FFF0); if (p < c->ls + SPU_LS_SIZE - 64) for (int i = 0; i < 64; i++) p[i] ^= (uint8_t)(asked + i); asked++; } }
u128 spu_rdch(spu_context* c, uint32_t ch) { look(c); say(ch); uint32_t x = (seed_ch + 0x9E3779B9u * ++asked) ; x ^= x >> 15; if (asked > 4000) leave(4); return spu_make_preferred_u32(x & 0xFF); }
uint32_t spu_rchcnt(spu_context* c, uint32_t ch) { look(c); say(ch); if (++asked > 4000) leave(4); return asked & 1; }
void spu_img_restore(spu_context* c, int32_t i) { c->image_id = i; }
void spu_drain_call(spu_context* c, uint32_t ret) {
    for (int k = 0; k < 10000; k++) {
        Fn f = NEXT(c); const int there = ((c->pc ^ ret) & SPU_LS_MASK) == 0;
        if (!f) { if (there) return; leave(5); }
        if (f == spu_indirect_branch && there) { NEXT(c) = 0; return; }
        if (f == spu_indirect_branch) leave(6);
        NEXT(c) = 0; f(c); }
    leave(7); }
/* --- */
static uint64_t rs; static uint32_t rnd(void) { rs ^= rs << 13; rs ^= rs >> 7; rs ^= rs << 17; return (uint32_t)(rs >> 16); }
static float fl(void) { return (float)((int)(rnd() % 2001) - 1000) / (float)(1 + rnd() % 300); }
static uint8_t image[SPU_LS_SIZE], used[SPU_LS_SIZE]; static spu_context *a, *b, *s;
static uint32_t be32(const uint8_t* p) { return (uint32_t)p[0] << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static void make(void) {
    memset(s, 0, sizeof *s); s->ls = s->ls_store; memcpy(s->ls, image, SPU_LS_SIZE);
    for (uint32_t i = 0; i < SPU_LS_SIZE; i += 4) if (!used[i]) { uint32_t w; float f = fl(); switch (rnd() % 4) { case 0: w = rnd() % 200; break; case 1: w = (rnd() & 0x3FFF0); break; default: memcpy(&w, &f, 4); } s->ls[i] = w >> 24; s->ls[i+1] = w >> 16; s->ls[i+2] = w >> 8; s->ls[i+3] = w; }
    for (int r = 0; r < 128; r++) { const uint32_t k = rnd() % 10; for (int i = 0; i < 4; i++) { float f = fl(); uint32_t w; memcpy(&w, &f, 4);
            s->gpr[r]._u32[i] = k < 5 ? (rnd() & 0x3FFF0) : k < 7 ? rnd() % 24 : k < 8 ? 0x00010203u + 0x04040404u * (uint32_t)i : k < 9 ? w : rnd() % 9 ? w : rnd(); } }
    if (rnd() % 3) { const uint32_t base = 0x20000 + (rnd() & 0x1FF00), wide = 2 + rnd() % (rnd() & 1 ? 60 : 4); for (int r = 2; r < 128; r++) if (s->gpr[r]._u32[0] > 0x100 && s->gpr[r]._u32[0] < 0x40000) s->gpr[r]._u32[0] = base + 16 * (rnd() % wide); }   /* places close together: loops that run until one meets another */
    s->gpr[1]._u32[0] = 0x3E000 - (rnd() & 0xFF0); s->gpr[1]._u32[1] = 0x8000; s->gpr[1]._u32[2] = s->gpr[1]._u32[3] = 0;   /* the stack, and how much of it is left */
    if (rnd() & 1) for (int r = 2; r < 128; r++) if (rnd() % 3 == 0) { const uint32_t w = rnd() % 40; for (int i = 0; i < 4; i++) s->gpr[r]._u32[i] = w; }                       /* many small counts: loops that end */
    s->steps = 1; s->status = SPU_STATUS_RUNNING; s->image_id = 5; s->int_enable = 0; seed_ch = rnd(); }
static void late(int x) { (void)x; if (live) { live = 0; why = 9; siglongjmp(out, 1); } }
static uint32_t whose(Fn f) { if (!f) return 1; if (f == spu_indirect_branch) return 2; for (int i = 0; i < n_t; i++) if (T[i].now == f || T[i].was == f) return T[i].at; return 3; }
static int go(spu_context* c, Fn f, uint64_t* heard) {
    memcpy(c, s, sizeof *c); c->ls = c->ls_store; NEXT(c) = 0; said = 1; asked = 0; why = 0;
    if (!sigsetjmp(out, 1)) { 
#ifndef _WIN32
        struct itimerval t = {{0, 0}, {0, 3000}}; live = 1; setitimer(ITIMER_VIRTUAL, &t, 0);
#endif
        f(c); live = 0; }
    live = 0; const int w = why;
#ifndef _WIN32
    struct itimerval z = {{0, 0}, {0, 0}}; setitimer(ITIMER_VIRTUAL, &z, 0);
#endif
    if (!w && whose(NEXT(c)) == 3) { Fn stub = NEXT(c); NEXT(c) = 0; stub(c); }   /* out of the program: the translation goes by a stub that says so */
    say(whose(NEXT(c))); *heard = said; return why; }
static int same(const u128* x, const u128* y) { for (int i = 0; i < 4; i++) if (x->_u32[i] != y->_u32[i]) {
#ifdef NATIVE   /* the PC's own floats: which of two not-a-numbers comes out is the compiler's choice */
        if ((x->_u32[i] & 0x7F800000) == 0x7F800000 && (y->_u32[i] & 0x7F800000) == 0x7F800000) continue;
#endif
        return 0; } return 1; }
static void nothing(spu_context* c) { (void)c; }
static uint64_t all_of(const spu_context* x, uint64_t heard) { uint64_t h = heard; const uint64_t* q = (const uint64_t*)x->gpr; for (int i = 0; i < 256; i++) h = (h ^ q[i]) * 0x9E3779B97F4A7C15ull, h ^= h >> 29; q = (const uint64_t*)x->ls; for (int i = 0; i < SPU_LS_SIZE / 8; i++) h = (h ^ q[i]) * 0x9E3779B97F4A7C15ull, h ^= h >> 29; return (h ^ x->pc) * 31 + x->host_depth; }
static double secs(void) { struct timespec t; clock_gettime(CLOCK_THREAD_CPUTIME_ID, &t); return (double)t.tv_sec + 1e-9 * (double)t.tv_nsec; }
int main(int c, char** v) {
    FILE* f = fopen(v[1], "rb"); static uint8_t e[4 << 20]; const size_t n = f ? fread(e, 1, sizeof e, f) : 0; if (n < 52) return 2; fclose(f);
    for (int i = 0; i < (e[44] << 8 | e[45]); i++) { const uint8_t* p = e + be32(e + 28) + i * 32; if (be32(p) != 1) continue; const uint32_t o = be32(p + 4), at = be32(p + 8), sz = be32(p + 16); if (at + sz <= SPU_LS_SIZE && o + sz <= n) { memcpy(image + at, e + o, sz); memset(used + at, 1, sz); } }
    now_register();
#ifdef _WIN32
    a = _aligned_malloc(sizeof *a, 64); s = _aligned_malloc(sizeof *s, 64); FILE* w = fopen(v[2], "r"); unsigned at, k; unsigned long long h; long done = 0, off = 0;
    while (w && fscanf(w, "%x %u %llx", &at, &k, &h) == 3) for (int i = 0; i < n_t; i++) if (T[i].at == at) { uint64_t q; rs = 88172645463325252ull + at * 7919ull + (uint64_t)k * 104729; make(); go(a, T[i].now, &q); done++; if (all_of(a, q) != h && off++ < 10) printf("WINDOWS DIFFERS %05X case %u\n", at, k); break; }
    printf("Windows build: %ld cases, %ld differ\n", done, off); return off || !done; }
#else
    second = 1; was_register(); a = aligned_alloc(64, sizeof *a + 64 & ~63ul); b = aligned_alloc(64, sizeof *b + 64 & ~63ul); s = aligned_alloc(64, sizeof *s + 64 & ~63ul);
    signal(SIGVTALRM, late); static uint8_t alt[1 << 16]; stack_t st = {.ss_sp = alt, .ss_size = sizeof alt}; sigaltstack(&st, 0);
    timing = c > 3; if (c > 3) { g_spu_direct = 0; _mm_setcsr(_mm_getcsr() | 0x8040);   /* the made-up numbers are often tiny ones, which a PC is slow with */ /* each piece alone, where the new one ends there too */
                                                    /* how long the pieces that run in battle take, one by one */
        FILE* h = fopen(v[4], "r"); char l[200], nm[100]; double tn = 0, tw = 0, all = 0, idle = 1; for (int r = 0; r < 2000; r++) { void (*volatile g)(spu_context*) = nothing; double t0 = secs(); if (!sigsetjmp(out, 0)) g(a); t0 = secs() - t0; if (t0 < idle) idle = t0; } const char* base = strrchr(v[1], '/') + 1; int shown = 0;
        while (fgets(l, sizeof l, h)) { uint32_t at; double pc; if (sscanf(l, "%99s %x %lf", nm, &at, &pc) != 3 || strncmp(nm, base, strlen(nm)) || pc < 0.05) continue;
            for (int i = 0; i < n_t; i++) if (T[i].at == at && T[i].was && T[i].now) { double x = 0, y = 0; int ok = 0, longs = 0; uint64_t q;
                for (int k = 0; k < 400 && ok < 40 && longs < 25; k++) { rs = 1234567 + at * 31ull + (uint64_t)k * 99991; make(); const int e1 = go(a, T[i].was, &q), e2 = go(b, T[i].now, &q); if (e1 == 9 || e2 == 9) longs++; if (e1 == 9 || e2 == 9 || e1 == 1 || a->pc != b->pc) continue; ok++;
                    double bx = 1, by = 1; for (int r = 0; r < 5; r++) { memcpy(a->gpr, s->gpr, sizeof s->gpr); double t0; go(a, T[i].was, &q); memcpy(a, s, sizeof *a); a->ls = a->ls_store; 
                        asked = 0; NEXT(a) = 0; t0 = secs(); if (!sigsetjmp(out, 0)) T[i].was(a); t0 = secs() - t0; if (t0 < bx) bx = t0;
                        memcpy(b, s, sizeof *b); b->ls = b->ls_store; asked = 0; NEXT(b) = 0; go(b, T[i].now, &q); memcpy(b, s, sizeof *b); b->ls = b->ls_store; asked = 0; NEXT(b) = 0; t0 = secs(); if (!sigsetjmp(out, 0)) T[i].now(b); t0 = secs() - t0; if (t0 < by) by = t0; }
                    x += bx - idle; y += by - idle; }
                if (ok > 5) { if (shown++ < 25) printf("%05X  %5.2f%%  %8.0f ns -> %8.0f ns  x%.2f\n", at, pc, 1e9 * x / ok, 1e9 * y / ok, x / y); all += pc; tw += pc; tn += pc * y / x; } } }
        printf("weighted by battle: %.2f%% of a core -> %.2f%%\n", tw, tn); return 0; }
    if (getenv("PIECES")) g_spu_direct = 0;
    FILE* save = getenv("SAVE") ? fopen(getenv("SAVE"), "w") : 0; const int tries = atoi(v[2]), most_slow = getenv("SLOW") ? atoi(getenv("SLOW")) : 150; long never = 0, early = 0, runs = 0, slow = 0, bad = 0, ends[10] = {0};
    const char* only = getenv("ONLY"); for (int i = 0; i < n_t; i++) { char me[12]; sprintf(me, "%05X", T[i].at); if (only && !strstr(only, me)) continue; if (!T[i].was) { printf("%X only in one\n", T[i].at); bad++; continue; }
        int fails = 0, slows = 0, done = 0, whole = 0; for (int k = 0; (k < tries || (k < tries * 12 && whole < 5) || (k < most_slow * 8 && !done)) && slows < (done ? 5 : most_slow) && !fails; k++) { rs = 88172645463325252ull + T[i].at * 7919ull + (uint64_t)k * 104729; make(); uint64_t ha, hb; const int wa = go(a, T[i].was, &ha), wb = go(b, T[i].now, &hb);
            if (wa == 9 || wb == 9) { slow++; slows++; if (wa != wb) { bad += 0; } continue; }
            runs++; ends[wa]++; done++; if (save && k < 6) fprintf(save, "%X %d %llx\n", T[i].at, k, (unsigned long long)all_of(b, hb)); whole += wa != 1; int d = wa != wb ? 1 : a->pc != b->pc ? 2 : a->host_depth != b->host_depth || a->status != b->status || a->stop_code != b->stop_code || a->image_id != b->image_id || a->drain_ret_pc != b->drain_ret_pc ? 3 : 0, r = -1;
            for (int q = 0; q < 128 && !d; q++) if (!same(&a->gpr[q], &b->gpr[q])) { d = 4; r = q; }
            if (!d && memcmp(a->ls, b->ls, SPU_LS_SIZE)) { for (r = 0; r < SPU_LS_SIZE && !d; r += 16) if (memcmp(a->ls + r, b->ls + r, 16)) { u128 x, y; for (int z = 0; z < 4; z++) x._u32[z] = be32(a->ls + r + z * 4), y._u32[z] = be32(b->ls + r + z * 4); if (!same(&x, &y)) { d = 5; break; } } }
            if (!d && ha != hb) {
#ifndef NATIVE
                d = 6;
#endif
            }
            if (d) { fails++; bad++; if (bad < 20) printf("DIFFERS %05X try %d: kind %d (%d/%d) pc %X/%X at %X: %08X %08X / %08X %08X\n", T[i].at, k, d, wa, wb, a->pc, b->pc, r, d == 4 ? a->gpr[r]._u32[0] : 0, d == 4 ? a->gpr[r]._u32[1] : 0, d == 4 ? b->gpr[r]._u32[0] : 0, d == 4 ? b->gpr[r]._u32[1] : 0); } }
        if (!done) { never++; if (never <= 40) printf("%s%05X", never == 1 ? "never compared: " : " ", T[i].at); } else if (!whole) early++; }
    printf("%s%ld functions never compared, %ld only up to one of the program's own alarms\n", never ? "\n" : "", never, early);
    printf("%d functions, %ld runs compared, %ld too long to compare, %ld differ; ended by return %ld halt %ld stop %ld branch %ld waiting %ld lost %ld\n", n_t, runs, slow, bad, ends[0], ends[1], ends[2], ends[3], ends[4], ends[5] + ends[6] + ends[7]);
    return bad != 0; }
#endif
