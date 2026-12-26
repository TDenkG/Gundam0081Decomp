"""A recording from before the port drew the writing's squares itself (sprite_layer.cpp), as it would be now.

    sprite_layer_recording.py OLD.rsxcap NEW.rsxcap

Squares of a layer with the same look become one go of U0081Solid; what the game said again for each is left out if it was
the same as for the one before. Both have to give the same pictures."""
import struct, sys
d = open(sys.argv[1], 'rb').read(); at = d.find(b'RSXCAP01'); h = struct.unpack_from('<4I', d, at + 8); q = at + 24 + 4 * (h[0] + h[1] + h[2]) + 24 * h[3]
R = list(struct.unpack_from('<%dI' % h[0], d, at + 24)) + [0] * 0x4000
method = lambda m, a: struct.pack('<BII', 1, m, a)
own = lambda m: 0x1680 <= m < 0x16C0 or 0x1740 <= m < 0x1780 or m in (0x1840, 0x1A00, 0x1A04, 0x1A10, 0x1A18, 0x1710, 0x1714, 0x1808, 0x1814) or 0x1EFC <= m < 0x1F80
out = bytearray(d[:q]); run = []; rest0 = None; seg = bytearray(); setup = bytearray(); pages = bytearray(); rest = []; num = {}; load = R[0x1EFC >> 2]; kind = count = 0; tally = [0, 0]
def flush():
    if run:
        out.extend(method(0xEFE8, len(run))); tally[0] += 1; tally[1] += len(run)
        for (w,) in struct.iter_unpack('<I', b''.join(run)): out.extend(method(0xEFEC, w))
        run.clear()
while q < len(d):
    k = d[q]
    if k == 5: flush(); out += pages + seg + d[q:]; break
    n = {2: 4102, 3: 5, 4: 25}.get(k, 9); b = d[q:q + n]; q += n
    if k == 2: pages += b; continue
    if k != 1: flush(); out += pages + seg + b; pages.clear(); seg.clear(); setup.clear(); rest = []; num = {}; rest0 = None; continue
    m, a = struct.unpack_from('<II', b, 1); m &= 0xFFFC; R[m >> 2] = a; seg += b
    if not own(m) and m < 0xEFF0: rest.append((m, a))
    if not (0x1EFC <= m < 0x1F80 and num is not None) and not m in (0x1808, 0x1814): setup += b
    if m == 0x1EFC: load = a
    if 0x1F00 <= m < 0x1F80: num.setdefault(load + ((m - 0x1F00) >> 4), {})[m >> 2 & 3] = a
    if m == 0x1808 and a: kind, count = a, 0
    if m == 0x1814: count += (a >> 24) + 1
    if m != 0x1808 or a: continue
    if kind != 8 or count != 4 or R[0xA74 >> 2] & 1 or len(num) != 4 or any(len(v) != 4 for v in num.values()):
        flush(); out += pages + seg; rest0 = None
    else:
        if pages or rest != rest0: flush()
        out += pages
        if rest != rest0: out += setup
        ar = [0, 8]; t = struct.pack('<5I4H6I', 0, 0xFFFFFFFF, 4, 8, 0, 2, 1, 4, 0, 0, 0, 0, 0, 0, 0)[:48]
        A = b''.join(struct.pack('<3I', u, R[(0x1740 >> 2) + u], R[(0x1680 >> 2) + u]) for u in ar); P = struct.pack('<6I', 0, R[0x1A00 >> 2], R[0x1A04 >> 2], R[0x1A18 >> 2], R[0x1840 >> 2], R[0x1A10 >> 2])
        t += A.ljust(96, b'\0') + P.ljust(192, b'\0') + b''.join(struct.pack('<H', i) for i in num).ljust(48, b'\0') + b''.join(struct.pack('<4I', *(v[j] for j in range(4))) for v in num.values()).ljust(384, b'\0')
        assert len(t) == 768, len(t); run.append(t); rest0 = rest
    pages.clear(); seg.clear(); setup.clear(); rest = []; num = {}
open(sys.argv[2], 'wb').write(out); print('%d squares in %d goes' % (tally[1], tally[0]))
