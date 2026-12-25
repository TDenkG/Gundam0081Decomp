"""Every shader program the game has in memory, with the names it gives its inputs.

    shader_names.py OUT.json SNAPSHOT.bin...

The game kept the shader compiler's files (CgBinaryProgram) with their tables of names.
A program is told by its instructions (constants blanked: the game writes into those), so
frame_graph.py can say what a recorded draw was drawn with."""
import hashlib, json, re, struct, sys
import numpy as np

class Snapshot:
    """The game's memory from snapshot_N.bin (src/port/find_fault.cpp)."""
    def __init__(s, path):
        d = np.memmap(path, dtype=np.uint8, mode='r'); h = struct.unpack('<4I', bytes(d[:16])); at = 16 + h[1] * (8 + 2 * h[2])
        n = (len(d) - at) // 4100; s.r = d[at:at + n * 4100].reshape(n, 4100); a = s.r[:, :4].copy().view('<u4')[:, 0]
        s.page = {int(x): i for i, x in enumerate(a)}; s.addrs = sorted(s.page)
    def rd(s, a, n):
        o = bytearray()
        while n > 0:
            p = a & ~4095; k = min(n, 4096 - (a - p)); i = s.page.get(p)
            o += bytes(s.r[i, 4 + a - p:4 + a - p + k]) if i is not None else bytes(k); a += k; n -= k
        return bytes(o)
    def has(s, a): return (a & ~4095) in s.page
    def u32(s, a): return struct.unpack('>I', s.rd(a, 4))[0]
    def u16(s, a): return struct.unpack('>H', s.rd(a, 2))[0]
    def f(s, a, n): return struct.unpack('>%df' % n, s.rd(a, 4 * n))
    def words(s, a, n): return struct.unpack('>%dI' % n, s.rd(a, 4 * n))
    def text(s, a, most=200): b = s.rd(a, most); return b[:b.find(0)].decode('latin1') if 0 in b else ''
    def runs(s):
        st = pv = None
        for a in s.addrs:
            if pv is None or a != pv + 4096:
                if st is not None: yield st, pv + 4096 - st
                st = a
            pv = a
        if st is not None: yield st, pv + 4096 - st

def fragment_key(code):
    """A fragment program's instructions without its constants, up to its end; and its length."""
    w = np.frombuffer(code[:len(code) & ~15], '>u4').astype(np.uint32); w = ((w << 16) | (w >> 16)); o = []; i = 0
    while i + 4 <= len(w):
        a = w[i:i + 4]; o.append(a.tobytes()); i += 4
        if any((int(a[k]) & 3) == 2 for k in (1, 2, 3)): i += 4        # a constant follows
        if int(a[0]) & 1: return hashlib.sha1(b''.join(o)).hexdigest()[:16], i * 4
    return None, 0
def vertex_key(words):
    """A vertex program's instructions (host words, four each) up to its end."""
    o = []
    for i in range(0, len(words) - 3, 4):
        o += words[i:i + 4]
        if words[i + 3] & 1: return hashlib.sha1(struct.pack('<%dI' % len(o), *o)).hexdigest()[:16], i // 4 + 1
    return None, 0

def programs(m):
    for start, n in m.runs():
        b = m.rd(start, n)
        for x in re.finditer(rb'\x00\x00\x1b[\x5b\x5c]\x00\x00\x00\x06', b):
            a = start + x.start(); prof, rev, size, npar, poff, prg, ucs, uco = m.words(a, 8)
            if size > 200000 or npar > 2000 or ucs > size: continue
            code = m.rd(a + uco, ucs)
            key = fragment_key(code)[0] if prof == 7004 else vertex_key(struct.unpack('>%dI' % (ucs // 4), code))[0]
            if not key: continue
            ins = []; main = ''
            for i in range(npar):
                q = m.words(a + poff + i * 48, 12); name = m.text(a + q[4]) if q[4] else ''
                if name: ins.append(dict(name=name, type=q[0], res=q[1], index=q[3] if q[3] != 0xFFFFFFFF else -1, used=q[10], consts=list(m.words(a + q[6] + 4, min(m.u32(a + q[6]), 32))) if q[6] else []))
            for p in ins:
                if re.fullmatch(r'main\w*', p['name']) or re.match(r'main\w*\.', p['name']): main = p['name'].split('.')[0]
            yield key, dict(kind='F' if prof == 7004 else 'V', at=a, size=ucs, main=main, inputs=ins)

if __name__ == '__main__':
    all_ = {}
    for p in sys.argv[2:]:
        for k, v in programs(Snapshot(p)): all_.setdefault(k, v)
    json.dump(all_, open(sys.argv[1], 'w')); print(len(all_), 'programs')
