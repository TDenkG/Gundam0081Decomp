"""callmerge.py PASS1_DIR PASS2_DIR OUT_DIR -- automerge.py for callbatch.py's
output: keeps the functions that passed both runs with the same text, and that
nothing else in src/ provides, as OUT_DIR/calls_XXXXXXXX.cpp."""
import glob, os, re, sys
A = sys.argv[1:4]; sys.argv = ['automerge.py', '/nonexistent', '/nonexistent', A[2]]
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import automerge as am, autobatch as ab
have = set()
for f in glob.glob(os.path.join(ab.ROOT, 'src', '**', '*.cpp'), recursive=True):
    if os.path.basename(f).startswith('calls_'): continue
    have |= set(re.findall(r'^DECOMP_EXPORT\(([0-9A-F]{8}),', open(f).read(), re.M))
total = dropped = slots = 0
for f in sorted(glob.glob(os.path.join(A[0], 'auto_*.cpp'))):
    head, a = am.load(f); g = os.path.join(A[1], os.path.basename(f)); b = am.load(g)[1] if os.path.exists(g) else {}
    keep = [x for x in sorted(a) if x not in have and b.get(x) == a[x]]
    bad = [x for x in keep if not am.slots_ok(x, a[x])]; slots += len(bad); keep = [x for x in keep if x not in bad]
    dropped += len(a) - len(keep); total += len(keep)
    if not keep: continue
    def flags(t):
        if 'acall<' in t: return 'DECOMP_CALLS'
        if 'g_ctx' in t: return 'DECOMP_CALLS | DECOMP_PURE' if am.is_pure(t) else 'DECOMP_CALLS'
        return 'DECOMP_LEAF | DECOMP_PURE' if am.is_pure(t) else 'DECOMP_LEAF'
    with open(os.path.join(A[2], os.path.basename(f).replace('auto_', 'calls_')), 'w') as o:
        o.write(head + 'namespace u0081 { namespace autoc {\n\n' + '\n'.join(a[x] for x in keep) +
                '\n}} // namespace u0081::autoc\n\nusing namespace u0081;\nusing namespace u0081::autoc;\n' +
                ''.join('DECOMP_EXPORT(%s, Auto_%s, %s)\n' % (x, x, flags(a[x])) for x in keep))
print('%d kept, %d dropped (%d for TOC slots)' % (total, dropped, slots))
