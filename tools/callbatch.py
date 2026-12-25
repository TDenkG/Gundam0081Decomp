"""callbatch.py -- autobatch.py for functions that call others.

    callbatch.py LO HI [--iters N] [--seed S] [--out DIR] [--live FILE]

FILE is what tools/liveness.cpp wrote: which registers every function really
reads and returns, and what each call must pass. Functions are converted with
their calls (tools/convert.py, acall<> in auto_helpers.h) and tested by
verify/call_harness.cpp. Left alone: indirect calls, jump tables, vector and
synchronisation instructions, and functions whose callers read registers no
normal call returns. Env as autobatch.py; CALL_GEN: where the test's generated
files go (so two runs can share the source tree).
"""
import argparse, os, re, subprocess, sys, time, collections
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import convert as cv, draft as draft_mod, autobatch as ab
from elf import Image
from toc import TocMap, r2_refs, TOC1, TOC2

def load_live(path):
    fn, site = {}, collections.defaultdict(list); req = {}
    for l in open(path):
        p = l.split()
        if p[0] == 'F': v = [int(x, 16) for x in p[1:]]; fn[v[0]] = v[1:]
        else: v = [int(x, 16) for x in p[1:]]; site[v[0]].append((v[1], v[2])); req[v[1]] = v[3:]
    return fn, site, req

def frame_of(img, s, e):
    """bytes of the stack frame it makes; 0 if none; None if made in some other way"""
    size = 0
    for a in range(s, e, 4):
        w = img.u32(a)
        if (w >> 26) == 62 and (w & 3) == 1 and ((w >> 16) & 31) == 1 and ((w >> 21) & 31) == 1:
            o = w & 0xFFFC; o -= 0x10000 if o & 0x8000 else 0
            if size and size != -o: return None
            size = -o
        elif (w >> 26) == 31 and ((w >> 1) & 0x3FF) == 181 and ((w >> 16) & 31) == 1: return None      # stdux r1
    return size

RET_RE = re.compile(r'^(?:/\*.*?\*/\s*)*([\w ]+?)\s*(\**)\s*\w+\s*\(', re.S)
def ret_types(drafts):
    out = {}
    for a, s in drafts.items():
        body = re.sub(r'/\*.*?\*/', '', s.split('\n', 1)[1], flags=re.S).lstrip()
        m = RET_RE.match(body)
        if not m: continue
        t = cv.BASE.get(m.group(1).strip())
        if 'in_LR' in s and re.search(r'(\w+) = in_LR;', s) and 'return %s;' % re.search(r'(\w+) = in_LR;', s).group(1) in s: t = cv.VOID if not m.group(2) else t
        if t is None: continue
        for _ in m.group(2): t = ('p', t)
        out[a] = cv.U64 if t == cv.VOID else t                # a "void" one whose result is used after all: take r3 as it is
    return out

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('lo'); ap.add_argument('hi')
    ap.add_argument('--iters', type=int, default=600); ap.add_argument('--seed', default='0x0081')
    ap.add_argument('--out', default='/tmp/callout'); ap.add_argument('--live', default='/tmp/live.txt'); ap.add_argument('--only')
    a = ap.parse_args(); lo, hi = int(a.lo, 16), int(a.hi, 16); t0 = time.time()
    img = Image(); F = [int(l, 16) for l in open(os.path.join(HERE, 'func_addrs.txt'))]; N = dict(zip(F, F[1:]))
    T = TocMap(img, F); done = ab.exported() if not os.environ.get('CALL_ALL') else set(); drafts = draft_mod.load(); fmap = cv.fn_address_map(); idx = ab.body_index()
    live, sites, req = load_live(a.live); rets = ret_types(drafts)
    only = {int(x, 16) for x in a.only.split(',')} if a.only else None
    import fit_rules; rules = fit_rules.Rules(img, F, a.live)
    report, cands, locs, state = [], [], {}, {}
    def add(s, first=None):
        st = state[s]; first = first or st['conv'](None, st['ext'], st['nan']); locs[s] = first[3]; ret = first[0]
        cands.append((s, 0, ret, first[1], first[2])); k = 0
        if ret[0] != 'i': return
        for alt in st['rets'] or (cv.I32, cv.U32):
            if alt != ret: k += 1; r2 = st['conv'](alt, st['ext'], st['nan']); cands.append((s, k, r2[0], r2[1], r2[2]))
    for s in F[:-1]:
        if not lo <= s < hi or s in done or (only and s not in only): continue
        e = N[s]; no = lambda why: report.append((s, 'not converted: ' + why))
        if any(img.u32(q) in (0x4E800421, 0x4E800420) for q in range(s, e, 4)): no('indirect call or jump table'); continue
        if ab.has_vector(img, s, e): no('vector instructions'); continue
        if ab.has_sync(img, s, e): no('synchronisation'); continue
        if s not in drafts or s not in idx or s not in live: no('no draft'); continue
        if live[s][10] if len(live[s]) > 10 else live[s][9]: no('callers read unusual registers'); continue
        if live[s][3]: no('takes vector or condition registers'); continue
        if rules.why_not(s): no(rules.why_not(s)); continue
        fr = frame_of(img, s, e)
        if fr is None: no('unusual stack frame'); continue
        if fr == 0 and any((img.u32(q) >> 26) == 18 and img.u32(q) & 1 for q in range(s, e, 4)): no('calls without a frame'); continue
        by = collections.defaultdict(list)
        for lr, cal in sites.get(s, []): by[cal].append(lr)
        refs = r2_refs(img, s, e); toc = T.get(s)
        def conv(ov, ext={}, nan=0, s=s, by=by, refs=refs, toc=toc, fr=fr):
            return cv.convert(s, drafts[s], fmap, ret_override=ov, refs=refs, toc=toc or TOC1, calls=cv.CallInfo(by, rets, fr, toc or TOC1, ext), nan=nan) + (list(cv.convert.locals_),)
        try:
            if refs and toc is None: raise cv.Refuse('TOC not known')
            first = conv(None)
        except cv.Refuse as ex: no(str(ex)); continue
        except RecursionError: no('too deep'); continue
        state[s] = {'conv': conv, 'ext': {}, 'rets': None, 'nan': 0, 'fp': cv.convert.fpcmp}; add(s, first)
    print('%d converted, %d not' % (len({c[0] for c in cands}), len(report)), flush=True)
    os.makedirs(a.out, exist_ok=True)
    gen0 = os.environ.get('CALL_GEN', '/tmp/callgen'); gen = os.path.join(gen0, 'gen'); os.makedirs(gen, exist_ok=True)
    def finish(passed):
        keep = [c for c in cands if passed.get(c[0]) == c[1]]
        with open(os.path.join(a.out, 'auto_%08X.cpp' % lo), 'w') as o:
            o.write('// calls_%08X.cpp -- functions 0x%08X-0x%08X that call others, converted from the Ghidra drafts by\n' % (lo, lo, hi))
            o.write('// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.\n')
            o.write('#include "u0081/auto_helpers.h"\n\nnamespace u0081 { namespace autoc {\n\n')
            for (x, k, ret, params, lines) in keep: o.write(cv.render('Auto_%08X' % x, ret, params, cv.strip_cov(lines)) + '\n')
            o.write('}} // namespace u0081::autoc\n\nusing namespace u0081;\nusing namespace u0081::autoc;\n')
            for c in keep: o.write('DECOMP_EXPORT(%08X, Auto_%08X, DECOMP_NONE)\n' % (c[0], c[0]))
        with open(os.path.join(a.out, 'report_%08X.txt' % lo), 'w') as o:
            for x, why in sorted(report): o.write('%08X %s\n' % (x, why))
        R = collections.Counter(re.sub(r'(0x)?[0-9A-Fa-f]{6,}|\d+', '#', why)[:52] for _, why in report)
        print('passed %d of %d; %.0fs' % (len(keep), len(state), time.time() - t0)); print('  ' + '; '.join('%d %s' % (v, k) for k, v in R.most_common(14)), flush=True)
    if not cands: finish({}); return
    files, bodies, called = {}, [], set()
    addrs = sorted({c[0] for c in cands})
    for x in addrs:
        f, st, en = idx[x]
        if f not in files: files[f] = open(f, encoding='latin-1').read()
        head, rest = files[f][st:en].split('\n', 1)
        called |= set(re.findall(r'\bfunc_([0-9A-F]{8})\b', rest)); bodies.append(head + '\n' + re.sub(r'\b(func_[0-9A-F]{8})\b', r'::\1', rest))
    open(gen + '/lifted_preamble.inc', 'w', encoding='latin-1').write(PRE(idx))
    open(gen + '/call_lifted.inc', 'w', encoding='latin-1').write('namespace lifted {\n' + '\n'.join(bodies) + '\n}\n')
    for c in cands: called |= {m for l in c[4] for m in re.findall(r'\bfunc_([0-9A-F]{8})\b', l)}
    def switch(x):                                    # the linker's stubs that go to code with the other TOC
        if 0x8D5600 <= x < 0x8D73B0: return TOC2
        if 0x91B9D0 <= x < 0x91BB90: return TOC1
        return 0
    def mutate(lines, x):                             # CALL_MUTATE: plant one bug, to see that the test catches it
        import random; R = random.Random(x); out = list(lines); spots = []
        for i, l in enumerate(out):
            if 'AFrame' in l or 'sp_ =' in l or ' = 0;' in l: continue
            for pat, rep in ((r'==', '!='), (r'!=', '=='), (r'\+ \(uint32_t\)\(', '+ 4 + (uint32_t)('), (r'\b[1-9]\b(?=[;)])', '7'), (r'(int64_t|uint64_t)\)\((\w+)\)\(', r'\1)(\2)(1+'), (r' < ', ' <= '), (r'\) \+ ', ') - ')):
                for m in re.finditer(pat, l): spots.append((i, m, rep))
        if not spots: return lines
        i, m, rep = R.choice(spots); out[i] = out[i][:m.start()] + m.expand(rep) + out[i][m.end():]
        return out
    if os.environ.get('CALL_MUTATE'):
        cands[:] = [(c[0], c[1], c[2], c[3], m) for c in cands if c[1] == 0 for m in [mutate(c[4], c[0])] if m != c[4]]
    def write():
        with open(gen + '/call_stubs.inc', 'w') as o:
            for h in sorted(called):
                x = int(h, 16); v = live.get(x); sw = switch(x) if x in live and is_switch(img, x) else 0
                L, H, Fl = (v[0], v[1], v[2]) if v else (0, 0, 0)
                o.write('CALL_STUB(%s, 0x%Xu, 0x%Xu, 0x%Xu, 0x%Xu)\n' % (h, L, H, Fl, sw))
        S = sorted((lr, *req[lr]) for x in addrs for lr, _ in sites.get(x, []) if lr in req and len(req[lr]) == 3) or [(0, 0, 0, 0)]
        open(gen + '/call_sites.inc', 'w').write('static const Site g_sites[] = {%s};\n' % ', '.join('{0x%Xu,0x%Xu,0x%Xu,0x%Xu}' % t for t in S))
        with open(gen + '/call_cands.inc', 'w') as o:
            for (x, k, ret, params, lines) in cands:
                o.write('static ' + cv.render('auto_%08X_v%d' % (x, k), ret, params, lines)); o.write('static void wrap_%08X_v%d(ppu_context* c) { ::u0081::invoke(c, &auto_%08X_v%d); }\n\n' % (x, k, x, k))
        with open(gen + '/call_table.inc', 'w') as o:
            for x in sorted({c[0] for c in cands}):
                o.write('static const uint32_t consts_%08X[] = {%s};\n' % (x, ', '.join('0x%Xu' % v for v in ab.consts_of(img, x, N[x]))))
                o.write('static const uint32_t globs_%08X[] = {%s};\n' % (x, ', '.join('0x%Xu' % v for v in ab.globals_of(img, x, N[x], T.get(x)) + [0])))
                o.write('static const int32_t locs_%08X[] = {%s0, 0};\n' % (x, ''.join('%d, %d, ' % l for l in locs[x])))
            o.write('static const AutoCase g_cases[] = {\n')
            for (x, k, ret, params, lines) in cands:
                ng = sum(1 for _, t in params if t[0] != 'f'); v = live[x]
                o.write('{0x%08Xu, %d, &lifted::func_%08X, &u0081::autoc::wrap_%08X_v%d, %d, %d, %d, consts_%08X, int(sizeof consts_%08X / 4), globs_%08X, %d, 0x%Xu, 0x%Xu, 0x%Xu, 0x%Xu, locs_%08X},\n'
                        % (x, k, x, x, k, ab.ret_kind(ret), ng, len(params) - ng, x, x, x, sum(l.count('AUTO_COV(') for l in lines), T.get(x) or TOC1, *((8, 8, 2) if os.environ.get('CALL_FULL') else (v[6], v[7], v[8])), x))
            o.write('};\n')
    write()
    flags = ['-std=c++20', os.environ.get('AUTO_OPT', '-O1'), '-fwrapv', '-fno-strict-aliasing', '-ffp-contract=off', '-msse4.1', '-w', '-ferror-limit=0' if 'clang' in ab.CXX else '-fmax-errors=0',
             '-I' + gen0, '-I' + ROOT + '/include', '-I' + ab.GEN, '-I' + os.path.join(ab.RECOMP, 'ps3recomp-ce', 'runtime', 'ppu')]
    def cc(src, obj): return subprocess.run([ab.CXX] + flags + ['-c', src, '-o', obj], capture_output=True, text=True)
    for src, o in (('/verify/runtime_stubs.cpp', 'stubs.o'), ('/src/runtime/decomp_runtime.cpp', 'rt.o')):
        if not os.path.exists(gen0 + '/' + o):
            r = cc(ROOT + src, gen0 + '/' + o)
            if r.returncode: print(r.stderr[-3000:]); sys.exit(1)
    final, fails, rounds = {}, {}, 0           # address -> the candidate that passed
    while cands and rounds < (1 if os.environ.get('CALL_MUTATE') else 9):
        rounds += 1
        for attempt in range(3):
            r = cc(ROOT + '/verify/call_harness.cpp', gen0 + '/h.o')
            if r.returncode == 0: break
            owner, cur = {}, None
            for ln, l in enumerate(open(gen + '/call_cands.inc'), 1):
                m = re.match(r'static .*?(?:auto|wrap)_([0-9A-F]{8})_v\d', l); cur = int(m.group(1), 16) if m else cur; owner[ln] = cur
            bad = {}
            for m in re.finditer(r'call_cands\.inc:(\d+):\d+: error: (.*)', r.stderr): bad.setdefault(owner.get(int(m.group(1))), m.group(2)[:50])
            if not bad: print(r.stderr[-3000:]); sys.exit(1)
            for x, why in bad.items(): report.append((x, 'did not compile: ' + why))
            cands[:] = [c for c in cands if c[0] not in bad]; write()
        if not cands: break
        subprocess.run([ab.CXX, gen0 + '/h.o', gen0 + '/stubs.o', gen0 + '/rt.o', '-o', gen0 + '/h'], check=True)
        out = subprocess.run([gen0 + '/h', str(a.iters * (1 if rounds == 1 else 3)), a.seed], capture_output=True, text=True).stdout
        passed, fails_now = {}, {}
        for line in out.split('\n'):
            m = re.match(r'([0-9A-F]{8}) v(\d+|\?) (PASS|FAIL|HOLD)(.*)', line)
            if not m: continue
            x = int(m.group(1), 16)
            if m.group(3) == 'PASS': passed[x] = int(m.group(2))
            else: fails_now.setdefault(x, []).append(m.group(3) + m.group(4))
        for c in cands:
            if passed.get(c[0]) == c[1]: final[c[0]] = c
        again = []
        for x in sorted({c[0] for c in cands} - set(passed)):
            why = fails_now.get(x, ['no result']); fails[x] = why; st = state[x]; w = why[0]
            m = re.search(r'call \d+ to ([0-9A-F]{8}): high r(\d+) (\w+) vs', w)
            if m:                                         # the original widens this argument the other way
                key = (int(m.group(1), 16), int(m.group(2))); hi = int(m.group(3), 16) >> 32
                if key not in st['ext'] and hi in (0, 0xFFFFFFFF): st['ext'][key] = 'z' if hi == 0 else 's'; again.append(x)
            elif st['rets'] is None and (q := re.search(r'iter \d+: (?:high )?r3 (\w+) vs (\w+)', w)) and (int(q.group(1), 16) ^ int(q.group(2), 16)) & 0xFF == 0:
                st['rets'] = (cv.I32, cv.U32, cv.I16, cv.U16, cv.I8, cv.U8, cv.I64, cv.U64); again.append(x)      # the same number, returned narrower or wider
            elif st['fp'] and st['nan'] < 3 and 'HOLD' not in w: st['nan'] += 1; again.append(x)
            elif re.search(r'iter \d+: (?:high )?r3 ', w) and st['rets'] is None:
                st['rets'] = (cv.I32, cv.U32, cv.I16, cv.U16, cv.I8, cv.U8, cv.I64, cv.U64); st['nan'] = 0; again.append(x)
            elif 'HOLD' in w and not st.get('held'): st['held'] = 1; again.append(x)
        cands[:] = []
        for x in again:
            try: add(x)
            except cv.Refuse: pass
        if cands: write()
    for x in set(state) - set(final):
        if x in fails: report.append((x, 'test: ' + fails[x][0]))
    cands[:] = list(final.values()); finish({x: c[1] for x, c in final.items()})

def is_switch(img, x):
    """std r2,0x28(r1) near the start: it saves the TOC for the caller"""
    return any(img.u32(x + 4 * i) == 0xF8410028 for i in range(3))
_pre = None
def PRE(idx):
    import glob
    s = open(sorted(glob.glob(os.path.join(ab.GEN, 'ppu_recomp_[0-9][0-9][0-9].cpp')))[0], encoding='latin-1').read()
    return s[:s.index('\nvoid func_') + 1]
if __name__ == '__main__': main()
