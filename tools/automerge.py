"""automerge.py -- keep the converted functions that passed two independent
runs of autobatch.py (different compiler, optimisation and random seed) with
the same text.   automerge.py PASS1_DIR PASS2_DIR OUT_DIR"""
import glob, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf import Image
from toc import TocMap, r2_refs
from autobatch import has_vector
IMG = Image(); F = [int(l, 16) for l in open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'func_addrs.txt'))]
NEXT = dict(zip(F, F[1:])); T = TocMap(IMG, F)
def slots_ok(x, text):
    """every TOC slot the code names is one its machine code reaches through its own r2"""
    a = int(x, 16); refs = r2_refs(IMG, a, NEXT[a]); toc = T.get(a)
    named = {int(v, 16) for v in re.findall(r'0x(00D[78][0-9A-Fa-f]{4})u', text)}
    named = {v for v in named if 0xD73E28 <= v < 0xD93D64}
    return not named or (toc is not None and named <= {toc + o for o in refs if o != 'other'} | {toc})
def is_pure(text): return not re.search(r'\bwr(8|16|32|64|f|d)\(', text)
def load(path):
    s = open(path).read()
    head, rest = s.split('namespace u0081 { namespace autoc {\n\n', 1)
    body, tail = rest.split('}} // namespace u0081::autoc', 1)
    fns = {}
    for blk in re.split(r'\n(?=\w+ Auto_[0-9A-F]{8}\()', '\n' + body):
        m = re.match(r'\w+ Auto_([0-9A-F]{8})\(', blk)
        if m: fns[m.group(1)] = blk.rstrip() + '\n'
    exp = set(re.findall(r'DECOMP_EXPORT\(([0-9A-F]{8}),', tail))
    assert exp == set(fns), (path, len(exp), len(fns))
    return head, fns
p1, p2, out = sys.argv[1:4]
HAND = set()                       # already written by hand: leave those alone
for f in glob.glob(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'src', 'game', '*.cpp')):
    HAND |= set(re.findall(r'^DECOMP_EXPORT\(([0-9A-F]{8}),', open(f).read(), re.M))
os.makedirs(out, exist_ok=True)
total = dropped = 0
for f in sorted(glob.glob(os.path.join(p1, 'auto_*.cpp'))):
    head, a = load(f)
    g = os.path.join(p2, os.path.basename(f))
    b = load(g)[1] if os.path.exists(g) else {}
    keep = [x for x in sorted(a) if x not in HAND and b.get(x) == a[x] and not has_vector(IMG, int(x, 16), NEXT[int(x, 16)])]
    wrong = [x for x in keep if not slots_ok(x, a[x])]
    if wrong: print('unexplained TOC slots, dropped:', wrong); keep = [x for x in keep if x not in wrong]
    dropped += len(a) - len(keep); total += len(keep)
    with open(os.path.join(out, os.path.basename(f)), 'w') as o:
        o.write(head + 'namespace u0081 { namespace autoc {\n\n' + '\n'.join(a[x] for x in keep) +
                '\n}} // namespace u0081::autoc\n\nusing namespace u0081;\nusing namespace u0081::autoc;\n' +
                ''.join('DECOMP_EXPORT(%s, Auto_%s, %s)\n' % (x, x, 'DECOMP_LEAF | DECOMP_PURE' if is_pure(a[x]) else 'DECOMP_LEAF') for x in keep))
print('%d functions kept, %d dropped (passed only one run)' % (total, dropped))
