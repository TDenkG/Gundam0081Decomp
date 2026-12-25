/* include/u0081/port/sf_float.h and sf_shuffle.h against the toolkit's exact forms; and which of the toolkit's
 * other operations give something else in that mode (those must be called outside of it).
 *   clang -O2 -mavx2 -mfma -fwrapv -I<toolkit>/runtime/spu -Iinclude verify/sf_float_test.c -lm */
#include <stdio.h>
#include <string.h>
#include "spu_context.h"
#include "spu_helpers.h"
#include "u0081/port/sf_float.h"
#include "u0081/port/sf_shuffle.h"
int g_spu_ls_watch_n; void spu_ls_watch_slow(uint32_t a, int w, const uint8_t* p, uint32_t pc, uint32_t lr) { (void)a; (void)w; (void)p; (void)pc; (void)lr; }
static uint64_t rs = 88172645463325252ull; static uint32_t rnd(void) { rs ^= rs << 13; rs ^= rs >> 7; rs ^= rs << 17; return (uint32_t)(rs >> 20); }
static uint32_t word(int k) {
    static const uint32_t edge[] = {0, 0x80000000u, 1, 0x80000001u, 0x007FFFFF, 0x00800000, 0x80800000u, 0x00800001, 0x7F7FFFFF, 0x7F7FFFFE, 0xFF7FFFFFu, 0x7F800000, 0xFF800000u, 0x7F800001, 0x7FFFFFFF, 0xFFFFFFFFu, 0x7FC00000, 0x3F800000, 0xBF800000u, 0x3F7FFFFF, 0x3F800001, 0x4B000000, 0x4B7FFFFF, 0x7F000000, 0x20000000, 0x1FFFFFFF};
    switch (k % 5) { case 0: return rnd(); case 1: return edge[rnd() % (sizeof edge / 4)]; case 2: return (rnd() & 0x807FFFFF) | ((100 + rnd() % 56) << 23); case 3: return (rnd() & 0x807FFFFF) | ((125 + rnd() % 5) << 23); default: return (rnd() & 0x80000003) | ((1 + rnd() % 254) << 23) | (rnd() & 1 ? 0x7FFFFC : 0); } }
static u128 any(int k) { u128 r; for (int i = 0; i < 4; i++) r._u32[i] = word(k ? k : (int)rnd()); return r; }
static int differ(u128 a, u128 b) { return memcmp(&a, &b, 16) != 0; }
static long bad;
static void show(const char* n, u128 a, u128 b, u128 c, u128 x, u128 y) { if (bad++ < 12) for (int i = 0; i < 4; i++) if (x._u32[i] != y._u32[i]) printf("  %s %08X %08X %08X: %08X, now %08X\n", n, a._u32[i], b._u32[i], c._u32[i], x._u32[i], y._u32[i]); }
int main(void) {
    const long N = 30000000;
    for (long t = 0; t < N; t++) { const int k = (int)(t % 26); u128 a = any(k), b = any(k > 5 ? 0 : k), c = any(k > 12 ? 0 : k), z = {0};
        if (t % 7 == 0) { b = a; b._u32[t & 3] ^= 0x80000000u; }                                      /* what cancels out */
        if (t % 11 == 0) { SF_OUT(); c = spu_fm_ref(a, b); for (int i = 0; i < 4; i++) c._u32[i] ^= 0x80000000u ^ (rnd() % 3); }
        SF_OUT(); const u128 e[6] = {spu_fa_ref(a, b), spu_fs_ref(a, b), spu_fm_ref(a, b), spu_fma_ref(a, b, c), spu_fms_ref(a, b, c), spu_fnms_ref(a, b, c)};
        SF_IN(); const u128 g[6] = {sf_fa(a, b), sf_fs(a, b), sf_fm(a, b), sf_fma(a, b, c), sf_fms(a, b, c), sf_fnms(a, b, c)}; SF_OUT();
        static const char* const n[6] = {"fa", "fs", "fm", "fma", "fms", "fnms"}; for (int q = 0; q < 6; q++) if (differ(e[q], g[q])) show(n[q], a, b, q > 2 ? c : z, e[q], g[q]); }
    printf("%ld x 6 operations of four: %ld differ\n", N, bad);
    for (long t = 0; t < 20000000; t++) { const u128 a = any(4), b = any(4); u128 c = any(4); if (t & 1) for (int i = 0; i < 16; i++) c._u8[i] = (uint8_t)(rnd() & 0x1F); const u128 z = {0};
        const u128 e = spu_shufb_ref(a, b, c), f = spu_shufb_ref(a, a, c), g = sf_shufb(a, b, c), h = sf_shufb1(a, c); if (differ(e, g)) show("shufb", a, b, c, e, g); if (differ(f, h)) show("shufb1", a, z, c, f, h); }
    printf("with 20000000 shuffles: %ld differ\n", bad);
#define ONE(op, ...) { long d = 0; for (long t = 0; t < 3000000; t++) { u128 a = any((int)(t % 9)), b = any(0), c = any(0); (void)b; (void)c; SF_OUT(); const u128 x = op(__VA_ARGS__); SF_IN(); const u128 y = op(__VA_ARGS__); SF_OUT(); d += differ(x, y); } printf("  %-14s %s (%ld)\n", #op, d ? "outside only" : "same in it", d); }
    ONE(spu_fi, a, b) ONE(spu_frest, a) ONE(spu_frsqest, a) ONE(spu_fceq, a, b) ONE(spu_fcgt, a, b) ONE(spu_fcmeq, a, b) ONE(spu_fcmgt, a, b)
    ONE(spu_csflt, a, 0) ONE(spu_csflt, a, 9) ONE(spu_csflt, a, 31) ONE(spu_cuflt, a, 0) ONE(spu_cuflt, a, 14) ONE(spu_cflts, a, 0) ONE(spu_cflts, a, 12) ONE(spu_cfltu, a, 0) ONE(spu_cfltu, a, 16)
    ONE(spu_dfa, a, b) ONE(spu_dfs, a, b) ONE(spu_dfm, a, b) ONE(spu_dfma, a, b, c) ONE(spu_dfms, a, b, c) ONE(spu_dfnms, a, b, c) ONE(spu_dfnma, a, b, c) ONE(spu_frds, a) ONE(spu_fesd, a)
    return bad != 0; }
