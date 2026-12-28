"""Copies the port's source from the working folders into this repository and checks
that nothing from the game comes along.

    python collect_source.py [decomp folder] [recomp folder]

Only the kinds of files listed here are copied. The working folders are only read.
Every file is also searched for the DLC licence keys found in the recomp folder. The
keys are only compared, on this PC; they are never shown, copied or sent anywhere.
Run it again after every change, before a release: the code on GitHub has to be the
code of the version people download."""
import os, re, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(HERE)
sys.path.insert(0, REPO)
import setup as toolkit_setup

DEV = os.path.dirname(REPO)
DECOMP = sys.argv[1] if len(sys.argv) > 1 else os.path.join(DEV, ".Actual 0081 Decomp")
RECOMP = sys.argv[2] if len(sys.argv) > 2 else os.path.join(DEV, "0081 Battlefield Record")
CODE = (".c", ".cpp", ".h", ".inc", ".py", ".sh", ".txt", ".md", ".csv", ".cmake", ".go", ".mod")
FOLDERS = ("src", "include", "tools", "verify", "docs", "steam", "server")      # of the decomp; anything new there is named by new_folders()
NOT_SOURCE = {"build", "external", "gamedata", "ghidra", "hdtex", "lan", "mods", "package", "package_files", "saves", "saves_second", "shader_cache",
              "shader_cache_second", "spu_miss", "translation"}
PROJECT = ["CMakeLists.txt", "config.toml", "guest_arena.h", "hdtex.cpp", "hdtex_build.py", "hdtex_dxt.py", "hdtex_extract.py", "hdtex_inventory.py",
           "launcher.cpp", "lift_102.py", "main.cpp", "port_extension.cpp", "port_extension.h", "recompiled102_manifest.json", "stubs.cpp", "translation.cpp",
           os.path.join("cmake", "PortExtensions.cmake")]
problems, notes = [], []


def tree(src, dst, exts):
    """dst becomes src's files of these kinds, and nothing else."""
    if not os.path.isdir(src):
        sys.exit("can't find " + src)
    shutil.rmtree(dst, ignore_errors=True)
    n = 0
    for d, dirs, files in os.walk(src):
        dirs[:] = [x for x in dirs if x != "__pycache__"]
        for f in files:
            if f.lower().endswith(exts):
                to = os.path.join(dst, os.path.relpath(d, src))
                os.makedirs(to, exist_ok=True)
                shutil.copyfile(os.path.join(d, f), os.path.join(to, f))
                n += 1
            else:
                notes.append("left out: " + os.path.relpath(os.path.join(d, f), os.path.dirname(src)))
    print("  %4d files  %s" % (n, os.path.relpath(dst, REPO)))


def new_folders():
    """A folder this script doesn't know could be source that people need, or something that must stay here. It is never copied, only named."""
    for d in sorted(os.listdir(DECOMP)):
        if os.path.isdir(os.path.join(DECOMP, d)) and d not in FOLDERS and d not in NOT_SOURCE and not d.startswith("."):
            print("  NOTE: new folder in the decomp, left out: %s. If it is source, add it to FOLDERS in publish\\collect_source.py." % d)
            notes.append("new folder, left out: " + d)


def japanese(text):
    return len(re.findall("[\u3041-\u3096\u30a1-\u30fa\u4e00-\u9fff]", text))


def translation():
    """The language files only, which hold nothing but the English text. The other
    translated files are the game's own data with changes, so they stay out."""
    n = 0
    dst = os.path.join(REPO, "translation")
    shutil.rmtree(dst, ignore_errors=True)
    for part in ("game", "patch"):
        for d, _, files in os.walk(os.path.join(RECOMP, "translation", part)):
            for f in files:
                p = os.path.join(d, f)
                rel = os.path.relpath(p, os.path.join(RECOMP, "translation"))
                if not re.fullmatch(r"lang_file_jp\w+\.xmb", f):
                    notes.append("left out (game data; publish/changes has what is changed in it): translation/" + rel.replace("\\", "/"))
                    continue
                jp = japanese(open(p, "rb").read().decode("utf-8", "replace"))
                if jp > 60:
                    notes.append("left out (still has %d Japanese characters): translation/%s" % (jp, rel.replace("\\", "/")))
                    continue
                os.makedirs(os.path.dirname(os.path.join(dst, rel)), exist_ok=True)
                shutil.copyfile(p, os.path.join(dst, rel))
                n += 1
    print("  %4d files  translation (for releases only: kept out of GitHub)" % n)


def toolkit_patch():
    """patches/ps3recomp-ce.patch: the port's toolkit against the original commit."""
    work = os.path.join(HERE, ".work", "ps3recomp-ce")
    os.makedirs(os.path.dirname(work), exist_ok=True)
    toolkit_setup.toolkit(work, patch=False)
    git = lambda *a: subprocess.run(["git", "-c", "core.autocrlf=false", "-c", "core.safecrlf=false", *a], cwd=work, check=True, capture_output=True).stdout
    git("reset", "--hard", "-q", toolkit_setup.TOOLKIT_COMMIT)
    git("clean", "-fdq")
    known = set(git("ls-files", "-z").decode().split("\0"))
    ours = os.path.join(RECOMP, "ps3recomp-ce")
    for d, dirs, files in os.walk(ours):
        dirs[:] = [x for x in dirs if x not in ("__pycache__", ".git", "build")]
        for f in files:
            rel = os.path.relpath(os.path.join(d, f), ours).replace("\\", "/")
            if rel not in known and not f.lower().endswith(CODE):
                continue
            data = open(os.path.join(d, f), "rb").read()
            if b"\0" not in data:
                data = data.replace(b"\r\n", b"\n")
            to = os.path.join(work, rel)
            os.makedirs(os.path.dirname(to), exist_ok=True)
            if not os.path.exists(to) or open(to, "rb").read() not in (data, open(os.path.join(d, f), "rb").read()):
                open(to, "wb").write(data)
    git("add", "-A", "--", ".", ":!.u0081_patched")
    patch = git("diff", "--cached", "--binary")
    os.makedirs(os.path.join(REPO, "patches"), exist_ok=True)
    open(os.path.join(REPO, "patches", "ps3recomp-ce.patch"), "wb").write(patch)
    print("  %4d files  changed in the toolkit (patches/ps3recomp-ce.patch)" % patch.count(b"\ndiff --git") if not patch.startswith(b"diff") else "  %4d files  changed in the toolkit (patches/ps3recomp-ce.patch)" % (patch.count(b"\ndiff --git") + 1))


BAD_NAME = re.compile(r"(\.(elf|bin|self|sprx|pkg|rap|rif|rifkey|edat|sdat|arb|bpk|iso|dds|tsb|fpk|cap|png|exe|dll|zip|rar|tgz|7z)|^PARAM\..*)$", re.I)


def licence_keys():
    """The DLC licence keys on this PC, in the ways one could be written in a source file."""
    raw = set()
    for d, dirs, files in os.walk(RECOMP):
        dirs[:] = [x for x in dirs if x not in ("ps3recomp-ce", "recompiled102", "hdtex", "__pycache__")]
        for f in files:
            p = os.path.join(d, f)
            if f.lower().endswith((".rifkey", ".rap", ".rif")) and os.path.getsize(p) <= 4096:
                data = open(p, "rb").read()
                raw.update(data[i:i + 16] for i in range(0, len(data) - 15, 16))
    return {k for k in raw if len(set(k)) > 4}


def has_key(data, keys):
    if not keys:
        return False
    # all hex digits run together, so that "0x12, 0x34", "12 34" and "1234" all look the same
    digits = re.sub(rb"0x|\\\\x|[^0-9a-f]", b"", data.lower())
    return any(k in data or k.hex().encode() in digits for k in keys)


def check():
    """Every file that git would add."""
    keys = licence_keys()
    print("  comparing with %d licence keys on this PC" % len(keys))
    out = subprocess.run(["git", "ls-files", "-co", "--exclude-standard", "-z"], cwd=REPO, capture_output=True)
    if out.returncode:
        subprocess.run(["git", "init", "-q", "-b", "main"], cwd=REPO, check=True)
        out = subprocess.run(["git", "ls-files", "-co", "--exclude-standard", "-z"], cwd=REPO, capture_output=True, check=True)
    names = [n for n in out.stdout.decode("utf-8").split("\0") if n and os.path.exists(os.path.join(REPO, n))]
    user = os.environ.get("USERNAME") or os.environ.get("USER") or ""
    total = 0
    for n in names:
        p = os.path.join(REPO, n)
        data = open(p, "rb").read()
        total += len(data)
        if BAD_NAME.search(os.path.basename(n)):
            problems.append(n + ": a kind of file that doesn't belong here")
        if data[:4] in (b"\x7fELF", b"SCE\0") or data[:2] == b"MZ":
            problems.append(n + ": a program")
        if has_key(data, keys):
            problems.append(n + ": has one of your DLC licence keys in it")
        if re.search(rb"PSNR_PASSWORD=[A-Za-z0-9]", data):
            problems.append(n + ": has the password of an online server in it")
        if len(data) > 20 << 20:
            problems.append("%s: %d MB, too big for source" % (n, len(data) >> 20))
        if n.endswith(".xmb"):
            continue
        if n.startswith("publish/changes/") and data[:8] in (b"U81CHG1\n", b"U81CHG2\n"):      # the port's changes only: see make_changes.py
            continue
        if b"\0" in data:
            problems.append(n + ": not text")
            continue
        text = data.decode("utf-8", "replace")
        # paths of this PC, in notes and scripts: the user's name doesn't belong on the internet
        fixed = re.sub(r"(?i)[A-Z]:([\\/]+)Users\1[^\\/\s\"'<>|]+", "<home>", text)
        if n != "publish/collect_source.py":
            fixed = re.sub(r"(?i)[A-Z]:[\\/]+EMULATOR[^\"'\r\n]*", "<your dump>", fixed)
        if len(user) > 3:
            fixed = re.sub(r"(?i)\b%s\b" % re.escape(user), "player", fixed)
        if fixed != text:
            open(p, "w", encoding="utf-8", newline="").write(fixed)
            notes.append("your Windows user name or a path of this PC taken out of " + n)
            text = fixed
        if len(user) > 3 and re.search(r"(?i)\b%s\b" % re.escape(user), text):
            problems.append("%s: has your Windows user name in it" % n)
        if not n.startswith("src/auto/") and len(re.findall(r"0x[0-9A-Fa-f]{1,8}\s*,", text)) > 4000 and not n.startswith("patches/"):
            problems.append(n + ": looks like data rather than code")
        if japanese(text) > 400:
            problems.append("%s: %d Japanese characters, perhaps the game's text" % (n, japanese(text)))
    print("  %4d files, %.1f MB in all" % (len(names), total / 1e6))


def main():
    if not os.path.isdir(os.path.join(DECOMP, "src", "port")):
        sys.exit("can't find the decomp at " + DECOMP)
    # the setup step for a release: kept here until the decomp has it too
    release_mode = os.path.join(REPO, "src", "port", "release_mode.cpp")
    kept = open(release_mode, "rb").read() if os.path.exists(release_mode) else None
    print("Copying:")
    for name in FOLDERS:
        tree(os.path.join(DECOMP, name), os.path.join(REPO, name), CODE)
    if kept is not None and not os.path.exists(release_mode):
        open(release_mode, "wb").write(kept)
    shutil.copyfile(os.path.join(DECOMP, "CMakeLists.txt"), os.path.join(REPO, "CMakeLists.txt"))
    shutil.copyfile(os.path.join(DECOMP, "README.md"), os.path.join(REPO, "docs", "decomp.md"))
    for name in PROJECT:
        to = os.path.join(REPO, "recomp", "project", name)
        os.makedirs(os.path.dirname(to), exist_ok=True)
        shutil.copyfile(os.path.join(RECOMP, "project", name), to)
    print("  %4d files  recomp/project" % len(PROJECT))
    translation()
    toolkit_patch()
    new_folders()
    print("Checking:")
    check()
    open(os.path.join(HERE, "collect_report.txt"), "w", encoding="utf-8").write("\n".join(["PROBLEMS: %d" % len(problems), *problems, "", "NOTES", *notes, ""]))
    if problems:
        print("\n%d problems, so don't publish yet:" % len(problems))
        print("\n".join("  " + p for p in problems[:40]))
        sys.exit(1)
    print("\nNothing from the game found. The list of what was left out is in publish\\collect_report.txt.")


if __name__ == "__main__":
    main()
