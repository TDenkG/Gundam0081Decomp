"""The part of HLSL that the game's shaders use, as C++: a header with vectors that have .xyz and the like."""
import itertools
def header():
    o = ['''#include <cmath>
#include <algorithm>
#include <type_traits>
template<int N> struct vec;
template<int N, int... I> struct sw { float v[N]; operator vec<sizeof...(I)>() const;
  sw& operator=(const vec<sizeof...(I)>& o); sw& operator=(const sw& o) { return *this = vec<sizeof...(I)>(o); }
  template<class T> sw& operator*=(const T& t) { return *this = *this * t; } template<class T> sw& operator+=(const T& t) { return *this = *this + t; } };
''']
    for n in (2, 3, 4):
        o.append(f'template<> struct vec<{n}> {{ union {{ float v[{n}]; struct {{ float {", ".join("xyzw"[:n])}; }};')
        for k in (2, 3, 4):
            for c in itertools.product(range(n), repeat=k):
                o.append(f'sw<{n},{",".join(map(str, c))}> {"".join("xyzw"[i] for i in c)};')
        for i in range(n): o.append(f'sw<{n},{i},{i},{i}> _r{i};') if 0 else None
        o.append('}; vec() {} vec(const vec& o) { std::copy(o.v, o.v + %d, v); } vec& operator=(const vec& o) { std::copy(o.v, o.v + %d, v); return *this; }' % (n, n))
        o.append('vec(float s) { for (float& f : v) f = s; } vec(double s) : vec((float)s) {} vec(int s) : vec((float)s) {}')
        args = {2: ['ff'], 3: ['fff', '2f', 'f2'], 4: ['ffff', '22', '2ff', 'ff2', 'f2f', '3f', 'f3']}[n]
        for a in args:
            ps, body, at = [], [], 0
            for j, t in enumerate(a):
                w = 1 if t == 'f' else int(t); ps.append(f'float a{j}' if t == 'f' else f'const vec<{w}>& a{j}')
                body += [f'v[{at + q}] = a{j}{"" if t == "f" else ".v[%d]" % q};' for q in range(w)]; at += w
            o.append(f'vec({", ".join(ps)}); ')
        o.append(f'template<class T> vec& operator+=(const T& t) {{ return *this = *this + t; }} template<class T> vec& operator*=(const T& t) {{ return *this = *this * t; }} template<class T> vec& operator-=(const T& t) {{ return *this = *this - t; }} }};')
    for n in (2, 3, 4):
        args = {2: ['ff'], 3: ['fff', '2f', 'f2'], 4: ['ffff', '22', '2ff', 'ff2', 'f2f', '3f', 'f3']}[n]
        for a in args:
            ps, body, at = [], [], 0
            for j, t in enumerate(a):
                w = 1 if t == 'f' else int(t); ps.append(f'float a{j}' if t == 'f' else f'const vec<{w}>& a{j}')
                body += [f'v[{at + q}] = a{j}{"" if t == "f" else ".v[%d]" % q};' for q in range(w)]; at += w
            o.append(f'inline vec<{n}>::vec({", ".join(ps)}) {{ {" ".join(body)} }}')
    o.append('''
template<int N, int... I> sw<N, I...>::operator vec<sizeof...(I)>() const { vec<sizeof...(I)> r; int k = 0; ((r.v[k++] = v[I]), ...); return r; }
template<int N, int... I> sw<N, I...>& sw<N, I...>::operator=(const vec<sizeof...(I)>& o) { int k = 0; ((v[I] = o.v[k++]), ...); return *this; }
template<class T> struct W { static constexpr int n = 0; }; template<int N> struct W<vec<N>> { static constexpr int n = N; };
template<int N, int... I> struct W<sw<N, I...>> { static constexpr int n = sizeof...(I); };
template<class A, class B> constexpr int wide = W<A>::n && W<B>::n ? std::min(W<A>::n, W<B>::n) : W<A>::n + W<B>::n;
template<int K, int M> vec<K> cut(const vec<M>& a) { vec<K> r; for (int i = 0; i < K; i++) r.v[i] = a.v[i]; return r; }
template<int K, class A> vec<K> as(const A& a) { if constexpr (W<A>::n == 0) return vec<K>((float)a); else return cut<K>(vec<W<A>::n>(a)); }
#define OP(o) template<class A, class B, int K = wide<A, B>, class = std::enable_if_t<(K > 0)>> vec<K> operator o(const A& a, const B& b) { vec<K> x = as<K>(a), y = as<K>(b), r; for (int i = 0; i < K; i++) r.v[i] = x.v[i] o y.v[i]; return r; }
OP(+) OP(-) OP(*) OP(/) OP(!=) OP(==) OP(<) OP(>) OP(<=) OP(>=)
template<class C, class A, class B> auto pick(const C& c, const A& a, const B& b) { if constexpr (W<C>::n == 0) return c ? as<W<A>::n ? W<A>::n : 1>(a) : as<W<A>::n ? W<A>::n : 1>(b); else { constexpr int K = W<C>::n; vec<K> m = as<K>(c), x = as<K>(a), y = as<K>(b); for (int i = 0; i < K; i++) if (m.v[i] == 0) x.v[i] = y.v[i]; return x; } }
template<class A> bool any(const A& a) { vec<W<A>::n> v(a); for (float f : v.v) if (f != 0) return true; return false; }
template<class A, int K = W<A>::n, class = std::enable_if_t<(K > 0)>> vec<K> operator-(const A& a) { return a * -1.0f; }
#define F1(NAME, e) template<class A, int K = W<A>::n, class = std::enable_if_t<(K > 0)>> vec<K> NAME(const A& a) { vec<K> r = as<K>(a); for (float& f : r.v) f = e; return r; } inline float NAME(float f) { return e; } inline float NAME(double f) { return NAME((float)f); }
F1(saturate, f < 0 ? 0 : f > 1 ? 1 : f) F1(floor_, __builtin_floorf(f)) F1(abs_, __builtin_fabsf(f)) F1(frac, f - __builtin_floorf(f)) F1(sqrt_, __builtin_sqrtf(f)) F1(log2_, __builtin_log2f(f)) F1(exp2_, __builtin_exp2f(f))
#define F2(NAME, e) template<class A, class B, int K = wide<A, B>, class = std::enable_if_t<(K > 0)>> vec<K> NAME(const A& a, const B& b) { vec<K> x = as<K>(a), y = as<K>(b); for (int i = 0; i < K; i++) { float f = x.v[i], g = y.v[i]; x.v[i] = e; } return x; } inline float NAME(float f, float g) { return e; } inline float NAME(double f, float g) { return NAME((float)f, g); } inline float NAME(float f, double g) { return NAME(f, (float)g); } inline float NAME(double f, double g) { return NAME((float)f, (float)g); }
F2(max_, f > g ? f : g) F2(min_, f < g ? f : g) F2(pow_, __builtin_powf(f, g))
template<class A, class B, class C> auto clamp_(const A& a, const B& lo, const C& hi) { return min_(max_(a, lo), hi); }
template<class A, class B, class C> auto lerp(const A& a, const B& b, const C& t) { return a + (b - a) * t; }
inline float dot(const vec<3>& a, const vec<3>& b) { return a.x * b.x + a.y * b.y + a.z * b.z; } inline float dot4(const vec<4>& a, const vec<4>& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }
inline float length(const vec<3>& a) { return __builtin_sqrtf(dot(a, a)); } inline vec<3> normalize(const vec<3>& a) { return a / length(a); }
inline vec<3> cross(const vec<3>& a, const vec<3>& b) { return vec<3>(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
#define floor floor_
#define abs abs_
#define max max_
#define min min_
#define pow pow_
#define clamp clamp_
#define sqrt sqrt_
#define log2 log2_
#define exp2 exp2_
#define rsqrt(x) (1.0f / sqrt_(x))
typedef vec<2> float2; typedef vec<3> float3; typedef vec<4> float4;
''')
    return '\n'.join(o)
if __name__ == '__main__': print(header())
