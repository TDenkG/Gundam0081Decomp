#!/bin/sh
# ground_point_test.cpp with the game's own functions, on the memory saved with a recording: ground_point_test.sh battle_N_memory.bin
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W=/tmp/u0081ground; rm -rf "$W"; mkdir -p "$W/src"; cp src/port/ground_point.cpp "$W/src/"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]; idx = {}; pre = None
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
# who answers for the rest: nothing happens there (the ray's own function is noted by the point's address)
quiet = {'func_' + a for a in '008D5CBC 008D5CDC 008D5C7C 008D5CCC 008D5C8C 008D5C5C 008D5C6C 008D658C 008D656C 008D654C 008D659C 0099B5D0 0099B5C0 0099B5B0 008D65AC 0031B584 00015D8C 00099564 003C33C4 003C33BC'.split()}
table = '00318700 00318738 003188AC 0031C794 0031C504 0031C50C 009111AC 0031880C 009111A4 00910E94 00910E9C 00910EA4 00910EAC 00910EB4 00910EB8 009111B8 00910F30 00319CE0 00910F3C 00910F44 00910F4C 00910F98 00910F54 0031A374 00319FB0 00319194 00319198 003191C4 003188AC 00911030 00911070 00911038 0031B514 0031B828 0031B094 0031B84C 0031B230'.split()
out, todo, asked = {}, ['func_00316CEC', 'func_0019D2AC', 'func_0031A374__lifted', 'func_0090EEB4'] + ['func_' + a for a in table if a != '0031A374'], set()
while todo:
    f = todo.pop()
    if f in out or f in quiet or f == 'func_0031A374': continue
    if f not in idx: asked.add(f); continue
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
print("the game's own functions:", len(out), ' not there:', sorted(asked)[:20])
open(w + '/own.cpp', 'w').write(pre + '\nvoid func_0031A374(ppu_context*);\n' + ''.join('void %s(ppu_context*);\n' % f for f in sorted(quiet | asked)) + '\n'.join(out.values()))
names = sorted(set(out) - {'func_0031A374__lifted'} | {'func_0031A374'})
open(w + '/table.cpp', 'w').write('#include "u0081/guest.h"\n#include <unordered_map>\n' + ''.join('void %s(ppu_context*);\n' % f for f in names) + ''.join('void %s(ppu_context* c) { c->gpr[3] = %s; }\n' % (f, '0xD0070000u' if f == 'func_008D658C' else 0) for f in sorted(quiet))
 + 'void asked_for_a_ray(uint32_t);\nstatic std::unordered_map<uint32_t, void (*)(ppu_context*)> T = {' + ','.join('{0x%s, %s}' % (f[5:], f) for f in names) + '};\n'
 + 'extern "C" void ps3_indirect_call(ppu_context* c) { const auto e = T.find(uint32_t(c->ctr)); if (e != T.end()) { e->second(c); return; } if (c->gpr[4] > 0x40000000u && (c->gpr[4] & 15) == 0) { const uint32_t p = uint32_t(c->gpr[4]) - 0x50; if (u0081::rd32(p) == 0xD1A068) asked_for_a_ray(p); } c->gpr[3] = 0; }\n')
P
F="-std=c++20 -w -O1 -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
for f in "$W/own.cpp" "$W/table.cpp" verify/ground_point_test.cpp src/port/ground_point.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp; do g++ $F -c "$f" -o "$W/$(basename "$f").o"; done
objcopy --weaken-symbol=ps3_indirect_call "$W/runtime_stubs.cpp.o"
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -no-pie -o "$W/test"; for g in 0 1; do U0081_GROUND=$g "$W/test" "$1"; done
