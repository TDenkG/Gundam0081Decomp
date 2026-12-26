/* effects_reference.c -- what the game's own sorter of effects (bf_zsort2_calc_xlu, side-processor program 13) makes of a saved
 * battle: its commands and the corners of every card, to hold the port's version against. The program runs as translated, once,
 * with the arguments the game left at 0x16F8200. On three battles its 7,168 words are those in memory, but for one word past the end.
 *   effects_reference.sh SNAPSHOT.bin OUT.bin     OUT: 0x20000 bytes of commands, then 0x100000 of corners */
#define _GNU_SOURCE
#include <setjmp.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include "spu_context.h"
#undef spu_wrch
#undef spu_rdch
#undef spu_drain_call
#undef spu_img_restore
typedef void (*Fn)(spu_context*);
static struct { uint32_t at; Fn f; } T[4096]; static int n_t;
void spu_register_function(uint32_t at, Fn f) { T[n_t].at = at; T[n_t++].f = f; }
SPU_THREAD_LOCAL void (*g_spu_trampoline_fn)(spu_context*);
volatile int g_spu_direct = 1; uint8_t g_spu_stack_reset_hint[1024]; uint32_t g_spu_depth_guard_limit = 1000000; int g_spu_ls_watch_n = 0;
void spu_ls_watch_slow(uint32_t a, int w, const uint8_t* p, uint32_t pc, uint32_t lr) {}
static uint8_t* vm; static jmp_buf out; static uint32_t tags; static int log_dma, dmas;
static void leave(spu_context* c, const char* w) { if (log_dma >= 0) fprintf(stderr, "ends: %s pc %X lr %X stop %X\n", w, c->pc, c->gpr[0]._u32[0], c->stop_code); longjmp(out, 1); }
void spu_halt(spu_context* c) { leave(c, "halt"); }
void spu_stop(spu_context* c) { leave(c, "stop"); }
void spu_indirect_branch(spu_context* c) { const uint32_t pc = c->pc & 0x3FFFC; for (int i = 0; i < n_t; i++) if (T[i].at == pc) { T[i].f(c); return; } if (pc == 0x3110) { for (int i = 0; i < 4; i++) c->gpr[3]._u32[i] = 1, c->gpr[4]._u32[i] = 0xFFFF; for (int i = 0; i < n_t; i++) if (T[i].at == 0x30B8) { T[i].f(c); return; } } leave(c, "out of the program"); }
void spu_indirect_branch_mt(spu_context* c) { spu_indirect_branch(c); }
void spu_img_restore(spu_context* c, int32_t i) { c->image_id = i; }
void spu_drain_call(spu_context* c, uint32_t ret) { for (;;) { Fn f = g_spu_trampoline_fn; if (!f) return; if (f == spu_indirect_branch && ((c->pc ^ ret) & 0x3FFFF) == 0) { g_spu_trampoline_fn = 0; return; } g_spu_trampoline_fn = 0; f(c); } }
static uint32_t be(const uint8_t* p) { return (uint32_t)p[0] << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static void one(spu_context* c, uint32_t cmd, uint32_t lsa, uint32_t ea, uint32_t n) { lsa &= 0x3FFFF; if (log_dma > 0) fprintf(stderr, "%s ls %05X ea %08X n %X pc %X\n", cmd & 0x40 ? "GET" : "PUT", lsa, ea, n, c->gpr[0]._u32[0]); if (cmd & 0x40) memcpy(c->ls + lsa, vm + ea, n); else memcpy(vm + ea, c->ls + lsa, n); }
void spu_wrch(spu_context* c, uint32_t ch, u128 v) { const uint32_t x = v._u32[0]; switch (ch) { case 16: c->mfc_lsa = x; break; case 17: c->mfc_eah = x; break; case 18: c->mfc_eal = x; break; case 19: c->mfc_size = x; break; case 20: c->mfc_tag = x; break;
    case 21: { const uint32_t cmd = x & 0xFF; dmas++; if ((cmd & ~3u) == 0x20 || (cmd & ~3u) == 0x40 || (cmd&~3u)==0x30) one(c, cmd & 0x40 ? 0x40 : 0x20, c->mfc_lsa, c->mfc_eal, c->mfc_size & 0x7FFF);
        else if ((cmd & ~7u) == 0x20 || (cmd & ~7u) == 0x40) { uint32_t l = c->mfc_lsa; const uint32_t list = c->mfc_eal & 0x3FFF8, k = c->mfc_size; for (uint32_t i = 0; i < k; i += 8) { const uint32_t n = be(c->ls + list + i) & 0x7FFF, e = be(c->ls + list + i + 4); l = (l & ~15u) | (e & 15); one(c, cmd & 0x40 ? 0x40 : 0x20, l, e, n); l = (l + n + 15) & ~15u; } }
        else if (cmd == 0xD0) { memcpy(c->ls + (c->mfc_lsa & 0x3FF80), vm + (c->mfc_eal & ~127u), 128); } else if (cmd == 0xB4 || cmd == 0xB0 || cmd == 0xB8) memcpy(vm + (c->mfc_eal & ~127u), c->ls + (c->mfc_lsa & 0x3FF80), 128); else if (cmd < 0xC0) fprintf(stderr, "mfc %X\n", cmd); break; }
    case 22: tags = x; break; case 23: break; default: fprintf(stderr, "wrch %u %X\n", ch, x); } }
u128 spu_rdch(spu_context* c, uint32_t ch) { u128 r; memset(&r, 0, sizeof r); r._u32[0] = ch == 24 ? tags : ch == 27 ? 0 : ch == 8 ? 0x7FFFFFFF : 0; return r; }
uint32_t spu_rchcnt(spu_context* c, uint32_t ch) { return ch == 21 ? 16 : 1; }
void spu_0013_at_00B1CB80_spu_recomp_register(void);
#ifndef MANY
int main(int c, char** v) {
    vm = mmap(0, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0); FILE* f = fopen(v[1], "rb"); uint32_t h[4]; fread(h, 1, 16, f); fseek(f, 16 + (long)h[1] * (8 + 2 * (long)h[2]), SEEK_SET);
    for (uint32_t a; fread(&a, 1, 4, f) == 4 && fread(vm + (a & ~4095u), 1, 4096, f) == 4096;) {} fclose(f); log_dma = getenv("DMA") != 0;
    spu_0013_at_00B1CB80_spu_recomp_register(); spu_context* s = aligned_alloc(128, (sizeof *s + 127) & ~127ul); memset(s, 0, sizeof *s); s->ls = s->ls_store;
    const uint8_t* e = vm + 0xB2CB80; const uint32_t ph = be(e + 28); for (int i = 0; i < (e[44] << 8 | e[45]); i++) { const uint8_t* p = e + ph + i * 32; if (be(p) == 1) { memcpy(s->ls + be(p + 8), e + be(p + 4), be(p + 16)); fprintf(stderr, "part at %X, %X bytes\n", be(p + 8), be(p + 16)); } }
    static const uint32_t desc[4] = {0xFFFFFFFF, 0x400, 0x2700, 0x3000}; for (int i = 0; i < 4; i++) { uint8_t* p = s->ls + 0x2FB0 + i * 4; p[0] = desc[i] >> 24; p[1] = desc[i] >> 16; p[2] = desc[i] >> 8; p[3] = desc[i]; }
    s->gpr[1]._u32[0] = 0x3FFD0; s->gpr[1]._u32[1] = 0x3FFD0 - 0x30000; for (int i = 0; i < 4; i++) s->gpr[3]._u32[i] = i < 2 ? be(vm + 0xD7BE28 + (i ? 0x7E90 : 0x7E8C)) : 0; s->steps = 1; s->status = SPU_STATUS_RUNNING; s->pc = be(e + 24);
    if (!setjmp(out)) { spu_indirect_branch(s); for (;;) { Fn g = g_spu_trampoline_fn; if (!g) break; g_spu_trampoline_fn = 0; g(s); } fprintf(stderr, "returned pc %X\n", s->pc); }
    fprintf(stderr, "%d transfers\n", dmas); f = fopen(v[2], "wb"); const uint32_t o = be(vm + 0x16f8200), n = be(vm + 0x16f8208); fwrite(vm + o, 1, 0x20000, f); fwrite(vm + n, 1, 0x100000, f); fclose(f); return 0; }
#else
// the same as often as one likes, on a memory already there (effects_alter.cpp)
int reference(uint8_t* mem) { log_dma = -1; static int done; static uint8_t* ls0; static spu_context* s; vm = mem; dmas = 0;
    if (!done) { done = 1; spu_0013_at_00B1CB80_spu_recomp_register(); s = aligned_alloc(128, (sizeof *s + 127) & ~127ul); }
    memset(s, 0, sizeof *s); s->ls = s->ls_store; const uint8_t* e = vm + 0xB2CB80; const uint32_t ph = be(e + 28); for (int i = 0; i < (e[44] << 8 | e[45]); i++) { const uint8_t* p = e + ph + i * 32; if (be(p) == 1) memcpy(s->ls + be(p + 8), e + be(p + 4), be(p + 16)); }
    static const uint32_t desc[4] = {0xFFFFFFFF, 0x400, 0x2700, 0x3000}; for (int i = 0; i < 4; i++) { uint8_t* p = s->ls + 0x2FB0 + i * 4; p[0] = desc[i] >> 24; p[1] = desc[i] >> 16; p[2] = desc[i] >> 8; p[3] = desc[i]; }
    s->gpr[1]._u32[0] = 0x3FFD0; s->gpr[1]._u32[1] = 0x3FFD0 - 0x30000; for (int i = 0; i < 4; i++) s->gpr[3]._u32[i] = i < 2 ? be(vm + 0xD7BE28 + (i ? 0x7E90 : 0x7E8C)) : 0; s->steps = 1; s->status = SPU_STATUS_RUNNING; s->pc = be(e + 24); g_spu_trampoline_fn = 0;
    if (!setjmp(out)) { spu_indirect_branch(s); for (;;) { Fn g = g_spu_trampoline_fn; if (!g) break; g_spu_trampoline_fn = 0; g(s); } return 0; } return s->pc == 0 || s->stop_code == 0 ? 0 : s->stop_code; }
#endif
