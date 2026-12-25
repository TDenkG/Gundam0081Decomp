"""fit_rules.py -- which functions can't be converted on their own, because they
don't fit together with their neighbours the way a normal function does.

    python tools/fit_rules.py --live FILE      check src/auto against the rules

Two kinds, both invisible to a test that runs one function at a time:

  fragments    "functions" that are really the middle of a bigger one. They use
               the registers r14-r31/f14-f31 or the stack frame of the piece
               before them, so whatever hands over to one has to leave those
               exactly as the original does. A converted function can't.
  stack args   functions with more than eight arguments get the rest through the
               caller's stack frame. Ghidra's drafts leave those out.

A function is refused if it is one of these, or calls or runs on into one.
FILE is what tools/liveness.cpp wrote (its N lines give the kept registers a
fragment reads). callbatch.py applies the same rules before converting."""
import glob, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
CODE_END = 0x99B6D0

def _disp(w, m=0xffff): o = w & m; return o - 0x10000 if o & 0x8000 else o

class Rules:
    def __init__(self, img, funcs, live_path):
        self.img = img; self.F = [a for a in funcs if a < CODE_END]; self.N = dict(zip(funcs, funcs[1:]))
        self.nv = {int(l.split()[1], 16) for l in open(live_path) if l[0] == 'N'}
        if not self.nv: sys.exit('fit_rules: %s has no N lines; make it again with the present liveness.cpp' % live_path)
        self.frag = set(self.nv) | {a for a in self.F if self._borrows_frame(a)}
        self.stack = {a for a in self.F if self._stack_args(a)}
        self.stack |= {a for a in self.F if self._stub_target(a) in self.stack}
    def _words(self, a): return ((q, self.img.u32(q)) for q in range(a, self.N[a], 4))
    def _borrows_frame(self, a):
        for q, w in self._words(a):
            op, ra, rt = w >> 26, (w >> 16) & 31, (w >> 21) & 31
            if ra != 1: continue
            if (op == 62 and w & 3 == 1 and rt == 1) or (op == 31 and ((w >> 1) & 0x3ff) == 181): return False   # makes its own
            if op == 14 and rt == 1: return True                                                                   # takes one down
            if op in (32, 48, 50, 58) and _disp(w, 0xfffc) >= 0: return True                                       # reads one
        return False
    def _stack_args(self, a):
        fr = 0
        for q, w in self._words(a):
            op, ra, rt = w >> 26, (w >> 16) & 31, (w >> 21) & 31
            if op == 62 and w & 3 == 1 and ra == 1 and rt == 1: fr = -_disp(w, 0xfffc)
            if ra == 1 and op in (32, 34, 40, 42, 48, 50, 58) and _disp(w, 0xfffc if op == 58 else 0xffff) >= fr + 0x70: return True
        return False
    def _stub_target(self, a):                       # the linker's stubs into code with the other TOC
        if not (0x8D5600 <= a < 0x8D73B0 or 0x91B9D0 <= a < 0x91BB90): return None
        for q, w in self._words(a):
            if w >> 26 == 18 and not w & 1: return q + self._rel(w)
        return None
    @staticmethod
    def _rel(w): o = w & 0x3fffffc; return o - 0x4000000 if o & 0x2000000 else o
    def leads_to(self, a):
        e = self.N[a]; r = set()
        for q, w in self._words(a):
            op = w >> 26
            if op == 18 and (w & 1 or not a <= q + self._rel(w) < e): r.add(q + self._rel(w))
            elif op == 16 and not a <= q + _disp(w, 0xfffc) < e: r.add(q + _disp(w, 0xfffc))
        w = self.img.u32(e - 4)
        if not (w == 0x4e800020 or (w >> 26 == 18 and not w & 1)): r.add(e)
        return r
    def why_not(self, a):
        if a in self.frag: return 'is the middle of another function'
        if a in self.stack: return 'takes arguments from the stack'
        t = self.leads_to(a)
        if t & self.frag: return 'hands over to the middle of a function'
        if t & self.stack: return 'calls something that takes arguments from the stack'
        return None

if __name__ == '__main__':
    from elf import Image
    live = sys.argv[sys.argv.index('--live') + 1]
    r = Rules(Image(), [int(l, 16) for l in open(os.path.join(HERE, 'func_addrs.txt'))], live); bad = 0; n = 0
    for p in sorted(glob.glob(os.path.join(HERE, '..', 'src', 'auto', '*.cpp'))):
        for h in re.findall(r'^DECOMP_EXPORT\(([0-9A-F]{8})', open(p).read(), re.M):
            n += 1; w = r.why_not(int(h, 16))
            if w: bad += 1; print(h, os.path.basename(p), w)
    print('%d functions checked, %d break the rules (%d fragments, %d with stack arguments in the program)' % (n, bad, len(r.frag), len(r.stack)))
    sys.exit(1 if bad else 0)
