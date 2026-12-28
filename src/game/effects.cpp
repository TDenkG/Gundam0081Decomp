// effects.cpp -- the effects of a battle (effects.h). On the PS3 a program of its own did this on a side
// processor (bf_zsort2_calc_xlu); this is that program written out: which cards count, their order, every corner's
// place and colour, and the commands. What it writes is the same to the bit (verify/effects_test.sh), so the
// arithmetic is the side processor's: sums cut off instead of rounded, 1/x and 1/sqrt(x) in its own steps.
#include "u0081/game/effects.h"
#include "spu_helpers.h"
#include <algorithm>
#include <cstring>
#include <vector>
#if defined(__clang__) && defined(__AVX2__) && defined(__FMA__)
#include "u0081/port/sf_float.h"                                      // the same results with the PC's own instructions
#define EXACT(op) sf_##op
#else
#define EXACT(op) spu_##op
#define SF_IN() ((void)0)
#define SF_OUT() ((void)0)
#endif

namespace u0081::effects {
namespace {
// ---- four numbers at a time ----
using V = u128;
inline V bits(uint32_t x) { V v; for (int i = 0; i < 4; ++i) v._u32[i] = x; return v; }
inline V all(float x) { uint32_t b; std::memcpy(&b, &x, 4); return bits(b); }
inline V four(float a, float b, float c, float d) { V v; const float f[4] = {a, b, c, d}; std::memcpy(&v, f, 16); return v; }
template<int I> inline V each(V v) { return bits(v._u32[I]); }
inline V turned(V v, int lanes) { V r; for (int i = 0; i < 4; ++i) r._u32[i] = v._u32[(i + lanes) & 3]; return r; }
inline V mul(V a, V b) { return EXACT(fm)(a, b); }
inline V add(V a, V b) { return EXACT(fa)(a, b); }
inline V sub(V a, V b) { return EXACT(fs)(a, b); }
inline V mad(V a, V b, V c) { return EXACT(fma)(a, b, c); }             // a*b + c
inline V msub(V a, V b, V c) { return EXACT(fms)(a, b, c); }            // a*b - c
inline V nmad(V a, V b, V c) { return EXACT(fnms)(a, b, c); }           // c - a*b
inline V neg(V a) { return spu_xor(a, bits(0x80000000)); }
inline bool more(V a, V b) { return spu_fcgt(a, b)._u32[0] != 0; }   // (of the first number)
inline int32_t whole(V a) { return int32_t(spu_cflts(a, 173)._u32[0]); }
const V kOne = all(1.0f), kOneUp = bits(0x3F800001), kHalf = all(0.5f), kMinus = all(-1.0f), kNone = bits(0);

inline V over(V b) { return spu_fi(b, spu_frest(b)); }                // about 1/b
inline V divide(V a, V b) { const V r = over(b), q = mul(a, r); return mad(nmad(q, b, a), r, q); }
inline V one_over_root(V n) { const V e = spu_fi(n, spu_frsqest(n)); return mad(nmad(e, mul(e, n), kOneUp), mul(e, kHalf), e); }
inline V root(V n) { const V e = spu_fi(n, spu_frsqest(n)), s = mul(e, n); return mad(nmad(e, s, kOneUp), mul(s, kHalf), s); }
inline V dot4(V a, V b) { const V t = mad(turned(a, 1), turned(b, 1), mul(a, b)); return add(t, turned(t, 2)); }       // the same sum four times, each added up in its own order
inline V dot(V a, V b) { return each<0>(dot4(a, b)); }
inline V unit(V a) { return mul(a, one_over_root(dot4(a, a))); }
struct Matrix { V r[4]; };                                           // what 1 step along x, y, z does, and where 0 is
inline V through(const Matrix& m, V p) { return add(mad(m.r[2], each<2>(p), mul(m.r[0], each<0>(p))), mad(m.r[3], each<3>(p), mul(m.r[1], each<1>(p)))); }
inline V cross(V a, V b) {
    const auto yzx = [](V v) { V r = v; r._u32[0] = v._u32[1]; r._u32[1] = v._u32[2]; r._u32[2] = v._u32[0]; return r; };
    const auto zxy = [](V v) { V r = v; r._u32[0] = v._u32[2]; r._u32[1] = v._u32[0]; r._u32[2] = v._u32[1]; return r; };
    return nmad(zxy(a), yzx(b), mul(yzx(a), zxy(b)));
}
struct Turn { V sine, cosine; };
Turn turn(V angle) {
    const V t = mul(angle, bits(0x3F22F983)); const V front = add(t, spu_selb(kHalf, t, bits(0x80000000)));
    const V q = spu_cflts(front, 173), n = spu_csflt(q, 155); const uint32_t quarter = q._u32[0];
    const V x = nmad(n, all(7.54978942e-08f), nmad(n, all(1.57079613f), angle)), z = mul(x, x);
    const V c = mad(mad(mad(z, all(-0.00136022479f), all(0.0416566916f)), z, all(-0.499999017f)), z, kOne);
    const V s = mad(mad(mad(z, all(-0.000195072687f), all(0.00833207555f)), z, all(-0.166666523f)), mul(z, x), x);
    const auto pick = [&](uint32_t k) { const V v = (k & 1) ? c : s; return (k & 2) ? neg(v) : v; };
    return {pick(quarter), pick(quarter + 1)};
}
V tangent(V angle) {
    const V t = mul(angle, bits(0x3F22F983)), q = spu_cflts(add(t, spu_selb(kHalf, t, bits(0x80000000))), 173), n = spu_csflt(q, 155);
    const V x = nmad(n, all(7.54978942e-08f), nmad(n, all(1.57079613f), angle)), z = mul(x, x);
    const V s = mad(mul(z, x), all(-0.0957822949f), x), c = mad(mad(z, all(0.00970993564f), all(-0.42911616f)), z, kOne);
    if (q._u32[0] & 1) { const V r = over(s), p = mul(c, r); return neg(mad(nmad(s, r, kOneUp), p, p)); }
    const V r = over(c), p = mul(s, r); return mad(nmad(c, r, kOneUp), p, p);
}
V power(V x, V y) {                                                   // x to the y
    const V size = spu_andc(x, bits(0x80000000)), m = spu_selb(size, kHalf, bits(0x7F800000)); const bool low = more(bits(0x3F3504F3), m);
    const int32_t e = int32_t(size._u32[0] & 0x7F800000) >> 23; const bool none = spu_fceq(size, kNone)._u32[0] != 0;
    const V f = low ? add(m, m) : m; V exponent; exponent = bits(uint32_t(low ? e - 127 : e - 126));
    const V up = add(f, kOne), down = sub(f, kOne), r = over(up), q = mul(down, r), k = mad(nmad(up, r, kOneUp), q, q), z = mul(k, k), n = spu_csflt(exponent, 155);
    const V poly = msub(mad(mad(z, bits(0x3E990214), all(0.399765491f)), z, all(0.666667879f)), z, down);
    V log = add(mad(down, bits(0x3FB8AA3A), n), mad(down, bits(0x32A5705F), mul(mul(k, poly), bits(0x3FB8AA3B)))); if (none) log = bits(0xFFFFFFFF);
    const V t = mul(y, log); const V i = spu_cflts(add(t, spu_andc(bits(0x3F7FFFFF), spu_rotmai(t, -31))), 173);
    const V g = mul(sub(spu_csflt(i, 155), t), bits(0x3F317217)), g2 = mul(g, g), two = bits((i._u32[0] + 126) << 23);
    const V high = mad(g, mad(g, mad(g, bits(0xB9142E40), all(0.00132988195f)), all(-0.0083013596f)), all(0.0416573472f));
    const V rest = mad(g, mad(g, mad(g, bits(0xBE2AAA4F), all(0.499999911f)), kMinus), kOne);
    V v = mul(mad(mul(g2, g2), high, rest), add(two, two));
    if (more(t, bits(0x4300FFFF))) v = bits(0x7FFFFFFF); if (more(all(-126.0f), t)) v = kNone;
    if (more(kNone, x) && (spu_cfltu(spu_andc(y, bits(0x80000000)), 173)._u32[0] & 1)) v = spu_or(v, bits(0x80000000));
    return spu_fceq(x, kNone)._u32[0] ? kNone : v;
}
Matrix inverse(const Matrix& m) {                                     // (the console's own way, in its order)
    const auto even = [](V a, V b) { V r; r._u32[0] = a._u32[0]; r._u32[1] = b._u32[0]; r._u32[2] = a._u32[2]; r._u32[3] = b._u32[2]; return r; };
    const auto odd = [](V a, V b) { V r; r._u32[0] = a._u32[1]; r._u32[1] = b._u32[1]; r._u32[2] = a._u32[3]; r._u32[3] = b._u32[3]; return r; };
    const auto back = [](V a, V b) { V r; r._u32[0] = a._u32[2]; r._u32[1] = a._u32[3]; r._u32[2] = b._u32[2]; r._u32[3] = b._u32[3]; return r; };
    const auto front = [](V a, V b) { V r; r._u32[0] = a._u32[0]; r._u32[1] = a._u32[1]; r._u32[2] = b._u32[0]; r._u32[3] = b._u32[1]; return r; };
    const auto swap = [](V a) { V r; r._u32[0] = a._u32[1]; r._u32[1] = a._u32[0]; r._u32[2] = a._u32[3]; r._u32[3] = a._u32[2]; return r; };
    const V o0 = odd(m.r[0], m.r[1]), e0 = even(m.r[0], m.r[1]), o1 = odd(m.r[2], m.r[3]), e1 = even(m.r[2], m.r[3]);
    const V a = back(o1, o0), b = back(e0, e1), c = front(o1, o0), d = front(e0, e1), b2 = turned(b, 2);
    V t = swap(mul(b, a)); const V ab = t, ab2 = turned(t, 2); const V cb = swap(mul(c, b)), cb2 = turned(cb, 2), dc = swap(mul(d, c)), dc2 = turned(dc, 2);
    const V da = swap(mul(d, a)), da2 = turned(da, 2), ac = swap(mul(a, turned(c, 2))), ac2 = turned(ac, 2), db = swap(mul(d, b2)), db2 = turned(db, 2);
    const V r0 = nmad(b2, ac2, mad(b2, ac, nmad(a, cb2, mad(a, cb, msub(c, ab2, mul(c, ab))))));
    const V r1 = nmad(a, db2, mad(a, db, mad(b2, da2, nmad(b2, da, turned(msub(d, ab2, mul(d, ab)), 2)))));
    const V r3 = mad(c, db2, nmad(c, db, nmad(b2, dc2, msub(b2, dc, turned(msub(d, cb2, mul(d, cb)), 2)))));
    const V r2 = nmad(c, da2, mad(c, da, msub(a, dc2, mad(a, dc, turned(msub(d, ac2, mul(d, ac)), 2)))));
    const V whole_ = mul(d, r0), det = add(add(whole_, turned(whole_, 1)), add(turned(whole_, 3), turned(whole_, 2)));
    const V r = over(det), one = mad(nmad(det, r, kOneUp), r, r); return {{mul(r0, one), mul(r1, one), mul(r2, one), mul(r3, one)}};
}

// ---- the game's memory ----
struct Memory {
    uint8_t* at;
    uint32_t word(uint32_t a) const { uint32_t x; std::memcpy(&x, at + a, 4); return bswap(x); }
    uint32_t half(uint32_t a) const { return uint32_t(at[a]) << 8 | at[a + 1]; }
    V number(uint32_t a) const { return bits(word(a)); }
    V row(uint32_t a) const { V v; for (int i = 0; i < 4; ++i) v._u32[i] = word(a + 4 * i); return v; }
    Matrix matrix(uint32_t a) const { return {{row(a), row(a + 16), row(a + 32), row(a + 48)}}; }
    void put(uint32_t a, uint32_t x) const { x = bswap(x); std::memcpy(at + a, &x, 4); }
    static uint32_t bswap(uint32_t x) { return x >> 24 | (x >> 8 & 0xFF00) | (x << 8 & 0xFF0000) | x << 24; }
};

struct View {
    Matrix to_view, to_screen, back;                                 // `back`: the camera's own directions, and where it is
    V depth_row, wide, slope, dots;                                        // depth_row: minus the depth of a place
    V light, bright, dark;                                           // the direction, what it adds, what is always there
    V across, up, ahead;                                             // the camera's directions, one long
    uint32_t fade_way; V fade_from, fade_to, fade_steps, fade_least;
};
const char* look_from(const Memory& m, uint32_t view, View& v) {
    const V angle = m.number(view + 0x50), front = m.number(view + 0x54), rear = m.number(view + 0x58);
    if (more(bits(0x3A83126E), angle)) return "a view without depth";
    v.to_view = m.matrix(view); v.wide = m.number(view + 0x5C);
    const V t = tangent(mul(angle, kHalf)), top = mul(front, t), side = mul(top, v.wide), low = neg(top), left = neg(side);
    const auto part = [](V a, V b) { const V r = over(b), q = mul(a, r); return mad(nmad(q, b, a), r, q); };
    // the projection: `side` to the right, `top` up, from `near` to `far`
    const V dx = sub(side, left), dy = sub(low, top), dz = sub(rear, front), up = sub(top, low), twice = add(front, front);
    Matrix p{}; for (V& r : p.r) r = kNone;
    p.r[0]._u32[0] = part(twice, dx)._u32[0]; p.r[1]._u32[1] = part(twice, up)._u32[0];
    p.r[2]._u32[0] = part(add(side, left), dx)._u32[0]; p.r[2]._u32[1] = part(add(low, top), dy)._u32[0];
    p.r[2]._u32[2] = part(neg(add(rear, front)), dz)._u32[0]; p.r[2]._u32[3] = kMinus._u32[0]; p.r[3]._u32[2] = part(mul(front, mul(rear, all(-2.0f))), dz)._u32[0];
    for (int i = 0; i < 4; ++i) v.to_screen.r[i] = through(p, v.to_view.r[i]);
    v.slope = t; const V high = spu_cuflt(bits(m.half(view + 0x7C)), 155); v.dots = part(mul(part(all(720.0f), high), bits(0x3ECCCCCC)), t);
    for (int i = 0; i < 4; ++i) v.depth_row._u32[i] = v.to_view.r[i]._u32[2];
    v.back = inverse(v.to_view); 
    const auto three = [](V a) { a._u32[3] = 0; return a; };
    v.light = unit(m.row(view + 0x90)); v.bright = m.row(view + 0xA0); v.dark = m.row(view + 0xB0);
    v.across = unit(v.back.r[0]); v.up = unit(v.back.r[1]); v.ahead = unit(mul(v.back.r[2], kMinus));
    v.fade_way = m.word(view + 0xC0); v.fade_from = m.number(view + 0xC4); v.fade_to = m.number(view + 0xC8);
    v.fade_steps = divide(m.number(view + 0xCC), all(500.0f)); v.fade_least = m.number(view + 0xDC); return nullptr;
}
// Fog, for a card that asks for it: 1 near, `fade_least` far.
const char* fade(const View& v, V where, V& how_much) {
    how_much = kOne; if (!v.fade_way) return nullptr;
    const V depth = neg(each<2>(through(v.to_view, where))); if (!more(depth, v.fade_from) || v.fade_way > 3) return nullptr;
    if (v.fade_way != 1) return "fog of another kind";
    if (!more(v.fade_to, depth)) { how_much = v.fade_least; return nullptr; }
    const V part = divide(sub(sub(depth, v.fade_from), v.fade_from), sub(v.fade_to, v.fade_from));
    how_much = sub(mad(part, v.fade_least, kOne), part); return nullptr;
}

// ---- the commands ----
constexpr uint32_t kProgram = 32, kPicture = 64;                      // bytes of an entry in the tables of vertex programs and of looks
struct Drawer {
    const Memory& m; const uint32_t args, programs, looks; uint32_t at, corner, first;       // `first`: where the open draw's corners begin
    uint32_t key = 0, program = 32, look = 128, mix = 5; bool one_sided = true; bool begun = false, look_is_new = false;
    uint32_t kind = 0, count = 0, hot = 0, draws = 0; uint32_t shown[16], array_at[16]; uint32_t arrays_on = 0, arrays_old = 0; const V* matrix;
    uint32_t source = 0, target = 0, sum = 0; Marks* marks = nullptr; uint32_t marked = 0;
    Drawer(const Memory& memory, uint32_t a, uint32_t commands, uint32_t corners, const V* columns) : m(memory), args(a), programs(memory.word(a + 0x28)), looks(memory.word(a + 0x2C)), at(commands), corner(corners), first(corners), matrix(columns) {
        std::fill(shown, shown + 16, 0x01010101u); std::fill(array_at, array_at + 16, 0xFFFFFFFFu); }
    void word(uint32_t x) { m.put(at, x); at += 4; }
    template<class... X> void set(uint32_t what, X... x) { word(uint32_t(sizeof...(x)) << 18 | what); (word(uint32_t(x)), ...); }
    void go(uint32_t list) { word(list | 2); }                        // the game's ready-made commands: a picture, a program

    void start() {
        for (uint32_t i = 1; i < 16; ++i) { set(0x41740 - 0x40000 + 4 * i, 2); set(0x1680 + 4 * i, 0); }
        set(0xA70, 0); set(0x1804, 1); set(0xA74, 1); set(0xA6C, 0x203); set(0x183C, 1); set(0x1830, 0x405); set(0x1834, 0x901); set(0x304, 1); set(0x308, 0x206, 2); set(0xA68, 0); set(0x3B8, 8); set(0x1DB4, 0); set(0x3BC, 0);
        for (uint32_t i = 0; i < 8; ++i) { set(0x1A0C + 32 * i, 0x80060000); set(0x1A14 + 32 * i, i < 7 ? 0x02052000 : 0x01032000); set(0x1A08 + 32 * i, i < 6 ? 0x00030101 : 0x00030303); }
    }
    void finish_draw() {
        if (!count) return;
        for (uint32_t i = 1; i < 16; ++i) if (arrays_old >> i & 1) { set(0x1740 + 4 * i, 2); set(0x1680 + 4 * i, 0); } arrays_old = 0;
        word(0x400C1714); word(0); word(0); word(0); set(0x1808, kind);
        const uint32_t more_ = (count - 1) / 256, rest = (count - 1) & 255; set(0x1814, rest << 24);
        for (uint32_t left = more_, from = rest + 1; left;) { const uint32_t n = std::min(left, 2047u); word(n << 18 | 0x40001814); for (uint32_t i = 0; i < n; ++i, from += 256) word(0xFF000000 | from); left -= n; }
        set(0x1808, 0); count = 0; ++draws; if (marks) { marks->draws.push_back({at, marked, uint32_t(marks->ids.size()) - marked}); marked = uint32_t(marks->ids.size()); }
    }
    // Gets ready for a card: a new draw, unless it looks like the one before.
    void begin(uint32_t new_key, uint32_t new_program, uint32_t new_look, uint32_t new_mix, bool new_one_sided, uint32_t picture, bool counted) {
        const uint32_t unit = m.at[looks + new_look * kPicture + 0x2B]; const bool same_look = new_program == program && new_look == look && new_mix == mix && new_one_sided == one_sided;
        const bool new_picture = unit < 16 && picture && shown[unit] != picture; if (new_picture) shown[unit] = picture;
        if (!begun) { begun = true; const uint32_t n = m.word(programs + new_program * kProgram + 0xC); word(17u << 18 | 0x1EFC); word(n); for (int i = 0; i < 4; ++i) for (int k = 0; k < 4; ++k) word(matrix[i]._u32[k]); }
        const uint32_t top = new_key >> 24; if (new_key == key && !(top & 0x80) && (top & 60) != 24 && !(top & 64) && !new_picture && same_look) return;
        key = new_key; finish_draw();
        if (counted) { ++hot; set(0x1FD8, 1); set(0x1FD8, 2); set(0x1D6C, 0x440); set(0x1D70, (hot & 0xFF00FF00) | (hot >> 16 & 255) | (hot & 255) << 16); set(0x64, 0x440); set(0x68, hot); }
        if (new_picture && unit < 8) go(picture);
        if (!same_look) {
            if (new_mix != mix) blend(new_mix);
            if (new_one_sided != one_sided) { set(0x183C, new_one_sided); one_sided = new_one_sided; }
            if (new_program != program) go(m.word(programs + new_program * kProgram + 4)); program = new_program;
            if (new_look != look) {
                look = new_look; const uint32_t l = looks + look * kPicture; go(m.word(l + 4));
                const uint32_t tables[3] = {args + 0x30, args + 0x50, args + 0x70};
                for (int i = 0; i < 3; ++i) { const uint32_t u = m.at[l + 0x28 + i]; if (u > 7) continue; const uint32_t p = m.word(tables[i] + 4 * u); if (shown[u] != p) { go(p); shown[u] = p; } }
            }
        }
        corner = (corner + 15) & ~15u; first = corner; arrays();
    }
    void blend(uint32_t to) {
        const bool off = mix == 0 || mix == 5; mix = to; if (!to) { set(0x310, 0); return; }
        const uint32_t s = to == 4 ? 0x10001 : 0x10302, t = to == 1 ? 0x10303 : to == 4 ? 0x10000 : 0x10001, how = to == 3 ? 0x8006800B : 0x80068006;
        if (off) set(0x310, 1); if (off || s != source || t != target) set(0x314, s, t); if (off || how != sum) set(0x320, how); source = s; target = t; sum = how;
    }
    void array(uint32_t unit, uint32_t size, uint32_t values, uint32_t place, uint32_t type = 2) {
        if (!unit) { arrays_old = arrays_on; arrays_on = 0; } else { arrays_on |= 1u << unit; arrays_old &= ~(1u << unit); }
        if (array_at[unit] == place) return; array_at[unit] = place; set(0x1740 + 4 * unit, size << 8 | values << 4 | type); set(0x1680 + 4 * unit, place);
    }
    bool is_hot() const { return (key & 3) == 2; }
    void arrays() {
        const uint32_t p = programs + program * kProgram, base = first + m.word(args + 0x10); kind = key >> 26 & 15; const uint8_t* const unit = m.at + p + 0x14;
        if ((key & 3) == 1) { array(unit[0], 24, 3, base); if (unit[2] < 16) array(unit[2], 24, 4, base + 12, 4); if (unit[3] < 16) array(unit[3], 24, 2, base + 16); return; }
        const uint32_t size = is_hot() ? 60 : 36; array(unit[0], size, 3, base); if (unit[2] < 16) array(unit[2], size, 4, base + 12);
        if (unit[3] < 16) array(unit[3], size, is_hot() ? 4 : 2, base + 28); if (is_hot() && unit[4] < 16) array(unit[4], size, 4, base + 44);
    }
    void corner_word(uint32_t x) { m.put(corner, x); corner += 4; }
    void corner_place(V p) { for (int i = 0; i < 3; ++i) corner_word(p._u32[i]); }
};
uint32_t picture_of(const Memory& m, uint32_t look, uint32_t list, uint32_t step, uint32_t mask) {     // a card's own picture for the unit its look names
    const uint32_t unit = m.at[look + 0x2B]; if (unit > 15 || !(mask >> unit & 1)) return 0; uint32_t n = 0; for (uint32_t k = 0; k < unit; ++k) n += mask >> k & 1; return list + n * step;
}

// ---- the shapes ----
struct Drawn { uint32_t program, look, mix; };                       // what a card says about its look
const V kCorner[4] = {four(-1, 0, -1, 1), four(-1, 0, 1, 1), four(1, 0, 1, 1), four(1, 0, -1, 1)};
const V kOutward[4] = {four(-1, 0, -1, 0), four(-1, 0, 1, 0), four(1, 0, 1, 0), four(1, 0, -1, 0)};
constexpr uint32_t kSquareKey = 0x20000000, kHotKey = 0x20000002, kStreakKey = 0x20000001, kLineKey = 0x08000001;     // four corners or two; the last two bits: which layout

// Turns a card about its third direction until it faces the camera.
const char* turn_to_camera(const View& v, Matrix& s) {
    const V along = unit(s.r[2]), high = root(dot(s.r[1], s.r[1])), wide = root(dot(s.r[0], s.r[0])), off = dot(v.ahead, along);
    if (more(off, bits(0x3F7F7CED)) || more(bits(0xBF7F7CED), off)) { s.r[0] = mul(v.across, wide); s.r[1] = mul(v.up, more(off, kNone) ? high : neg(high)); return nullptr; }
    const auto three = [](V a) { a._u32[3] = 0; return a; };
    V x = cross(unit(sub(s.r[3], v.back.r[3])), along); if (more(kNone, dot(x, v.across))) x = mul(x, kMinus);
    const V y = unit(three(cross(along, x))); s.r[1] = mul(y, high); s.r[0] = mul(unit(three(cross(y, along))), wide); return nullptr;
}
const char* square(Drawer& d, const View& v, uint32_t p, Drawn how) {
    const Memory& m = d.m; const uint32_t flags = m.half(p + 0x88); const bool hot = flags & kHotAir, hot_corners = hot || (flags & kHotCorners) || (flags & 9) == 9;
    const uint32_t mode = m.at[p + 0x70]; bool nearer = false; const V by = m.number(p + 0x78);
    const V angle = m.number(p + 0x74); Matrix s;                    // across, up out of it, along, the centre
    if (mode > 2) s = m.matrix(p); else if (mode) {                   // facing the camera
        const V size = m.number(p + 0x7C); s.r[0] = mul(v.back.r[0], neg(size)); s.r[2] = mul(v.back.r[1], size); s.r[1] = mul(v.back.r[2], size); s.r[3] = m.row(p + 0x30);
        const Turn t = turn(angle); const Matrix b = s; V a = kNone, c = kNone; a._u32[0] = t.cosine._u32[0]; a._u32[2] = neg(t.sine)._u32[0]; c._u32[0] = t.sine._u32[0]; c._u32[2] = t.cosine._u32[0];
        s.r[0] = through(b, a); s.r[2] = through(b, c); nearer = more(by, bits(0x3DCCCCCC));
    } else {
        s = m.matrix(p); if (flags & kTurnToCamera) if (const char* e = turn_to_camera(v, s)) return e;
        if (more(dot(sub(s.r[3], v.back.r[3]), s.r[1]), kNone)) {     // it shows its back: over with it
            const Matrix b = s; const float e = -6.2783289e-07f, one = -0.99999994f; s.r[0] = through(b, four(one, -e, 0, 0)); s.r[1] = through(b, four(e, one, 0, 0));
        }
        const Turn t = turn(angle); const Matrix b = s; V a = kNone, c = kNone; a._u32[0] = t.cosine._u32[0]; a._u32[2] = neg(t.sine)._u32[0]; c._u32[0] = t.sine._u32[0]; c._u32[2] = t.cosine._u32[0];
        s.r[0] = through(b, a); s.r[2] = through(b, c);
    }
    V place[4]; for (int i = 0; i < 4; ++i) {
        place[i] = through(s, kCorner[i]); if (!nearer) continue;     // drawn nearer than it is, so that it isn't cut off by what it stands in
        const V cam = v.back.r[3], d = dot(sub(place[i], cam), v.ahead); if (!more(d, kOne)) continue;
        if (more(d, add(by, all(2.0f)))) place[i] = mad(sub(cam, place[i]), divide(by, d), place[i]); else if (more(d, all(2.0f))) place[i] = mad(sub(place[i], cam), divide(all(2.0f), d), cam);
    }
    V colour = m.row(p + 0x40), strength = kOne; if (flags & kFadeByDepth) { if (const char* e = fade(v, s.r[3], strength)) return e; colour._u32[3] = mul(each<3>(colour), strength)._u32[0]; }
    V each_colour[4] = {colour, colour, colour, colour}; bool in_world = false;       // in_world: the graphics card does the light, from the directions given with each corner
    if (flags & kLit) {
        const int32_t round = int16_t(m.half(p + 0x72)); const uint32_t way = flags & kLightWay; const V seen = sub(s.r[3], v.back.r[3]); if (way & 8) in_world = true; else {
        const auto lit = [&](V n) { return add(mul(v.bright, mul(sub(kOne, dot(n, v.light)), kHalf)), v.dark); };
        const auto give = [&](V& to, V light) { const V c = mul(light, colour); for (int k = 0; k < 3; ++k) to._u32[k] = c._u32[k]; };
        if (way == kLightRound && round > 10) {                       // as if it were a ball: each corner looks its own way
            const V how_round = spu_csflt(bits(uint32_t(round)), 145); V out = s.r[1]; if (!mode && more(dot(out, seen), kNone)) out = mul(out, kMinus);
            for (int i = 0; i < 4; ++i) give(each_colour[i], lit(unit(mad(through(s, kOutward[i]), how_round, out))));
        } else {                                                      // flat
            const V high = root(dot(s.r[1], s.r[1])); V light = v.dark;
            if (more(high, bits(0x3A83126E))) {
                const V down = neg(high), r = over(down), q = mul(s.r[1], r), n = mad(nmad(down, r, kOneUp), q, q);
                light = !mode && more(dot(n, seen), kNone) ? add(mul(v.bright, mul(add(dot(n, v.light), kOne), kHalf)), v.dark) : lit(n);
            }
            for (V& c : each_colour) give(c, light);
        }
        }
    }
    const uint32_t picture = picture_of(m, m.word(d.args + 0x2C) + how.look * kPicture, m.word(p + 0x80), m.half(p + 0x84), m.half(p + 0x86));
    d.begin((hot_corners ? kHotKey : kSquareKey) | (hot ? 0x80000000 : 0), how.program, how.look, hot ? 4 : how.mix, false, picture, hot);
    V out = kNone, side = kNone; if (in_world) { out = unit(s.r[1]); side = unit(mul(s.r[0], kMinus)); } else if (hot_corners) { out = unit(through(v.to_view, s.r[1])); side = unit(mul(through(v.to_view, s.r[0]), kMinus)); }
    for (uint32_t i = 0; i < 4; ++i) {
        d.corner_place(place[i]); for (int k = 0; k < 4; ++k) d.corner_word(each_colour[i]._u32[k]);
        if (hot_corners) d.corner_place(out); d.corner_word(m.word(p + 0x50 + 8 * i)); if (hot_corners) d.corner_place(side); d.corner_word(m.word(p + 0x54 + 8 * i));
    }
    d.count += 4; return nullptr;
}
// A square whose corners the game gives, each with a colour of its own.
const char* patch(Drawer& d, const View& v, uint32_t p, Drawn how) {
    const Memory& m = d.m; const uint32_t flags = m.at[p + 0xA0]; if (flags & ~0x32u) return "a patch of another kind"; const uint32_t which = m.half(p + 0xA4); how.program = which >> 10; how.look = which & 1023;
    V colour[4]; for (uint32_t i = 0; i < 4; ++i) { colour[i] = m.row(p + 0x40 + 16 * i); if (!(flags & kFadeByDepth)) continue; V f; if (const char* e = fade(v, m.row(p + 16 * i), f)) return e; colour[i]._u32[3] = mul(each<3>(colour[i]), f)._u32[0]; }
    d.begin(kSquareKey, how.program, how.look, how.mix, false, picture_of(m, m.word(d.args + 0x2C) + how.look * kPicture, m.word(p + 0xB0), m.half(p + 0xB4), m.half(p + 0xB6)), false);
    for (uint32_t i = 0; i < 4; ++i) { d.corner_place(m.row(p + 16 * i)); for (int k = 0; k < 4; ++k) d.corner_word(colour[i]._u32[k]); d.corner_word(m.word(p + 0x80 + 8 * i)); d.corner_word(m.word(p + 0x84 + 8 * i)); }
    d.count += 4; return nullptr;
}
// A streak between two ends, as wide at each as its matrix says; a plain line when it would be thinner than two dots.
const char* streak(Drawer& d, const View& v, uint32_t p, Drawn how) {
    const Memory& m = d.m; const uint32_t flags = m.at[p + 0xC0]; if (flags & 1) return "a streak with light"; const V nearest = add(m.number(m.word(d.args + 0x1C) + 0x54), kOne), thousand = bits(0x447A0000);
    V end[2], along[2], wide[2], most = thousand; const auto larger = [](V a, V b) { return more(b, a) ? b : a; };
    for (uint32_t i = 0; i < 2; ++i) {
        const Matrix e = m.matrix(p + 0x40 * i); end[i] = e.r[3]; along[i] = e.r[2]; const V x = root(dot4(e.r[0], e.r[0])), y = root(dot4(e.r[1], e.r[1])); wide[i] = each<0>(more(x, y) ? x : y);
        const V depth = neg(each<2>(through(v.to_view, e.r[3]))); if (!more(depth, nearest)) continue; const V a = divide(mul(each<0>(x), thousand), depth), b = divide(mul(each<0>(y), thousand), depth); most = i ? larger(larger(most, a), b) : larger(a, b);
    }
    const bool thick = more(mul(most, v.dots), all(2.0f)); uint32_t colour[2];
    for (uint32_t i = 0; i < 2; ++i) {
        V c = m.row(p + 0x80 + 16 * i); V f = kOne; if (flags & kFadeByDepth) if (const char* e = fade(v, end[i], f)) return e; colour[i] = 0;
        for (int k = 0; k < 4; ++k) { V part = mul(bits(c._u32[k]), bits(0x437F0000)); if (k == 3 && (flags & kFadeByDepth)) part = mul(part, f); colour[i] = colour[i] << 8 | (spu_cfltu(part, 173)._u32[0] & 255); }
    }
    d.begin(thick ? kStreakKey : kLineKey, how.program, how.look, how.mix, thick ? false : d.one_sided, picture_of(m, m.word(d.args + 0x2C) + how.look * kPicture, m.word(p + 0xD0), m.half(p + 0xD4), m.half(p + 0xD6)), false);
    const auto uv = [&](uint32_t i) { return m.number(p + 0xA0 + 4 * i); };
    if (!thick) {
        const auto one = [&](uint32_t i, V a, V b) { d.corner_place(end[i]); d.corner_word(colour[i]); d.corner_word(mul(a, kHalf)._u32[0]); d.corner_word(mul(b, kHalf)._u32[0]); };
        one(1, add(uv(0), uv(6)), add(uv(1), uv(7))); one(0, add(uv(2), uv(4)), add(uv(3), uv(5))); d.count += 2; return nullptr;
    }
    V side[2]; for (int i = 0; i < 2; ++i) {                          // across it as the camera sees it
        const V a = unit(along[i]), e = unit(sub(end[i], v.back.r[3])), t = dot(e, a); V x = more(t, bits(0x3F7F7CED)) ? v.up : more(bits(0xBF7F7CED), t) ? mul(v.up, kMinus) : cross(e, a); x._u32[3] = 0; side[i] = mul(unit(x), wide[i]);
    }
    const auto one = [&](uint32_t i, V at, uint32_t t) { d.corner_place(at); d.corner_word(colour[i]); d.corner_word(uv(t)._u32[0]); d.corner_word(uv(t + 1)._u32[0]); };
    one(1, add(end[1], side[1]), 0); one(0, add(end[0], side[0]), 2); one(0, sub(end[0], side[0]), 4); one(1, sub(end[1], side[1]), 6); d.count += 4; return nullptr;
}
// Not drawn: a glow the camera is in. The strongest is told to the game with the list.
void glow(const Memory& m, const View& v, uint32_t p, V* strongest) {
    const V at = through(v.to_view, m.row(p + 0x10)); V far_ = each<0>(mad(turned(at, 2), turned(at, 2), mad(turned(at, 1), turned(at, 1), mul(at, at)))); if (more(far_, bits(0x3C23D70A))) far_ = root(far_);
    V part = sub(kOne, divide(far_, m.number(p + 0xC))); if (more(bits(0x3A83126E), part)) return; if (more(part, kOne)) part = kOne;
    for (int i = 0; i < 3; ++i) { const V x = mul(part, m.number(p + 4 * i)); if (more(x, strongest[i])) strongest[i] = x; }
}
bool usual_corners(const Memory& m, uint32_t format) { const uint32_t w = m.word(format); return (w == 0x19860840 || w == 0x15860840) && !m.word(format + 4); }     // place, colour, texture: 36 bytes
const char* sheet(Drawer& d, const View& v, uint32_t p, Drawn how) {
    const Memory& m = d.m; const uint32_t flags = m.at[p + 0x8C], n = m.word(p + 0x70); uint32_t from = m.word(p + 0x74); if (!usual_corners(m, p + 0x60) || n > 0x10000) return "a sheet with other corners";
    Matrix s = m.matrix(p); if (flags & kTurnToCamera) if (const char* e = turn_to_camera(v, s)) return e;
    V colour = m.row(p + 0x40); if (d.marks && d.marks->glow) { float at[4], c[4]; std::memcpy(at, &s.r[3], 16); std::memcpy(c, &colour, 16); d.marks->glow(from, at, c); std::memcpy(&colour, c, 16); }
    const V clear = each<3>(colour), u = m.number(p + 0x50), w = m.number(p + 0x54);
    const uint32_t picture = picture_of(m, m.word(d.args + 0x2C) + how.look * kPicture, m.word(p + 0x78), m.half(p + 0x7C), m.half(p + 0x7E));
    d.begin((m.word(p + 0x68) & ~3u) | 0x80000000, how.program, how.look, how.mix, flags & 0x40, picture, false);
    for (uint32_t i = 0; i < n; ++i, from += 36) {
        V q = m.row(from); q._u32[3] = kOne._u32[0]; const V at = through(s, q); V a = m.number(from + 0x18);
        if (flags & kFadeByDepth) { V f; if (const char* e = fade(v, at, f)) return e; a = mul(a, f); }
        V rgb = colour; if (flags & kLit) {                          // from the side the camera sees, unless it has only one
            V n = kNone; for (int k = 0; k < 3; ++k) n._u32[k] = m.word(from + 0xC + 4 * k); n = through(s, n); if (!(flags & 0x40) && more(dot(n, sub(at, v.back.r[3])), kNone)) n = mul(n, kMinus);
            V part = neg(dot(unit(n), v.light)); if (more(kNone, part)) part = kNone; rgb = mul(add(mul(v.bright, part), v.dark), colour);
        }
        d.corner_place(at); for (int k = 0; k < 3; ++k) d.corner_word(rgb._u32[k]); d.corner_word(mul(clear, a)._u32[0]);
        d.corner_word(add(m.number(from + 0x1C), u)._u32[0]); d.corner_word(add(m.number(from + 0x20), w)._u32[0]);
    }
    d.count += n; return nullptr;
}
const char* ribbon(Drawer& d, const View& v, uint32_t p, Drawn how) {
    const Memory& m = d.m; const uint32_t flags = m.at[p + 0xCC], bend = m.at[p + 0xCD], n = m.word(p + 0xB0); uint32_t from = m.word(p + 0xB4);
    if (!usual_corners(m, p + 0xA0) || (flags & 1) || n > 0x10000) return "a ribbon with other corners"; if (bend > 1) return "a ribbon bent another way";
    const Matrix a = m.matrix(p), b = m.matrix(p + 0x40); const V colour = m.row(p + 0x80), clear = each<3>(colour), u = m.number(p + 0x90), w = m.number(p + 0x94), start = m.number(p + 0xC0), stop = m.number(p + 0xC4);
    V length = sub(stop, start); if (more(bits(0x3A83126E), spu_andc(length, bits(0x80000000)))) length = more(kNone, length) ? bits(0xBA83126E) : bits(0x3A83126E);
    V to_a = kNone, to_b = kNone; to_a._u32[2] = neg(start)._u32[0]; to_b._u32[2] = neg(stop)._u32[0]; const V how_bent = m.number(p + 0x9C);
    const uint32_t picture = picture_of(m, m.word(d.args + 0x2C) + how.look * kPicture, m.word(p + 0xB8), m.half(p + 0xBC), m.half(p + 0xBE));
    d.begin((m.word(p + 0xA8) & ~3u) | 0x80000000, how.program, how.look, how.mix, flags & 0x40, picture, false);
    for (uint32_t i = 0; i < n; ++i, from += 36) {
        V q = m.row(from); q._u32[3] = kOne._u32[0]; V part = divide(sub(each<2>(q), start), length); if (bend) part = power(part, how_bent);
        const V front = through(a, add(q, to_a)), rear = through(b, add(q, to_b)), at = mad(sub(rear, front), part, front); V s = m.number(from + 0x18);
        if (flags & kFadeByDepth) { V f; if (const char* e = fade(v, at, f)) return e; s = mul(s, f); }
        V a_word = mul(clear, s); if (flags & 0x80) {                 // thins out where it is seen from the side
            V n = kNone; for (int k = 0; k < 3; ++k) n._u32[k] = m.word(from + 0xC + 4 * k); const V na = through(a, n), nb = through(b, n);
            const V facing = spu_andc(dot(unit(sub(at, v.back.r[3])), unit(mad(sub(nb, na), part, na))), bits(0x80000000)); V f = kOne; if (!more(facing, bits(0x3F666666))) { f = divide(facing, bits(0x3DCCCCD0)); f = mul(f, f); }
            a_word = mul(f, a_word);
        }
        d.corner_place(at); for (int k = 0; k < 3; ++k) d.corner_word(colour._u32[k]); d.corner_word(a_word._u32[0]);
        d.corner_word(add(m.number(from + 0x1C), u)._u32[0]); d.corner_word(add(m.number(from + 0x20), w)._u32[0]);
    }
    d.count += n; return nullptr;
}

// ---- which cards, and in what order ----
struct Card { uint32_t at, shape, group, order, id; Drawn how; };        // order: far ones first. group: how large it looks
constexpr uint32_t kGroups = 5;                                      // 0 too small or out of sight, 4 large, 5 (not counted) sheets and ribbons
struct Sorter {
    const Memory& m; const View& v; uint32_t (*particle_of)(uint32_t); std::vector<Card> list[8]; uint32_t seen[kGroups] = {}, most[kGroups]; V crowd = kNone;
    // How much of the picture a square covers, as the length of a side.
    uint32_t group_of(uint32_t c, V middle, V depth) {
        if (more(bits(0x3DCCCCCC), depth)) return 0;
        const V s = through(v.to_screen, middle), w = each<3>(s); if (!more(w, bits(0x3A83126E))) return 0;
        const V x = divide(s, w), y = divide(each<1>(s), w), high = divide(m.number(c + 8), mul(depth, v.slope)), wide = divide(high, v.wide);
        const V right = add(x, wide), left = sub(x, wide), top = add(y, high), low = sub(y, high);
        if (more(kMinus, right) || more(left, kOne) || more(kMinus, top) || more(low, kOne)) return 0;
        const auto up_to = [](V a, V b) { return more(a, b) ? b : a; }; const auto at_least = [](V a, V b) { return more(b, a) ? b : a; };
        const V area = mul(mul(v.wide, sub(up_to(right, kOne), at_least(left, kMinus))), sub(up_to(top, kOne), at_least(low, kMinus)));
        if (more(bits(0x3A83126E), area)) return 0;
        const V b = sub(top, low), a = mul(v.wide, sub(right, left)), side = mul(mul(add(a, b), bits(0x3FB89374)), root(divide(area, mul(a, b))));
        const V load = mul(mul(side, side), all(1.5f)), size = mul(side, bits(0x3F4CCCCC)); crowd = add(crowd, up_to(load, all(25.0f)));
        return more(bits(0x407FEF9E), size) ? spu_cfltu(size, 173)._u32[0] : 4;
    }
    const char* card(uint32_t c, uint32_t id) {
        const uint32_t head = m.word(c), shape = head >> 24, mix = head >> 10 & 7; if (!mix) return nullptr;
        if (shape < 2 || shape == 12 || shape == 13) return nullptr;
        if (shape <= 14 && !(head >> 16 & 15)) return nullptr;       // switched off
        const V middle = m.row(c + 0x10), depth = neg(dot(middle, v.depth_row)); uint32_t group = 5; if (shape == kSquare) group = group_of(c, middle, depth);
        if (group < kGroups) ++seen[group];
        const V rear = add(depth, m.number(c + 0xC)); if (!more(rear, all(-100.0f)) || !more(all(60000.0f), rear)) return nullptr;
        const V key = divide(all(153000.0f), add(add(rear, all(100.0f)), all(600.0f))); int32_t k = whole(key); if (k <= 0) return nullptr;
        uint32_t fine = 0; if (k > 254) k = 255; else fine = std::min(spu_cfltu(mul(sub(key, spu_csflt(bits(uint32_t(k)), 155)), bits(0x43FF8000)), 173)._u32[0], 511u);
        list[head >> 13 & 7].push_back({c + 0x20, shape, group, uint32_t(k) << 9 | fine, id, {uint32_t(m.at[c + 6]) >> 2, m.word(c + 4) & 511, mix}}); return nullptr;
    }
    const char* gather(uint32_t args, uint32_t view) {
        const uint32_t pools = m.word(args + 0x14), lists = m.word(args + 0x18);
        for (uint32_t i = 0; i < 64; ++i) {
            if (!(m.word(view + (i < 32 ? 0x44 : 0x40)) >> (i & 31) & 1)) continue; const uint32_t n = m.half(pools + 2 * i), of = m.word(lists + 4 * i);
            for (uint32_t block = 0; block < n; block += 64) for (uint32_t k = block; k < std::min(n, block + 64); ++k) {
                uint32_t c = m.word(of + 4 * k); if (!c) { if (k == block) continue; break; }
                uint32_t whose = 0, nth = 0;                          // a particle may write several cards, one after the other
                while (m.at[c]) {
                    if (particle_of) { if (const uint32_t p = particle_of(c)) { whose = p; nth = 0; } else ++nth; }
                    if (const char* e = card(c, whose && (!nth || (nth < 16 && m.at[c] == kSquare)) ? whose + nth : 0)) return e; c += 0x20 + (m.word(c) & 0x3F0);
                }
            }
        }
        // Too many squares: from which count on (in each group) the farther ones are left out.
        static const int32_t start[kGroups] = {0xC00, 0x1B8, 0xAA, 0x4B, 0x24}, floor_[kGroups] = {0x140, 0xA0, 0x55, 0x32, 0x24}, step[kGroups] = {100, 20, 6, 2, 1}, least[kGroups] = {96, 48, 24, 12, 12}; static const float eases[kGroups] = {100, 80, 54, 32, 25};
        static const int32_t cost[kGroups][kGroups] = {{}, {24}, {18, 4}, {24, 5, 4}, {36, 7, 5, 4}}; int32_t room[kGroups]; for (uint32_t i = 0; i < kGroups; ++i) room[i] = start[i] * 4;
        for (uint32_t g = 1; g < kGroups; ++g) for (uint32_t k = 0; k < g; ++k) room[k] -= cost[g][k] * std::min(int32_t(seen[g]), start[g]);
        for (uint32_t i = 0; i < kGroups; ++i) room[i] = std::max(room[i] / 4, floor_[i]);
        V cap = m.number(view + 0xFC); if (more(all(750.0f), cap)) cap = all(750.0f);
        for (bool changed = true; changed && more(crowd, cap);) { changed = false; for (uint32_t i = 0; i < kGroups; ++i) if (room[i] >= step[i] && room[i] - step[i] >= least[i]) { room[i] -= step[i]; crowd = sub(crowd, all(eases[i])); changed = true; } }
        if (!more(crowd, kNone)) crowd = kNone; for (uint32_t i = 0; i < kGroups; ++i) most[i] = uint32_t(room[i]); return nullptr;
    }
};
const char* draw_all(uint8_t* memory, uint32_t args, Result* out, Marks* marks) {
    const Memory m{memory}; *out = {}; const uint32_t area = m.word(args), corners = m.word(args + 8), view = m.word(args + 0x1C); View v; if (const char* e = look_from(m, view, v)) return e;
    static thread_local std::vector<Card> kept[8]; Sorter s{m, v, marks ? marks->particle_of : nullptr}; if (marks) { marks->draws.clear(); marks->ids.clear(); } for (int i = 0; i < 8; ++i) { s.list[i].swap(kept[i]); s.list[i].clear(); }
    const char* wrong = s.gather(args, view);
    V columns[4]; for (int i = 0; i < 4; ++i) for (int k = 0; k < 4; ++k) columns[i]._u32[k] = v.to_screen.r[k]._u32[i];
    Drawer d(m, args, area + 0x70, corners, columns); const uint32_t stop = area + m.word(args + 4) - 0x4000, last = corners + m.word(args + 0xC) - 0x40000; d.marks = marks; d.start();
    V strongest[3] = {kNone, kNone, kNone};
    for (int i = 7; i >= 0 && !wrong; --i) {                          // the last list first
        auto& l = s.list[i]; std::reverse(l.begin(), l.end()); std::stable_sort(l.begin(), l.end(), [](const Card& a, const Card& b) { return a.order < b.order; });
        for (const Card& c : l) {
            ++out->cards; if (c.group < kGroups && --s.seen[c.group] >= s.most[c.group]) { ++out->left_out; continue; }
            if (c.shape == kSquare) { wrong = square(d, v, c.at, c.how); ++out->squares; } else if (c.shape == kSheet) { wrong = sheet(d, v, c.at, c.how); ++out->sheets; }
            else if (c.shape == kRibbon) { wrong = ribbon(d, v, c.at, c.how); ++out->ribbons; } else if (c.shape == kPatch) { wrong = patch(d, v, c.at, c.how); ++out->squares; }
            else if (c.shape == kStreak) { wrong = streak(d, v, c.at, c.how); ++out->streaks; } else if (c.shape == kGlow) glow(m, v, c.at, strongest);
            else wrong = "a card of another shape";
            if (marks && c.shape != kGlow) marks->ids.push_back(c.id);
            if (!wrong && (d.at > stop || d.corner > last)) wrong = "more than there is room for"; if (wrong) break;
        }
    }
    for (int i = 0; i < 8; ++i) s.list[i].swap(kept[i]); if (wrong) return wrong;
    d.finish_draw(); const uint32_t end = d.at; d.word(0x20000000); const uint32_t corner_end = (d.corner + 15) & ~15u;
    const uint32_t head[12] = {corners, area + 0x70, end, spu_cfltu(s.crowd, 173)._u32[0] & 0xFFFF, strongest[0]._u32[0], strongest[1]._u32[0], strongest[2]._u32[0], 0, m.word(args + 0x68), m.word(args + 0x4C), 0, 0};
    for (int i = 0; i < 12; ++i) m.put(area + 4 * i, head[i]); for (int i = 0; i < 4; ++i) for (int k = 0; k < 4; ++k) m.put(area + 0x30 + 16 * i + 4 * k, columns[i]._u32[k]);
    const uint32_t tail = (d.at - 4 - area - 0x70) % 1024 + 4;       // the last piece the PS3's program sent; it counts it twice
    out->commands_end = (((d.at + 15) & ~15u) + tail + 0x7F) & ~0x7Fu; out->corners_end = corner_end; out->corners = (corner_end - corners) / 36; out->hot = d.hot; out->draws = d.draws; return nullptr;
}
} // namespace

const char* draw(uint8_t* memory, uint32_t args, Result* out, Marks* marks) { SF_IN(); const char* const e = draw_all(memory, args, out, marks); SF_OUT(); return e; }

}
