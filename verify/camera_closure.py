"""The original functions camera_test.cpp needs, gathered into one file: camera_closure.py VIEW OUT.cpp"""
import re,glob
import sys
V,OUT=sys.argv[1]+'/',sys.argv[2]
idx={}; pre=None
for p in sorted(glob.glob(V+'ppu_recomp_*.cpp')):
    s=open(p,encoding='latin-1').read()
    if pre is None: pre=s[:s.index('\nvoid func_')+1]
    for m in re.finditer(r'^void (func_[0-9A-F]{8}(?:__lifted)?)\(ppu_context\* ctx\) \{\n.*?\n\}\n',s,re.M|re.S): idx[m.group(1)]=m.group(0)
out={}; todo=sys.argv[3:] or ['func_0081530C__lifted','func_00815378__lifted','func_008151C4','func_00846140__lifted']
mine=set() if sys.argv[3:] else {'func_00825300__lifted','func_0031B45C','func_00845280','func_00845180','func_00844FD8','func_0084A918','func_0002A600','func_0081530C','func_00815378','func_00846140','func_00825300'}
while todo:
    f=todo.pop()
    if f in out or f in mine: continue
    if f not in idx: print('missing',f); continue
    out[f]=idx[f]; todo+=re.findall(r'\b(func_[0-9A-F]{8}(?:__lifted)?)\b',idx[f])
print('kept',len(out),sum(map(len,out.values())))
open(OUT,'w').write(pre+'\n'+'\n'.join(out.values()))
