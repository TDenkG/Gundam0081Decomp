#!/bin/sh
# shots_test.cpp with the game's own functions: shots_test.sh battle_N_memory.bin bullet_param.bin boot_param.bpk caption0318.cap      (U0081_RECOMP: the recomp folder). Uses mods/ as it is here.
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W="$(mktemp -d)"; mkdir -p "$W/src" "$W/translation/patch/patch0200/caption"; cp src/game/ms_base.cpp "$W/src/"; cp "$4" "$W/translation/patch/patch0200/caption/"; cp -r mods "$W/mods"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto > /dev/null
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]; idx = {}; pre = None
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
quiet = {'func_' + a for a in '00025010 000266E8 003C33BC'.split()}      # (freeing the file; the log)
ours = {'func_' + x for x in re.findall(r'DECOMP_EXPORT\(([0-9A-F]{8})', open('src/game/ms_base.cpp').read())} | {'func_003903E8', 'func_0039037C'}      # (memory: the test's own)
out, asked = {}, set(); todo = ['func_000D8D64', 'func_000CC0D4', 'func_000CC134'] + [f + '__lifted' for f in ours if f + '__lifted' in idx] + [f for f in idx if '000D6800' <= f[5:13] < '000DA000' and '__' not in f]
while todo:
    f = todo.pop()
    if f in out or f in quiet or f in ours: continue
    if f not in idx: asked.add(f); continue
    if f[5:13] >= '0099B000': quiet.add(f); continue
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
print("the game's own functions:", len(out), ' not there:', len(asked))
names = sorted(out); known = sorted({f for f in names if '__' not in f} | ours | quiet)
for k in range(8): open('%s/own_%d.cpp' % (w, k), 'w').write(pre + '\n' + ''.join('void %s(ppu_context*);\n' % f for f in known) + '\n'.join(out[f] for f in names[k::8]))
open(w + '/table.cpp', 'w').write('#include "u0081/guest.h"\n#include <unordered_map>\n#include <cstdio>\n' + ''.join('void %s(ppu_context*);\n' % f for f in known) + ''.join('void %s(ppu_context* c) { c->gpr[3] = 0; }\n' % f for f in sorted(quiet))
 + 'static std::unordered_map<uint32_t, void (*)(ppu_context*)> T = {' + ','.join('{0x%s, %s}' % (f[5:], f) for f in known) + '};\nextern "C" void ps3_indirect_call(ppu_context* c) { const auto e = T.find(uint32_t(c->ctr)); if (e != T.end()) e->second(c); else { static int n = 0; if (n++ < 5) std::printf("(not here: %08X)\\n", uint32_t(c->ctr)); c->gpr[3] = 0; } }\n')
P
F="-std=c++20 -w -O0 -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
ls "$W"/own_?.cpp "$W/table.cpp" verify/shots_test.cpp src/game/ms_base.cpp src/port/mods.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp | xargs -P2 -I{} sh -c "g++ $F -c {} -o $W/\$(basename {}).o"
objcopy --weaken-symbol=ps3_indirect_call "$W/runtime_stubs.cpp.o"
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/test"; B="$(readlink -f "$1")"; S="$(readlink -f "$2")"; T="$(readlink -f "$3")"; cd "$W"; ulimit -s unlimited; ./test "$B" "$S" "$T" 2>/dev/null
