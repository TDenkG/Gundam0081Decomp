/* sf_shuffle.h -- the side processors' byte shuffle (shufb), so that a loop does little of it.
 *
 * shufb picks 16 bytes out of two registers by a third, the pattern, in which some values mean
 * a fixed byte instead. Here everything that depends on the pattern alone is worked out by
 * itself: which bytes come from a, which from b (a PC's pshufb gives 0 for the others), and the
 * fixed ones. In a loop the pattern stays the same, so the compiler does that once, before it,
 * and what is left is two pshufb and two ORs, or one each if a and b are the same register.
 * Same result as spu_shufb (spu_helpers.h): checked by verify/sf_float_test.c. */
#pragma once
#include <immintrin.h>
#define SF_SH static inline __attribute__((always_inline, unused))
SF_SH __m128i sf_i(u128 a) { return _mm_loadu_si128((const __m128i*)a._u8); }
SF_SH u128 sf_u(__m128i v) { u128 r; _mm_storeu_si128((__m128i*)r._u8, v); return r; }
SF_SH __m128i sf_fixed(__m128i c) {           /* 10x: 00, 110: FF, 111: 80; else 00 */
    return _mm_shuffle_epi8(_mm_setr_epi8(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -128, -128), _mm_and_si128(_mm_srli_epi16(c, 4), _mm_set1_epi8(15))); }
SF_SH u128 sf_shufb(u128 a, u128 b, u128 c) {
    const __m128i C = sf_i(c), top = _mm_set1_epi8(-128), index = _mm_xor_si128(C, _mm_set1_epi8(3)), from_b = _mm_and_si128(_mm_slli_epi16(C, 3), top);
    const __m128i ia = _mm_or_si128(index, from_b), ib = _mm_or_si128(index, _mm_xor_si128(from_b, top)), fixed = sf_fixed(C);
    return sf_u(_mm_or_si128(_mm_or_si128(_mm_shuffle_epi8(sf_i(a), ia), _mm_shuffle_epi8(sf_i(b), ib)), fixed)); }
SF_SH u128 sf_shufb1(u128 a, u128 c) {        /* both the same */
    const __m128i C = sf_i(c), index = _mm_xor_si128(C, _mm_set1_epi8(3)), fixed = sf_fixed(C);
    return sf_u(_mm_or_si128(_mm_shuffle_epi8(sf_i(a), index), fixed)); }
