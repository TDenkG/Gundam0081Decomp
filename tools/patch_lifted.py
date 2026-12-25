"""Prepare the generated code for a decomp build.

Every function the decomp exports (DECOMP_EXPORT(XXXXXXXX, ...) in src/) must
replace the generated function of the same name. This script makes a "view" of
the recomp's generated folder for the build:

  - files with no decompiled functions: hard links to the recomp's own files
    (no copy, and the recomp folder is never modified);
  - files with decompiled functions: copies in which each such definition is
    renamed func_XXXXXXXX__lifted. The original body stays in the build: the
    decomp's verify mode (DECOMP_VERIFY=1) compares against it.

It stops with an error if an exported address has no generated function, or is
exported twice. Run by CMake at configure time; it can also be run by hand:

  python tools/patch_lifted.py --lifted <recomp>/project/recompiled102 --src src --view build/lifted_view
"""
import argparse, json, os, re, shutil, sys

EXPORT_RE = re.compile(rb'DECOMP_EXPORT\(\s*([0-9A-Fa-f]{8})\s*,\s*(\w+)')
DEF_RE = re.compile(rb'^void func_([0-9A-F]{8})\(ppu_context\* ctx\) \{', re.M)


def find_exports(src_dir, no_auto=False):
    found = {}
    for root, _, files in os.walk(src_dir):
        if no_auto and os.path.basename(root) == 'auto':
            continue
        for name in files:
            if not name.endswith(('.cpp', '.c', '.cc')):
                continue
            path = os.path.join(root, name)
            for m in EXPORT_RE.finditer(open(path, 'rb').read()):
                addr = m.group(1).decode().upper()
                if addr in found:
                    sys.exit(f"patch_lifted: {addr} is exported twice ({found[addr][0]} and {path})")
                found[addr] = (path, m.group(2).decode())
    return found


def build_index(lifted_dir, cache_path):
    """Which generated file defines each function (cached by file size and time)."""
    cache = {}
    if os.path.exists(cache_path):
        try:
            cache = json.load(open(cache_path))
        except ValueError:
            cache = {}
    index, new_cache, scanned = {}, {}, 0
    for name in sorted(os.listdir(lifted_dir)):
        if not name.endswith('.cpp'):
            continue
        st = os.stat(os.path.join(lifted_dir, name))
        key = f"{st.st_size}:{int(st.st_mtime)}"
        entry = cache.get(name)
        if not entry or entry['key'] != key:
            data = open(os.path.join(lifted_dir, name), 'rb').read()
            entry = {'key': key, 'funcs': [m.group(1).decode() for m in DEF_RE.finditer(data)]}
            scanned += 1
        new_cache[name] = entry
        for f in entry['funcs']:
            index[f] = name
    if scanned:
        print(f"patch_lifted: indexed {scanned} generated file(s)")
        json.dump(new_cache, open(cache_path, 'w'))
    return index


def same_file(a, b):
    try:
        return os.path.samefile(a, b)
    except OSError:
        return False


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--lifted', required=True, help="the recomp's generated folder (recompiled102)")
    ap.add_argument('--src', required=True, help="the decomp's src folder")
    ap.add_argument('--view', required=True, help="folder to create the build's view in")
    ap.add_argument('--no-auto', action='store_true', help="leave out src/auto (the machine-converted functions)")
    a = ap.parse_args()
    os.makedirs(a.view, exist_ok=True)
    state_path = os.path.join(a.view, '..', 'lifted_view_state.json')
    state = json.load(open(state_path)) if os.path.exists(state_path) else {'patched': []}

    exports = find_exports(a.src, a.no_auto)
    index = build_index(a.lifted, os.path.join(a.view, '..', 'lifted_index.json'))
    missing = [x for x in exports if x not in index]
    if missing:
        sys.exit("patch_lifted: no generated function for " + ", ".join(
            f"{x} ({exports[x][1]} in {exports[x][0]})" for x in missing))

    by_file = {}
    for addr in exports:
        by_file.setdefault(index[addr], []).append(addr)

    names = [n for n in os.listdir(a.lifted) if n.endswith(('.cpp', '.h', '.c'))]
    for n in os.listdir(a.view):                      # files the recomp no longer has
        if n not in names:
            os.remove(os.path.join(a.view, n))
    changed = 0
    for name in names:
        src, dst = os.path.join(a.lifted, name), os.path.join(a.view, name)
        if name in by_file:
            data = open(src, 'rb').read()
            want, seen = {x.encode() for x in by_file[name]}, set()
            def rename(m):                             # one pass, however many functions
                x = m.group(1)
                if x not in want:
                    return m.group(0)
                if x in seen:
                    sys.exit(f"patch_lifted: more than one definition of func_{x.decode()} in {name}")
                seen.add(x)
                return b"/* decompiled: src/ now defines func_%s */\nvoid func_%s__lifted(ppu_context* ctx) {" % (x, x)
            data = DEF_RE.sub(rename, data)
            if seen != want:
                sys.exit(f"patch_lifted: no definition of {sorted(want - seen)[:5]} in {name}")
            if not os.path.exists(dst) or same_file(src, dst) or open(dst, 'rb').read() != data:
                if os.path.exists(dst):
                    os.remove(dst)
                open(dst, 'wb').write(data)
                changed += 1
        else:
            if same_file(src, dst):
                continue
            if os.path.exists(dst):
                os.remove(dst)
            if name in state['patched']:
                shutil.copy(src, dst)                  # was patched: a fresh copy, so it is rebuilt
            else:
                try:
                    os.link(src, dst)
                except OSError:
                    shutil.copy2(src, dst)
            changed += 1
    state['patched'] = sorted(by_file)
    json.dump(state, open(state_path, 'w'), indent=1)
    print(f"patch_lifted: {len(exports)} decompiled function(s) in {len(by_file)} generated file(s); "
          f"{changed} file(s) of the view updated")
    with open(os.path.join(a.view, '..', 'decomp_exports.txt'), 'w') as f:
        for addr in sorted(exports):
            f.write(f"{addr}  {exports[addr][1]:<36} {index[addr]}\n")


if __name__ == '__main__':
    main()
