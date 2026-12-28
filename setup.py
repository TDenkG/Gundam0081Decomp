"""Gets everything a build needs that isn't in this repository:

    python setup.py path/to/EBOOT.elf

EBOOT.elf is the decrypted program of the 1.02 update, from your own copy of the
game. The game's code is converted from it on your PC (about 2.7 GB of C++);
nothing made from it belongs in this repository, and .gitignore keeps it out."""
import hashlib, os, shutil, subprocess, sys, urllib.request, zipfile

HERE = os.path.dirname(os.path.abspath(__file__))
RECOMP = os.path.join(HERE, "recomp")
TOOLKIT = os.path.join(RECOMP, "ps3recomp-ce")
TOOLKIT_URL = "https://github.com/dysasm/ps3recomp-ce"
TOOLKIT_COMMIT = "7cd6f8afeee8ddd941b01a0255adcc1233333ee5"
SDL = "3.4.22"
SDL_URL = "https://github.com/libsdl-org/SDL/releases/download/release-%s/SDL3-devel-%s-VC.zip" % (SDL, SDL)
FFMPEG_URL = "https://github.com/BtbN/FFmpeg-Builds/releases/download/latest/ffmpeg-n8.1-latest-win64-lgpl-shared-8.1.zip"


def git(*args, cwd=None):
    r = subprocess.run(["git", *args], cwd=cwd)
    if r.returncode:
        sys.exit("git %s failed" % args[0])


def toolkit(folder=TOOLKIT, patch=True):
    """The recompilation toolkit at the commit this port was made with, plus the port's changes."""
    mark = os.path.join(folder, ".u0081_patched")
    text = open(os.path.join(HERE, "patches", "ps3recomp-ce.patch"), "rb").read()
    want = hashlib.sha256(text).hexdigest() if patch else "plain"
    if os.path.exists(mark) and open(mark).read() == want:
        return
    if not os.path.isdir(os.path.join(folder, ".git")):
        git("clone", "--no-checkout", "-c", "core.autocrlf=false", TOOLKIT_URL, folder)
    # by its number: that commit may no longer be in the history of the branch
    if subprocess.run(["git", "cat-file", "-e", TOOLKIT_COMMIT + "^{commit}"], cwd=folder, capture_output=True).returncode:
        git("fetch", "-q", "origin", TOOLKIT_COMMIT, cwd=folder)
    git("reset", "--hard", "-q", TOOLKIT_COMMIT, cwd=folder)
    git("clean", "-fdq", cwd=folder)
    if patch:
        git("apply", "--whitespace=nowarn", os.path.join(HERE, "patches", "ps3recomp-ce.patch"), cwd=folder)
    open(mark, "w").write(want)


def download(url, into):
    name = os.path.join(into, url.rsplit("/", 1)[1])
    print("downloading", url, flush=True)
    urllib.request.urlretrieve(url, name)
    with zipfile.ZipFile(name) as z:
        z.extractall(into)
    os.remove(name)


def main():
    if len(sys.argv) != 2 or not os.path.isfile(sys.argv[1]):
        sys.exit(__doc__)
    toolkit()
    if not os.path.isdir(os.path.join(RECOMP, "SDL3-" + SDL)):
        download(SDL_URL, RECOMP)
    ff = os.path.join(RECOMP, "ffmpeg")
    if not os.path.isdir(ff) or not os.listdir(ff):
        os.makedirs(ff, exist_ok=True)
        download(FFMPEG_URL, ff)
    os.makedirs(os.path.join(RECOMP, "update102"), exist_ok=True)
    elf = os.path.join(RECOMP, "update102", "EBOOT.elf")
    if not os.path.exists(elf) or not os.path.samefile(sys.argv[1], elf):
        shutil.copyfile(sys.argv[1], elf)
    for step in ("lift_102.py", "lift_spu.py"):
        if subprocess.run([sys.executable, os.path.join(RECOMP, "project", step)]).returncode:
            sys.exit(step + " failed (see above)")
    print("\nReady. Next: build.bat")


if __name__ == "__main__":
    main()
