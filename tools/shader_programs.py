#!/usr/bin/env python3
"""shader_programs.py OUT.inc NAMES.json SNAPSHOT.bin [NAMES.json SNAPSHOT.bin ...]
Which of the game's fragment programs is which function of include/u0081/render/scene.hlsl.h, and what each input is
called there: writes src/render/programs.inc. NAMES.json is what shader_names.py made of that snapshot."""
import json, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import shader_names as sn, shader_text as st

FNV = 1099511628211; M = (1 << 64) - 1
def fnv(b, h):
    for x in b: h = ((h ^ x) * FNV) & M
    return h
def walk(code):
    """The toolkit's id for a program (rsx_fp_structural_hash), where its constants are, in order, and
    which texture coordinates it reads divided by w (directions: only their length changes, but pictures are chosen by it)."""
    h = fnv(struct.pack('<I', 0x31535046), 1469598103934665603); at = n = 0; consts = []; over_w = {}
    while True:
        w = [((x << 16) | (x >> 16)) & 0xFFFFFFFF for x in struct.unpack_from('>4I', code, at)]
        h = fnv(code[at:at + 16], h); n += 1; at += 16
        if any((w[k] & 3) == 2 for k in (1, 2, 3)): consts.append(at); at += 16
        if any((w[k] & 3) == 1 for k in (1, 2, 3)): over_w.setdefault(w[0] >> 13 & 15, set()).add(w[3] >> 31)
        if w[0] & 1: return fnv(struct.pack('<I', len(consts)), fnv(struct.pack('<I', n), h)), consts, {i - 4 for i, f in over_w.items() if f == {1}}

GROUPS = {'gi_scene': 'kScene', 'gi_picture': 'kPicture', 'gi_clouds': 'kClouds', 'gi_point_light': 'kPointLight',
          'gi_grade': 'kGrade', 'gi_dof': 'kDof', 'gi_blur': 'kBlur', 'gi_fade': 'kFade', 'gi_stars': 'kStars', 'gi_flat': 'kFlat', 'gi_shadow_map': 'kShadowMap',
          'igi_bright': 'kBright', 'igi_brightest4': 'kBrightest4', 'igi_spread': 'kSpread', 'igi_smooth': 'kSmooth', 'igi_add_bloom': 'kAddBloom',
          'igi_copy': 'kCopy', 'igi_flat': 'kFill', 'igi_picture': 'kOwnPicture', 'igi_warp': 'kWarp', 'igi_particle': 'kParticles',
          'igi_soft_particle': 'kParticles', 'igi_lit_particle': 'kParticles'}
OPTIONS = {'kScene': 'bump_map specular_map refsp_map refenv_map caustics_map transp_map spc_map shadow_map glow_map fogc env_map', 'kPicture': 'transp_map fogc', 'kPointLight': 'dir',
           'kParticles': 'param_prj dir_light_vec'}
W13 = '2.7, 2.6, 2.4, 2.1, 1.7, 1.2, 0.6'; W11 = '2.0, 1.8, 1.5, 1.1, 0.6'
# the bloom's by their id here (shader_names' key); the second 11-wide one has 1.2 in the middle where 2.1 belongs, as shipped
IGI = {'ab458a': ('igi_bright', {}), '312c17': ('igi_brightest4', {}),
       '848ff3': ('igi_spread', dict(ALONG='float2(1.0, 0.0)')), '67f2b7': ('igi_spread', dict(ALONG='float2(0.0, 1.0)')),
       '6d1036': ('igi_smooth', dict(ALONG='float2(1.0, 0.0)', WEIGHTS=W13, REACH=6, STEP='1.5', SHARE='0.041841')),
       '510dfe': ('igi_smooth', dict(ALONG='float2(0.0, 1.0)', WEIGHTS=W13, REACH=6, STEP='1.5', SHARE='0.041841')),
       '846d25': ('igi_smooth', dict(ALONG='float2(1.0, 0.0)', WEIGHTS='2.1, ' + W11, REACH=5, STEP='1.0', SHARE='0.0621118')),
       '9b2ed7': ('igi_smooth', dict(ALONG='float2(0.0, 1.0)', WEIGHTS='1.2, ' + W11, REACH=5, STEP='1.0', SHARE='0.0621118')),
       '0b3e21': ('igi_add_bloom', {}), '91f703': ('igi_copy', {}), '8b3679': ('igi_flat', {}), '6c81ed': ('igi_picture', {}),
       '07a17a': ('igi_particle', {}), '73726a': ('igi_soft_particle', dict(DIVIDE=0)), 'de7da3': ('igi_soft_particle', dict(DIVIDE=1)),
       'cd9097': ('igi_lit_particle', dict(DIVIDE=0)), '6de4f0': ('igi_warp', {})}

SCENE = set('''C A uv S V N T B R sP phdr shdc fogc shadow_map env_map spc_map lit_map color_map color_map0 color_map1 bump_map
    bump_map0 bump_map1 specular_map specular_map0 specular_map1 refmask_map refsp_map refenv_map caustics_map transp_map glow_map'''.split())

def function(key, main, has):
    """Which function a program is, by the inputs it uses."""
    if key[:6] in IGI: f, d = IGI[key[:6]]; return f, dict(d)
    if main == 'main_dof': return 'gi_dof', {}
    if main in ('main_hdr', 'main_hdr_glow'): return 'gi_grade', dict(GLOW=int('shdc' in has))
    if main in ('main_blur4', 'main_blur8'): return 'gi_blur', dict(NINE=int('uv4' in has))
    if main == 'main_cblend': return 'gi_fade', {}
    if 'noise_map' in has and has <= {'C', 'duv', 'phdr', 'noise_map'}: return 'gi_stars', {}
    if main == 'main_t0': return 'gi_flat', {}
    if main == 'main_c000' and not has: return 'gi_shadow_map', {}
    if {'wP', 'pos', 'col', 'color_map' if 'color_map' in has else 'color_map1'} <= has: return 'gi_point_light', dict(TWO_LAYERS=int('color_map1' in has))
    if {'color_map0', 'color_map3', 'uv1', 'C'} <= has and 'lit_map' not in has: return 'gi_clouds', {}
    if {'lit_map', 'N', 'A', 'C'} <= has <= SCENE and ('color_map' in has or 'color_map0' in has):
        two = 'color_map1' in has
        return 'gi_scene', dict(TWO_LAYERS=int(two), SHADE='N.w' if two else 'A.w', FOG='T.w' if two else 'uv.z' if 'env_map' in has else 'A.w', MELT='B.w' if two else 'uv.w')
    if has - {'phdr', 'fogc', 'F', 'transp_map'} == {'C', 'uv', 'color_map'}: return 'gi_picture', {}
    return None, {}

if __name__ == '__main__':
    out, seen, left = [], set(), []
    for names, snap in zip(sys.argv[2::2], sys.argv[3::2]):
        m = sn.Snapshot(snap)
        for key, p in json.load(open(names)).items():
            if p['kind'] != 'F' or key in seen: continue
            seen.add(key); h = m.words(p['at'], 8)
            ident, consts, over_w = walk(m.rd(p['at'] + h[7], h[6]))
            defs, has = [], set()
            for i in p['inputs']:
                if not i['used'] or not i['name']: continue
                n = re.sub(r'^IN\.', '', i['name']); n = re.sub(r'\[(\d)\]$', r'\1', n)
                n = {'texture': 'texture0'}.get(n, n); r = i['res']
                if not re.fullmatch(r'\w+', n) or re.match(r'main', n): continue
                if i['consts']:
                    if i['consts'][0] in consts: defs.append(f'{n} fp_constants[{consts.index(i["consts"][0])}]'); has.add(n)
                elif 2048 <= r < 2064: defs.append(f'{n}(at) ' + (f'rsx_shadow{r - 2048}(float3((at).xy / (at).w, (at).z / (at).w))' if n == 'shadow_map' else f'@{r - 2048}@(at)')); has.add(n)
                elif r in (2757, 2758): defs.append(f'{n} input.col{r - 2757}'); has.add(n)
                elif 3220 <= r < 3230: defs.append(f'{n} (input.tc{r - 3220} * _rsx_inv_w(input))' if r - 3220 in over_w else f'{n} input.tc{r - 3220}'); has.add(n)
                elif n == 'face': defs.append('FACE (input._rsx_front ? 1.0 : -1.0)')
            f, more = function(key, p['main'], has)
            if not f: left.append((p['main'], hex(p['at']))); continue
            group = GROUPS[f]
            if 'specular_map' in has: more['SHINE'] = 'xxx' if re.search(r'\.x = specular_map\[', '\n'.join(st.text(m, p))) else 'xyz'
            if f == 'igi_smooth': more['SHEET(at)'] = ('tex2' if 'tex2' in has else 'tex1') + '(at)'
            if group == 'kScene' and 'FACE' not in ' '.join(defs): defs.append('FACE 1.0')
            if group == 'kPointLight' and 'FACE' not in ' '.join(defs): defs.append('FACE 1.0')
            defs.append('HDR ' + ('phdr.x' if 'phdr' in has else '1.0'))
            defs.append(f'HAS_phdr {int("phdr" in has)}')
            for o in OPTIONS.get(group, '').split(): defs.append(f'HAS_{o} {int(o in has)}')
            defs += [f'{a} {b}' for a, b in more.items()]
            out.append((ident, f, group, p['main'] or 'main', p['at'], defs))
    out.sort(key=lambda o: (o[2], o[1], o[4]))
    with open(sys.argv[1], 'w') as o:
        o.write('// Made by tools/shader_programs.py. {the program\'s id, its function, that function\'s text, what its inputs are called}\n')
        for ident, f, g, main, at, d in out:
            o.write(f'{{0x{ident:016x}ull, "{f}", {g}, // {main}@{at:X}\n' + ''.join(f'    "#define {x}\\n"\n' for x in d) + '},\n')
    print(len(out), 'programs known,', len(left), 'not'); from collections import Counter; print(Counter(o[1] for o in out)); print(left[:0])
