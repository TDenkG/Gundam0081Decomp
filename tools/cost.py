"""Who uses the processor in battle: python3 tools/cost.py cost.txt build/game.map [run_log.txt]

cost.txt is what src/port/cost.cpp measured; the map (made by the linker) says what is at each address.
Shares are of one processor core: 100% is a core kept busy all the time."""
import bisect, collections, re, sys

def layer(obj):
    o = obj.split(':')[-1].replace('.obj', ''); b = re.sub(r'\.(c|cpp|cc|S)$', '', o)
    if re.match(r'ppu_recomp_|calls_\w{8}$|auto_\w{8}$', b) or b in ('damage', 'cparts', 'ms_base', 'gi_clump', 'free_mission', 'frame_clock', 'camera', 'draw_distance'): return "the game's own code"
    if b in ('smooth', 'track', 'smooth_plan'): return 'in-between pictures (165 fps)'
    if re.match(r'spu_', b) and not obj.startswith('ps3recomp_runtime'): return 'side-processor jobs'
    if re.match(r'rsx_d3d12|rsx_dlss|gpu_watch|rsx_present|rsx_hdr', b): return 'handing work to the graphics card'
    if re.match(r'rsx_|cellGcm|page_watch', b): return 'translating the drawing'
    if re.match(r'hdtex|translation', b): return 'textures and translation files'
    if re.match(r'cellAudio|cellAtrac|cellAdec|audio|cellMic', b): return 'sound'
    if re.match(r'spu_|cellSpurs|lv2_register|mfc', b): return 'running the side processors'
    if b in ('cost', 'mem_trace', 'find_fault'): return 'the measuring itself'
    return 'PS3 system services'

def read_map(path):
    at, who = [], []
    pat = re.compile(r'^ ?[0-9a-f]{4}:[0-9a-f]{8}\s+(\S.*?)\s+([0-9a-f]{16})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$')
    for l in open(path, encoding='latin-1'):
        m = pat.match(l)
        if m and int(m[2], 16): at.append(int(m[2], 16) - 0x140000000); who.append((m[1], m[3]))
    order = sorted(range(len(at)), key=at.__getitem__); return [at[i] for i in order], [who[i] for i in order]

def main():
    at, who = read_map(sys.argv[2])
    def find(a): i = bisect.bisect_right(at, a) - 1; return who[i] if i >= 0 else ('?', '?')
    looks = seconds = 0; T = {}; M = {}; S = []
    for l in open(sys.argv[1]):
        p = l.split()
        if p[0] == 'COST': seconds, looks = float(p[3]), int(p[5])
        elif p[0] == 'M': M[int(p[1])] = p[2]
        elif p[0] == 'T': T[int(p[1])] = dict(start=int(p[2], 16), ms=float(p[3]), name=p[5])
        elif p[0] == 'S': S.append((int(p[1]), int(p[2]), int(p[3]), int(p[4], 16), int(p[5], 16), int(p[6], 16), int(p[7])))
    print(f'{seconds:.0f} s of battle, {looks} looks')
    # At work: not standing in a call to Windows. (Bit 0, "its clock went on", is no use: being stopped
    # and started again moves a thread's clock too.) What Windows does for a thread inside its calls is
    # so left out; `counted` below is Windows' own figure, which has that and the cost of the looks in it.
    busy = collections.Counter(); wait = collections.Counter()
    for t, how, mod, a, f, f2, n in S: (wait if how & 2 else busy)[t] += n
    total = collections.Counter(); per = collections.defaultdict(collections.Counter); funcs = collections.defaultdict(collections.Counter); waits = collections.defaultdict(collections.Counter)
    for t, how, mod, a, f, f2, n in S:
        name, obj = find(a) if mod == 0 else find(f) if f else (M.get(mod, 'unknown'), M.get(mod, 'unknown'))
        if how & 2: waits[t][(name, find(f2)[0] if f2 else '')] += n; continue
        share = n / looks
        where = layer(obj) if (mod == 0 or f) else 'Windows and the graphics driver'
        if mod and re.search(r'nvwgf|nvoglv|nvldumd|nvppe|amdxx|atidxx|amdxc|igd|d3d12core|d3d12\b|dxgi|nvspcap', M.get(mod, ''), re.I): where = 'the graphics driver'
        total[where] += share; per[t][where] += share; funcs[t][(name, obj.split(':')[-1], M.get(mod, '') if mod else '')] += share
    print('\nBy layer, in cores:'); [print(f'  {100 * v:6.1f}%  {k}') for k, v in total.most_common()]; print(f'  {100 * sum(total.values()):6.1f}%  in all')
    print('\nBy thread:')
    for t in sorted(per, key=lambda t: -sum(per[t].values()))[:14]:
        s = sum(per[t].values()); print(f"\n  {100 * s:5.1f}%  {T[t]['name']} (thread {t}, starts in {find(T[t]['start'])[0] if T[t]['start'] else 'Windows'}); counted: {T[t]['ms'] / seconds / 10:.1f}%")
        for k, v in per[t].most_common(5): print(f'          {100 * v:5.1f}%  {k}')
        for (n, o, m), v in funcs[t].most_common(14): print(f'             {100 * v:5.2f}  {n[:70]}  [{o}{", in " + m if m else ""}]')
        w = sum(waits[t].values())
        for (n, n2), v in waits[t].most_common(8): print(f'             waits {100 * v / looks:3.0f}% of the time in {n[:50]} < {n2[:50]}')
    if len(sys.argv) > 3:
        log = open(sys.argv[3], encoding='latin-1').read().split('\n'); keep = [l for l in log if re.match(r'\[(frametime|smooth|gpu|rsx gpu|display|cost)', l) or 'GPU' in l[:60]]
        print('\nFrom the log:'); [print('  ' + l[:260]) for l in keep[-40:]]
main()
