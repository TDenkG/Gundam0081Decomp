"""unconvert.py FILE -- take the functions listed (hex addresses, one a line)
out of src/auto, so the game uses the original code for them again."""
import glob, os, re, sys
root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
want = {l.split()[0].upper().zfill(8) for l in open(sys.argv[1]) if l.strip()}; done = set()
for f in glob.glob(os.path.join(root, 'src', 'auto', '*.cpp')):
    s = open(f).read(); here = set(re.findall(r'^DECOMP_EXPORT\(([0-9A-F]{8}),', s, re.M)) & want
    for x in here:
        m = re.search(r'\n\w+ Auto_%s\(' % x, s); i = s.index('{', m.end()); d = 0; k = i
        while True:                                    # to the matching brace
            if s[k] == '{': d += 1
            elif s[k] == '}':
                d -= 1
                if d == 0: break
            k += 1
        s = s[:m.start() + 1] + s[k + 2:]
        s, n = re.subn(r'^DECOMP_EXPORT\(%s,[^\n]*\n' % x, '', s, flags=re.M); assert n == 1; done.add(x)
    if here: open(f, 'w').write(s)
print(len(done), 'taken out;', len(want - done), 'were not there')
