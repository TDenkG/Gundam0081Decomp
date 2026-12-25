"""A shader program as readable statements, with the game's names for its inputs.

    shader_text.py NAMES.json SNAPSHOT.bin ADDRESS|all [OUT_DIR]

ADDRESS as frame_graph.py prints it after the @. Fragment programs: h0 and up are half precision,
two to a full register (r0 = h0, h1). `cc` is the condition register."""
import importlib.util, json, os, re, struct, sys
s = importlib.util.spec_from_file_location('shader_names', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'shader_names.py')); sn = importlib.util.module_from_spec(s); s.loader.exec_module(sn)
C = 'xyzw'
def swz(a, mask):
    t = ''.join(C[(a >> (2 * i)) & 3] for i in range(4)); return t
def cut(sw, mask, whole=False):
    """The part of a swizzle that a write mask uses."""
    t = sw if whole else ''.join(sw[i] for i in range(4) if mask & (1 << i)); 
    if t == 'xyzw': return ''
    if len(set(t)) == 1: return '.' + t[0]
    return '.' + t
def num(f): r = '%.6g' % f; return r if any(c in r for c in '.en') else r + '.0'
FOP = dict(enumerate('nop mov mul add mad dp3 dp4 dst min max slt sge sle sgt sne seq frc flr kil pk4 up4 ddx ddy tex txp txd rcp rsq ex2 lg2 lit lrp str sfl cos sin pk2 up2 pow pkb upb pk16 up16 bem pkg upg dp2a txl ? txb ? texbem txpbem bemlum refl timeswtex dp2 nrm div divsq lif fenct fencb ? brk cal ife loop rep ret'.split()))
FIN = {0: 'WPOS', 1: 'COL0', 2: 'COL1', 3: 'FOGC', **{4 + i: f'TEX{i}' for i in range(10)}, 14: 'FACE'}
def fragment(p, code):
    w = struct.unpack('>%dI' % (len(code) // 4), code); w = [((x << 16) | (x >> 16)) & 0xFFFFFFFF for x in w]
    tex = {q['res'] & 15: q['name'] for q in p['inputs'] if q['used'] and 0x800 <= q['res'] <= 0x80F}; con = {}
    for q in p['inputs']:
        for c in q['consts']: con[c] = q['name']
    ins = {}
    for q in p['inputs']:
        r = q['res'] & 0xFFF
        if not q['used'] or q['name'].startswith('main'): continue
        if 0xC94 <= r <= 0xC9D: ins[4 + r - 0xC94] = q['name']
        elif r in (0xAC5, 0x8C5): ins[1] = q['name']
        elif r in (0xAC6, 0x8C6): ins[2] = q['name']
        elif r == 0xACB or r == 0x906: ins[3] = q['name']
    o = []; i = 0; ends = []; n = 0
    while i < len(w):
        a = w[i:i + 4]; at = i * 4; i += 4; n += 1; const = None
        if any((x & 3) == 2 for x in a[1:]): const = w[i:i + 4]; cat = i * 4; i += 4
        while ends and ends[-1][0] <= at // 16: 
            e = ends.pop(); o.append('  ' * len(ends) + '}')
        op = (a[0] >> 24) & 63 | ((a[2] >> 31) << 6); name = FOP.get(op, f'op{op:X}'); mask = (a[0] >> 9) & 15; half = (a[0] >> 7) & 1; reg = (a[0] >> 1) & 63; whole = name in ('dp3', 'dp4', 'dp2', 'dp2a', 'nrm', 'tex', 'txp', 'txl', 'txb', 'txd', 'kil', 'lit', 'refl', 'pk4', 'rcp', 'rsq', 'ex2', 'lg2', 'cos', 'sin', 'pow')
        def src(x, k):
            t = x & 3; idx = (x >> 2) & 63; sw = ''.join(C[(x >> (9 + 2 * j)) & 3] for j in range(4)); neg = (x >> 17) & 1; ab = (x >> (29 if k == 0 else 18)) & 1
            if t == 0: v = ('h' if (x >> 8) & 1 else 'r') + str(idx)
            elif t == 1: at_ = (a[0] >> 13) & 15; v = ins.get(at_, FIN.get(at_, f'in{at_}'))
            else:
                nm = con.get(cat)
                if nm: v = nm
                else:
                    f = struct.unpack('4f', struct.pack('4I', *const)); f = [f[C.index(c)] for c in sw]; f = f if name in ('dp4',) else f[:3] if name in ('dp3', 'nrm') else f[:2] if name == 'dp2' else f[:1] if name in ('rcp', 'rsq', 'ex2', 'lg2', 'pow', 'cos', 'sin') else [f[j] for j in range(4) if mask & (1 << j)] or f
                    f = [abs(y) if ab else y for y in f]; f = [-y if neg else y for y in f]
                    return num(f[0]) if len(set(f)) == 1 else '(' + ', '.join(map(num, f)) + ')'
            c = '.' + sw[0] if name in ('rcp', 'rsq', 'ex2', 'lg2', 'pow', 'cos', 'sin') else ('.' + sw[:3]) if name in ('dp3', 'nrm', 'refl') and sw[:3] != 'xyz' else ('.' + sw[:2]) if name == 'dp2' else '' if name in ('dp3', 'nrm') else cut(sw, mask, whole)
            if name in ('tex', 'txl', 'txb', 'txp') and k == 0: c = '' if sw == 'xyzw' else '.' + sw[:3 if 'cube' in kinds.get((a[0] >> 17) & 15, '') else 2]
            v = v + c
            if ab: v = f'|{v}|'
            return ('-' if neg else '') + v
        kinds = {q['res'] & 15: 'cube' if q['type'] == 0x42D else '2d' for q in p['inputs'] if 0x800 <= q['res'] <= 0x80F}
        S = [src(a[1], 0), src(a[2], 1), src(a[3], 2)] if op < 64 else []
        d = ('h' if half else 'r') + str(reg) + ('' if mask == 15 else '.' + ''.join(C[j] for j in range(4) if mask & (1 << j)))
        if (a[0] >> 30) & 1: d = 'cc' + ('' if mask == 15 else '.' + ''.join(C[j] for j in range(4) if mask & (1 << j)))
        elif (a[0] >> 8) & 1: d += ', cc'
        T = tex.get((a[0] >> 17) & 15, f'tex{(a[0] >> 17) & 15}')
        cmp_ = dict(slt='<', sge='>=', sle='<=', sgt='>', sne='!=', seq='==')
        e = {'mov': lambda: S[0], 'mul': lambda: f'{S[0]} * {S[1]}', 'add': lambda: f'{S[0]} + {S[1]}', 'mad': lambda: f'{S[0]} * {S[1]} + {S[2]}', 'dp3': lambda: f'dot3({S[0]}, {S[1]})', 'dp4': lambda: f'dot4({S[0]}, {S[1]})', 'dp2': lambda: f'dot2({S[0]}, {S[1]})',
             'dp2a': lambda: f'dot2({S[0]}, {S[1]}) + {S[2]}', 'frc': lambda: f'frac({S[0]})', 'flr': lambda: f'floor({S[0]})', 'rcp': lambda: f'1 / {S[0]}', 'rsq': lambda: f'1 / sqrt({S[0]})', 'ex2': lambda: f'exp2({S[0]})', 'lg2': lambda: f'log2({S[0]})',
             'pow': lambda: f'pow({S[0]}, {S[1]})', 'lrp': lambda: f'lerp({S[2]}, {S[1]}, {S[0]})', 'nrm': lambda: f'normalize({S[0]})', 'div': lambda: f'{S[0]} / {S[1]}', 'divsq': lambda: f'{S[0]} / sqrt({S[1]})', 'str': lambda: '1', 'sfl': lambda: '0',
             'tex': lambda: f'{T}[{S[0]}]', 'txp': lambda: f'{T}.project[{S[0]}]', 'txl': lambda: f'{T}.level({S[1]})[{S[0]}]', 'txb': lambda: f'{T}.bias({S[1]})[{S[0]}]', 'ddx': lambda: f'ddx({S[0]})', 'ddy': lambda: f'ddy({S[0]})', 'sin': lambda: f'sin({S[0]})', 'cos': lambda: f'cos({S[0]})'}
        if name in cmp_: x = f'{S[0]} {cmp_[name]} {S[1]}'
        elif name in ('min', 'max', 'refl', 'lit', 'up4', 'pk4', 'txd', 'dst', 'bem'): x = f'{name}({", ".join(S[:1 if name in ("up4", "pk4", "lit") else 3 if name == "txd" else 2])})'
        elif name in e: x = e[name]()
        else: x = f'{name}({", ".join(S)})'
        if op < 64:
            sc = (a[2] >> 28) & 7
            if sc: x = f'({x}) {["", "* 2", "* 4", "* 8", "", "/ 2", "/ 4", "/ 8"][sc]}'
            if (a[0] >> 31) & 1: x = f'saturate({x})'
        ex = (a[1] >> 18) & 7; cs = ''.join(C[(a[1] >> (21 + 2 * j)) & 3] for j in range(4)); cond = {0: 'never', 1: '<', 2: '==', 3: '<=', 4: '>', 5: '!=', 6: '>='}.get(ex); cc = f'if (cc{cut(cs, mask)} {cond} 0) ' if cond else ''
        pad = '  ' * len(ends)
        if name == 'ife': o.append(f'{pad}if (cc.{cs[0]} {cond} 0) {{'); ends.append(((a[3] >> 2) // 4 if False else (a[3] & 0x7FFFFFFF) >> 2 >> 0, 0)); ends[-1] = (((a[3]) & 0x7FFFFFFF) // 4, 0); mid = ((a[2]) & 0x7FFFFFFF) // 4; o[-1] += f'     // else at {mid}, end at {ends[-1][0]}'
        elif name == 'kil': o.append(f'{pad}{cc}discard')
        elif name not in ('nop', 'fenct', 'fencb'): o.append(f'{pad}{cc}{d} = {x}')
        if a[0] & 1: break
    return o
VOP = 'nop mov mul add mad dp3 dph dp4 dst min max slt sge arl frc flr seq sfl sgt sle sne str ssg ? ? txl'.split(); SOP = 'nop mov rcp rcc rsq exp log lit bra bri cal cli ret lg2 ex2 sin cos brb clb psh pop'.split()
VIN = 'position weights normal color specular fog psize indices uv0 uv1 uv2 uv3 uv4 uv5 tangent uv7'.split(); VOUT = ['HPOS', 'COL0', 'COL1', 'BFC0', 'BFC1', 'FOGC', 'PSIZE'] + [f'TEX{i}' for i in range(10)]
def vertex(p, w):
    con = {}
    for q in p['inputs']:
        if q['used'] and q['index'] >= 0 and 0x882 == q['res'] & 0xFFF and (q['index'] not in con or '[' in q['name']): con[q['index']] = q['name']
    out = {}
    for q in p['inputs']:
        r = q['res'] & 0xFFF
        if q['name'].startswith('main') and '.' in q['name']:
            v = q['name'].split('.')[1]
            if 0xC94 <= r <= 0xC9D: out[7 + r - 0xC94] = v
            elif r == 0x8C3: out[0] = 'P'
            elif r == 0x8C5: out[1] = v
            elif r == 0x8C6: out[2] = v
    o = []
    for i in range(0, len(w) - 3, 4):
        a, b, c, d = w[i:i + 4]; n = i // 4
        def src(x, ab):
            t = x & 3; idx = (x >> 2) & 63; sw = C[(x >> 14) & 3] + C[(x >> 12) & 3] + C[(x >> 10) & 3] + C[(x >> 8) & 3]
            if t == 1: v = f'r{idx}'
            elif t == 2: v = 'in.' + VIN[(b >> 8) & 15]
            elif t == 3:
                k = (b >> 12) & 1023; v = con.get(k, f'c{k}')
                if (d >> 1) & 1: v = f'c[{k} + a{(a >> 24) & 1}.{C[a & 3]}]' + (f' /* {con[k]} */' if k in con else '')
            else: v = '0'
            return v, sw, (x >> 16) & 1, ab
        s = [src((b & 0xFF) << 9 | c >> 23, (a >> 21) & 1), src((c >> 6) & 0x1FFFF, (a >> 22) & 1), src((c & 63) << 11 | d >> 21, (a >> 23) & 1)]
        def fm(q, m, k=None):
            v, sw, neg, ab = q; t = '.' + sw[:k] if k else cut(sw, m); t = '' if t in ('.xyzw',) or (k == 3 and t == '.xyz') else t; v += t; v = f'|{v}|' if ab else v; return ('-' if neg else '') + v
        M = lambda x: sum(1 << j for j in range(4) if (x >> (3 - j)) & 1); W = lambda m: '' if m == 15 else '.' + ''.join(C[j] for j in range(4) if m & (1 << j))
        vm, sm = M((d >> 13) & 15), M((d >> 17) & 15); vo, so = (b >> 22) & 31, b >> 27; dst = (d >> 2) & 31; vt = (a >> 15) & 63; st = (d >> 7) & 63; vr = (a >> 30) & 1; cc = ''
        ct = (a >> 10) & 7
        if (a >> 13) & 1 and ct != 7: cc = 'if (cc.' + ''.join(C[(a >> k) & 3] for k in (8, 6, 4, 2)) + ' ' + {0: 'never', 1: '<', 2: '==', 3: '<=', 4: '>', 5: '!=', 6: '>='}[ct] + ' 0) '
        sat = lambda x: f'saturate({x})' if (a >> 26) & 1 else x
        if vo:
            nm = VOP[vo] if vo < len(VOP) else f'v{vo:X}'; x, y, z = s
            e = {'mov': lambda: fm(x, vm), 'mul': lambda: f'{fm(x, vm)} * {fm(y, vm)}', 'add': lambda: f'{fm(x, vm)} + {fm(z, vm)}', 'mad': lambda: f'{fm(x, vm)} * {fm(y, vm)} + {fm(z, vm)}', 'dp3': lambda: f'dot3({fm(x, 0, 3)}, {fm(y, 0, 3)})', 'dph': lambda: f'dot3({fm(x, 0, 3)}, {fm(y, 0, 3)}) + {fm(y, 8)}', 'dp4': lambda: f'dot4({fm(x, 15)}, {fm(y, 15)})', 'arl': lambda: f'int({fm(x, vm)})', 'frc': lambda: f'frac({fm(x, vm)})', 'flr': lambda: f'floor({fm(x, vm)})'}
            cmp_ = dict(slt='<', sge='>=', seq='==', sgt='>', sle='<=', sne='!=')
            t = f'{fm(x, vm)} {cmp_[nm]} {fm(y, vm)}' if nm in cmp_ else e[nm]() if nm in e else f'{nm}({fm(x, vm)}, {fm(y, vm)})'
            to = f'out.{out.get(dst, VOUT[dst] if dst < len(VOUT) else dst)}' if vr and dst != 31 else 'cc' if vt == 63 else f'a{vt}' if nm == 'arl' else f'r{vt}'
            o.append(f'{cc}{to}{W(vm)} = {sat(t)}')
        if so:
            nm = SOP[so] if so < len(SOP) else f's{so:X}'; z = s[2]; x = fm(z, 1); t = {'mov': fm(z, sm), 'rcp': f'1 / {x}', 'rcc': f'1 / {x}', 'rsq': f'1 / sqrt({x})', 'lg2': f'log2({x})', 'ex2': f'exp2({x})', 'sin': f'sin({x})', 'cos': f'cos({x})'}.get(nm, f'{nm}({fm(z, 15)})')
            to = f'out.{out.get(dst, VOUT[dst] if dst < len(VOUT) else dst)}' if not vr and dst != 31 else 'cc' if st == 63 else f'r{st}'
            if nm in ('bra', 'bri', 'cal', 'cli', 'ret', 'brb', 'clb'): o.append(f'{cc}{nm} {((c & 63) << 3 | d >> 29) if nm != "ret" else ""}')
            else: o.append(f'{cc}{to}{W(sm)} = {sat(t)}')
        if d & 1: break
    return o
def text(m, p):
    h = m.words(p['at'], 8); c = m.rd(p['at'] + h[7], h[6]); L = fragment(p, c) if p['kind'] == 'F' else vertex(p, struct.unpack('>%dI' % (len(c) // 4), c))
    return [f"{'fragment' if p['kind'] == 'F' else 'vertex'} program {p['main'] or 'main'}@{p['at']:X}, {len(L)} statements", '  inputs: ' + ' '.join(q['name'] for q in p['inputs'] if q['used'] and '[' not in q['name'] and not q['name'].startswith('main'))] + ['  ' + x for x in L]
if __name__ == '__main__':
    names = json.load(open(sys.argv[1])); m = sn.Snapshot(sys.argv[2])
    for k, p in names.items():
        if sys.argv[3] == 'all' or p['at'] == int(sys.argv[3], 16):
            t = '\n'.join(text(m, p))
            if len(sys.argv) > 4: open(os.path.join(sys.argv[4], f"{p['kind']}_{p['main'] or 'main'}_{p['at']:X}.txt"), 'w').write(t + '\n')
            else: print(t)
