"""autobatch.py -- convert a range of functions from the Ghidra drafts, test
them all against the originals, and keep the ones that pass.

    autobatch.py LO HI [--iters N] [--max N] [--seed S] [--out DIR] [--keep-going]

Picks every function in [LO, HI) that the decomp doesn't have yet and whose
machine code calls nothing (for now), converts its draft (tools/convert.py),
builds verify/auto_harness.cpp around the candidates and runs it. Each passing
function is written to src/auto/auto_LO.cpp with its DECOMP_EXPORT; the rest
are listed in verify/gen/auto_report_LO.txt with the reason.
Needs the recomp's generated code (U0081_RECOMP) and the drafts (U0081_DRAFTS).
"""
import argparse, glob, os, pickle, re, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import convert as cv
import draft as draft_mod
from elf import Image
from toc import TocMap, r2_refs

RECOMP = os.environ.get('U0081_RECOMP', "/mnt/user-data/uploads/0081 Battlefield Record")
CXX = os.environ.get('AUTO_CXX', 'g++')
GEN = os.path.join(RECOMP, "project", "recompiled102")

def body_index():
    """address -> (file, start, end) of each generated function body, cached"""
    cache = os.path.join(ROOT, 'verify', 'gen', 'body_index.pkl')
    files = sorted(glob.glob(os.path.join(GEN, "ppu_recomp_[0-9][0-9][0-9].cpp")))
    key = [(f, os.path.getsize(f)) for f in files]
    if os.path.exists(cache):
        k, idx = pickle.load(open(cache, 'rb'))
        if k == key: return idx
    idx = {}
    for f in files:
        s = open(f, encoding='latin-1').read()
        for m in re.finditer(r'^void func_([0-9A-F]{8})\(ppu_context\* ctx\) \{\n', s, re.M):
            idx[int(m.group(1), 16)] = (f, m.start(), s.index('\n}\n', m.end()) + 3)
    os.makedirs(os.path.dirname(cache), exist_ok=True)
    pickle.dump((key, idx), open(cache, 'wb'))
    return idx

def exported():
    out = set()
    for f in glob.glob(os.path.join(ROOT, 'src', '**', '*.cpp'), recursive=True):
        out |= {int(m, 16) for m in re.findall(r'^DECOMP_EXPORT\(([0-9A-F]{8}),', open(f).read(), re.M)}
    return out

def is_leaf(img, s, e):
    for a in range(s, e, 4):
        w = img.u32(a)
        if (w >> 26) == 18 and (w & 1): return False          # bl
        if w in (0x4E800421, 0x4E800420): return False        # bctrl / bctr
        if (w >> 26) == 18 and not (w & 1):                   # b: must stay inside the function
            li = w & 0x03FFFFFC
            if li & 0x02000000: li -= 0x04000000
            if not (s <= (a + li if not (w & 2) else li) < e): return False
    return True

def consts_of(img, s, e):
    """numbers the machine code uses (compare / load-immediate / arithmetic
    immediates), and their neighbours: seeded into the test's random memory
    and arguments so that comparisons against them are actually exercised"""
    out = set()
    for a in range(s, e, 4):
        w = img.u32(a); op = w >> 26; imm = w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        if op in (7, 8, 11, 14, 12, 13):  out.add(simm & 0xFFFFFFFF)       # mulli subfic cmpwi addi(c) li
        elif op in (10, 24, 25, 26, 27, 28, 29): out.add(imm)            # cmplwi ori(s) xori(s) andi(s).
        elif op == 15: out.add((imm << 16) & 0xFFFFFFFF)                 # addis / lis
    more = set()
    for v in out:
        for d in (-1, 1): more.add((v + d) & 0xFFFFFFFF)
    return sorted((out | more | {0, 1, 0xFFFFFFFF}))[:256]

def has_vector(img, s, e):
    """vector instructions: the test doesn't compare vector registers, so it
    couldn't see a wrong vector result"""
    VX = {6, 38, 7, 39, 71, 103, 135, 167, 199, 231, 359, 487, 519, 551, 647, 679, 775, 807, 903, 935}
    return any((img.u32(a) >> 26) == 4 or ((img.u32(a) >> 26) == 31 and ((img.u32(a) >> 1) & 0x3FF) in VX) for a in range(s, e, 4))

def has_sync(img, s, e):
    """atomic / barrier / cache-control / time-base instructions: a
    single-threaded test can't vouch for a rewrite of these"""
    XO = {20, 84, 150, 214, 598, 854, 1014, 86, 470, 371, 982}
    for a in range(s, e, 4):
        w = img.u32(a); op = w >> 26
        if op == 31 and ((w >> 1) & 0x3FF) in XO: return True
        if op == 17 or w == 0x4C00012C: return True          # sc, isync
    return False

def globals_of(img, s, e, toc):
    """what the function's TOC loads point at: filled with random data in the test"""
    out = set()
    for a in range(s, e, 4):
        w = img.u32(a)
        if (w >> 26) == 32 and ((w >> 16) & 31) == 2:
            off = w & 0xFFFF; off -= 0x10000 if off & 0x8000 else 0
            v = img.u32((toc or 0xD7BE28) + off)
            if 0xDA0000 <= v < 0x1860000: out.add(v & ~3)     # (past the TOC itself)
    return sorted(out)[:64]

def ret_kind(t):
    if t == cv.VOID: return 0
    if t[0] == 'f': return 2
    return 1

TOCS = None
def write_table(gen, cands, img, F):
    with open(os.path.join(gen, 'auto_table.inc'), 'w') as o:
        done = set()
        for (x, k, ret, params, lines) in cands:
            if x in done: continue
            done.add(x)
            e = F[F.index(x) + 1]
            cs = consts_of(img, x, e)
            o.write('static const uint32_t consts_%08X[] = {%s};\n' % (x, ', '.join('0x%Xu' % v for v in cs)))
            o.write('static const uint32_t globs_%08X[] = {%s};\n' % (x, ', '.join('0x%Xu' % v for v in globals_of(img, x, e, TOCS.get(x)) + [0])))
        o.write('static const AutoCase g_cases[] = {\n')
        for (x, k, ret, params, lines) in cands:
            ng = sum(1 for _, t in params if t[0] != 'f'); nf = len(params) - ng
            o.write('    {0x%08Xu, %d, &lifted::func_%08X, &u0081::autoc::wrap_%08X_v%d, %d, %d, %d, consts_%08X, int(sizeof consts_%08X / 4), globs_%08X, %d, 0x%Xu},\n'
                    % (x, k, x, x, k, ret_kind(ret), ng, nf, x, x, x, sum(l.count('AUTO_COV(') for l in lines), TOCS.get(x) or 0xD7BE28))
        o.write('};\n')

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('lo'); ap.add_argument('hi')
    ap.add_argument('--iters', type=int, default=1000)
    ap.add_argument('--max', type=int, default=100000)
    ap.add_argument('--seed', default='0x0081')
    ap.add_argument('--out', default=os.path.join(ROOT, 'src', 'auto'))
    a = ap.parse_args()
    lo, hi = int(a.lo, 16), int(a.hi, 16)
    t0 = time.time()
    img = Image()
    F = [int(l, 16) for l in open(os.path.join(HERE, 'func_addrs.txt'))]
    global TOCS
    TOCS = TocMap(img, F)
    done = exported() if not os.environ.get('AUTO_INCLUDE_DONE') else set()
    drafts = draft_mod.load()
    fmap = cv.fn_address_map()
    idx = body_index()
    report, cands = [], []      # cands: (addr, variant, ret, params, lines)
    picked = 0
    for i, s in enumerate(F[:-1]):
        if not (lo <= s < hi) or s in done: continue
        if picked >= a.max: break
        e = F[i + 1]
        if not is_leaf(img, s, e): report.append((s, 'not converted: calls other code')); continue
        if has_vector(img, s, e): report.append((s, 'not converted: vector instructions')); continue
        if has_sync(img, s, e): report.append((s, 'not converted: synchronisation or cache instructions')); continue
        if s not in drafts: report.append((s, 'no draft')); continue
        if s not in idx: report.append((s, 'no generated body')); continue
        picked += 1
        try:
            ret, params, lines = cv.convert(s, drafts[s], fmap, refs=r2_refs(img, s, e), toc=TOCS.get(s))
        except cv.Refuse as ex:
            report.append((s, 'not converted: %s' % ex)); continue
        variants = [ret]
        if ret[0] == 'i' and ret[1] <= 32:
            for alt in (cv.I32, cv.U32):
                if alt not in variants: variants.append(alt)
        for k, rt in enumerate(variants):
            if k == 0: cands.append((s, 0, ret, params, lines)); continue
            try:
                r2, p2, l2 = cv.convert(s, drafts[s], fmap, ret_override=rt, refs=r2_refs(img, s, e), toc=TOCS.get(s))
                cands.append((s, k, r2, p2, l2))
            except cv.Refuse:
                pass
    addrs = sorted({c[0] for c in cands})
    print('%d picked, %d converted (%d candidates), %d not converted' % (picked, len(addrs), len(cands), sum(1 for r in report if r[1].startswith('not converted'))))
    if not cands:
        return
    gen = os.path.join(ROOT, 'verify', 'gen'); os.makedirs(gen, exist_ok=True)
    # originals
    names = {'func_%08X' % x for x in addrs}
    refs = set()
    bodies = []
    filecache = {}
    for x in addrs:
        f, st, en = idx[x]
        if f not in filecache: filecache[f] = open(f, encoding='latin-1').read()
        txt = filecache[f][st:en]
        head, rest = txt.split('\n', 1)
        rest = re.sub(r'(?<![\w:])(func_[0-9A-F]{8})(?=\(ctx\)|;)', lambda m: ('lifted::' + m.group(1)) if m.group(1) in names else m.group(1), rest)
        refs |= set(re.findall(r'(?<![\w:])(func_[0-9A-F]{8})\b', rest)) - names
        bodies.append(head + '\n' + rest)
    with open(os.path.join(gen, 'auto_lifted.inc'), 'w', encoding='latin-1') as o:
        o.write('namespace lifted {\n' + ''.join('void func_%08X(ppu_context* ctx);\n' % x for x in addrs) + '\n'.join(bodies) + '\n} // namespace lifted\n')
    with open(os.path.join(gen, 'auto_stubs.inc'), 'w') as o:
        o.write(''.join('AUTO_STUB(%s)\n' % r[5:] for r in sorted(refs)))
    with open(os.path.join(gen, 'auto_cands.inc'), 'w') as o:
        for (x, k, ret, params, lines) in cands:
            nm = 'auto_%08X_v%d' % (x, k)
            o.write('static ' + cv.render(nm, ret, params, lines))
            o.write('static void wrap_%08X_v%d(ppu_context* c) { ::u0081::invoke(c, &%s); }\n\n' % (x, k, nm))
    write_table(gen, cands, img, F)
    # build and run
    flags = ['-std=c++20', os.environ.get('AUTO_OPT', '-O1'), '-fwrapv', '-fno-strict-aliasing', '-ffp-contract=off', '-msse4.1', '-w',
             '-ferror-limit=0' if 'clang' in CXX else '-fmax-errors=0',
             '-I' + os.path.join(ROOT, 'include'), '-I' + os.path.join(ROOT, 'verify'),
             '-I' + GEN, '-I' + os.path.join(RECOMP, 'ps3recomp-ce', 'runtime', 'ppu')]
    bdir = os.environ.get('AUTO_BUILD', '/tmp/u0081auto'); os.makedirs(bdir, exist_ok=True)
    def cc(src, obj):
        r = subprocess.run([CXX] + flags + ['-c', src, '-o', obj], capture_output=True, text=True)
        if r.returncode: print(r.stderr[-4000:]); sys.exit(1)
    if not os.path.exists(bdir + '/stubs.o'): cc(os.path.join(ROOT, 'verify', 'runtime_stubs.cpp'), bdir + '/stubs.o')
    if not os.path.exists(bdir + '/rt.o'): cc(os.path.join(ROOT, 'src', 'runtime', 'decomp_runtime.cpp'), bdir + '/rt.o')
    t1 = time.time()
    r = subprocess.run([CXX] + flags + ['-c', os.path.join(ROOT, 'verify', 'auto_harness.cpp'), '-o', bdir + '/ah.o'], capture_output=True, text=True)
    if r.returncode:
        # find the candidates that don't compile, drop them, and retry once
        owner, cur = {}, None                                # line of auto_cands.inc -> function
        for ln, l in enumerate(open(os.path.join(gen, 'auto_cands.inc')), 1):
            m = re.match(r'static .*?(?:auto|wrap)_([0-9A-F]{8})_v\d', l)
            if m: cur = int(m.group(1), 16)
            owner[ln] = cur
        bad = {owner[int(m)] for m in re.findall(r'auto_cands\.inc:(\d+):\d+: error', r.stderr) if owner.get(int(m))}
        print('compile errors in %d candidates; dropping them' % len(bad))
        if not bad: print(r.stderr[-4000:]); sys.exit(1)
        for x in sorted(bad): report.append((x, 'converted code did not compile'))
        keep = [c for c in cands if c[0] not in bad]
        # rewrite the candidate and table files without them
        with open(os.path.join(gen, 'auto_cands.inc'), 'w') as o:
            for (x, k, ret, params, lines) in keep:
                nm = 'auto_%08X_v%d' % (x, k)
                o.write('static ' + cv.render(nm, ret, params, lines))
                o.write('static void wrap_%08X_v%d(ppu_context* c) { ::u0081::invoke(c, &%s); }\n\n' % (x, k, nm))
        write_table(gen, keep, img, F)
        cands = keep
        r = subprocess.run([CXX] + flags + ['-c', os.path.join(ROOT, 'verify', 'auto_harness.cpp'), '-o', bdir + '/ah.o'], capture_output=True, text=True)
        if r.returncode: print(r.stderr[-4000:]); sys.exit(1)
    subprocess.run([CXX, bdir + '/ah.o', bdir + '/stubs.o', bdir + '/rt.o', '-o', bdir + '/ah'], check=True)
    t2 = time.time()
    out = subprocess.run([bdir + '/ah', str(a.iters), a.seed], capture_output=True, text=True).stdout
    t3 = time.time()
    passed = {}
    fails = {}
    for line in out.split('\n'):
        m = re.match(r'([0-9A-F]{8}) v(\d+|\?) (PASS|FAIL|HOLD)(.*)', line)
        if not m: continue
        x, k = int(m.group(1), 16), (int(m.group(2)) if m.group(2) != '?' else -1)
        if m.group(3) == 'PASS': passed[x] = k
        else: fails.setdefault(x, []).append('v%d%s' % (k, m.group(4)))
    for x in sorted(set(c[0] for c in cands)):
        if x not in passed: report.append((x, 'test failed: ' + '; '.join(fails.get(x, ['no result']))))
    # write the passing functions
    os.makedirs(a.out, exist_ok=True)
    keep = [c for c in cands if passed.get(c[0]) == c[1]]
    path = os.path.join(a.out, 'auto_%08X.cpp' % lo)
    with open(path, 'w') as o:
        o.write('// auto_%08X.cpp -- functions 0x%08X-0x%08X converted from the Ghidra drafts by\n' % (lo, lo, hi))
        o.write('// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.\n')
        o.write('// Machine-converted: exact, but with Ghidra\'s names (param_1, uVar2 ...). Rename\n')
        o.write('// and tidy by hand when a function becomes interesting; move it out of src/auto/\n')
        o.write('// then, and re-run the hand-written test.\n')
        o.write('#include "u0081/auto_helpers.h"\n\nnamespace u0081 { namespace autoc {\n\n')
        for (x, k, ret, params, lines) in keep:
            o.write(cv.render('Auto_%08X' % x, ret, params, cv.strip_cov(lines)) + '\n')
        o.write('}} // namespace u0081::autoc\n\nusing namespace u0081;\nusing namespace u0081::autoc;\n')
        for (x, k, ret, params, lines) in keep:
            o.write('DECOMP_EXPORT(%08X, Auto_%08X, DECOMP_LEAF)\n' % (x, x))
    with open(os.path.join(gen, 'auto_report_%08X.txt' % lo), 'w') as o:
        for x, why in sorted(report): o.write('%08X %s\n' % (x, why))
    reasons = {}
    for x, why in report:
        key = re.sub(r'(0x)?[0-9A-Fa-f]{6,}|\d+', '#', why)[:60]
        reasons[key] = reasons.get(key, 0) + 1
    print('passed %d of %d converted (%d picked) -> %s' % (len(keep), len(set(c[0] for c in cands)), picked, path))
    print('times: convert %.0fs, build %.0fs, test %.0fs' % (t1 - t0, t2 - t1, t3 - t2))
    for k, v in sorted(reasons.items(), key=lambda kv: -kv[1])[:15]: print('  %5d  %s' % (v, k))

if __name__ == '__main__':
    main()
