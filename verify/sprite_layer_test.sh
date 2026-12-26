#!/bin/sh
# sprite_layer_test.cpp with the game's own drawing code, on a battle saved with F11 (snapshot_N.bin): sprite_layer_test.sh SNAPSHOT...
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W="${TMPDIR:-/tmp}/u0081layer"; mkdir -p "$W/src"; cp src/port/scene_list.cpp src/port/sprite_layer.cpp "$W/src/"
if [ ! -f "$W/own_0.cpp.o" ]; then
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]; idx = {}; pre = None
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
# everything of the graphics library that may be called through a pointer, and what that calls
out, asked = {}, set(); todo = [f for f in idx if 0x82F000 <= int(f[5:13], 16) < 0x870000 or f.startswith('func_0095D580')]
while todo:
    f = todo.pop()
    if f in out: continue
    if f == 'func_003C33C4' or f not in idx: asked.add(f); continue                       # the game's assert: not followed
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
names = sorted(out); print('the game\'s own functions:', len(out))
for k in range(4): open('%s/own_%d.cpp' % (w, k), 'w').write(pre + '\n' + '\n'.join(out[f] for f in names[k::4]))
direct = [f for f in names if not f.endswith('__lifted') and f not in ('func_0084C0A0', 'func_0084BE3C', 'func_0084CC74', 'func_008496C8', 'func_0095D580', 'func_00849594')]
open(w + '/table.cpp', 'w').write('#include "ppu_recomp.h"\n#include <unordered_map>\nstd::unordered_map<uint32_t, void (*)(ppu_context*)> g_known = {\n' + ''.join('{0x%s, %s},\n' % (f[5:], f) for f in direct) + '};\n')
P
fi
F="-std=c++20 -w -O1 -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
for f in "$W"/own_?.cpp "$W/table.cpp" verify/sprite_layer_test.cpp src/port/scene_list.cpp src/port/sprite_layer.cpp src/port/objects.cpp src/port/own_scene.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp; do o="$W/$(basename "$f").o"; [ "$o" -nt "$f" ] || g++ $F -c "$f" -o "$o"; done
objcopy --weaken-symbol=ps3_indirect_call "$W/runtime_stubs.cpp.o"
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -no-pie -o "$W/test"
for s in "$@"; do echo "== $(basename "$s")"; "$W/test" "$s"; done
