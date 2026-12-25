// liveness.cpp -- what each function of the program really takes and returns,
// worked out from the machine code (Ghidra's guesses are often wrong).
//
//     liveness IMAGE.bin FUNC_ADDRS.txt OUT.txt      (IMAGE: laid out from 0x10000)
//
// Whole-program backward data flow, repeated until nothing changes:
//   F addr inL inH inF inV mayG mayF outL outH outF odd
//      inL/inH  registers whose low / high 32 bits it reads before setting
//      inF/inV  float / vector registers likewise
//      mayG/F   registers left untouched up to an indirect call, which might take them
//      outL/H/F result registers a caller reads after the call (r3 = bit 3, f1 = bit 1);
//               all of r3/f1 when its address is taken, since those callers aren't known
//      odd      1: callers read other registers it leaves behind; 2: has instructions not understood
//   S caller lr callee reqL reqH reqF      one per direct call: what must be right there
// "Reads" is strong: a register only counts if its value can matter.
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <set>
#include <unordered_map>
#include <vector>
using std::vector; typedef uint32_t u32;
static vector<uint8_t> img; static const u32 BASE = 0x10000;
static u32 rd(u32 a) { size_t o = a - BASE; return a < BASE || o + 4 > img.size() ? 0 : u32(img[o]) << 24 | img[o+1] << 16 | img[o+2] << 8 | img[o+3]; }
struct D { u32 L = 0, H = 0, F = 0, V = 0, C = 0; bool ctr = false;
    bool operator==(const D& o) const { return L == o.L && H == o.H && F == o.F && V == o.V && C == o.C && ctr == o.ctr; }
    void operator|=(const D& o) { L |= o.L; H |= o.H; F |= o.F; V |= o.V; C |= o.C; ctr |= o.ctr; } };
static const u32 VOLG = 0x00001FF9u;     // r0 r3-r12
static const u32 VOLF = 0x00003FFFu, VOLV = 0x000FFFFFu, VOLC = 0xE3u, ARGG = 0x7F8u, ARGF = 0x3FFEu;
struct Fn { u32 s, e, frame = 0; D in, inM; u32 outL = 0, outH = 0, outF = 0; int odd = 0; u32 nvG = 0, nvF = 0; bool frag = false; };
static vector<Fn> fn; static std::unordered_map<u32, int> at;

// what an ordinary instruction needs, given what is needed after it. Returns false if unknown.
static bool step(u32 w, D& d) {
    const u32 op = w >> 26, t = (w >> 21) & 31, a = (w >> 16) & 31, b = (w >> 11) & 31, c = (w >> 6) & 31, xo10 = (w >> 1) & 0x3FF, xo9 = xo10 & 0x1FF, rc = w & 1;
    auto bit = [](u32 r) { return 1u << r; };
    auto dl = [&](u32 r) { return (d.L >> r & 1) != 0; }; auto dh = [&](u32 r) { return (d.H >> r & 1) != 0; };
    auto kill = [&](u32 r) { d.L &= ~bit(r); d.H &= ~bit(r); };
    auto lo = [&](u32 r) { d.L |= bit(r); }; auto both = [&](u32 r) { d.L |= bit(r); d.H |= bit(r); };
    auto killc = [&](u32 f) { d.C &= ~(1u << f); };
    // arithmetic whose low half depends on the sources' low halves only
    auto arith = [&](u32 r, std::initializer_list<u32> src, bool cr0) {
        bool l = dl(r), h = dh(r); if (cr0) { if (d.C & 1) h = l = true; killc(0); } kill(r);
        for (u32 s : src) { if (l || h) lo(s); if (h) both(s); } };
    auto fromlow = [&](u32 r, std::initializer_list<u32> src, bool cr0) {     // whole result from low halves
        bool u = dl(r) || dh(r); if (cr0) { u |= d.C & 1; killc(0); } kill(r); if (u) for (u32 s : src) lo(s); };
    auto full = [&](u32 r, std::initializer_list<u32> src, bool cr0) {
        bool u = dl(r) || dh(r); if (cr0) { u |= d.C & 1; killc(0); } kill(r); if (u) for (u32 s : src) both(s); };
    auto addr = [&](bool idx) { if (a) lo(a); if (idx) lo(b); };
    switch (op) {
    case 2: case 3: lo(a); if (op == 2) lo(b); return true;
    case 4: { const u32 v = w & 0x7FF; d.V &= ~bit(t); if ((v == 1220 || v == 1156 || v == 1284) && a == b) return true;    // vxor v,v: a constant
        if (v == 780 || v == 844 || v == 908) return true; d.V |= bit(b); if (v == 524 || v == 588 || v == 652 || v == 842 || v == 778 || v == 906 || v == 970) return true;
        d.V |= bit(a); if ((v & 63) >= 32 && (v & 63) != 44) d.V |= bit(c); return true; }
    case 7: arith(t, {a}, false); return true;
    case 8: kill(t); both(a); return true;                         // these also set the carry
    case 12: case 13: kill(t); both(a); if (op == 13) killc(0); return true;
    case 14: case 15: if (a) arith(t, {a}, false); else kill(t); return true;
    case 10: case 11: { killc(t >> 2); lo(a); if (t & 1) both(a); return true; }
    case 20: { bool l = dl(a), h = dh(a); if (rc) { if (d.C & 1) l = h = true; killc(0); } kill(a); if (l || h) { lo(a); lo(t); } if (h) both(a); return true; }
    case 21: fromlow(a, {t}, rc); return true;
    case 23: fromlow(a, {t, b}, rc); return true;
    case 24: case 25: case 26: case 27: { bool l = dl(a), h = dh(a); kill(a); if (l) lo(t); if (h) d.H |= bit(t); return true; }
    case 28: case 29: fromlow(a, {t}, true); return true;
    case 30: { const u32 x = (w >> 2) & 7, sh = b | (w & 2) << 4, mb = c | (w & 0x20);
        if (x == 0 && sh == 0 && mb >= 32) { fromlow(a, {t}, rc); return true; }
        if (x == 1 && !rc) { bool l = dl(a), h = dh(a); kill(a); if (l || h) lo(t); if (h && sh < 32) both(t); return true; }
        if (x == 1 && sh >= 32) { fromlow(a, {t}, rc); return true; }
        if (x >= 4) full(a, {t, b}, rc); else if (x == 3) { bool u = dl(a) || dh(a) || (rc && d.C & 1); if (rc) killc(0); if (u) { both(a); both(t); } } else full(a, {t}, rc); return true; }
    case 32: case 34: case 40: case 42: kill(t); addr(false); return true;
    case 33: case 35: case 41: case 43: { kill(t); kill(a); lo(a); return true; }
    case 36: case 38: case 44: addr(false); lo(t); return true;
    case 37: case 39: case 45: { bool h = dh(a); kill(a); lo(a); if (h) both(a); lo(t); return true; }
    case 46: for (u32 r = t; r < 32; ++r) kill(r); addr(false); return true;
    case 47: for (u32 r = t; r < 32; ++r) lo(r); addr(false); return true;
    case 48: case 50: d.F &= ~bit(t); addr(false); return true;
    case 49: case 51: { d.F &= ~bit(t); bool h = dh(a); lo(a); if (h) both(a); return true; }
    case 52: case 54: if (a == 1 && t >= 14 && op == 54) return true; d.F |= bit(t); addr(false); return true;
    case 53: case 55: { d.F |= bit(t); bool h = dh(a); lo(a); if (h) both(a); return true; }
    case 58: { u32 x = w & 3; kill(t); if (x == 1) { bool h = dh(a); lo(a); if (h) both(a); } else addr(false); return true; }
    case 62: { u32 x = w & 3; if (a == 1 && t >= 14 && x == 0) return true; if (x == 1) { bool h = dh(a); lo(a); if (h) both(a); } else addr(false); both(t); return true; }
    case 59: { bool u = d.F >> t & 1; d.F &= ~bit(t); if (rc) killc(1); if (u || rc) { d.F |= bit(b); const u32 x = xo10 & 31; if (x != 22 && x != 24) d.F |= bit(a); if (x >= 25) d.F |= bit(c); } return true; }
    case 63: { if (xo10 == 0 || xo10 == 32) { killc(t >> 2); d.F |= bit(a) | bit(b); return true; }
        if (xo10 == 711) { d.F |= bit(b); return true; }                    // mtfsf
        if (xo10 == 70 || xo10 == 38 || xo10 == 134) return true;            // mtfsb0/1, mtfsfi
        if (xo10 == 583) { d.F &= ~bit(t); return true; }                   // mffs
        bool u = d.F >> t & 1; d.F &= ~bit(t); if (rc) killc(1);
        if (u || rc) { d.F |= bit(b); const u32 x = xo10 & 31; if (x >= 18 && x != 22) { d.F |= bit(a); if (x == 23 || x >= 25) d.F |= bit(c); } } return true; }
    case 19: { if (xo10 == 150) return true;                               // isync
        if (xo10 == 0) { killc(t >> 2); d.C |= 1u << (a >> 2); return true; }
        if (xo10 == 33 || xo10 == 129 || xo10 == 193 || xo10 == 225 || xo10 == 257 || xo10 == 289 || xo10 == 417 || xo10 == 449) { d.C |= 1u << (a >> 2) | 1u << (b >> 2); return true; }
        return false; }
    case 31: break;
    default: return false;
    }
    switch (xo10) {
    case 0: case 32: killc(t >> 2); if (t & 1) { both(a); both(b); } else { lo(a); lo(b); } return true;     // cmp cmpl
    case 4: lo(a); lo(b); return true; case 68: both(a); both(b); return true;                               // tw td
    case 28: case 60: case 124: case 284: case 316: case 412: case 444: case 476: {                           // and andc nor eqv xor orc or nand
        bool l = dl(a), h = dh(a); if (rc) { if (d.C & 1) l = h = true; killc(0); } kill(a);
        if (l) { lo(t); lo(b); } if (h) { d.H |= bit(t) | bit(b); } return true; }
    case 24: case 536: fromlow(a, {t, b}, rc); return true;                  // slw srw
    case 792: case 824: { bool u = dl(a) || dh(a) || (rc && d.C & 1); if (rc) killc(0); kill(a); (void)u; lo(t); if (xo10 == 792) lo(b); return true; }   // sraw srawi
    case 26: case 922: case 954: fromlow(a, {t}, rc); return true;           // cntlzw extsh extsb
    case 986: fromlow(a, {t}, rc); return true;                             // extsw
    case 58: full(a, {t}, rc); return true;                                 // cntlzd
    case 27: case 539: full(a, {t, b}, rc); return true;                    // sld srd
    case 794: case 826: case 827: kill(a); if (rc) killc(0); both(t); if (xo10 == 794) both(b); return true;       // srad sradi
    case 19: { if (w & 0x100000) { u32 m = (w >> 12) & 0xFF; for (int i = 0; i < 8; ++i) if (m >> i & 1) d.C |= 1u << (7 - i); } kill(t); return true; }   // mfcr (all of it: only ever to save it)
    case 144: { u32 m = (w >> 12) & 0xFF; for (int i = 0; i < 8; ++i) if (m >> i & 1) d.C &= ~(1u << (7 - i)); lo(t); return true; }
    case 339: kill(t); if (((w >> 16) & 31) == 9) d.ctr = true; return true;   // mfspr
    case 371: kill(t); return true;                                         // mftb
    case 467: { u32 spr = (w >> 16) & 31; if (spr == 9) { bool u = d.ctr; d.ctr = false; (void)u; lo(t); } else both(t); return true; }   // mtspr
    case 20: kill(t); addr(true); return true; case 84: kill(t); addr(true); return true;                    // lwarx ldarx
    case 23: case 87: case 279: case 343: case 21: case 341: case 534: case 790: case 532: kill(t); addr(true); return true;
    case 55: case 119: case 311: case 375: case 53: case 373: { kill(t); bool h = dh(a); lo(a); lo(b); if (h) { both(a); both(b); } return true; }
    case 151: case 215: case 407: case 662: case 918: addr(true); lo(t); return true;
    case 149: case 660: addr(true); both(t); return true;
    case 183: case 247: case 439: { bool h = dh(a); lo(a); lo(b); lo(t); if (h) { both(a); both(b); } return true; }
    case 181: { bool h = dh(a); lo(a); lo(b); both(t); if (h) both(b), both(a); return true; }
    case 150: addr(true); lo(t); killc(0); return true; case 214: addr(true); both(t); killc(0); return true;    // stwcx stdcx
    case 535: case 599: d.F &= ~bit(t); addr(true); return true; case 567: case 631: { d.F &= ~bit(t); lo(a); lo(b); return true; }
    case 663: case 727: case 983: d.F |= bit(t); addr(true); return true; case 695: case 759: d.F |= bit(t); lo(a); lo(b); return true;
    case 598: case 854: case 566: return true;                              // sync eieio
    case 54: case 86: case 246: case 278: case 470: case 982: case 1014: addr(true); return true;    // cache
    case 6: case 38: case 7: case 39: case 71: case 103: case 359: case 519: case 551: case 775: case 807: d.V &= ~bit(t); addr(true); return true;
    case 135: case 167: case 199: case 231: case 487: case 647: case 679: case 903: case 935: d.V |= bit(t); addr(true); return true;
    case 342: case 374: case 822: addr(true); return true;                  // dst dstst dss
    }
    const bool oe = xo10 & 0x200; (void)oe;
    switch (xo9) {
    case 266: case 40: arith(t, {a, b}, rc); return true;                    // add subf
    case 104: arith(t, {a}, rc); return true;                                // neg
    case 235: fromlow(t, {a, b}, rc); return true;                           // mullw
    case 75: case 11: case 491: case 459: fromlow(t, {a, b}, rc); return true;  // mulhw(u) divw(u)
    case 233: case 73: case 9: case 489: case 457: full(t, {a, b}, rc); return true;
    case 10: case 8: case 138: case 136: kill(t); if (rc) killc(0); both(a); both(b); return true;     // with carry
    case 202: case 200: case 234: case 232: kill(t); if (rc) killc(0); both(a); return true;
    }
    return false;
}
enum { NORMAL, CALL, ICALL, RET, TAIL, JUMP, SWITCH, SYS };
struct In { int kind; int succ[2]; int nsucc; u32 target; bool cond; };
static u32 btarget(u32 a, u32 w) { u32 op = w >> 26; int32_t o = op == 18 ? int32_t(w << 6) >> 6 & ~3 : int32_t(int16_t(w & 0xFFFC)); return w & 2 ? u32(o) : a + u32(o); }

struct Site { u32 caller, lr, callee; D req, may; };
static std::map<u32, Site> sites;

static void crbits(u32 w, D& d) { u32 bo = (w >> 21) & 31; if (!(bo & 16)) d.C |= 1u << (((w >> 16) & 31) >> 2); if (!(bo & 4)) d.ctr = true; }

// Jump tables sit right after their bctr: 32-bit offsets from the table's start.
static vector<u32> table_at(const Fn& f, u32 bctr) {
    vector<u32> out; const u32 t = bctr + 4; u32 lowest = f.e;
    for (u32 q = t; q < lowest && q < f.e; q += 4) { u32 x = t + rd(q); if (x < f.s || x >= f.e || (x & 3) || (x >= t && x < q + 4)) break; out.push_back(x); if (x > t && x < lowest) lowest = x; }
    return out;
}
// what can actually run in a function (its tables are data)
static const vector<char>& reach(int fi) {
    static vector<vector<char>> memo(fn.size()); vector<char>& r = memo[fi]; if (!r.empty()) return r;
    const Fn& f = fn[fi]; const int n = int(f.e - f.s) / 4; r.assign(n + 1, 0); vector<int> wl; auto go = [&](u32 a) { if (a >= f.s && a < f.e && !r[(a - f.s) / 4]) { r[(a - f.s) / 4] = 1; wl.push_back(int(a - f.s) / 4); } };
    go(f.s);
    while (!wl.empty()) { int i = wl.back(); wl.pop_back(); const u32 a = f.s + 4 * i, w = rd(a), op = w >> 26, x = (w >> 1) & 0x3FF; const bool always = (((w >> 21) & 31) & 20) == 20;
        if (op == 18) { if (w & 1) go(a + 4); else go(btarget(a, w)); }
        else if (op == 16) { if (!(w & 1)) go(btarget(a, w)); go(a + 4); }
        else if (op == 19 && x == 16) { if ((w & 1) || !always) go(a + 4); }
        else if (op == 19 && x == 528) { if ((w & 1) || !always) go(a + 4); if (!(w & 1)) { auto t = table_at(f, a); for (u32 q : t) go(q); } }
        else go(a + 4); }
    return r;
}
// one function, to its own fixpoint. May: also what indirect calls might take.
static bool solve(int fi, bool may, bool final) {
    Fn& f = fn[fi]; const int n = int(f.e - f.s) / 4; static vector<D> out, in; out.assign(n, D()); in.assign(n, D());
    static vector<vector<int>> pred; bool changed = false;
    D ret; ret.L = 0xFFFFE006u; ret.H = 0xFFFFE006u; ret.F = 0xFFFFC000u; ret.V = 0xFFF00000u; ret.C = 0x1C;   // the caller's own registers
    // for finding what it needs of the caller's own registers, leave out "unchanged on return"
    const u32 retkeep = 0, retkeepF = 0; ret.L = ret.H = 2; ret.F = 0; ret.V = 0; ret.C = 0;
    ret.L |= f.outL; ret.H |= f.outH; ret.F |= f.outF;
    auto docall = [&](D& d, u32 target, bool indirect, bool sys) {
        D after = d; int ti = indirect || sys ? -1 : (at.count(target) ? at[target] : -1);
        const u32 ol = after.L & VOLG, oh = after.H & VOLG, of = after.F & VOLF;
        if (ti >= 0 && !may) { Fn& t = fn[ti];
            if ((ol & 8) & ~t.outL) { t.outL |= 8; changed = true; } if ((oh & 8) & ~t.outH) { t.outH |= 8; changed = true; } if ((of & 2) & ~t.outF) { t.outF |= 2; changed = true; }
            if (final && (((ol | oh) & ~0xBu) || (of & ~2u) || (after.V & VOLV) || (after.C & VOLC))) { t.odd |= 1; if (getenv("ODD")) fprintf(stderr, "odd %08X from %08X: %X %X %X %X %X\n", t.s, f.s, ol & ~0xBu, oh & ~0xBu, of & ~2u, after.V & VOLV, after.C & VOLC); } }
        d.L &= ~VOLG; d.H &= ~VOLG; d.F &= ~VOLF; d.V &= ~VOLV; d.C &= ~VOLC; d.ctr = false;
        if (sys) { d.L |= 0xFF8u; d.H |= 0xFF8u; }
        else if (ti >= 0) { const D& c = may ? fn[ti].inM : fn[ti].in; d.L |= c.L & 0x1FF8; d.H |= c.H & 0x1FF8; d.F |= c.F & VOLF; d.V |= c.V & VOLV; d.C |= c.C & VOLC; }
        else if (may) {   // an indirect call, or one out of the program's own code
            d.L |= ARGG; d.H |= ARGG; d.F |= ARGF; } };
    const vector<char>& ok = reach(fi);
    for (int pass = 0; pass < 200; ++pass) {
        bool ch = false;
        for (int i = n - 1; i >= 0; --i) {
            if (!ok[i]) continue;
            const u32 a = f.s + 4 * i, w = rd(a), op = w >> 26; D d; const D next = i + 1 < n ? in[i + 1] : D();
            auto goes = [&](u32 t, D& x) { if (t >= f.s && t < f.e) x |= in[(t - f.s) / 4]; else { D y = ret; docall(y, t, false, false); x |= y; } };
            auto fall = [&](D& x) { if (i + 1 < n) x |= next; else goes(f.e, x); };
            if (op == 18) { u32 t = btarget(a, w); if (w & 1) { fall(d); docall(d, t, false, false); if (final && !may) { D q; docall(q, t, false, false); sites[a + 4] = {f.s, a + 4, t, q, D()}; } if (final && may) { D q; docall(q, t, false, false); sites[a + 4].may = q; } } else goes(t, d); }
            else if (op == 16) { u32 t = btarget(a, w); if (w & 1) { D x; fall(x); d = x; docall(x, t, false, false); d |= x; } else { goes(t, d); fall(d); } if ((((w >> 21) & 31) & 4) == 0) d.ctr = true; crbits(w, d); }
            else if (op == 19 && ((w >> 1) & 0x3FF) == 16) { u32 bo = (w >> 21) & 31; if (w & 1) { fall(d); docall(d, 0, true, false); } else { d = ret; if ((bo & 20) != 20) fall(d); } crbits(w, d); }
            else if (op == 19 && ((w >> 1) & 0x3FF) == 528) { u32 bo = (w >> 21) & 31; if (w & 1) { fall(d); D x = d; docall(d, 0, true, false); if ((bo & 20) != 20) d |= x; }
                else { auto t = table_at(f, a); if (t.empty()) { d = ret; docall(d, 0, true, false); } for (u32 q : t) d |= in[(q - f.s) / 4]; if ((bo & 20) != 20) fall(d); } crbits(w, d); d.ctr = true; }
            else if (op == 17) { fall(d); docall(d, 0, false, true); }
            else if (op == 62 && !(w & 3) && ((w >> 16) & 31) == 1 && f.frame && ((w >> 21) & 31) >= 3 && ((w >> 21) & 31) <= 10 && (w & 0xFFFC) == f.frame + 0x30 + 8 * (((w >> 21) & 31) - 3)) {
                fall(d); if (may) { d.L |= 1u << ((w >> 21) & 31); d.H |= 1u << ((w >> 21) & 31); } }     // spilled for a variable argument list: only what the caller really passed counts
            else { fall(d); if (!step(w, d)) { f.odd |= 2; } }
            if (!(d == in[i])) { in[i] = d; ch = true; }
        }
        if (!ch) break;
    }
    if (n && !may) { u32 g = (in[0].L | in[0].H) & 0xFFFFC000u, x = in[0].F & 0xFFFFC000u; f.nvG = g & ~retkeep; f.nvF = x & ~retkeepF; }
    D r = n ? in[0] : D(); D& slot = may ? f.inM : f.in; r.L &= 0x1FF8; r.H &= 0x1FF8; r.F &= VOLF; r.V &= VOLV; r.C &= VOLC; r.ctr = false;
    if (!(r == slot)) { slot |= r; if (!(slot == r)) {} changed = true; }
    return changed;
}
// which argument registers hold something this function itself put there, at each call
static void explicit_defs(int fi) {
    Fn& f = fn[fi]; const int n = int(f.e - f.s) / 4; vector<uint64_t> in(n, 0); vector<char> seen(n, 0); vector<int> wl{0}; if (!n) return; seen[0] = 1;
    while (!wl.empty()) { int i = wl.back(); wl.pop_back(); const u32 a = f.s + 4 * i, w = rd(a), op = w >> 26; uint64_t s = in[i];
        auto go = [&](int j, uint64_t v) { if (j < 0 || j >= n) return; uint64_t m = in[j] | v; if (!seen[j] || m != in[j]) { in[j] = m; seen[j] = 1; wl.push_back(j); } };
        if (op == 18) { u32 t = btarget(a, w); if (w & 1) { auto it = sites.find(a + 4); if (it != sites.end()) { it->second.may.C = 1; it->second.may.L &= u32(s); it->second.may.H &= u32(s); it->second.may.F &= u32(s >> 32); } go(i + 1, 0); } else if (t >= f.s && t < f.e) go(int(t - f.s) / 4, s); continue; }
        if (op == 16) { u32 t = btarget(a, w); if (t >= f.s && t < f.e) go(int(t - f.s) / 4, s); go(i + 1, s); continue; }
        if (op == 19 && (((w >> 1) & 0x3FF) == 16 || ((w >> 1) & 0x3FF) == 528)) { if (w & 1) go(i + 1, 0); else { if ((((w >> 21) & 31) & 20) != 20) go(i + 1, s); if (((w >> 1) & 0x3FF) == 528) for (u32 q : table_at(f, a)) go(int(q - f.s) / 4, s); } continue; }
        if (op == 17) { go(i + 1, 0); continue; }
        // set registers: those a full demand no longer needs before it
        D d; d.L = 0xFFFFFFFF; d.H = 0xFFFFFFFF; d.F = 0xFFFFFFFF; D z = d; u32 t = (w >> 21) & 31, ra = (w >> 16) & 31; uint64_t def = 0;
        D e; e.L = 0; e.H = 0; (void)z; (void)e;
        if (op >= 48 && op <= 51) def = 1ull << (32 + t); else if (op == 59 || (op == 63 && ((w >> 1) & 0x3FF) != 0 && ((w >> 1) & 0x3FF) != 32)) def = 1ull << (32 + t);
        else if (op == 7 || op == 8 || (op >= 12 && op <= 15) || (op >= 32 && op <= 35) || (op >= 40 && op <= 43) || op == 58) def = 1ull << t;
        else if ((op >= 20 && op <= 30)) def = 1ull << ra;
        else if (op == 31) { u32 x = (w >> 1) & 0x3FF, y = x & 0x1FF; static const std::set<u32> toA{28,60,124,284,316,412,444,476,24,536,792,824,26,922,954,986,58,27,539,794,826,827};
            static const std::set<u32> toT{19,339,371,20,84,23,87,279,343,21,341,534,790,532,55,119,311,375,53,373}; static const std::set<u32> ar{266,40,104,235,75,11,491,459,233,73,9,489,457,10,8,138,136,202,200,234,232};
            if (toA.count(x)) def = 1ull << ra; else if (toT.count(x) || ar.count(y)) def = 1ull << t; else if (x == 535 || x == 599 || x == 567 || x == 631) def = 1ull << (32 + t); }
        go(i + 1, s | def);
    }
}
int main(int c, char** v) {
    if (c < 4) return 2;
    FILE* f = fopen(v[1], "rb"); fseek(f, 0, SEEK_END); img.resize(ftell(f)); rewind(f); if (fread(img.data(), 1, img.size(), f) != img.size()) return 2; fclose(f);
    f = fopen(v[2], "r"); vector<u32> A; char line[64]; while (fgets(line, 64, f)) A.push_back(strtoul(line, 0, 16)); fclose(f);
    const u32 END = 0x99B6D0u; vector<u32> K; for (u32 a : A) if (a < END + 0x8000) K.push_back(a);
    for (size_t i = 0; i + 1 < K.size(); ++i) { Fn x; x.s = K[i]; x.e = K[i + 1]; for (u32 q = x.s; q < x.e; q += 4) { u32 w = rd(q); if ((w >> 26) == 62 && (w & 3) == 1 && ((w >> 16) & 31) == 1 && ((w >> 21) & 31) == 1) { x.frame = u32(-int32_t(int16_t(w & 0xFFFC))); break; } } at[x.s] = int(fn.size()); fn.push_back(x); }
    // address taken: a descriptor (code, TOC) that anything in the data points at, or that is loaded by offset from the TOC register
    std::set<u32> words; for (u32 a = 0x9A0000; a + 4 <= BASE + img.size(); a += 4) words.insert(rd(a));
    std::set<u32> made; for (auto& x : fn) for (u32 a = x.s; a < x.e; a += 4) { u32 w = rd(a); if ((w >> 26) == 14 && ((w >> 16) & 31) == 2) { made.insert(0xD7BE28 + int16_t(w)); made.insert(0xD8BD64 + int16_t(w)); } }
    int taken = 0;
    for (u32 a = 0x9A0000; a + 8 <= BASE + img.size(); a += 4) { u32 t = rd(a + 4); if ((t == 0xD7BE28 || t == 0xD8BD64) && at.count(rd(a)) && (words.count(a) || made.count(a))) { Fn& x = fn[at[rd(a)]]; if (!x.outL) ++taken; x.outL = x.outH = 8;
        // f1 only if the function puts something there itself: otherwise every one of them would seem to need f1 on entry
        for (u32 q = x.s; q < x.e; q += 4) { u32 w = rd(q), op = w >> 26; if (((w >> 21) & 31) == 1 && ((op >= 48 && op <= 51) || op == 59 || (op == 63 && ((w >> 1) & 0x3FF) != 0 && ((w >> 1) & 0x3FF) != 32))) x.outF = 2; } } }
    // no caller to be seen either: nothing is known about what reads its result
    { std::set<u32> called; for (size_t i = 0; i < fn.size(); ++i) { const auto& ok = reach(int(i)); const Fn& f = fn[i]; const int n = int(f.e - f.s) / 4;
        for (int k = 0; k < n; ++k) if (ok[k]) { const u32 a = f.s + 4 * k, w = rd(a), op = w >> 26; if (op == 18 || op == 16) called.insert(btarget(a, w)); if (k == n - 1 && !(op == 18 && !(w & 1)) && !(op == 19 && (((w >> 21) & 31) & 20) == 20 && !(w & 1))) called.insert(f.e); } }
      int alone = 0; for (auto& x : fn) if (!x.outL && !called.count(x.s)) { ++alone; x.outL = x.outH = 8;
        for (u32 q = x.s; q < x.e; q += 4) { u32 w = rd(q), op = w >> 26; if (((w >> 21) & 31) == 1 && ((op >= 48 && op <= 51) || op == 59 || (op == 63 && ((w >> 1) & 0x3FF) != 0 && ((w >> 1) & 0x3FF) != 32))) x.outF = 2; } }
      fprintf(stderr, "%d with no caller found\n", alone); }
    for (int pass = 0;; ++pass) { bool ch = false; for (int i = int(fn.size()) - 1; i >= 0; --i) ch |= solve(i, false, false); fprintf(stderr, "pass %d\n", pass); if (!ch || pass > 60) break; }
    for (int pass = 0;; ++pass) { bool ch = false; for (int i = int(fn.size()) - 1; i >= 0; --i) ch |= solve(i, true, false); fprintf(stderr, "may %d\n", pass); if (!ch || pass > 60) break; }
    for (size_t i = 0; i < fn.size(); ++i) { solve(int(i), false, true); }
    for (size_t i = 0; i < fn.size(); ++i) { solve(int(i), true, true); explicit_defs(int(i)); }
    f = fopen(v[3], "w"); int odd1 = 0, odd2 = 0;
    for (auto& x : fn) { odd1 += x.odd & 1; odd2 += x.odd >> 1; fprintf(f, "F %08X %X %X %X %X %X %X %X %X %X %d\n", x.s, x.in.L, x.in.H, x.in.F, x.in.V | (x.in.C ? 0x80000000u : 0), x.inM.L & ~x.in.L, x.inM.F & ~x.in.F, x.outL, x.outH, x.outF, x.odd); }
    for (auto& s : sites) { D r = s.second.req; u32 ml = s.second.may.C ? s.second.may.L : 0, mh = s.second.may.C ? s.second.may.H : 0, mf = s.second.may.C ? s.second.may.F : 0;
        fprintf(f, "S %08X %08X %08X %X %X %X\n", s.second.caller, s.first, s.second.callee, r.L | ml, r.H | mh, r.F | mf); }
    for (auto& x : fn) if (x.nvG || x.nvF) fprintf(f, "N %08X %X %X\n", x.s, x.nvG, x.nvF);
    fclose(f); fprintf(stderr, "%zu functions, %d address-taken, %zu direct calls, odd %d, not understood %d\n", fn.size(), taken, sites.size(), odd1, odd2);
}
