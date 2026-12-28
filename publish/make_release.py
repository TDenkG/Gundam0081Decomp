"""Packs a release for GitHub, and so for RecompLauncher:

    python make_release.py 0.1.0 [decomp folder] [recomp folder]

Without folders it uses the working folders next to this repository, or else the
repository's own build. The zip goes to publish/out. No game files go in: players
bring their own disc folder and 1.02 update. Mods made from other games' models stay
out too: only publish/mods goes in. Every file is searched for this PC's user name and
for the DLC licence keys before anything is packed."""
import glob, json, os, re, shutil, sys, zipfile

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.dont_write_bytecode = True
import make_changes
REPO = os.path.dirname(HERE)
DEV = os.path.dirname(REPO)
NEW_README = os.path.join(HERE, "new README.md")      # waiting to go up with PUBLISH TO GITHUB.bat
MARK = b"U0081_RELEASE_MODE_2"


def one(*patterns):
    for p in patterns:
        found = sorted(glob.glob(p))
        if found:
            return found[-1]
    sys.exit("can't find " + patterns[0])


def play_bat(j):
    """The same start for people without the launcher, made from recomplauncher.json so the two can't differ."""
    def fill(v, game):
        return v.replace("{input:game}", game).replace("{input:update}", "!UPDATE!").replace("{data}", "%DATA%").replace("{install}", "%ROOT%").replace("/", "\\") if "{" in v else v
    env = ["set \"%s=%s\"" % (k, fill(v, "!GAME!")) for k, v in j["start"]["env"].items()]
    prep = " ".join('"%s"' % fill(a, "!GAME!") for a in j["prepare"]["args"])
    start = " ".join('"%s"' % fill(a, "!GAME!") for a in j["start"]["args"])
    exe = j["start"]["program"][0]
    return "\r\n".join(["@echo off", "rem Starts the game without RecompLauncher. Asks once where your own files are.", "setlocal enabledelayedexpansion", 'cd /d "%~dp0"',
        'set "ROOT=%CD%"', 'set "DATA=%ROOT%\\recompdata"', 'if not exist "%DATA%" mkdir "%DATA%"', 'set "GAME="', 'set "UPDATE="',
        'if exist "%DATA%\\game_path.txt" set /p GAME=<"%DATA%\\game_path.txt"', "if defined GAME if exist \"!GAME!\\PS3_GAME\\USRDIR\\game.arb\" if exist \"%DATA%\\update\\ready.txt\" goto :play",
        "echo The folder of your own disc (Japan, BLJS10050), the one with PS3_GAME in it:", 'set /p "GAME=Folder: "',
        "echo The folder your 1.02 update was installed to, dev_hdd0\\game\\BLJS10050, with EBOOT.elf in USRDIR:", 'set /p "UPDATE=Folder: "',
        'if defined GAME set "GAME=!GAME:"=!"', 'if defined UPDATE set "UPDATE=!UPDATE:"=!"', '"%s" %s' % (exe, prep), "if errorlevel 1 (", "    pause", "    exit /b 1", ")",
        '>"%DATA%\\game_path.txt" echo !GAME!', ":play", *env, '"%s" %s' % (exe, start), ""])


def private(files, recomp):
    """Stops when a file has this PC's user name or a DLC licence key in it. The keys are only compared, here."""
    print("Checking %d files for anything private..." % len(files))
    keys = set()
    for d, dirs, names in os.walk(recomp):
        dirs[:] = [x for x in dirs if x not in ("ps3recomp-ce", "recompiled102", "hdtex", "__pycache__")]
        for f in names:
            p = os.path.join(d, f)
            if f.lower().endswith((".rifkey", ".rap", ".rif")) and os.path.getsize(p) <= 4096:
                data = open(p, "rb").read()
                keys.update(data[i:i + 16] for i in range(0, len(data) - 15, 16))
    keys = {k for k in keys if len(set(k)) > 4}
    print("  comparing with %d licence keys on this PC" % len(keys))
    user = (os.environ.get("USERNAME") or os.environ.get("USER") or "").lower()
    bad = []
    for n, p in files.items():
        data = open(p, "rb").read()
        low = data.lower()
        # as a path, in both ways Windows programs write text
        if len(user) > 3 and any(("users" + s + user).encode(c) in low for s in ("\\", "/", "\\\\") for c in ("utf-8", "utf-16-le")):
            bad.append(n + ": has your Windows user name in it")
        if any(k in data or k.hex().encode() in low for k in keys):
            bad.append(n + ": has one of your DLC licence keys in it")
    if bad:
        sys.exit("Nothing was packed:\n  " + "\n  ".join(bad))


def main():
    if len(sys.argv) < 2 or not re.fullmatch(r"\d+\.\d+\.\d+", sys.argv[1]):
        sys.exit(__doc__)
    version = sys.argv[1]
    decomp = sys.argv[2] if len(sys.argv) > 2 else os.path.join(DEV, ".Actual 0081 Decomp")
    recomp = sys.argv[3] if len(sys.argv) > 3 else os.path.join(DEV, "0081 Battlefield Record")
    if not os.path.isdir(decomp):
        decomp, recomp = REPO, os.path.join(REPO, "recomp")
    built = os.path.join(decomp, "build", "game")
    exe = one(os.path.join(built, "GundamSenki0081.exe"))
    if MARK not in open(exe, "rb").read():
        sys.exit("Now build the decomp again (1 - build decomp.bat), then run this again.")
    # the build must be of the code in this repository
    if decomp != REPO:
        for d, _, files in os.walk(os.path.join(decomp, "src")):
            for f in files:
                a, b = os.path.join(d, f), os.path.join(REPO, "src", os.path.relpath(os.path.join(d, f), os.path.join(decomp, "src")))
                if not f.endswith((".cpp", ".h", ".inc")):
                    continue
                if not os.path.exists(b) or (open(a, "rb").read().replace(b"\r\n", b"\n") != open(b, "rb").read().replace(b"\r\n", b"\n") and b"<home>" not in open(b, "rb").read()):
                    sys.exit("%s has changed since the source was collected. Run collect_source.py again." % f)
                if os.path.getmtime(a) > os.path.getmtime(exe):
                    sys.exit("%s is newer than the build. Build the decomp again." % f)

        for d, _, names in os.walk(os.path.join(decomp, "include")):
            for f in names:
                if os.path.getmtime(os.path.join(d, f)) > os.path.getmtime(exe):
                    sys.exit("%s is newer than the build. Build the decomp again." % f)
        if os.path.getmtime(os.path.join(decomp, "tools", "patch_port.py")) > os.path.getmtime(exe):
            sys.exit("patch_port.py is newer than the build. Build the decomp again.")

    manifest = json.load(open(os.path.join(REPO, "recomplauncher.json"), encoding="utf-8"))
    files = {"GundamSenki0081.exe": exe, "recomplauncher.json": os.path.join(REPO, "recomplauncher.json"), "LICENSE.txt": os.path.join(REPO, "LICENSE"), "README.md": NEW_README if os.path.exists(NEW_README) else os.path.join(REPO, "README.md")}
    for n in ("SDL3.dll", "avcodec-62.dll", "avutil-60.dll", "swresample-6.dll", "steam_link.exe"):
        files[n] = one(os.path.join(built, n))
    # online play: the game looks for these beside itself first
    for n in ("psnr.exe", "steam_api64.dll"):
        files[n] = one(os.path.join(decomp, "lan", n))
    files["licenses/psnr.txt"] = one(os.path.join(decomp, "server", "LICENSE.txt"))
    tk = os.path.join(recomp, "ps3recomp-ce")
    files["licenses/ps3recomp-ce.txt"] = one(os.path.join(tk, "LICENSE"))
    files["licenses/atrac-decoder-LGPL-2.1.txt"] = one(os.path.join(tk, "third_party", "at3_standalone", "COPYING.LGPLv2.1"))
    files["licenses/smaa.txt"] = one(os.path.join(tk, "third_party", "smaa", "LICENSE.txt"))
    files["licenses/ffmpeg-LGPL.txt"] = one(os.path.join(recomp, "ffmpeg", "ffmpeg-*", "LICENSE*"), os.path.join(recomp, "ffmpeg", "LICENSE*"))
    files["licenses/SDL3.txt"] = one(os.path.join(recomp, "SDL3-*", "LICENSE*"))
    # Microsoft's C++ runtime beside the program, so nobody has to install it (its licence allows this)
    vs = os.path.join(os.environ.get("ProgramFiles", "C:\\Program Files"), "Microsoft Visual Studio", "*", "*", "VC", "Redist", "MSVC", "*", "x64", "Microsoft.VC14*.CRT")
    for n in ("vcruntime140.dll", "vcruntime140_1.dll", "msvcp140.dll"):
        found = sorted(glob.glob(os.path.join(vs, n)))
        if found:
            files[n] = found[-1]
        else:
            print("note: %s not found; players may need Microsoft's Visual C++ Redistributable" % n)
    for d, _, names in os.walk(os.path.join(REPO, "translation")):
        for n in names:
            p = os.path.join(d, n)
            files[os.path.relpath(p, REPO).replace("\\", "/")] = p

    # players make the HD textures from their own copy: only the scripts go in, never the textures
    files["Make HD textures.bat"] = os.path.join(HERE, "hd", "Make HD textures.bat")
    for n in ("hdtex_build.py", "hdtex_dxt.py", "hdtex_inventory.py"):
        files["hd_textures/" + n] = one(os.path.join(REPO, "recomp", "project", n))
    if "HDTEX_PACK" not in open(files["hd_textures/hdtex_build.py"], encoding="utf-8").read():
        sys.exit("hdtex_build.py is an old one. Run MAKE PUBLIC PACKAGE.bat, which collects the source first.")
    for d, _, names in os.walk(os.path.join(HERE, "mods")):
        for n in names:
            p = os.path.join(d, n)
            files[os.path.relpath(p, HERE).replace("\\", "/")] = p

    # The rest of the translation sits in the game's own data files, so only what the port changes in them goes in.
    # The game makes them from the player's copy. They must be the changes of the translation as it is now.
    now = os.path.join(recomp, "translation")
    done = set(make_changes.SAME)
    for n in make_changes.FILES + make_changes.REPAINTED:
        p = os.path.join(HERE, "changes", *(n + ".chg").split("/"))
        files["translation_changes/" + n + ".chg"] = p
        done.add(n)
        if os.path.isdir(now):
            data = open(os.path.join(now, *n.split("/")), "rb").read()
            if (len(data), make_changes.fnv(data)) != make_changes.result_id(open(p, "rb").read()):
                sys.exit("translation/%s has changed since publish/changes was made. It has to be made again (make_changes.py)." % n)
    for part_dir in ("game", "patch"):
        for d, _, names in os.walk(os.path.join(now, part_dir)):
            for f in names:
                n = os.path.relpath(os.path.join(d, f), now).replace("\\", "/")
                if n not in done and "translation/" + n not in files:
                    sys.exit("translation/%s would be missing from the release. Nothing was packed." % n)
    print("The whole translation is in: %d text files, and %d made from the player's own copy" % (sum(n.startswith("translation/") for n in files), len(make_changes.FILES + make_changes.REPAINTED)))

    for part in (manifest["start"], manifest["prepare"]):
        for p in part["program"]:
            if p not in files:
                sys.exit("recomplauncher.json starts %s, which isn't in the release" % p)
    for n in files:
        if re.search(r"\.(elf|bin|sdat|edat|rap|rifkey|arb|bpk|dds|tsb|fpk|cap|pkg|ini|iso|self|sprx|png|rar|tgz)$", n, re.I):
            sys.exit("%s doesn't belong in a release" % n)

    private(files, recomp)

    name = "Gundam0081Decomp-v%s-Windows-x64" % version
    os.makedirs(os.path.join(HERE, "out"), exist_ok=True)
    out = os.path.join(HERE, "out", name + ".zip")
    print("Packing %d files..." % (len(files) + 1))
    with zipfile.ZipFile(out + ".part", "w", zipfile.ZIP_DEFLATED, compresslevel=6) as z:
        for n in sorted(files):
            z.write(files[n], n)
        z.writestr("Play without a launcher.bat", play_bat(manifest))
    os.replace(out + ".part", out)
    print("\nDone: publish\\out\\%s.zip (%.0f MB)\nNext: PUBLISH TO GITHUB.bat, and then a new release on GitHub with the tag v%s and this zip." % (name, os.path.getsize(out) / 1e6, version))


if __name__ == "__main__":
    main()
