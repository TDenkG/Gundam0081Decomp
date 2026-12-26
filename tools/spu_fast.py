"""A side-processor (SPU) program's translated C, written so that the compiler can optimise it.

    spu_fast.py SPU_RECOMP_C OUT_C HOT_TXT [--pc-floats] [--own ADDRESS=NAME]

The translation keeps the program's 128 registers in memory (ctx->gpr) and cuts the
program into hundreds of small functions. A compiler has to assume that every write to
the program's own memory (the local store) may change a register, so it loads and stores
each register for every instruction, and it can't see a loop that is cut in pieces.

Here the same statements are put together again:

  - every function gets the registers (R) and the local store (L) as pointers that are
    promised not to overlap (`restrict`), which they don't: so registers stay in the
    processor's own while a piece of code runs. Calls out of the program are handed the
    registers through ctx as before: the pointers are "shown" to the compiler first
    (SF_SHOW), so it knows that a call may read and write them.
  - a function that is called gets the pieces that belong to it as one body, with jumps
    in place of the hops between functions, where HOT_TXT (measured while playing) says that
    any of them ever runs in battle. Every piece also stays a function of its own,
    registered at its address, for whoever arrives there another way.

  - its floating point is done in the PC's own instructions, in a mode in which they give the
    PS3's bits (include/u0081/port/sf_float.h). With --pc-floats (the sound mixer, as the
    recomp has it) they round as a PC does.

--own: the function at ADDRESS first asks the port's `int NAME(spu_context*)`; if that
answers 1 it has done the function's work, and its answer is in register 3.

Nothing about what the program computes is touched: verify/spu_fast_test.c compares.
Only the statements known below are accepted; anything else stops it."""
import re, sys

MOST = 3000                     # statements put together at most
FUNC = re.compile(r'^void (\w+_spu_func_([0-9A-F]{8}))\(spu_context\* ctx\) \{$')
DIRECT = re.compile(r'\{ SPU_DIRECT\(ctx, 0x([0-9A-F]+), (\w+)\); \}')
KNOWN_CTX = re.compile(r'ctx->(gpr\[\d+\]|(image_id|status|stop_code|drain_ret_pc|pc|host_depth|int_enable)\b)')

def read(path):
    head, funcs, tail, cur = [], [], [], None
    for l in open(path):
        l = l.rstrip('\n'); m = FUNC.match(l)
        if m and not tail: cur = (m[1], int(m[2], 16), []); funcs.append(cur); continue
        if cur is not None:
            if l == '}': cur = None
            else: cur[2].append(l.strip())
        elif not funcs: head.append(l)
        elif l.strip() or tail: tail.append(l)
    return head, funcs, tail

def rewrite(s, names, pc_floats):
    s = s.replace('spu_ls_read128(ctx, ', 'sf_read(L, ').replace('spu_ls_write128(ctx, ', 'sf_write(L, ')
    s = re.sub(r'ctx->gpr\[(\d+)\]', r'R[\1]', s)
    s = re.sub(r'\bspu_(wrch|rdch|rchcnt|drain_call|stop|halt|indirect_branch)\(ctx', r'sf_\1(ctx', s)
    s = s.replace('spu_img_restore(ctx', 'sf_img_restore(ctx').replace('extern void spu_halt(spu_context*); ', '')
    s = re.sub(r'\b(\w+_spu_func_[0-9A-F]{8})\(ctx\)', lambda m: f'{m[1]}_f(ctx, R, L)' if m[1] in names else f'sf_out({m[1]}, ctx)', s)
    s = re.sub(r'\bspu_shufb\((ctx->gpr\[\d+\]), \1, ', r'sf_shufb1(\1, ', s).replace('spu_shufb(', 'sf_shufb(')
    if not pc_floats:
        s = re.sub(r'\bspu_(fa|fs|fm|fma|fms|fnms)\(', r'sf_\1(', s)
        s = re.sub(r'\bspu_(df\w+|frds)\(', r'sf_out_\1(', s)
    s = s.replace('SPU_RET(ctx)', 'SF_RET(ctx)').replace('SPU_RET_REG(ctx,', 'SF_RET_REG(ctx,')
    return s

def main():
    src, out, hot = sys.argv[1:4]; pc_floats = '--pc-floats' in sys.argv
    own = {}
    for k, a in enumerate(sys.argv):
        if a == '--own': at, name = sys.argv[k + 1].split('='); own[int(at, 16)] = name
    head, funcs, tail = read(src)
    stubs = '\n'.join(tail)
    for m in re.finditer(r'void (\w+)\(spu_context\* ctx\) \{\n(.*?)\n\}', stubs, re.S):
        if not re.fullmatch(r'\s*ctx->pc = 0x[0-9A-F]+u; g_spu_trampoline_fn = spu_indirect_branch; return;', m[2]) and 'recomp_register' not in m[1]: sys.exit(f'spu_fast: {m[1]}: not the stub it expects')
    names = {n: i for i, (n, a, b) in enumerate(funcs)}; assert len(names) == len(funcs) and funcs
    assert [f[1] for f in funcs] == sorted(f[1] for f in funcs)
    prefix = funcs[0][0].rsplit('spu_func_', 1)[0]
    called = set()
    for n, a, b in funcs:
        for l in b:
            rest = DIRECT.sub('', l)
            for t in re.findall(r'\w+_spu_func_[0-9A-F]{8}', rest): t in names and called.add(names[t])
            for m in re.finditer(r'ctx->', rest):
                if not KNOWN_CTX.match(rest, m.start()): sys.exit(f'spu_fast: {n}: a statement it does not know: {l[:160]}')
            if 'SPU_' in re.sub(r'SPU_(STATUS_\w+|RET(_REG)?\(ctx|(Rd|Wr|Set|Read|Write)\w+)|/\*.*?\*/', '', rest): sys.exit(f'spu_fast: {n}: a statement it does not know: {l[:160]}')
    # whose each piece is: from one called function to the next
    group = []; g = -1
    for i in range(len(funcs)):
        if i in called or i == 0: g = i
        group.append(g)
    heads = set(called) | {0}
    for i, (n, a, b) in enumerate(funcs):
        for l in b:
            for m in DIRECT.finditer(l):
                if m[2] in names and group[names[m[2]]] != group[i]: heads.add(names[m[2]])

    runs = {(l.split()[0], int(l.split()[1], 16)) for l in open(hot) if l[0] != '#'}
    hot_groups = {group[i] for i, (n, a, b) in enumerate(funcs) if (prefix[:-1], a) in runs}
    heads = {i for i in heads if group[i] in hot_groups and (i in called or (prefix[:-1], funcs[i][1]) in runs)}

    def targets(i):
        b = funcs[i][2]; r = [names[m[2]] for l in b for m in DIRECT.finditer(l) if m[2] in names]
        return [t for t in r if group[t] == group[i]]
    def body(i, inside):
        o = []
        for l in funcs[i][2]:
            def hop(m):
                if m[2] not in names: return f'{{ ctx->pc = 0x{m[1]}u; SPU_TRAMPOLINE_FN(ctx) = spu_indirect_branch; return; }}'     # not in this program: its stub does just this
                t = names[m[2]]
                if t in inside: return f'{{ ctx->pc = 0x{m[1]}u; goto P_{funcs[t][1]:X}; }}'
                return f'{{ SF_DIRECT(ctx, 0x{m[1]}, {m[2]}); }}'
            # what is not a hop first, so that a hop's own ctx-> is left alone
            parts = []; at = 0
            for m in DIRECT.finditer(l): parts += [rewrite(l[at:m.start()], names, pc_floats), hop(m)]; at = m.end()
            o.append(''.join(parts) + rewrite(l[at:], names, pc_floats))
        return o

    w = []; p = w.append
    p('/* Made by tools/spu_fast.py from the translated program; do not edit. */'); p('#define SPU_LS_PROBES 0')
    w += head
    if pc_floats: p('#include <immintrin.h>\n#define SF_IN() ((void)0)\n#define SF_OUT() ((void)0)')
    else: p('#include "u0081/port/sf_float.h"')
    p('''#include "u0081/port/sf_shuffle.h"
#include <smmintrin.h>
#if !defined(__clang__)
#error "clang only: musttail"
#endif
#define SF_ARGS spu_context* ctx, u128* restrict R, uint8_t* restrict L
#define SF_SHOW() __asm__ volatile("" : : "r"(R), "r"(L) : "memory")
#define SF_ONE static __attribute__((noinline)) void
/* the local store is in the PS3's byte order, a register in words of the PC's */
static inline __attribute__((always_inline)) u128 sf_read(const uint8_t* L, uint32_t at) {
    u128 v; _mm_storeu_si128((__m128i*)v._u8, _mm_shuffle_epi8(_mm_loadu_si128((const __m128i*)(L + (at & (SPU_LS_MASK & ~0xFu)))), _mm_set_epi8(12,13,14,15,8,9,10,11,4,5,6,7,0,1,2,3))); return v; }
static inline __attribute__((always_inline)) void sf_write(uint8_t* L, uint32_t at, u128 v) {
    _mm_storeu_si128((__m128i*)(L + (at & (SPU_LS_MASK & ~0xFu))), _mm_shuffle_epi8(_mm_loadu_si128((const __m128i*)v._u8), _mm_set_epi8(12,13,14,15,8,9,10,11,4,5,6,7,0,1,2,3))); }
/* what is called outside of the program, in the PC's usual rounding. In line: what spu_context.h has in line. */
#undef spu_wrch
#undef spu_rdch
#undef spu_drain_call
#undef spu_img_restore
#define SF_CALL static __attribute__((noinline, unused))
u128 spu_rdch(spu_context* ctx, uint32_t channel); void spu_wrch(spu_context* ctx, uint32_t channel, u128 value); uint32_t spu_rchcnt(spu_context* ctx, uint32_t channel); void spu_stop(spu_context* ctx); void spu_halt(spu_context* ctx);
SF_CALL void sf_out(void (*f)(spu_context*), spu_context* ctx) { SF_OUT(); f(ctx); SF_IN(); }
SF_CALL void sf_out_wrch(spu_context* ctx, uint32_t ch, u128 v) { SF_OUT(); (spu_wrch)(ctx, ch, v); SF_IN(); }
SF_CALL u128 sf_out_rdch(spu_context* ctx, uint32_t ch) { SF_OUT(); const u128 r = (spu_rdch)(ctx, ch); SF_IN(); return r; }
SF_CALL uint32_t sf_rchcnt(spu_context* ctx, uint32_t ch) { SF_OUT(); const uint32_t r = spu_rchcnt(ctx, ch); SF_IN(); return r; }
SF_CALL void sf_out_drain_call(spu_context* ctx, uint32_t pc) { SF_OUT(); (spu_drain_call)(ctx, pc); SF_IN(); }
SF_CALL void sf_stop(spu_context* ctx) { SF_OUT(); spu_stop(ctx); SF_IN(); }
SF_CALL void sf_halt(spu_context* ctx) { SF_OUT(); spu_halt(ctx); SF_IN(); }
SF_CALL void sf_indirect_branch(spu_context* ctx) { SF_OUT(); (spu_indirect_branch)(ctx); SF_IN(); }
static inline __attribute__((always_inline, unused)) void sf_wrch(spu_context* ctx, uint32_t ch, u128 v) { switch (ch) {
    case MFC_LSA: ctx->mfc_lsa = v._u32[0]; return; case MFC_EAH: ctx->mfc_eah = v._u32[0]; return; case MFC_EAL: ctx->mfc_eal = v._u32[0]; return;
    case MFC_Size: ctx->mfc_size = v._u32[0]; return; case MFC_TagID: ctx->mfc_tag = v._u32[0] & 0x1F; return; case MFC_WrTagMask: ctx->mfc_tag_mask = v._u32[0]; return; default: sf_out_wrch(ctx, ch, v); } }
static inline __attribute__((always_inline, unused)) u128 sf_rdch(spu_context* ctx, uint32_t ch) {
    if ((ch == MFC_RdTagStat || ch == MFC_RdAtomicStat) && __builtin_expect(!ctx->stop_request, 1)) return spu_make_preferred_u32(ch == MFC_RdTagStat ? ctx->mfc_tag_status : ctx->atomic_stat);
    return sf_out_rdch(ctx, ch); }
static inline __attribute__((always_inline, unused)) void sf_drain_call(spu_context* ctx, uint32_t pc) {
    if (__builtin_expect(((ctx->pc ^ pc) & SPU_LS_MASK) == 0 && ctx->host_depth < g_spu_depth_guard_limit / 2 && !g_spu_trampoline_fn, 1)) return;
    sf_out_drain_call(ctx, pc); }
static inline __attribute__((always_inline, unused)) void sf_img_restore(spu_context* ctx, int32_t was) { ctx->image_id = ctx->module_img_a00 ? ctx->module_img_a00 : was; }
#define SF_D1(op) SF_CALL u128 sf_out_##op(u128 a) { SF_OUT(); const u128 r = spu_##op(a); SF_IN(); return r; }
#define SF_D2(op) SF_CALL u128 sf_out_##op(u128 a, u128 b) { SF_OUT(); const u128 r = spu_##op(a, b); SF_IN(); return r; }
#define SF_D3(op) SF_CALL u128 sf_out_##op(u128 a, u128 b, u128 c) { SF_OUT(); const u128 r = spu_##op(a, b, c); SF_IN(); return r; }
SF_D1(frds) SF_D2(dfa) SF_D2(dfs) SF_D2(dfm) SF_D3(dfma) SF_D3(dfms) SF_D3(dfnms) SF_D3(dfnma)
/* SPU_DIRECT, SPU_RET and SPU_RET_REG of spu_context.h, for functions with R and L */
#define SF_DIRECT(ctx, PC, FN) do { \\
        const uint32_t _dpc = (uint32_t)(PC); (ctx)->pc = _dpc; \\
        if (__builtin_expect(g_spu_direct > 0, 1) && (_dpc & SPU_LS_MASK) && (ctx)->steps && !g_spu_stack_reset_hint[(_dpc >> 2) & 1023u] && \\
            !((ctx)->int_enable && ((ctx)->event_status & (ctx)->event_mask))) __attribute__((musttail)) return FN##_f(ctx, R, L); \\
        SPU_TRAMPOLINE_FN(ctx) = FN; return; } while (0)
#define SF_RET(ctx) do { (ctx)->pc = R[0]._u32[0]; if ((ctx)->host_depth == 0) SPU_TRAMPOLINE_FN(ctx) = spu_indirect_branch; return; } while (0)
#define SF_RET_REG(ctx, n) do { (ctx)->pc = R[n]._u32[0]; if ((ctx)->host_depth == 0) SPU_TRAMPOLINE_FN(ctx) = spu_indirect_branch; return; } while (0)
''')
    for n, a, b in funcs: p(f'SF_ONE {n}_f(SF_ARGS);')
    for a, name in own.items():
        if a not in [f[1] for f in funcs if names[f[0]] in called]: sys.exit(f'spu_fast: nothing is called at {a:X}')
        p(f'extern int {name}(spu_context*);\nSF_CALL int sf_own_{a:X}(spu_context* ctx) {{ SF_OUT(); const int r = {name}(ctx); SF_IN(); return r; }}')
    together = 0
    for i, (n, a, b) in enumerate(funcs):
        inside = [i]
        if i in heads or i in targets(i):
            seen = {i}; todo = [i]; size = len(b)
            while todo:                                          # nearest first: a loop's pieces are neighbours
                for t in targets(todo.pop(0)):
                    if t not in seen and size + len(funcs[t][2]) <= MOST: seen.add(t); todo.append(t); size += len(funcs[t][2])
            inside = sorted(seen)
        elif group[i] in hot_groups:                             # a piece that can come back to itself is a loop: keep it whole
            seen = set(); todo = list(targets(i)); size = 0
            while todo and size < 400:
                t = todo.pop(0)
                if t in seen: continue
                seen.add(t); size += len(funcs[t][2]); todo += targets(t)
            if i in seen: inside = sorted(seen | {i})
        together += len(inside) > 1
        p(f'\nSF_ONE {n}_f(SF_ARGS) {{'); p('    SF_SHOW();')
        if a in own: p(f'    if (sf_own_{a:X}(ctx)) SF_RET(ctx);')
        order = [i] + [t for t in inside if t != i]
        for k, t in enumerate(order):
            if len(order) > 1: p(f'P_{funcs[t][1]:X}: __attribute__((unused));')
            for l in body(t, set(inside) if len(inside) > 1 else set()): p(l if l.endswith(':') else '    ' + l)
            if k + 1 < len(order): p('    return;')
        p('}'); p(f'void {n}(spu_context* ctx) {{ SF_IN(); {n}_f(ctx, ctx->gpr, ctx->ls); SF_OUT(); }}')
    w += [''] + tail
    text = '\n'.join(w) + '\n'
    try:
        if open(out).read() == text: return
    except OSError: pass
    open(out, 'w', newline='\n').write(text)
    print(f'spu_fast: {len(funcs)} functions, {together} put together, {len(text) >> 10} KB')
main()
