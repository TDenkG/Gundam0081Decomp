#!/bin/sh
# shadow_map_test.cpp: shadow_map_test.sh SNAPSHOT      (U0081_PPU: the lifted game's folder, U0081_RECOMP: the toolkit)
set -e
H="$(cd "$(dirname "$0")/.." && pwd)"; W=$(mktemp -d)
"${PYTHON:-python3}" - "$U0081_PPU" "$W" <<'P'
import sys,re,glob
want=['00850A54','0084D3C4']; text={}; heads={}
for f in sorted(glob.glob(sys.argv[1]+'/ppu_recomp_*.cpp')):
    s=open(f).read(); i=s.find('\nvoid func_'); heads[f]=s[:i]
    for m in re.finditer(r'^void func_([0-9A-F]{8})\(ppu_context\* ctx\) \{.*?^\}',s,re.M|re.S): text[m[1]]=(m[0],f)
done=[]; todo=list(want)
while todo:
    a=todo.pop()
    if a in done or a not in text: continue
    done.append(a); todo+=[b for b in re.findall(r'\bfunc_([0-9A-F]{8})\b',text[a][0]) if '00800000'<b<'00860000' or '00890000'<b<'008A0000' or b in ('008D73BC','00392F4C')]      # (the graphics library and its sines)
o=open(sys.argv[2]+'/lifted.cpp','w'); o.write(heads[text[want[0]][1]]+'\n'+''.join('void func_%s(ppu_context*);\nvoid func_%s__lifted(ppu_context*);\n'%(a,a) for a in done))
for a in done: o.write((text[a][0].replace('void func_%s('%a,'void func_%s__lifted('%a,1) if a in want else text[a][0])+'\n')
print('       with',len(done),'functions of the game')
P
g++ -std=c++20 -w -O1 -fwrapv -msse4.1 -I"$H/include" -I"$U0081_PPU" -I"$U0081_RECOMP/runtime/ppu" "$W/lifted.cpp" "$H/verify/shadow_map_test.cpp" "$H/verify/runtime_stubs.cpp" "$H/src/runtime/decomp_runtime.cpp" "$H/src/port/shadow_map.cpp" -Wl,--unresolved-symbols=ignore-all -Wl,--allow-multiple-definition -no-pie -o "$W/t"
"$W/t" "$1"
