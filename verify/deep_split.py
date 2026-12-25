"""deep_split.py RECOMP102_DIR OUT N -- every generated function of the program's
code as a weak symbol, in N files, so the decomp's versions can replace them at
link time (verify/deep_test.sh)."""
import glob, re, sys, os
src, out, n = sys.argv[1], sys.argv[2], int(sys.argv[3]); END = 0x99B6D0
fs = sorted(glob.glob(os.path.join(src, 'ppu_recomp_0[0-3][0-9].cpp'))); pre = None; bodies = []
for p in fs:
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    first = re.search(r'^void func_([0-9A-F]{8})\(', s, re.M)
    if first and int(first.group(1), 16) >= END: break
    for m in re.finditer(r'^void func_([0-9A-F]{8})\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S):
        if int(m.group(1), 16) < END: bodies.append((int(m.group(1), 16), m.group(0)))
total = sum(len(b) for _, b in bodies); per = total / n; k = 0; acc = 0; o = None; refs = set()
# TOCS: "function toc" a line. A function entered with another TOC means the random
# test data has already led the program astray: the run is given up as invalid.
TOC = {int(l.split()[0], 16): int(l.split()[1], 16) for l in open(sys.argv[4])} if len(sys.argv) > 4 else {}
pre = pre + '\nvoid deep_invalid();\n'
have = {a for a, _ in bodies}
for a, b in bodies:
    if o is None or acc > per: o = open(os.path.join(out, 'lift_%02d.cpp' % k), 'w', encoding='latin-1'); o.write(pre); k += 1; acc = 0
    t = TOC.get(a)
    if t and not 0x8D5600 <= a < 0x8D73B0 and not 0x91B9D0 <= a < 0x91BB90:      # (the linker's TOC-switching stubs)
        b = b.replace('{\n', '{\n    if (uint32_t(ctx->gpr[2]) != 0x%Xu) deep_invalid();\n' % t, 1)
    o.write('__attribute__((weak)) ' + b); acc += len(b); refs |= {int(x, 16) for x in re.findall(r'\bfunc_([0-9A-F]{8})\b', b)}
with open(os.path.join(out, 'table.cpp'), 'w') as t:
    t.write('#include "ppu_recomp.h"\n// firmware: every import stub saves r2 in the caller\'s frame, and the caller loads it back\nstatic void fw(ppu_context* c) { uint8_t* p = vm_base + uint32_t(c->gpr[1] + 0x28); for (int i = 0; i < 8; ++i) p[i] = uint8_t(c->gpr[2] >> (56 - 8 * i)); c->gpr[3] = 0; }\n')
    for a in sorted(refs - have): t.write('__attribute__((weak)) void func_%08X(ppu_context* c) { fw(c); }\n' % a)
    t.write('struct Ent { unsigned a; void (*f)(ppu_context*); };\nextern const Ent g_ent[]; extern const int g_nent;\nconst Ent g_ent[] = {\n' + ''.join('{0x%08Xu, &func_%08X},\n' % (a, a) for a in sorted(have | refs)) + '};\nconst int g_nent = %d;\n' % len(have | refs))
print(len(bodies), 'functions,', total >> 20, 'MB in', k, 'files;', len(refs - have), 'outside')
