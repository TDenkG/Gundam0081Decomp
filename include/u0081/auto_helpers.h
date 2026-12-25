// auto_helpers.h -- what code converted from Ghidra drafts (src/auto/) needs
// beyond guest.h: double loads/stores and Ghidra's operators (CONCATnm, SUBnm,
// ZEXTnm, SEXTnm, CARRYn, SBORROWn ...), defined exactly as Ghidra means them.
#pragma once
#include "u0081/guest.h"
#include <cmath>
#include <cstring>

// no fused multiply-adds unless the source asks for one, as in the generated code
#if defined(__clang__)
#pragma STDC FP_CONTRACT OFF
#pragma clang diagnostic ignored "-Wparentheses-equality"
#pragma clang diagnostic ignored "-Wsign-compare"
#pragma clang diagnostic ignored "-Wunused-but-set-variable"
#pragma clang diagnostic ignored "-Wunused-label"
#pragma clang diagnostic ignored "-Wunused-variable"
#pragma clang diagnostic ignored "-Wunused-value"
#endif

namespace u0081 {
inline double rdd(uint32_t a) { uint64_t u = rd64(a); double d; std::memcpy(&d, &u, 8); return d; }
inline void   wrd(uint32_t a, double d) { uint64_t u; std::memcpy(&u, &d, 8); wr64(a, u); }
template<class T> inline T postinc_(T& v, int64_t step) { T old = v; v = T(v + step); return old; }

// the same 32 bits as a float / as a number
inline float bits_f(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }
// fctiwz / fctidz
inline int32_t f2i(double d) { return d != d ? INT32_MIN : d >= 2147483647.0 ? INT32_MAX : d <= -2147483648.0 ? INT32_MIN : int32_t(d); }
inline int64_t f2ll(double d) { return d != d ? INT64_MIN : d >= 9223372036854775807.0 ? INT64_MAX : d <= -9223372036854775808.0 ? INT64_MIN : int64_t(d); }
inline float ppc_sqrt(float v) { return std::sqrt(v); }
inline double ppc_sqrt(double v) { return std::sqrt(v); }
inline uint32_t f_bits(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }

// A guest stack frame of the original's size, for converted functions that
// call others: the callees save their own registers below it.
struct AFrame {
    ppu_context* c; uint32_t old_sp;
    AFrame(ppu_context* ctx, uint32_t size) : c(ctx), old_sp(uint32_t(ctx->gpr[1])) {
        wr64(old_sp - size, ctx->gpr[1]); wr64(old_sp + 0x10, ctx->lr); ctx->gpr[1] -= size;
    }
    ~AFrame() { c->gpr[1] = old_sp; }
    AFrame(const AFrame&) = delete; AFrame& operator=(const AFrame&) = delete;
};

// Calls a guest function. lr: the return address the original's call leaves.
// The thread's context is passed along, and set again afterwards, since other
// code can run on this host thread meanwhile; r2 is restored as the original
// does after a call that changes it.
inline void aput(ppu_context* c, int& g, int&, uint64_t v) { c->gpr[g++] = v; }
inline void aput(ppu_context* c, int& g, int&, int64_t v)  { c->gpr[g++] = uint64_t(v); }
inline void aput(ppu_context* c, int&, int& f, double v)   { c->fpr[f++] = v; }
template<class R, class... A> R acall(ppu_context* c, uint32_t lr, void (*fn)(ppu_context*), A... args) {
    int g = 3, f = 1; (void)g; (void)f;
    (aput(c, g, f, args), ...);
    const uint64_t toc = c->gpr[2];
    c->lr = lr; g_ctx = c; fn(c);
    while (g_trampoline_fn) { void (*t)(void*) = g_trampoline_fn; g_trampoline_fn = nullptr; t(c); }
    c->gpr[2] = toc; g_ctx = c;
    if constexpr (std::is_same_v<R, void>) return;
    else if constexpr (std::is_floating_point_v<R>) return R(c->fpr[1]);
    else return R(c->gpr[3]);
}
} // namespace u0081
#ifndef SQRT
#define SQRT(v) ::u0081::ppc_sqrt(v)
#endif
#define __postinc(v, step) ::u0081::postinc_((v), (step))

// CONCATab(x, y): x (a bytes) above y (b bytes)
#define U0081_CONCAT(a, b, x, y) ((uint64_t(x) << (8 * (b))) | (uint64_t(y) & ((b) >= 8 ? ~0ull : ((1ull << (8 * (b))) - 1))))
#define CONCAT11(x, y) uint16_t(U0081_CONCAT(1, 1, x, y))
#define CONCAT22(x, y) uint32_t(U0081_CONCAT(2, 2, x, y))
#define CONCAT31(x, y) uint32_t(U0081_CONCAT(3, 1, x, y))
#define CONCAT13(x, y) uint32_t(U0081_CONCAT(1, 3, x, y))
#define CONCAT44(x, y) uint64_t(U0081_CONCAT(4, 4, x, y))
#define CONCAT26(x, y) uint64_t(U0081_CONCAT(2, 6, x, y))
#define CONCAT62(x, y) uint64_t(U0081_CONCAT(6, 2, x, y))
#define CONCAT71(x, y) uint64_t(U0081_CONCAT(7, 1, x, y))
#define CONCAT17(x, y) uint64_t(U0081_CONCAT(1, 7, x, y))
#define CONCAT35(x, y) uint64_t(U0081_CONCAT(3, 5, x, y))
#define CONCAT53(x, y) uint64_t(U0081_CONCAT(5, 3, x, y))
// SUBab(x, k): b bytes of x starting k bytes from the bottom
#define SUB41(x, k) uint8_t(uint32_t(x) >> (8 * (k)))
#define SUB42(x, k) uint16_t(uint32_t(x) >> (8 * (k)))
#define SUB21(x, k) uint8_t(uint16_t(x) >> (8 * (k)))
#define SUB81(x, k) uint8_t(uint64_t(x) >> (8 * (k)))
#define SUB82(x, k) uint16_t(uint64_t(x) >> (8 * (k)))
#define SUB84(x, k) uint32_t(uint64_t(x) >> (8 * (k)))
#define ZEXT14(x) uint32_t(uint8_t(x))
#define ZEXT24(x) uint32_t(uint16_t(x))
#define ZEXT18(x) uint64_t(uint8_t(x))
#define ZEXT28(x) uint64_t(uint16_t(x))
#define ZEXT48(x) uint64_t(uint32_t(x))
#define SEXT14(x) int32_t(int8_t(x))
#define SEXT24(x) int32_t(int16_t(x))
#define SEXT18(x) int64_t(int8_t(x))
#define SEXT28(x) int64_t(int16_t(x))
#define SEXT48(x) int64_t(int32_t(x))
#define CARRY4(a, b)   int32_t(uint32_t(uint32_t(a) + uint32_t(b)) < uint32_t(a))
#define CARRY8(a, b)   int32_t(uint64_t(uint64_t(a) + uint64_t(b)) < uint64_t(a))
#define SCARRY4(a, b)  int32_t(((int64_t(int32_t(a)) + int64_t(int32_t(b))) > INT32_MAX) || ((int64_t(int32_t(a)) + int64_t(int32_t(b))) < INT32_MIN))
#define SBORROW4(a, b) int32_t(((int64_t(int32_t(a)) - int64_t(int32_t(b))) > INT32_MAX) || ((int64_t(int32_t(a)) - int64_t(int32_t(b))) < INT32_MIN))
#define SCARRY8(a, b)  int32_t((((uint64_t(a) ^ (uint64_t(a) + uint64_t(b))) & (uint64_t(b) ^ (uint64_t(a) + uint64_t(b)))) >> 63) & 1)
#define SBORROW8(a, b) int32_t((((uint64_t(a) ^ uint64_t(b)) & (uint64_t(a) ^ (uint64_t(a) - uint64_t(b)))) >> 63) & 1)
#define LZCOUNT(x) int32_t(sizeof(x) == 8 ? (uint64_t(x) ? __builtin_clzll(uint64_t(x)) : 64) : (uint32_t(x) ? __builtin_clz(uint32_t(x)) : 32))
#define POPCOUNT(x) int32_t(__builtin_popcountll(uint64_t(x)))
#define ABS(x) (::std::fabs(x))
