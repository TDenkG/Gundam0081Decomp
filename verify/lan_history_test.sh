#!/bin/sh
# lan_history_test.cpp with the game's own functions: lan_history_test.sh EBOOT.elf
set -e
cd "$(dirname "$0")/.."
R="${U0081_RECOMP:?the recomp folder}"; W=/tmp/u0081history; rm -rf "$W"; mkdir -p "$W/src"; cp src/port/lan_view.cpp "$W/src/"
python3 tools/patch_lifted.py --lifted "$R/project/recompiled102" --src "$W/src" --view "$W/view" --no-auto
python3 - "$W" <<'P'
import re, sys, glob
w = sys.argv[1]; idx = {}; pre = None
for p in sorted(glob.glob(w + '/view/ppu_recomp_*.cpp')):
    s = open(p, encoding='latin-1').read()
    if pre is None: pre = s[:s.index('\nvoid func_') + 1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n', s, re.M | re.S): idx[m.group(1)] = m.group(0)
ours = {'func_001071F0', 'func_0038B604'}; quiet = {'func_003C33C4'}
out, todo, asked = {}, ['func_0010739C', 'func_00106FC0', 'func_00107720', 'func_00107104'] + [f + '__lifted' for f in ours], set()
while todo:
    f = todo.pop()
    if f in out or f in quiet or f in ours: continue
    if f not in idx: asked.add(f); continue
    out[f] = idx[f]; todo += re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b', idx[f])
print("the game's own functions:", len(out), ' not there:', sorted(asked)[:20])
open(w + '/own.cpp', 'w').write(pre + '\n' + ''.join('void %s(ppu_context*);\n' % f for f in sorted(quiet | asked | ours | set(out))) + '\n'.join(out.values()) + ''.join('void %s(ppu_context* c) { c->gpr[3] = 0; }\n' % f for f in quiet))
P
F="-std=c++20 -w -O1 -fwrapv -msse4.1 -Iinclude -I$W/view -I$R/ps3recomp-ce/runtime/ppu"
for f in "$W/own.cpp" verify/lan_history_test.cpp src/port/lan_view.cpp src/runtime/decomp_runtime.cpp verify/runtime_stubs.cpp; do g++ $F -c "$f" -o "$W/$(basename "$f").o"; done
g++ "$W"/*.o -Wl,--unresolved-symbols=ignore-all -no-pie -o "$W/test"
"$W/test" "$1" || true; PS3_NET_ONLINE=1 "$W/test" "$1"
