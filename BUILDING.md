# Building

You need Windows, about 10 GB of free space, and:

- Visual Studio 2022 with **Desktop development with C++**, **C++ Clang tools for Windows** and **C++ CMake tools for Windows**
- Python 3.10 or newer, and Git
- the decrypted program of your own 1.02 update (`EBOOT.elf`, BLJS10050)

```
python setup.py path\to\EBOOT.elf
build.bat
python publish\make_release.py 0.1.0
```

`setup.py` fetches the toolkit, SDL3 and FFmpeg, and converts the game's code from your `EBOOT.elf`. It takes a few minutes and checks that the result is the expected one. The converted code is about 2.7 GB and stays on your PC: it is made from the game, so `.gitignore` keeps it out of the repository.

For online play, build the server too: with [Go](https://go.dev) installed, run `go build -o ..\lan\psnr.exe .` in `server`, and put `steam_api64.dll` from Valve's Steamworks SDK in `lan`.

`build.bat` compiles about 200 large files the first time, 30 to 90 minutes.

## What is where

| | |
|---|---|
| `src/game` | functions decompiled by hand |
| `src/auto` | functions converted by machine and tested against the originals |
| `src/port` | what the port does differently, on purpose, and the setup step of a release (`release_mode.cpp`) |
| `src/render`, `include` | shaders and headers |
| `tools`, `verify` | the conversion tools and the tests |
| `recomp/project` | the static recompilation the decomp sits on: start-up, stubs, textures, translation, and the converters |
| `steam` | the helper for playing with Steam friends. It loads Valve's `steam_api64.dll` when it runs; that file isn't in the repository |
| `server` | the room server for online play, in Go: [psnr](https://github.com/sp00nznet/psnr) (MIT) with play among Steam friends added |
| `patches` | changes to ps3recomp-ce |
| `recomplauncher.json` | how RecompLauncher sets up and starts the game |
