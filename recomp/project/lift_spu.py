"""Converts the 1.02 program's side-processor (SPU) code into the C the build
compiles: project/spu102/. Everything comes from update102/EBOOT.elf, the
player's own decrypted program; none of it is kept in the repository.

48 programs are ELF images inside the program. Two more are raw SPURS jobs (the
"CFrameManagerSort" chain), found by their address in the file."""
import os, shutil, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TK = os.path.join(ROOT, "ps3recomp-ce", "tools")
ELF = os.path.join(ROOT, "update102", "EBOOT.elf")
OUT = os.path.join(ROOT, "project", "spu102")
WORK = os.path.join(ROOT, "project", "out102", "spu")
JOBS = [("3E33BAF0BB7F3304", 0xAB0600, 10576, 0xD32725EB5323148E), ("891296F9DEB0A1DB", 0xADC780, 4560, 0xE79F0ACC4B59E4C1)]      # the runtime's fingerprint, where in the file, size, FNV-1a


def run(tool, *args):
    print(tool, "...", flush=True)
    r = subprocess.run([sys.executable, os.path.join(TK, tool), *args], env=dict(os.environ, PYTHONUTF8="1"), stdout=subprocess.DEVNULL)
    if r.returncode:
        sys.exit("%s failed (exit %d)" % (tool, r.returncode))


def fnv(data):
    h = 0xCBF29CE484222325
    for b in data:
        h = ((h ^ b) * 0x100000001B3) & (2 ** 64 - 1)
    return h


def main():
    if not os.path.exists(ELF):
        sys.exit("missing " + ELF)
    for d in (OUT, WORK):
        shutil.rmtree(d, ignore_errors=True)
        os.makedirs(d)
    images = os.path.join(WORK, "images")
    run("extract_spu_images.py", ELF, "-o", images)
    n = len([f for f in os.listdir(images) if f.endswith(".elf")])
    if n != 48:
        sys.exit("%d side-processor programs found, not 48: is this the 1.02 program?" % n)
    run("build_spu_workloads.py", "--images", images, "--lifted", OUT, "--out", os.path.join(OUT, "spu_workloads.c"), "--constructor", "--allow-partial")

    program = open(ELF, "rb").read()
    head, body = [], []
    for i, (name, at, size, want) in enumerate(JOBS):
        code = program[at:at + size]
        if fnv(code) != want:
            sys.exit("the job at 0x%X isn't the expected one: is this the 1.02 program?" % at)
        raw = os.path.join(WORK, name)
        open(raw + ".bin", "wb").write(code)
        run("wrap_spu_elf.py", raw + ".bin", "--entry", "0", "--base", "0", "--out", raw + ".elf")
        job = "job_" + name
        run("spu_lifter.py", "--auto-functions", raw + ".elf", "-o", os.path.join(OUT, job), "--symbol-prefix", job + "_")
        head += ["extern void %s_spu_func_00000000(spu_context*);" % job, "extern void %s_spu_recomp_register(void);" % job]
        body += ["    spu_begin_image(%d); %s_spu_recomp_register();" % (200 + i, job),
                 '    spu_workload_register_img(0x%sULL, %s_spu_func_00000000, %d, "%s");' % (name, job, 200 + i, job)]
    text = ["/* Made by lift_spu.py: the two raw SPURS jobs of the \"CFrameManagerSort\" chain,", " * under the fingerprint the runtime computes for them. Loaded at LS 0, entry 0. */",
            '#include "spu_workload.h"', *head, "extern void spu_begin_image(int image_id);",
            "__attribute__((constructor)) static void u0081_jobs_register(void)", "{", *body, "}", ""]
    open(os.path.join(OUT, "jobmods_register.c"), "w", newline="\n").write("\n".join(text))
    print("done: project/spu102 (%d programs)" % (n + len(JOBS)))


if __name__ == "__main__":
    main()
