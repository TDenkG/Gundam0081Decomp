#!/bin/sh
# suit_test.cpp with the game's own loading code: suit_test.sh SNAPSHOT boot_param.bpk caption0318.cap
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W="${TMPDIR:-/tmp}/u0081suit"; mkdir -p "$W/src"; cp src/game/ms_base.cpp "$W/src/"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto >/dev/null
python3 - "$W" <<'P'
import re, sys, glob, struct
w = sys.argv[1]; idx = {}; pre = None; sys.path.insert(0, 'tools')
from elf import Image
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
own = set(re.findall(r'^void (func_[0-9A-F]{8})\(ppu_context\*(?: c)?\) \{', open('verify/suit_test.cpp').read(), re.M)) | {'func_' + x for x in re.findall(r'DECOMP_EXPORT\(([0-9A-F]{8})', open('src/game/ms_base.cpp').read())}
# from the roots, and what may be called through a pointer: the reader of the text tables (the methods in its tables of functions)
out, asked = {}, set(); img = Image(); todo = ['func_001CD254', 'func_0001F224', 'func_0001DB38', 'func_00023C1C', 'func_0006E264__lifted', 'func_003C3B44', 'func_00050C34', 'func_000570A8', 'func_008D595C', 'func_008D596C', 'func_008D608C', 'func_008D60AC']
todo += [f for f in idx if any(a <= int(f[5:13], 16) < b for a, b in ((0x7FB000, 0x802000), (0x95A000, 0x95C000)))]
while todo:
    f = todo.pop()
    if f in out or f in own: continue
    if f not in idx: asked.add(f); continue
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
names = sorted(out); print("the game's own functions:", len(out), 'missing', sorted(asked)[:8])
for k in range(4): open('%s/own_%d.cpp' % (w, k), 'w').write(pre + '\n' + '\n'.join(out[f] for f in names[k::4]))
open(w + '/table.cpp', 'w').write('#include "ppu_recomp.h"\n#include <unordered_map>\nstd::unordered_map<uint32_t, void (*)(ppu_context*)> g_known = {\n' + ''.join('{0x%s, %s},\n' % (f[5:], f) for f in names if not f.endswith('__lifted')) + '};\n')
P
F="-std=c++20 -w -O1 -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
for f in "$W"/own_?.cpp "$W/table.cpp" verify/suit_test.cpp src/game/ms_base.cpp src/port/mods.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp; do g++ $F -c "$f" -o "$W/$(basename "$f").o" & done; wait
objcopy --weaken-symbol=ps3_indirect_call "$W/runtime_stubs.cpp.o"
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/test"
ulimit -s unlimited; "$W/test" "$@"
