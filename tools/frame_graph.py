"""What the game draws in a frame, in order and by the game's own names.

    frame_graph.py NAMES.json battle_N_part0.bin [FRAME] [--draws]

Reads a recording (5 - record battles.bat), follows the graphics chip's state, and lists the
passes of a frame (default: the first whole one): what is drawn into, what is read, with which
shaders (names from shader_names.py). --draws: every draw too, with its constants by name."""
import collections, json, struct, sys, importlib.util, os
s = importlib.util.spec_from_file_location('shader_names', os.path.join(os.path.dirname(os.path.abspath(__file__)), 'shader_names.py')); sn = importlib.util.module_from_spec(s); s.loader.exec_module(sn)

class Frame:
    def __init__(f): f.events = []
class Player:
    def __init__(s, path):
        s.d = d = open(path, 'rb').read(); at = d.find(b'RSXCAP01'); h = struct.unpack_from('<4I', d, at + 8); p = at + 24
        s.regs = list(struct.unpack_from('<%dI' % h[0], d, p)); p += 4 * h[0]; s.vp = list(struct.unpack_from('<%dI' % h[1], d, p)); p += 4 * h[1]
        s.const = list(struct.unpack_from('<%dI' % h[2], d, p)); p += 4 * h[2]; s.disp = [struct.unpack_from('<6I', d, p + 24 * i) for i in range(h[3])]; p += 24 * h[3]
        s.p = p; s.page = {}; s.vload = s.cload = 0; s.vk = {}; s.fk = {}; s.vver = 0
        while len(s.const) < 512 * 4: s.const.append(0)
        while len(s.regs) < 0x4000: s.regs.append(0)
        s.vload = s.reg(0x1E9C); s.cload = s.reg(0x1EFC)
    def reg(s, m): return s.regs[m >> 2]
    def mem(s, loc, off, n):
        o = bytearray()
        while n > 0:
            q = off & ~4095; k = min(n, 4096 - (off - q)); b = s.page.get((loc, q)); o += b[off - q:off - q + k] if b else bytes(k); off += k; n -= k
        return bytes(o)
    def fragment(s):
        r = s.reg(0x08E4); loc = 0 if (r & 3) == 1 else 1; code = s.mem(loc, r & ~3, 8192); k = sn.fragment_key(code); return k[0], code[:k[1]]
    def vertex(s):
        st = s.reg(0x1EA0); k = (s.vver, st)
        if k not in s.vk: s.vk[k] = sn.vertex_key(s.vp[st * 4:2048])[0]
        return s.vk[k]
    def frames(s):
        """Yields the events of each frame: ('clear', ...), ('draw', ...); the player stands at each draw when it is yielded through `see`."""
        d = s.d; p = s.p; ev = []; verts = 0; kind = ''
        while p < len(d):
            k = d[p]; p += 1
            if k == 5: return
            if k == 2: loc = d[p]; off = struct.unpack_from('<I', d, p + 1)[0]; s.page[(loc, off)] = d[p + 5:p + 4101]; p += 4101; continue
            if k == 3: p += 4; yield ev; ev = []; continue
            if k == 4: p += 24; continue
            m, a = struct.unpack_from('<II', d, p); p += 8; m &= 0xFFFC
            if m == 0x1EFC: s.cload = a
            elif 0x1F00 <= m < 0x1F80:
                i = (m - 0x1F00) >> 2; c = s.cload * 4 + i
                if c < len(s.const): s.const[c] = a
            elif m == 0x1E9C: s.vload = a
            elif 0x0B80 <= m < 0x0C00:
                i = s.vload * 4 + ((m - 0x0B80) >> 2 & 3)
                if i < len(s.vp): s.vp[i] = a
                if (m & 0xC) == 0xC: s.vload += 1
                s.vver += 1
            elif m == 0x1808:
                if a: verts = 0; kind = {1: 'points', 2: 'lines', 5: 'triangles', 6: 'strip', 7: 'fan', 8: 'quads', 9: 'quadstrip'}.get(a, a)
                else: ev.append(s.see('draw', verts, kind))
            elif m == 0x1814 or m == 0x1824: verts += (a >> 24) + 1
            elif m == 0x1D94: s.regs[m >> 2] = a; ev.append(s.see('clear', a, ''))
            if m != 0x1D94: s.regs[m >> 2] = a
    def target(s):
        f = s.reg(0x0208); on = s.reg(0x0220); wh = s.reg(0x0200) >> 16, s.reg(0x0204) >> 16; c = []
        locs = [s.reg(x) & 1 for x in (0x0194, 0x018C, 0x01B4, 0x01B8)]; offs = [s.reg(x) for x in (0x0210, 0x0218, 0x0288, 0x028C)]
        for i in range(4):
            if on & (1, 2, 4, 8)[i]: c.append((locs[i], offs[i]))
        return dict(color=c, depth=(s.reg(0x0198) & 1, s.reg(0x0214)), size=wh, format=f & 31, mrt=on)
    def textures(s):
        o = {}
        for i in range(16):
            b = 0x1A00 + i * 32
            if s.reg(b + 12) >> 31: x = s.reg(b + 4); w = s.reg(b + 24); o[i] = dict(at=((x & 3) != 1, s.reg(b)), format=(x >> 8) & 0xFF, size=(w >> 16, w & 0xFFFF), mips=(x >> 16) & 0xFFFF, cube=bool(x & 4))
        return o
    def see(s, what, n, kind):
        e = dict(what=what, n=n, kind=kind, **s.target())
        if what == 'draw':
            fk, code = s.fragment(); e.update(f=fk, v=s.vertex(), code=code, tex=s.textures(), blend=s.reg(0x0310) and (s.reg(0x0314), s.reg(0x0318)), depth_test=s.reg(0x0A74), depth_write=s.reg(0x0A70), cmask=s.reg(0x0324), alpha_test=s.reg(0x0304), cull=s.reg(0x183C), const=list(s.const))
        return e

def used_names(p): return [q['name'] for q in p['inputs'] if q['used'] and '[' not in q['name']]
def label(names, key):
    p = names.get(key)
    if not p: return key[:6] if key else '?'
    maps = [q['name'] for q in p['inputs'] if q['used'] and 0x800 <= q['res'] <= 0x80F]
    return f"{p['main'] or 'main'}@{p['at']:X}" + (f"({','.join(m.replace('_map', '') for m in maps)})" if maps else '')

if __name__ == '__main__':
    names = json.load(open(sys.argv[1])); pl = Player(sys.argv[2]); want = int(sys.argv[3]) if len(sys.argv) > 3 and sys.argv[3].isdigit() else 1
    for i, ev in enumerate(pl.frames()):
        if i < want: continue
        shown = {}; last = None; group = None
        def name(t): return ('L' if t[0] == 0 else 'M') + f'{t[1]:X}'
        def flush():
            if group: print(f"{group['n']:4} draws {group['v']:7} vertices -> {' '.join(map(name, group['t'][0])) or 'depth only'} / depth {name(group['t'][1])} {group['t'][2][0]}x{group['t'][2][1]}" + (f"  reads {' '.join(sorted(group['r']))}" if group['r'] else '')); [print(f"            {c:4} x {k}") for k, c in group['s'].most_common(14)]
        made = {t for e in ev for t in e['color'] + [e['depth']]}
        for e in ev:
            k = (tuple(e['color']) if e['what'] == 'clear' or e['cmask'] else (), e['depth'], e['size'])
            if e['what'] == 'clear': flush(); group = None; print(f"clear {e['n']:X} {' '.join(map(name, e['color']))} depth {name(e['depth'])} {e['size']}"); continue
            if not group or group['t'] != k: flush(); group = dict(t=k, n=0, v=0, r=set(), s=collections.Counter())
            group['n'] += 1; group['v'] += e['n']; group['s'][label(names, e['v']) + ' + ' + label(names, e['f']) + (' blend' if e['blend'] else '')] += 1
            read = {q['res'] & 15 for q in names.get(e['f'], {'inputs': []})['inputs'] if q['used'] and 0x800 <= q['res'] <= 0x80F}
            for u, t in e['tex'].items():
                if u in read and t['at'] in {(int(a), b) for a, b in made}: group['r'].add(f"{name((int(t['at'][0]), t['at'][1]))}@{u}")
            if '--draws' in sys.argv: print(f"      {e['kind']} {e['n']} {label(names, e['v'])} + {label(names, e['f'])} tex " + ' '.join(f"{u}:{name((int(t['at'][0]), t['at'][1]))}:{t['format']:X}:{t['size'][0]}x{t['size'][1]}" for u, t in e['tex'].items()))
        flush(); break
