#!/usr/bin/env python3
"""shading_test.py NAMES.json SNAPSHOT.bin [...]: do the functions in include/u0081/render/scene.hlsl.h give what the
game's own programs give? Each program known to src/render/programs.inc is translated by the toolkit, both texts are
compiled as C++ (hlsl_in_c.py) and run on the same made-up surfaces, lights and pictures.
Needs U0081_VIDEO (the toolkit's libs/video) and g++."""
import json, os, re, struct, subprocess, sys, tempfile
here = os.path.dirname(os.path.abspath(__file__)); root = os.path.dirname(here); sys.path[:0] = [root + '/tools', here]
import shader_names as sn, shader_programs as sp, hlsl_in_c
W = tempfile.mkdtemp(); video = os.environ['U0081_VIDEO']
open(W + '/dump.c', 'w').write('''#include <stdio.h>
#include <stdlib.h>
#include "ps3emu/ps3types.h"
#include "rsx_fp_decompiler.h"
int main(int c, char** v) { static unsigned char b[65536]; static char o[1 << 20]; FILE* f = fopen(v[1], "rb"); int n = fread(b, 1, sizeof b, f);
  unsigned k; u8 fn[16]; for (int i = 0; i < 16; i++) fn[i] = 4; unsigned sh = strtoul(v[3], 0, 16); n = rsx_fp_program_size(b, n);
  if (sh) rsx_fp_set_shadow_units(sh, fn);
  if (rsx_fp_decompile_buffered_ex(b, n, strtoul(v[4], 0, 16), strtoul(v[2], 0, 16), o, sizeof o, &k) < 0) return 1;
  printf("%016llx\\n%s", (unsigned long long)rsx_fp_structural_hash(b, n, 1469598103934665603ull), o); }''')
subprocess.check_call(['gcc', '-w', '-I' + video, '-I' + video + '/../../include', W + '/dump.c', video + '/rsx_fp_decompiler.c', '-lm', '-o', W + '/dump'])
src = open(root + '/include/u0081/render/scene.hlsl.h').read()
text = {m[1]: m[2] for m in re.finditer(r'constexpr char (\w+)\[\] = R"HLSL\((.*?)\)HLSL"', src, re.S)}
known = {int(m[1], 16): (m[2], m[3], m[4], [json.loads(l) for l in re.findall(r'^\s+(".*")$', m[5], re.M)])
         for m in re.finditer(r'\{0x(\w+)ull, "(\w+)", (\w+), // (\S+)\n(.*?)\},\n', open(root + '/src/render/programs.inc').read(), re.S)}
def c(s):
    s = s.replace('[unroll]', '')
    s = re.sub(r'= \((_p\.\w{2,4} [!=<>]+ [\d.]+)\) \? (_v\.\w+) : (\w\[\d+\]\.\w+);', r'= pick(\1, \2, \3);', s)
    return re.sub(r'\.([xyzw]{4})\)\.([xyzw]{1,4})\b', lambda m: '.' + ''.join(m[1]['xyzw'.index(q)] for q in m[2]) + ')', s)   # ((a).zwzz).xy
out = [hlsl_in_c.header(), r'''
#include <cstdio>
#include <cstdlib>
struct Samp {} rsx_samp[16];
static float seed[16][4];
template<class P> float4 look(int u, const P& p) { vec<3> q; if constexpr (W<P>::n == 3) q = normalize(p); else q = vec<3>(as<2>(p), 0.0f);
  float4 r; for (int i = 0; i < 4; i++) r.v[i] = 0.5f + 0.45f * std::sin(seed[u][i] + q.x * (1.3f + i) + q.y * (2.1f - i * 0.7f) + q.z * 1.7f); return r; }
struct Tex { int u; template<class P> float4 Sample(Samp&, const P& p) { return look(u, p); } };
static float shade(const float3& p) { return 0.5f + 0.5f * std::sin(p.x * 3 + p.y * 2 + p.z); }
struct PSInput { float4 position, col0, col1, fog, tc0, tc1, tc2, tc3, tc4, tc5, tc6, tc7, tc8, tc9; bool _rsx_front; };
#define _rsx_inv_w(i) (1.0f / (i).position.w)
static float4 fp_constants[64];
static float rnd(float a, float b) { return a + (b - a) * (rand() / (float)RAND_MAX); }
static Tex rsx_tex[16] = {{0},{1},{2},{3},{4},{5},{6},{7},{8},{9},{10},{11},{12},{13},{14},{15}};
''']
for u in range(16): out.append(f'static Tex rsx_tex{u} = {{{u}}}; static float rsx_shadow{u}(const float3& p) {{ return shade(p); }}')
runs, done = [], set()
for names, snap in zip(sys.argv[1::2], sys.argv[2::2]):
    m = sn.Snapshot(snap)
    for key, p in json.load(open(names)).items():
        if p['kind'] != 'F': continue
        h = m.words(p['at'], 8); code = m.rd(p['at'] + h[7], h[6]); ident, consts, size = sp.walk(code)
        if ident not in known or ident in done: continue
        done.add(ident); f, group, name, defs = known[ident]
        used = [i for i in p['inputs'] if i['used'] and 2048 <= i['res'] < 2064 and not i['consts']]
        cube = sum(1 << i['res'] - 2048 for i in used if i['type'] == 1069); shadow = sum(1 << i['res'] - 2048 for i in used if i['name'] == 'shadow_map')
        open(W + '/p', 'wb').write(code); half = m.rd(p['at'] + h[5], 24)[19]
        t = subprocess.run([W + '/dump', W + '/p', '%x' % cube, '%x' % shadow, '0' if half else '40'], capture_output=True, text=True).stdout
        assert int(t[:16], 16) == ident, 'the id'
        body = t[re.search(r'\n\w+ main\(PSInput input\)[^{]*\{', t).end():]
        o0 = re.search(r'float4 _o0? = (\w\[0\]);', body); body = body[:o0.start()]; body = body[:body.rfind('\n')].replace('PSOutput _out;', '')
        i = len(runs); runs.append((i, name, f, [[(struct.unpack('>I', code[a + 4 * q:a + 4 * q + 4])[0]) for q in range(4)] for a in consts],
                                   [(consts.index(a), x['name']) for x in p['inputs'] if x['used'] for a in x['consts'] if a in consts]))
        # the game writes a constant to every place that uses it; so does the test
        uses = [[consts.index(a) for a in x['consts'] if a in consts] for x in p['inputs'] if x['used'] and x['consts']]
        d = ''.join(x for x in defs); d = re.sub(r'@(\d+)@\(at\)', r'rsx_tex\1.Sample(rsx_samp[0], at)', d)
        und = '\n'.join('#undef ' + x for x in re.findall(r'#define (\w+)', d))
        out += [f'namespace p{i} {{ static float4 theirs(PSInput input) {{ {c(body)}\n return {o0[1]}; }}', d, c(text['kCommon'].replace('float3 gi_unit', 'static float3 gi_unit').replace('float gi_lum', 'static float gi_lum')) if 1 else '', c(text[group]), f'static float4 ours(PSInput input) {{ return {f}(input); }}', und]
        fill = [f'fp_constants[{n}] = float4({", ".join("%.9ef" % struct.unpack(">f", struct.pack(">I", (w >> 16 | w << 16) & 0xFFFFFFFF))[0] for w in r)});'.replace('nanf', '0').replace('inff', '1') for n, r in enumerate(runs[-1][3])]
        ran = []
        for x, us in zip([x for x in p['inputs'] if x['used'] and x['consts']], uses):
            if us: ran.append(f'{{ float4 k(rnd(0.05f, 1), rnd(0.05f, 1), rnd(0.05f, 1), rnd(0.05f, 1)); ' + ' '.join(f'fp_constants[{n}] = k;' for n in us) + ' }')
        out.append('static void set() { ' + ' '.join(fill + ran) + ' } }')
out.append('struct R { const char* name; float4 (*a)(PSInput); float4 (*b)(PSInput); void (*set)(); } R[] = {' + ',\n'.join(f'{{"{n} {f}", p{i}::theirs, p{i}::ours, p{i}::set}}' for i, n, f, _, _ in runs) + '};')
out.append(r'''
int main() { int bad = 0; for (auto& r : R) { double worst = 0; PSInput w; float4 wa, wb; srand(1);
    for (int n = 0; n < 20000; n++) { PSInput in; r.set(); for (auto& s : seed) for (float& f : s) f = rnd(0, 6);
      in._rsx_front = rand() & 1; float4* q[] = {&in.col0, &in.col1, &in.tc0, &in.tc1, &in.tc2, &in.tc3, &in.tc4, &in.tc5, &in.tc6, &in.tc7, &in.tc8, &in.tc9};
      for (int i = 0; i < 12; i++) for (float& f : q[i]->v) f = i < 3 ? rnd(0.02f, 1) : rnd(-1, 1);
      in.tc1.w = rnd(0.5f, 8); in.tc7.w = rnd(0.5f, 2); in.position = float4(0, 0, 0.5f, rnd(0.5f, 50));
      float4 a = r.a(in), b = r.b(in);
      for (int i = 0; i < 4; i++) { double d = std::fabs(a.v[i] - b.v[i]) / (0.05 + std::fabs(a.v[i])); if (!(d <= worst)) { worst = d == d ? d : 1e9; w = in; wa = a; wb = b; } } }
    if (worst > 2e-3) { bad++; printf("differs: %-44s by %.3g: %g %g %g %g / %g %g %g %g\n", r.name, worst, wa.x, wa.y, wa.z, wa.w, wb.x, wb.y, wb.z, wb.w); } }
  printf("%d programs, 20,000 points each: %d differ\n", (int)(sizeof R / sizeof *R), bad); return bad != 0; }''')
open(W + '/t.cpp', 'w').write('\n'.join(out))
r = subprocess.run(['g++', '-std=c++17', '-O1', '-w', '-fmax-errors=12', W + '/t.cpp', '-o', W + '/t'], capture_output=True, text=True)
if r.returncode: print("\n".join(x for x in r.stderr.splitlines() if "error" in x)[:3000], W); sys.exit(1)
sys.exit(subprocess.call([W + '/t']))
