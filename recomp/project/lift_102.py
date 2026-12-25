"""Converts the 1.02 update's program (update102/EBOOT.elf) into the C++ the
1.02 build compiles: project/recompiled102/. Run by "1b - prepare 1.02.bat".

Same toolkit and settings as the disc version's conversion (more passes for
mid-function entries, 190 source files), then the one hand edit the disc
version also carries: the 60 FPS setting skips the extra vblank wait after
the flip (launcher.cpp, g_u0081_fps60). The result is checked against the
conversion this was prepared from, so a different toolkit or input shows up
here rather than as a strange build."""
import hashlib, json, os, shutil, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TK = os.path.join(ROOT, "ps3recomp-ce", "tools")
ELF = os.path.join(ROOT, "update102", "EBOOT.elf")
OUT = os.path.join(ROOT, "project", "out102")
REC = os.path.join(ROOT, "project", "recompiled102")
MANIFEST = os.path.join(ROOT, "project", "recompiled102_manifest.json")


def run(args, env=None):
    print(" ".join(os.path.basename(a) if i == 1 else a for i, a in enumerate(args[:2])), "...", flush=True)
    r = subprocess.run(args, env=env)
    if r.returncode:
        sys.exit("failed (exit %d)" % r.returncode)


def md5_lf(path):
    with open(path, "rb") as f:
        return hashlib.md5(f.read().replace(b"\r\n", b"\n")).hexdigest()


def main():
    if not os.path.exists(ELF):
        sys.exit("missing " + ELF)
    # Start clean: the lifter compares against files already there, and a
    # previous run's may be in another encoding.
    if os.path.isdir(REC):
        shutil.rmtree(REC)
    # UTF-8 mode: the lifter writes its files in the system's default encoding,
    # which on Windows turns the dashes in its comments into cp1252 bytes.
    utf8 = dict(os.environ, PYTHONUTF8="1")
    run([sys.executable, os.path.join(TK, "ppu_loader.py"), ELF, "-o", OUT + os.sep], env=utf8)
    env = dict(utf8, PPU_MAX_MID_PASSES="60")
    run([sys.executable, os.path.join(TK, "ppu_lifter.py"), ELF,
         "--functions", os.path.join(OUT, "EBOOT.functions.json"),
         "--hle-stubs", os.path.join(OUT, "EBOOT.imports.json"),
         "--chunks", "190", "--output", REC + os.sep], env=env)

    want = json.load(open(MANIFEST))
    bad = [f for f, h in want.items() if not os.path.exists(os.path.join(REC, f)) or md5_lf(os.path.join(REC, f)) != h]
    extra = [f for f in os.listdir(REC) if f not in want]
    if bad or extra:
        sys.exit("the conversion differs from the expected one: %d different, %d extra (%s)"
                 % (len(bad), len(extra), ", ".join((bad + extra)[:5])))
    print("conversion matches (%d files)" % len(want))

    # The 60 FPS hand edit, in the present routine func_0080E290 (1.00: func_008286D0).
    path = os.path.join(REC, "ppu_recomp_023.cpp")
    src = open(path, encoding="utf-8").read()
    head = "void func_0080E290(ppu_context* ctx) {"
    old = "        if ((!((ctx->cr >> 29) & 1))) goto loc_0080E384;\n"
    new = ("        /* u0081 60 FPS patch (hand edit of generated code: lift_102.py redoes it).\n"
           "         * After the flip the game waits for one more vblank before its next\n"
           "         * frame; the 60 FPS setting skips it (g_u0081_fps60, launcher.cpp). */\n"
           "        if ((!((ctx->cr >> 29) & 1)) || g_u0081_fps60) goto loc_0080E384;\n")
    if src.count(head) != 1 or src.count(old) != 1:
        sys.exit("60 FPS edit: the expected code is not there")
    src = src.replace(head, 'extern "C" int g_u0081_fps60;   /* launcher.cpp: 60 FPS chosen */\n' + head)
    src = src.replace(old, new)
    open(path, "w", encoding="utf-8").write(src)
    print("60 FPS edit applied")
    print("done: project\\recompiled102")


if __name__ == "__main__":
    main()
