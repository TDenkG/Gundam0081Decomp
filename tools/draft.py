"""Print Ghidra drafts by address range: draft.py LO HI [maxlines]"""
import re, glob, sys, os
D = os.environ.get('U0081_DRAFTS', '/home/claude/drafts')
def load():
    out = {}
    for f in glob.glob(os.path.join(D, '*.c')):
        s = open(f, errors='replace').read()
        for m in re.finditer(r'^// ===== ([0-9A-F]{8}) .*?(?=^// ===== |\Z)', s, re.M | re.S):
            out[int(m.group(1), 16)] = m.group(0).rstrip() + '\n'
    return out
if __name__ == '__main__':
    lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
    mx = int(sys.argv[3]) if len(sys.argv) > 3 else 10**9
    d = load()
    for a in sorted(d):
        if lo <= a < hi:
            lines = d[a].split('\n')
            print('\n'.join(lines[:mx]) + ('\n  ...' if len(lines) > mx else ''))
