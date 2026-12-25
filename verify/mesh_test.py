#!/usr/bin/env python3
"""mesh_test.py SNAPSHOT.bin...: does every solid draw in a running battle come from a GiPiece (include/u0081/game/gi_mesh.h)?
Reads the graphics commands of whole frames left in the game's ring (0x49300000) and looks each indexed draw up
among the pieces found in memory. Frames from before the battle was loaded (snapshot_1) can't be complete: their models are gone."""
import collections, struct, sys

class Memory:
    def __init__(s, path):
        s.page = {}
        with open(path, 'rb') as f:
            h = struct.unpack('<4I', f.read(16)); f.seek(16 + h[1] * (8 + 2 * h[2]))
            while len(d := f.read(4100)) == 4100: s.page[struct.unpack_from('<I', d)[0] >> 12] = d[4:]
    def word(s, a):
        d = s.page.get(a >> 12) if a is not None and a & 3 == 0 else None
        return struct.unpack_from('>I', d, a & 4095)[0] if d else None
    def commands(s, a, end):
        while a < end:
            w = s.word(a)
            if w is not None and (w >> 29 == 1 or w & 3 == 1):
                if w & 0x1FFFFFFC < 0x800000: return                          # back to the start of the ring: what follows is old
                a += 4; continue                                              # out to a side buffer, and back to here
            if w is None or w == 0x20000: return
            if w & 3 == 2 or not (w >> 18) & 0x7FF: a += 4; continue
            if w & 0xA0030003: return
            n = (w >> 18) & 0x7FF; yield w & 0xFFFC, [s.word(a + 4 + i * 4) or 0 for i in range(n)]; a += 4 + n * 4

def pieces(m):
    out = collections.defaultdict(list)
    for p, d in m.page.items():
        if 0x49300 <= p < 0x49B00: continue
        for i, x in enumerate(struct.unpack('>1024I', d)):
            if x != 0xFFFF: continue
            a = (p << 12) + i * 4 - 0x2C; kind, last, at, index = (m.word(a + k) for k in (0x30, 0x34, 0x24, 0x28))
            if kind is not None and kind >> 8 == 0x010101 and last is not None and last & 0xFFFF == 0 and at and index: out[index].append((at, kind & 0xFF, m.word((m.word(a + 4) or 1) + 12)))
    return out

bad = 0
for path in sys.argv[1:]:
    m = Memory(path); known = pieces(m); draws = found = whole = 0; missing = collections.Counter()
    starts = [a + 4 for p in m.page if 0x49300 <= p < 0x49B00 for a in range(p << 12, (p + 1) << 12, 4) if m.word(a) in (0xFEAD0100, 0xFEAD0101) and m.word(a + 4) == 0x00040064]
    for start, end in zip(starts, [b - 4 for b in starts[1:]] + [0x49B00000]):
        corners = index = kind = n = None; before = draws - found; had = draws
        for method, v in m.commands(start, end):
            if method == 0x1680: corners = v[0] & 0x7FFFFFFF
            elif method == 0x181C: index = v[0]
            elif method == 0x1824 and n is not None: n += sum((x >> 24) + 1 for x in v)
            elif method == 0x1808 and v[0]: kind = v[0]; n = 0
            elif method == 0x1808:
                if n and index is not None:
                    draws += 1; ok = (corners, kind, n) in known.get(index, ()); found += ok
                    if not ok: missing[(hex(index), kind, n)] += 1
                n = None
        if draws > had: whole += draws - found == before
    print(f'{path.split("/")[-1]}: {sum(map(len, known.values()))} pieces; {found} of {draws} solid draws are one of them, by corners, index list, kind and length;',
          f'{whole} frames complete', '' if found == draws else f'(the rest are from {sum(missing.values())} draws like {list(missing)[0]})'); bad += not whole
sys.exit(bad != 0)
