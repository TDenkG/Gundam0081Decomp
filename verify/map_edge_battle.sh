#!/bin/sh
# map_edge_battle.cpp with the game's own Unit_MoveStep, on a battle saved with F11 (snapshot_N.bin): map_edge_battle.sh SNAPSHOT
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W=/tmp/u0081edge2; rm -rf "$W"; mkdir -p "$W/src"; cp src/port/map_edge.cpp "$W/src/"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]; idx = {}; pre = None
stand_in = {'func_' + a for a in ('001DA9FC 001D5B64 001DABB8 001D860C 001D7D90 001D99EC 001D94C8 001D7B20 00201824 001D549C 00436E94 008D67DC 008D67CC'.split())}
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
out, todo, asked = {}, ['func_001422AC', 'func_008D67DC__lifted', 'func_008D653C'], set()
while todo:
    f = todo.pop()
    if f in out or f in stand_in: continue
    if f == 'func_003C33C4' or f not in idx: asked.add(f); continue                       # the game's assert: not followed
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
print('the game\'s own functions:', len(out), ' not there:', sorted(asked))
open(w + '/own.cpp', 'w').write(pre + '\n' + ''.join('void %s(ppu_context*);\n' % f for f in stand_in) + '\n'.join(out.values()))
P
F="-std=c++20 -w -O1 -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
for f in "$W/own.cpp" verify/map_edge_battle.cpp src/port/map_edge.cpp src/port/console.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp; do g++ $F -c "$f" -o "$W/$(basename "$f").o"; done
objcopy --weaken-symbol=ps3_indirect_call "$W/runtime_stubs.cpp.o"
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -no-pie -o "$W/test"; "$W/test" "$1"
