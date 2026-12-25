"""Does anyone read what a function that returns nothing leaves in r3 / f1?

    python3 tools/leftovers.py FILE.cpp LIVE.txt [more hex addresses]      (LIVE.txt: from liveness.cpp)

Takes the void functions a source file exports and follows every path after every call of
them, through the callers' own returns too, until r3 / f1 is overwritten or read.
Reached by pointer: the callers can't all be known; each needs a look.
"""
import re, sys, os, bisect, capstone
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf import Image
img = Image(); LO, HI = 0x10230, 0x99B6D0
md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_64 | capstone.CS_MODE_BIG_ENDIAN)
text = img.read(LO, HI - LO); W = [int.from_bytes(text[i:i+4], 'big') for i in range(0, len(text), 4)]
inn = {}
for l in open(sys.argv[2]):
    if l[0] == 'F': p = l.split(); inn[int(p[1], 16)] = (int(p[2], 16) | int(p[3], 16), int(p[4], 16), int(p[6], 16), int(p[7], 16))
starts = sorted(inn)
def fn(a): return starts[bisect.bisect_right(starts, a) - 1]
calls = {}
for i, w in enumerate(W):
    if w >> 26 == 18 and not w & 2:
        d = w & 0x3FFFFFC; d -= 0x4000000 if d & 0x2000000 else 0; calls.setdefault(LO + 4*i + d, []).append((LO + 4*i, w & 1))
opd = {}; refs = {}                                                      # function -> its descriptor; descriptor -> where it is stored
for v, ms, off, fs, f in img.segs:
    b = img.d[off:off+fs]; ws = [int.from_bytes(b[o:o+4], 'big') for o in range(0, len(b) - 3, 4)]
    for k in range(len(ws) - 1):
        if ws[k + 1] in (0xD7BE28, 0xD8BD64) and ws[k] in inn: opd[v + 4*k] = ws[k]
for v, ms, off, fs, f in img.segs:
    b = img.d[off:off+fs]
    for o in range(0, len(b) - 3, 4):
        x = int.from_bytes(b[o:o+4], 'big')
        if x in opd: refs.setdefault(opd[x], []).append(v + o)
data = refs
cache = {}
def ins(a):
    if a not in cache:
        w = W[(a - LO) // 4]; m = list(md.disasm(w.to_bytes(4, 'big'), a)); cache[a] = (w, m[0].mnemonic if m else '?', m[0].op_str if m else '')
    return cache[a]
memo = {}; ind = []
def inside(t, reg):
    """(where t reads reg before setting it, whether it may leave it untouched)"""
    if not LO <= t < HI: return [], False                                 # firmware: takes its arguments from the caller's own code
    if (t, reg) not in memo: memo[t, reg] = ([], False); memo[t, reg] = follow(t, reg)
    return memo[t, reg]
def follow(a, reg):
    """from a on: (reads [(at, text)], passes: does it reach a return)"""
    seen, todo, reads, ret = set(), [a], [], False; r = re.compile(r'\b' + reg + r'\b')
    while todo:
        a = todo.pop()
        if a in seen or not LO <= a < HI: continue
        seen.add(a); w, m, o = ins(a); op = w >> 26
        if op == 18:
            d = w & 0x3FFFFFC; d -= 0x4000000 if d & 0x2000000 else 0; t = a + d
            if w & 1 or (fn(t) != fn(a) and t in inn):                           # a call, or a tail call
                r2, thru = inside(t, reg)
                if r2: reads.append((a, 'taken by %X at %s' % (t, r2[0])))
                if thru:
                    if w & 1: todo.append(a + 4)
                    else: ret = True
            else: todo.append(t)
            continue
        if op == 16:
            d = w & 0xFFFC; d -= 0x10000 if d & 0x8000 else 0; todo += [a + d, a + 4]; continue
        if op == 19 and w >> 1 & 0x3FF == 16: ret = True; (w >> 21 & 31) != 20 and todo.append(a + 4); continue
        if op == 19 and w >> 1 & 0x3FF == 528:
            if not w & 1:                                                    # a switch: its table of distances comes right after
                base, k, n = a + 4, 0, 0
                while base + 4*k < HI:
                    x = W[(base - LO) // 4 + k]; x -= (x >> 31) << 32
                    if x & 3 or not 0 < x < 0x40000 or fn(base + x) != fn(a): break
                    todo.append(base + x); n += 1; k += 1
                if n: continue
            ind.append(a); continue
        if r.search(o):
            ops = o.split(','); store = m.startswith(('st', 'cmp', 'fcmp', 'mt', 'tw', 'td', 'dcb', '?'))
            src = o if store else ','.join(ops[1:])
            if r.search(src) or m.startswith('rlwimi') or m.startswith('rldimi'): reads.append((a, m + ' ' + o)); continue
            continue
        todo.append(a + 4)
    return reads, ret
src = open(sys.argv[1]).read(); roots = []
for a, n in re.findall(r'^DECOMP_EXPORT\(([0-9A-F]{8}), (\w+)', src, re.M):
    if re.search(r'^void +' + n + r'\(', src, re.M): roots.append((int(a, 16), n, ('r3', 'f1')))
    elif re.search(r'^float +' + n + r'\(', src, re.M): roots.append((int(a, 16), n, ('r3',)))
    else: roots.append((int(a, 16), n, ('f1',)))
roots += [(int(x, 16), '', ('r3', 'f1')) for x in sys.argv[3:]]
bad = 0
for a, n, regs in roots:
    for reg in regs:
        seen, todo = set(), [(a, [])]; found = []; ptr = []
        while todo:
            f, via = todo.pop()
            if f in seen: continue
            seen.add(f)
            if f in data: ptr.append(f)
            for at, link in calls.get(f, []):
                if not link:
                    if fn(at) != f and at != f: todo.append((fn(at), via + [at]))
                    continue
                reads, ret = follow(at + 4, reg); found += [(x, t, via + [at]) for x, t in reads]
                if ret: todo.append((fn(at), via + [at]))
        if found:
            bad += 1; print('%08X %-24s %s: %d read(s) %s; reached by pointer %s' % (a, n, reg, len(found), ['%X %s via %s' % (x, t, '>'.join('%X' % v for v in p)) for x, t, p in found[:6]], ['%X' % p for p in ptr[:6]]))
print('%d results checked, %d to look at; %d calls through pointers met (they set their own arguments)' % (sum(len(r[2]) for r in roots), bad, len(set(ind))))
if os.environ.get('IND'): print(' '.join('%X' % x for x in sorted(set(ind))))
