/* sf_float.h -- the PS3 side processors' single-precision arithmetic, with the PC's own instructions.
 *
 * The side processors cut a result off where a PC rounds it, treat the smallest numbers as
 * zero, never give a negative zero, and go on counting where a PC says "infinite". The
 * toolkit gets this right with some thirty instructions an operation (spu_helpers.h). But a
 * PC can be told to cut off and to drop the smallest numbers (MXCSR), and then its own
 * operation gives the very same bits whenever the result is an ordinary number. Whether
 * it is, one comparison tells: anything infinite or not a number stays that way, or
 * reaches the largest number. Then, and only then, the toolkit's exact form is used.
 *
 * All of a program's code runs in that mode (SF_IN), everything called from it outside of
 * that mode (the sf_out_ functions). Within a function the mode never changes, so the
 * compiler may order things as it likes. It must not calculate anything itself, though,
 * since it would round: hence the instructions are written out.
 * Checked by verify/sf_float_test.c. */
#pragma once
#include <immintrin.h>
#define SF_IN()  _mm_setcsr(0xFFC0u)          /* no exceptions; cut off; smallest in and out are zero */
#define SF_OUT() _mm_setcsr(0x1F80u)          /* the PC's usual */
#define SF_INLINE static inline __attribute__((always_inline))
#define SF_RARE static __attribute__((noinline, cold, unused))
#define SF_EXACT2(op) SF_RARE u128 sf_##op##_exact(u128 a, u128 b) { SF_OUT(); const u128 r = spu_##op##_ref(a, b); SF_IN(); return r; }
#define SF_EXACT3(op) SF_RARE u128 sf_##op##_exact(u128 a, u128 b, u128 c) { SF_OUT(); const u128 r = spu_##op##_ref(a, b, c); SF_IN(); return r; }
SF_EXACT2(fa) SF_EXACT2(fs) SF_EXACT2(fm) SF_EXACT3(fma) SF_EXACT3(fms) SF_EXACT3(fnms)
#undef SF_EXACT2
#undef SF_EXACT3
SF_INLINE __m128 sf_ld(u128 a) { return _mm_loadu_ps((const float*)a._u32); }
SF_INLINE u128 sf_st(__m128 v) { u128 r; _mm_storeu_ps((float*)r._u32, v); return r; }
SF_INLINE int sf_plain(__m128 r) {            /* every one below the largest number: false for infinite and not-a-number */
    const __m128 m = _mm_and_ps(r, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
    return _mm_movemask_ps(_mm_castsi128_ps(_mm_cmpgt_epi32(_mm_set1_epi32(0x7F7FFFFF), _mm_castps_si128(m)))) == 15; }
SF_INLINE __m128 sf_no_minus_zero(__m128 r) { /* -0 becomes 0 */
    return _mm_castsi128_ps(_mm_andnot_si128(_mm_cmpeq_epi32(_mm_castps_si128(r), _mm_set1_epi32((int)0x80000000u)), _mm_castps_si128(r))); }
#define SF_OP2(op, ins) SF_INLINE u128 sf_##op(u128 a, u128 b) { __m128 r; \
    __asm__(ins " {%2, %1, %0|%0, %1, %2}" : "=x"(r) : "x"(sf_ld(a)), "x"(sf_ld(b))); \
    return __builtin_expect(sf_plain(r), 1) ? sf_st(sf_no_minus_zero(r)) : sf_##op##_exact(a, b); }
SF_OP2(fa, "vaddps") SF_OP2(fs, "vsubps") SF_OP2(fm, "vmulps")
#undef SF_OP2
#define SF_OP3(op, ins) SF_INLINE u128 sf_##op(u128 a, u128 b, u128 c) { __m128 r = sf_ld(a); \
    __asm__(ins " {%2, %1, %0|%0, %1, %2}" : "+x"(r) : "x"(sf_ld(b)), "x"(sf_ld(c))); \
    return __builtin_expect(sf_plain(r), 1) ? sf_st(sf_no_minus_zero(r)) : sf_##op##_exact(a, b, c); }
SF_OP3(fma, "vfmadd213ps") SF_OP3(fms, "vfmsub213ps") SF_OP3(fnms, "vfnmadd213ps")
#undef SF_OP3
