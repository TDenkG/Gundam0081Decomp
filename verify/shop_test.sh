#!/bin/sh
# shop_test.cpp with the game's own code: shop_test.sh SNAPSHOT boot_param.bpk caption0318.cap SCRIPTS(p2_*.lua) EBOOT.elf [plain|sell|buy|ask|arms]
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W="${TMPDIR:-/tmp}/u0081shop"; mkdir -p "$W/src"; cp src/game/ms_base.cpp src/game/free_mission.cpp src/game/progress.cpp "$W/src/"
if [ -z "$KEEP" ]; then
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto >/dev/null
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]; idx = {}; pre = None; sys.path.insert(0, 'tools')
from elf import Image
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
own = set(re.findall(r'^void (func_[0-9A-F]{8})\(ppu_context\*(?: c)?\) \{', open('verify/shop_test.cpp').read(), re.M))
decomp = set()
for f in ('ms_base', 'free_mission', 'progress'): decomp |= {'func_' + x for x in re.findall(r'DECOMP_EXPORT\(([0-9A-F]{8})', open('src/game/%s.cpp' % f).read())}
img = Image(); todo = []
for t in (0x14a24b0, 0x14a1f88, 0x14a2440):                       # everything the scripts can call in these three
    while img.u32(t): todo.append('func_%08X' % img.u32(img.u32(t + 4))); t += 8
todo += ['func_001CD254', 'func_0001F224']; asked = set(); out = {}
for f in ('verify/shop_test.cpp', 'src/game/ms_base.cpp', 'src/game/free_mission.cpp', 'src/game/progress.cpp'):
    s = open(f).read(); todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', s) + ['func_' + x for x in re.findall(r'\bF\(([0-9A-F]{8})\)', s)]
todo += [f + '__lifted' for f in decomp] + [f for f in idx if any(a <= int(f[5:13], 16) < b for a, b in ((0x7E0000, 0x802000), (0x95A000, 0x95C000)))]
while todo:
    f = todo.pop()
    if f in out or f in own or f in decomp: continue
    if f not in idx: asked.add(f); continue
    if f[5:13] >= '0099B6D0': out[f] = 'void %s(ppu_context* ctx) { uint8_t* const vm_base = ppu_vm_base_now(); PPU_MM_SNAP vm_write64(ctx->gpr[1] + 0x28, ctx->gpr[2]); ctx->gpr[3] = 0; }\n' % f; continue      # the console's own system
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
names = sorted(out); print("the game's own functions:", len(out), 'missing', len(asked), sorted(asked)[:8])
n = 24
for k in range(n): open('%s/own_%02d.cpp' % (w, k), 'w').write(pre + '\n' + '\n'.join(out[f] for f in names[k::n]))
known = sorted({f for f in names if not f.endswith('__lifted')} | decomp)
open(w + '/table.cpp', 'w').write('#include "ppu_recomp.h"\n#include <unordered_map>\n' + ''.join('void %s(ppu_context*);\n' % f for f in known) + 'std::unordered_map<uint32_t, void (*)(ppu_context*)> g_known = {\n' + ''.join('{0x%s, %s},\n' % (f[5:], f) for f in known) + '};\n')
P
fi
INC="-Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
[ -n "$KEEP" ] || ls "$W"/own_??.cpp "$W/table.cpp" | xargs -P2 -I{} sh -c "g++ -std=c++20 -w -O0 -fwrapv -msse4.1 $INC -c {} -o {}.o"
ls verify/shop_test.cpp src/game/ms_base.cpp src/game/free_mission.cpp src/game/progress.cpp src/port/mods.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp | xargs -P2 -I{} sh -c "g++ -std=c++20 -w -O1 -fwrapv -msse4.1 $INC -c {} -o $W/\$(basename {}).o"
objcopy --weaken-symbol=ps3_indirect_call "$W/runtime_stubs.cpp.o"
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/test"
ulimit -s unlimited; "$W/test" "$@"
