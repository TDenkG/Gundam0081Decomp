"""A recording from before the port drew the scene's solid things itself (own_solid in scene_list.cpp), as it would be now.

    own_solid_recording.py OLD.bin NEW.bin

Where the game drew solid things one after the other with the same programs, its commands are taken out and what they said
is put in as the port's things (U0081Solid, own_scene.h). Both have to give the same pictures."""
import struct, sys
d = open(sys.argv[1], 'rb').read(); at = d.find(b'RSXCAP01'); h = struct.unpack_from('<4I', d, at + 8); q = at + 24 + 4 * (h[0] + h[1] + h[2]) + 24 * h[3]
regs = list(struct.unpack_from('<%dI' % h[0], d, at + 24)) + [0] * 0x4000; load = regs[0x1EFC >> 2]
method = lambda m, a: struct.pack('<BII', 1, m, a)
fits = lambda m: 0x1680 <= m < 0x16C0 or 0x1740 <= m < 0x1780 or 0x1840 <= m < 0x1880 or (0x1A00 <= m < 0x1C00 and m & 31 in (0, 4, 16, 24)) or 0x1EFC <= m < 0x1F80 or m in (0x1710, 0x1714, 0x1DB0, 0x181C, 0x1820, 0x1808, 0x1824) or 0xEFF0 <= m < 0xF000
out = bytearray(d[:q]); run = []; pages = bytearray(); seg = bytearray(); said = []; counts = [0, 0, 0]; obj = [0, 0, 0]; kind = count = 0; sets = []; bent = [0]; through = [0]; wild = [0]
def flush():
    global run
    if run:
        body = b''.join(run); counts[0] += 1; counts[1] += len(run); bent[0] += len(sets)
        for js in sets:
            out.extend(method(0xEFE8, 0x10000 | len(js) // 16))
            for (w,) in struct.iter_unpack('<I', js): out.extend(method(0xEFEC, w))
        sets.clear(); out.extend(method(0xEFE8, len(run)))
        for (w,) in struct.iter_unpack('<I', body): out.extend(method(0xEFEC, w))
    run = []
def thing():
    if not (obj[0] or obj[1]) or obj[2] >> 17 & 7 not in (1, 2, 3, 4) or any(not fits(m) for m, _ in said): return None
    ar, pic, num, l = {}, {}, {}, said_load
    for m, a in said:
        if 0x1680 <= m < 0x16C0 or 0x1740 <= m < 0x1780: ar[(m & 63) >> 2] = 1
        elif 0x1840 <= m < 0x1880: pic[(m & 63) >> 2] = 1
        elif 0x1A00 <= m < 0x1C00: pic[(m - 0x1A00) >> 5] = 1
        elif m == 0x1EFC: l = a
        elif 0x1F00 <= m < 0x1F80: num.setdefault(l + ((m - 0x1F00) >> 4), {})[m >> 2 & 3] = a
    if len(ar) > 8 or len(pic) > 8 or any(len(v) != 4 for v in num.values()): return None
    # what bends: its joints' numbers lie in one row (the matrix before them may come along)
    ks = sorted(num); rows = []; js = None; first = 0; through[0] += obj[2] >> 17 & 7 == 3
    for i in ks:
        if rows and rows[-1][-1] == i - 1: rows[-1].append(i)
        else: rows.append([i])
    row = max(rows, key=len) if rows else []
    if len(row) > 24:
        row = row[-180:]; first = row[0]; js = b''.join(struct.pack('<4I', *[num[i][k] for k in range(4)]) for i in row)
        for i in row: del num[i]
    if len(num) > 24 or (obj[2] >> 17 & 7 == 4 and js is None): return None
    r = lambda m: regs[m >> 2]
    t = struct.pack('<5I4H5I', r(0x181C), r(0x1820), count, kind, r(0x1DB0), len(ar), len(pic), len(num), first, 0, *obj, 0)
    if len(sys.argv) > 3 and int(sys.argv[3]) in num:     # the bumps' fourth number, which the game sends as it finds it: does anything read it? 7 instead of 0 has to change nothing
        v = num[int(sys.argv[3])]; x, y, z, w = (v[k] & 0x7FFFFFFF for k in range(4))
        if x == y and w < 0x3A83126F: wild[0] += 1; v[3] = 0x40E00000
    A = b''.join(struct.pack('<3I', u, r(0x1740 + u * 4), r(0x1680 + u * 4)) for u in ar); P = b''.join(struct.pack('<6I', u, r(0x1A00 + u * 32), r(0x1A04 + u * 32), r(0x1A18 + u * 32), r(0x1840 + u * 4), r(0x1A10 + u * 32)) for u in pic)
    N = b''.join(struct.pack('<H', i) for i in num); V = b''.join(struct.pack('<4I', *(v[k] for k in range(4))) for v in num.values())
    t = t[:44] + struct.pack('<I', len(sets) + 1 if js else 0); sets.append(js) if js else None
    return t + A.ljust(96, b'\0') + P.ljust(192, b'\0') + N.ljust(48, b'\0') + V.ljust(384, b'\0')
said_load = load; size = 768                              # of a U0081Solid
while q < len(d):
    k = d[q]
    if k == 5: flush(); out += pages + seg + d[q:]; break
    n = {2: 4102, 3: 5, 4: 25}.get(k, 9); b = d[q:q + n]; q += n
    if k == 2: pages += b; continue                       # what is read: as late as may be, before the things
    if k != 1: flush(); out += pages + seg + b; pages.clear(); seg.clear(); said = []; said_load = load; continue
    m, a = struct.unpack_from('<II', b, 1); m &= 0xFFFC; seg += b
    if m not in (0x1830, 0x183C, 0x0310, 0x0314, 0x0318, 0x0320) or regs[m >> 2] != a: said.append((m, a))      # (which side is left out, and how it mixes with what is behind: said again for each)
    regs[m >> 2] = a
    if 0xEFF0 <= m < 0xEFFC: obj[(m & 15) >> 2] = a
    if m == 0x1EFC: load = a
    if m == 0x1808 and a: kind, count = a, 0; continue
    if m == 0x1824: count += (a >> 24) + 1
    if m != 0x1808: continue
    if pages: flush()
    t = thing(); obj = [0, 0, 0]
    if t is None: flush()
    out += pages; pages.clear()
    if t is None: out += seg; counts[2] += 1
    else: assert len(t) == size, len(t); run.append(t)
    seg.clear(); said = []; said_load = load
open(sys.argv[2], 'wb').write(out); print('%d goes, %d things, %d of them bending, %d see-through; %d draws left as they were' % (counts[0], counts[1], bent[0], through[0], counts[2]))
if len(sys.argv) > 3: print(wild[0], 'fourth numbers set to 7')
