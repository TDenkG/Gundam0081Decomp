"""A recording from before the port drew shadows' casters itself, as it would be now.

    own_recording.py OLD.bin NEW.bin

The solid things the game drew into shadow maps are taken out, and put in as the port's lists (own_scene.h). Both have to
give the same pictures: that tests own_draw.h, with the shapes, places and states of a real battle."""
import struct, sys
d = open(sys.argv[1], 'rb').read(); at = d.find(b'RSXCAP01'); h = struct.unpack_from('<4I', d, at + 8); p = at + 24
regs = list(struct.unpack_from('<%dI' % h[0], d, p)) + [0] * 0x4000; q = p + 4 * (h[0] + h[1]); const = list(struct.unpack_from('<%dI' % h[2], d, q)); q += 4 * h[2] + 24 * h[3]
const += [0] * (2048 - len(const)); start = q; size = 104                                  # of a U0081Caster
out = bytearray(d[:start]); load = regs[0x1EFC >> 2]; ev = []; draw = None; obj = [0, 0, 0]
# the events: ('x', bytes) as they are; ('d', bytes that draw, bytes between them, caster or None, group)
while q < len(d):
    k = d[q]
    if k == 5: ev.append(('x', d[q:])); break
    n = {2: 4102, 3: 5, 4: 25}.get(k, 9); b = d[q:q + n]; q += n
    if k != 1: (draw[1] if draw else ev).append(b if draw else ('p' if k == 2 else 'x', b)); continue
    m, a = struct.unpack_from('<II', b, 1); m &= 0xFFFC
    if 0xEFF0 <= m < 0xEFFC: obj[(m & 15) >> 2] = a; draw[0].append(b); continue
    if m == 0x1EFC: load = a
    elif 0x1F00 <= m < 0x1F80:
        i = load * 4 + ((m - 0x1F00) >> 2)
        if i < 2048: const[i] = a
    regs[m >> 2] = a
    if m == 0x1808 and a: draw = [[b], [], a, 0]; obj = [0, 0, 0]; continue
    if draw is None: ev.append(('c' if m == 0x1D94 else 'x', b)); continue
    if m == 0x1824: draw[3] += (a >> 24) + 1; draw[0].append(b); continue
    if m != 0x1808: draw[1 if m not in (0x1814, 0x1828) else 0].append(b); continue
    draw[0].append(b); c = None; w = obj[2]
    if (obj[0] or obj[1]) and w >> 17 & 7 == 4 and regs[0x1FF0 >> 2] == 1 and draw[3] and draw[2] in (5, 6):
        f = regs[0x1740 >> 2]; cull = 0 if not regs[0x183C >> 2] & 1 else 1 if regs[0x1830 >> 2] == 0x405 else 2
        c = struct.pack('<3I8B', regs[0x1680 >> 2] & 0x7FFFFFFF, regs[0x181C >> 2], draw[3], regs[0x1680 >> 2] >> 31, regs[0x1820 >> 2] & 15, f >> 8 & 255, f & 15, draw[2], cull, f >> 4 & 15, 0) + struct.pack('<16I', *const[1024:1040]) + struct.pack('<5I', 0, *obj, 0)
        assert len(c) == size and f >> 4 & 15 in (3, 4)
    ev.append(('d', b''.join(draw[0]), b''.join(draw[1]), c, (w >> 17, regs[0x0214 >> 2], tuple(const[0:0])))); draw = None
def method(m, a): return struct.pack('<BII', 1, m, a)
i = taken = lists = 0
while i < len(ev):
    e = ev[i]
    if e[0] != 'd' or e[3] is None: out += (e[2] if e[0] == 'd' else b'') + e[1]; i += 1; continue
    j = i; group = []                                     # as far as this map is drawn on
    while j < len(ev) and ev[j][0] != 'c' and not (ev[j][0] == 'd' and ev[j][4] != e[4]): 
        if ev[j][0] == 'd' and ev[j][3] is not None: group.append(j)
        j += 1
    rest = group[1:]
    for k in range(i, j):                                 # what they read of the memory has to be there by now
        x = ev[k]
        if x[0] == 'p': out += x[1]
        elif x[0] == 'd' and k in rest:
            r = 0
            while r < len(x[2]):
                n = 4102 if x[2][r] == 2 else 9
                if n == 4102: out += x[2][r:r + n]
                r += n
    for k in range(i, j):
        x = ev[k]
        if k == i:
            out += x[2]
            if rest:
                body = b''.join(ev[r][3] for r in rest); assert len(body) == size * len(rest)
                out += method(0xEFE0, len(rest)); lists += 1; taken += len(rest)
                for r in range(0, len(body), 4): out += method(0xEFE4, struct.unpack_from('<I', body, r)[0])
            out += x[1]
        elif x[0] == 'd' and k in rest: out += x[2]
        else: out += (x[2] if x[0] == 'd' else b'') + x[1]
    i = j
open(sys.argv[2], 'wb').write(out); print(lists, 'lists,', taken, 'things of the game\'s taken out')
