# OpenKami Build Guide

This guide walks a newcomer from an empty Windows machine and a clean public source tree to building, verifying, and
packaging OpenKami using their own legal copy of **Okami HD for PC**.

No game assets, decrypted files, keys, or proprietary binaries are stored in this repository or in release archives.
All build-time extractions stay inside git-ignored `orig/`, `okami/`, and `build/`.

---

## 1. Windows Toolchain Set-Up From Scratch (Windows 10 / 11 x64)

### 1.1 System prerequisite: Visual Studio 2022 Build Tools

Install **Visual Studio 2022 Build Tools** (default location
`C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools`) with the following individual components selected:

- **MSVC v143 – VS 2022 C++ x64/x86 build tools** (compiles `port/`, `flower_kernel.dll` on SDL_GPU, and supplies the
  redistributable `msvcp140.dll`, `vcruntime140.dll`, `vcruntime140_1.dll` runtime DLLs for `tools/package_release.py`)
- **MSVC v140 – VS 2015 C++ build tools** (fallback v140 headers/libs)
- **Windows 10 SDK (10.0.19041.0)** (`um`/`shared` Win32 & D3D11 headers/libs and `fxc.exe`)
- **Windows Universal CRT SDK** including **10.0.10240.0** (`Include\10.0.10240.0\ucrt` and `Lib\10.0.10240.0\ucrt\x64`,
  used by `tools\msvc140.cmd` for VS2015-era UCRT parity)

If Visual Studio 2022 is installed at another path (for example Full/Community edition instead of BuildTools), point
`OPENKAMI_VCVARS` to its `vcvarsall.bat`:

```powershell
$env:OPENKAMI_VCVARS = "C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvarsall.bat"
```

### 1.2 Project-local `.tools\` folder

Everything else lives in git-ignored `.tools\` at the repository root (or in a shared folder outside the checkout
pointed to by `$env:OPENKAMI_TOOLS = "C:\path\to\.tools"`):

| Path under `.tools\` | Required binary / file | Role & tested version |
|---|---|---|
| `msvc-24210\x\Program Files\Microsoft Visual Studio 14.0\VC` | `bin\amd64\cl.exe`, `bin\amd64\link.exe` | MSVC `19.00.24210` (VS2015 Update 3 RTM compiler/linker + CRT libs, invoked via `tools\msvc140.cmd` for `config\baseline.json` byte-matching). *Alternative:* if you use VS2022's v140 component instead of 24210, set `$env:OPENKAMI_VC = "C:\Program Files (x86)\Microsoft Visual Studio 14.0\VC"`. |
| `llvm\` | `bin\clang-cl.exe`, `bin\clang.exe` | Clang / LLVM for the `MAIN` play build; `clang.exe` assembles the extracted data (tested with LLVM 23.1.5). |
| `cmake\` | `bin\cmake.exe`, `bin\ctest.exe` | CMake 3.25+ for configuring, building, and testing `port\` (tested with 4.4.4). |
| `bin\` | `ninja.exe` | Ninja 1.10+ build runner (tested with 1.13.2). |
| `dxc\` | `bin\x64\dxc.exe` | DirectX Shader Compiler for compiling OpenKami's HLSL shaders to DXIL and SPIR-V. |
| `downloads\SDL3-3.4.16.tar.gz` | *(optional offline cache)* | Official SDL3 `3.4.16` source archive (SHA-256 verified by `port\cmake\deps.cmake`). If absent, CMake `FetchContent` downloads it automatically on first configure. |

**SDL3 versions.** The two packages use different releases of SDL 3. Windows builds use **3.4.16**, set in
`port\cmake\deps.cmake`; it becomes `SDL3.dll`. The Linux package uses **3.4.22**, set in `tools/build_sdl3.py` (section
7.6); it becomes `libSDL3.so.0`.

Verify the tool layout in PowerShell (each check should print `True`):

```powershell
Test-Path "C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvarsall.bat"
Test-Path "C:\Program Files (x86)\Windows Kits\10\Include\10.0.19041.0\um"
Test-Path "C:\Program Files (x86)\Windows Kits\10\Include\10.0.10240.0\ucrt"
Test-Path ".tools\llvm\bin\clang-cl.exe"
Test-Path ".tools\cmake\bin\cmake.exe"
Test-Path ".tools\bin\ninja.exe"
Test-Path ".tools\dxc\bin\x64\dxc.exe"
```

### 1.3 Project-local Python 3.12 `.venv\`

Create a dedicated Python **3.12** virtual environment in `.venv\` and install the packages used by the build,
comparer, the `main.dll` linker, and verification tools:

```powershell
& "C:\path\to\python312\python.exe" -m venv .venv
.\.venv\Scripts\python.exe -m pip install pefile==2024.8.26 iced-x86==1.21.0 pydemumble==0.0.1 numpy==2.5.4 unicorn==2.1.4 capstone==5.0.9
```

*(Note: do not run `uv sync` against `pyproject.toml` unless you also have a local `ghidra\`
installation — `pyproject.toml` references a local `pyghidra` wheel used only for offline Ghidra research scripts.)*

### 1.4 Load the environment in each PowerShell session

From the repository root, dot-source `env.ps1` before running any build or tool script:

```powershell
. .\env.ps1
python --version
```

Always invoke Python tools with `-I` (isolated mode so external `PYTHONPATH` or user site-packages cannot interfere):

```powershell
python -I tools/check.py --help
```

---

## 2. What Builds From Clean Source vs. Where Game Files Are Required

### 2.1 Source-only build steps (0 game files required)

On a freshly cloned tree — **before** importing any Okami HD files (`orig\` and `okami\` absent) — the following
components compile and link purely from OpenKami's own source:

1. **Portable SDL3 / SDL_GPU kernel (`flower_kernel.dll` + `SDL3.dll`) and `okview.exe`**:
   `port\` generates synthetic open-source `OKSH` shader tags from `config\blobs.json` and compiles OpenKami's HLSL
   shaders with `dxc.exe` (0 original DXBC bytes):
   ```powershell
   cd port
   ..\tools\msvc143.cmd cmake --preset default -DCMAKE_MSVC_DEBUG_INFORMATION_FORMAT=Embedded -DCMAKE_POLICY_DEFAULT_CMP0141=NEW
   ..\tools\msvc143.cmd cmake --build --preset default --target flower_kernel_gpu11
   cd ..
   ```
   Outputs: `build\port\p4\gpu11\flower_kernel.dll` and `build\port\p4\gpu11\SDL3.dll`.

2. **Launcher Win32 resources (`build\res\okami.res`)**:
   Generated from OpenKami's own icon (`assets\icon.png`, sized by `tools\app_icon.py`), manifest, title strings, and `config\version.txt` (for example `1.0.1`):
   ```powershell
   python -I tools/extract_res.py - build/res/okami.res
   ```

3. **Compiling `EXE` and `MAIN` C++ translation units**:
   ```powershell
   python -I tools/build.py EXE MAIN
   python -I tools/clangbuild.py MAIN
   ```
   One folder is left out at this stage: `src\main\lifted_crt`, Microsoft's runtime inside `main.dll`. It is not part of
   this repository. Once `orig\main.dll` is there, the same commands first generate it from that file
   (`tools/gen_library_code.py`, checked against recorded checksums).

### 2.2 Exact boundary where your Okami HD files are required (and where they go)

Game files are required starting at the **reference extraction, linking, comparison, and patch-generation** stages:
- `python -I tools/build.py KERNEL` (runs `tools/extract_blobs.py KERNEL`, which reads `orig\flower_kernel.dll` to
  extract the 86 reference D3D11 FXC DXBC shader `.inc` headers for the MSVC matching build and D3D11 WARP reference tests),
- `python -I tools/link.py EXE` (generates `flower_kernel.lib` and `main.lib` import libraries from `orig\*.dll` via
  `tools/mkimplib.py` on first run),
- `python -I tools/check.py` (compares compiled objects against `orig\*.exe`/`*.dll` and runs the build-time data
  extraction `s3rvas.py` / `s3fields.py` / `s3extract.py` from `orig\main.dll` into `build\s3\data\`), and
- `python -I tools/main_patch.py` / `python -I tools/release.py` (builds `main.base.dll`, with the ranges that come from
  the original left empty, plus `main.patch` and verifies bit-identical round-trip reconstruction against `orig\main.dll`).

| File in your Okami HD folder | Git-ignored destination | What the build uses it for |
|---|---|---|
| `main.dll` | `orig\main.dll` | `check.py` comparer, `mkimplib.py` import library, `build\s3\data\` extraction (`s3rvas.py`, `s3fields.py`, `s3extract.py`), and `main_patch.py` zero-original-byte split + round-trip check. |
| `flower_kernel.dll` | `orig\flower_kernel.dll` | Reference D3D11 DXBC shader extraction (`extract_blobs.py KERNEL` -> `build\gen\kernel\`), `mkimplib.py` import library, and `check.py` comparer. *(Not embedded in the shipped SDL_GPU `flower_kernel.dll`.)* |
| `okami.exe` | `orig\okami.exe` | Version check only: its code section is encrypted, so `check.py` builds `EXE` without comparing it. (Optional: `--orig-icon` developer resource extraction.) |
| `data_pc\` | `okami\data_pc` *(directory junction, no 27 GB copy)* | Runtime game archives when running a local `build\dist\` developer build. Never read by `check.py` or `release.py`. |

---

## 3. Import Your Game Files & Build a Local Developer Folder

Validate your Okami HD installation against `config\hashes.json` without writing any files:

```powershell
python -I tools/import_assets.py --game-dir "C:\path\to\Okami HD" --only-validate
```

To populate `orig\`, create the `okami\data_pc` junction, run build-time extractions, run `tools/check.py`, build the
SDL_GPU kernel, and assemble a local playable folder in `build\dist\` (Option A developer layout):

```powershell
python -I tools/import_assets.py --game-dir "C:\path\to\Okami HD"
```

Useful flags (`python -I tools/import_assets.py --help`):
- `--skip-build` — validate, populate `orig\`, link `okami\data_pc`, and run build-time extractions only.
- `--no-link-data` — skip creating the `data_pc` directory junctions (sufficient for `check.py` and `release.py`).
- `--dist <path>` — write the local developer folder to a custom path under `build\`.

*(Important: `build\dist\main.dll` contains the CRI library and tables from your local copy and is for local testing on your
own PC only. To build the release zip, use `tools/release.py` in Section 5.)*

---

## 4. Regression & Play-Build Verification (`tools/check.py`)

After any source edit (once `orig\` is populated), run the full regression gate and stack-buffer check:

```powershell
python -I tools/check.py
python -I tools/bufcheck.py
```

`tools/check.py` must end with **`CHECK PASSED`**, verifying:
1. `BUILD EXE`, `BUILD KERNEL`, `BUILD MAIN` with MSVC 19.00 and 0 lost `MATCH` functions against `config\baseline.json`.
2. `LINK KERNEL` and `LINK EXE` (`build\out\OpenKami.exe`, embedding `config\version.txt` via `tools/extract_res.py`).
3. `CLANG MAIN`: all `src\main\` translation units compile with `clang-cl` and pass 16-byte SIMD alignment (`tools/aligncheck.py`).
4. `LINK MAIN (clang)`: runs `tools/s3extract.py` if `build\s3\data\` is missing/stale, then links `build\s3\clang\main.dll`
   with `OPENKAMI_NO_ORIG=1` (proving `orig\main.dll` is never read at link time).
5. Static play-build gates: `F6PLAY` (60 Hz conversions), `INT3CHECK` (0 reachable `int3` traps), `NOSTORE` (0
   store-platform names in `OpenKami.exe` and `main.dll`), `DECOMPSCAN` (0 decompilation stack/forwarding defects), and
   `CRTINIT` (0 static C++ dynamic initializers in `MAIN` objects).

`tools/bufcheck.py` must report **`0 undersized buffers`**.

### How the play `main.dll` is linked

The comparison build only checks code. The `main.dll` you play is linked from OpenKami's own objects plus the parts of
your original `main.dll` that have no replacement: data tables and text of the game, about 250 very small functions, CRI's
audio and video library (code and data), and the data of Microsoft's C runtime. The code of that runtime is generated
before that, by `tools/gen_library_code.py` (section 2.1). `tools/check.py` does this in steps:

1. `tools/s3rvas.py` and `tools/s3fields.py` list every place in the original that depends on an address (jump tables,
   exception tables, type information, calls). Those places become relocations, so that the parts can move.
2. `tools/deadfunclets.py` lists exception-handling code that belonged to replaced functions and can be left out. It adds
   the parts of Microsoft's runtime in `config/unused_runtime.txt`, after checking that nothing refers to them.
3. `tools/s3extract.py` copies the parts that are still needed into `build\s3\data\` as an assembler file with symbols.
   This is the only one of these steps that copies anything out of `orig\main.dll`. It runs again when its inputs change.
4. `tools/s3link.py --from-data` links OpenKami's objects with that data. It fails if anything opens the original.

Original functions that OpenKami replaces are left out. Where a small gap remains, it is filled with a trap
instruction (`int3`), and `tools/int3check.py` proves that nothing can jump there.

To run the standalone 60 Hz unit test suite (compiles and executes `tools\f6unit\*.cpp` without starting the game):

```powershell
python -I tools/f6unit.py
```

---

## 5. Building the Release Package (`tools/release.py`)

The single version number (for example `1.0.1`) lives in `config\version.txt` and feeds `OpenKami.exe` resources, `README.txt`, and
the release archive filename.

Run the full Windows release pipeline with one command:

```powershell
python -I tools/release.py
```

`tools/release.py` runs each step with a Win32 Job Object hang guard, periodic progress lines, and per-step log files
under `build\release_logs\` (override with `--log-dir`):

1. **Build `port\` (`flower_kernel.dll` + `SDL3.dll`)** via `tools\msvc143.cmd cmake --build build/port` (auto-configures
   `port\` if `build\port\CMakeCache.txt` does not exist yet).
2. **`tools/check.py`** — must print `CHECK PASSED`.
3. **`tools/main_patch.py`** — splits `build\s3\clang\main.dll` into `build\release\main.base.dll` (`0` original bytes)
   and `build\release\main.patch`, verifying bit-for-bit round-trip reconstruction (`MAIN PATCH PASSED`).
4. **`tools/binary_audit.py --release`** — verifies `0` original code functions, `0` original DXBC blobs, `0` inline
   game-data bytes, and `0` shipped original bytes across `OpenKami.exe`, `flower_kernel.dll`, and `main.base.dll`
   (`SHIPPED ORIGINAL BYTES: 0`). These counts cover code and data taken from the original files as they are. They do
   not cover the compiled translation of Microsoft's C runtime, which the packages contain
   ([THIRD-PARTY-NOTICES.md](../THIRD-PARTY-NOTICES.md)).
5. **`tools/leak_audit.py --self-test`** — goes through every part of the original that `main.dll` keeps and asks for each
   byte of `main.base.dll` that is not zero why it is there. Only padding and values made by our own build are accepted. It
   also plants original bytes in a copy in memory and has to find them (`LEAK AUDIT PASSED`).
6. **`tools/package_release.py`** — stages `build\release\OpenKami-<version>-win64\` from a strict allow-list, checks every
   file against `orig\`/`okami\` hashes and the zero-store-name rule, and writes `build\release\OpenKami-<version>-win64.zip`
   plus `OpenKami-<version>-win64.zip.sha256` (`PACKAGE PASSED`).
7. **Optional Linux tarball audit (`--linux-tarball <path>`)** — unpacks a Linux release archive into
   `build\linux_audit\` (without printing file bytes) and runs the matching allow-list, zero-game-data, leak,
   zero-store-name, no writable and executable segment, ELF `RUNPATH $ORIGIN` / `glibc <= 2.34`, and `.desktop` checks:
   ```powershell
   python -I tools/release.py --skip-build --linux-tarball path\to\OpenKami-<version>-linux-x86_64.tar.gz
   ```

`tools/release.py` ends with a summary table of all gates, the SHA-256 digest of each package, and `RELEASE PASSED`.

---

## 6. Testing the Portable SDL_GPU Renderer (`port\` `ctest`)

Once `orig\flower_kernel.dll` has been imported (so `build\gen\kernel\` holds the reference DXBC `.inc` files for the
D3D11 WARP comparison harness), disassemble the reference shaders and run all 8 `ctest` suites:

```powershell
python -I tools/dxbc_dump.py
cd port
..\tools\msvc143.cmd cmake --preset default -DCMAKE_MSVC_DEBUG_INFORMATION_FORMAT=Embedded -DCMAKE_POLICY_DEFAULT_CMP0141=NEW
..\tools\msvc143.cmd cmake --build --preset default
..\tools\msvc143.cmd ctest --preset default --output-on-failure
cd ..
```

Suites verified (`8/8`): `okcore_tests`, `okview_headless`, `gxcheck` (83 HLSL shader pairs vs reference DXBC on WARP),
`gpu11check` (86 shader tags, 176 vtable slots, deferred contexts, swap chain, threaded uploads),
`kernelcheck_reference`, `kernelcheck` (D3D12 6-frame render match), `kernelcheck_vulkan` (Vulkan 6-frame render match),
and `kernelcheck_win32`.

---

## 7. Building on Linux (x86_64)

OpenKami builds natively as a 64-bit Linux ELF executable (`openkami` + `openkami.patch` + portable `libSDL3.so.0`,
targeting `glibc <= 2.34` and Vulkan via SDL_GPU):

- **Portable SDL3 build**: `python3 -I tools/build_sdl3.py --help`
- **Native Linux game image**: `python3 -I tools/linuxgame.py --help`
- **Zero-original-byte ELF patch split**: `python3 -I tools/linux_patch.py --help`
- **Linux `.tar.gz` release packager & ELF audit**: `python3 -I tools/package_linux.py --help`

### 7.1 How the Linux build is organised

The Linux package is **built natively on a Linux machine**: `tools/linuxgame.py` compiles the whole game (kernel, game
logic, port layer) with clang for the Windows calling convention into ELF objects and links one `openkami` executable. It is not cross-built from Windows. The flow uses two machines: the
Windows PC (sections 1-5) prepares a few generated, game-derived inputs (7.4), and everything else runs on your Linux
machine. The Linux package contains nothing built on Windows. Copy the sources and the generated inputs to the Linux
machine yourself (`git clone`, `scp` or `rsync`); never copy game files except your own, once, as described in 7.3.
Everything below runs in the repository folder (for example `~/openkami`) on the Linux host.

### 7.2 Linux host prerequisites

Tested host: Ubuntu x86_64 with glibc 2.43 (Ubuntu 26.04). The scripts need:

- **clang and lld, version 22 or newer** (`tools/linuxgame.py` refuses an older clang; it looks for `.tools/llvm`,
  then `clang-<N>` / `clang` on `PATH`; `ld.lld` and `llvm-nm` must sit next to it or on `PATH`). On Ubuntu:
  `sudo apt install clang-22 lld-22`.
- **cmake and ninja** (`tools/build_sdl3.py` configures SDL with `cmake -G Ninja`), a C/C++ toolchain (`build-essential`)
  and `pkg-config`.
- **Python 3.10 or newer** (`python3 -I tools/...`). The tools of 7.5 to 7.9 (`elf_check.py`, `build_sdl3.py`,
  `linuxgame.py`, `linux_patch.py`, `package_linux.py`) use only the standard library. `tools/s3extract.py` (7.4) and
  `tools/compare.py` / `tools/pe.py` need the third-party packages `pefile`, `iced-x86` and `pydemumble`: install them
  with `pip install` as in 1.3 (not `uv sync`, which wants a local Ghidra install; `pyproject.toml` / `uv.lock` list
  the full tool set).
- **SDL 3 headers** for the game image: either `/usr/include/SDL3` (Ubuntu: `libsdl3-dev`) or
  `build/_deps/sdl3-src/include`. Only the headers are used; the shipped `libSDL3.so.0` comes from `build_sdl3.py`.
- **Vulkan** (`libvulkan-dev`, `vulkan-tools`; a Vulkan driver such as Mesa) to run the game and the smoke tests.
- **Optional SDL backend headers** (X11, Wayland, libdecor, ALSA, PulseAudio, udev, D-Bus...): `build_sdl3.py` builds
  every backend whose development headers it finds and leaves out the others; the more are installed, the more the
  bundled library supports. `objdump` and `ldd` (binutils, libc-bin) are used by the package test.
- Network access once, only for `tools/build_sdl3.py --download` (the pinned SDL release tarball goes to
  `.tools/downloads/`). Everything is installed or written inside the project folder (`.tools/sdl3/`); delete
  `.tools/` and `build/` to remove it.

Example for Ubuntu:

```sh
sudo apt install build-essential cmake ninja-build clang-22 lld-22 pkg-config python3-venv libsdl3-dev libvulkan-dev vulkan-tools
```

### 7.3 Get the source and your game files

```sh
git clone <the OpenKami repository URL> ~/openkami
cd ~/openkami
```

Game files follow the same boundary as section 2.2: the Linux build needs `orig/main.dll` (a copy of `main.dll` from
your own Okami HD folder) to build the game image, because the build takes tables and library data from it into
the image on your machine; the shipped `openkami` has all of those bytes zeroed (`openkami.patch` restores them
in memory at every start from the player's own `main.dll`). Running the game, the smoke tests and the package test
also need `okami/data_pc` (your game's data folder). Put them in the git-ignored folders `orig/` and `okami/`
(copy or symlink; never commit them). Section 3 explains how to validate and import a Windows installation; on Linux
copy the files yourself (for example from a Windows-compatibility-layer install of the game).

### 7.4 Generated inputs from the Windows side

The Linux scripts read a few generated files under `build/` that the repository does not contain. Make them on the
Windows PC and copy them to the same paths in the repository folder on the Linux machine:

| Path under `build/` | Made on Windows by | Holds |
|---|---|---|
| `s3/data_elf/` (`orig_data_elf.s`, `orig_elf.ld`, `manifest.json`) | `python -I tools/s3extract.py --format elf --out-dir build/s3/data_elf` (after `tools/check.py` has run once, section 4) | symbolic assembly and layout of the original data; 0 game bytes |
| `port/gen/kernel_tags`, `port/gen/gpu11/gpu11_blobmap.inc` | the `port\` CMake configure (section 2.1) | open-source shader tags; shader checksums and names |
| `port/shaders/gx_shaders/gx_shaders.h`, `port/shaders/gpu11_shaders/gpu11_shaders.h` | the `port\` build with `dxc` (section 1.2) | OpenKami's own HLSL compiled to SPIR-V |

Also copy the folder `src/main/lifted_crt` to the same place on the Linux machine. It holds the runtime code that the
Windows build generated from your `orig/main.dll` (section 2.1), and git ignores it. Without it `tools/linuxgame.py`
generates it itself, which needs the packages `pefile` and `iced-x86` (section 1.3).

All of these must come from a Windows build of the same commit. Then run sections 7.5 to 7.8 on the Linux
machine.

### 7.5 Materialise the original data (on the Linux host)

`orig_data_elf.s` includes two binary files made from your `orig/main.dll`. Make them and assemble the object:

```sh
python3 -I tools/elf_check.py --materialize-blobs build/s3/data_elf --orig-dll orig/main.dll
(cd build/s3/data_elf && clang -target x86_64-pc-linux-gnu -c -I . orig_data_elf.s -o orig_data_elf.o)
```

### 7.6 Build the portable SDL 3 library

```sh
python3 -I tools/build_sdl3.py --download --jobs $(nproc)
```

Builds SDL 3.4.22 from the official release tarball with every backend loaded at run time and glibc references bound
to 2.34 or older; output `.tools/sdl3/libSDL3.so.0`. Skip
it if you package with `--system-sdl3`.

### 7.7 Build the game image

```sh
python3 -I tools/linuxgame.py --keep --jobs $(nproc)
```

Compiles every source (`--keep` skips up-to-date objects; `--compile-only` and `--link-only` split the stages), runs
the seam check and links `build/linux_game/openkami`. Expect a long first run (allow 30 minutes).

### 7.8 Split, audit and pack the release tarball

```sh
python3 -I tools/package_linux.py --jobs $(nproc)
```

`package_linux.py` (add `--version X`, `--skip-build` to reuse the image from 7.7, `--sdl3 <file>` or `--system-sdl3`)
runs `tools/linuxgame.py` unless `--skip-build`, then `tools/linux_patch.py` (zero-original-byte `openkami` +
`openkami.patch`, round trip checked against `orig/main.dll`), the byte and ELF audit, and writes
`build/release/OpenKami-<version>-linux-x86_64.tar.gz` plus `.sha256` and `linux_audit.json`. Any failed gate stops
without writing a tarball.

### 7.9 Smoke test (no window on your screen)

```sh
T=$(mktemp -d); tar -xzf build/release/OpenKami-*-linux-x86_64.tar.gz -C "$T"
mkdir -p "$T/game"; ln -s "$PWD/okami/data_pc" "$T/game/data_pc"; ln -s "$PWD/orig/main.dll" "$T/game/main.dll"
"$T"/OpenKami-*/openkami --import "$T/game"
SDL_VIDEODRIVER=offscreen SDL_AUDIODRIVER=dummy timeout 110 "$T"/OpenKami-*/openkami --max-frames 300 </dev/null
```

The import must exit 0 and the offscreen run must end cleanly after 300 frames. A real play test (window on your
screen) is done by running `./openkami` from the unpacked folder.

### 7.10 Audit the tarball (from the Windows PC)

Copy the tarball to the PC (into `build\release\`) and run the check from section 5:

```powershell
python -I tools/release.py --skip-build --linux-tarball build\release\OpenKami-<version>-linux-x86_64.tar.gz
```


---

## 8. License, Notices & Clean Removal

- **License:** OpenKami's own source code, shaders, build tools, and documentation are licensed under **GNU GPL v3.0 or
  later** ([LICENSE](../LICENSE), `SPDX-License-Identifier: GPL-3.0-or-later`).
- **Header policy:** New OpenKami source files carry `// SPDX-License-Identifier: GPL-3.0-or-later` (or
  `# SPDX-License-Identifier: GPL-3.0-or-later` in scripts).
- **Third-party components:** SDL3 (zlib), DXC / LLVM (Apache-2.0 with LLVM exception), and other third-party notices
  are listed in [THIRD-PARTY-NOTICES.md](../THIRD-PARTY-NOTICES.md).
- **Game files disclaimer:** OpenKami distributes no Capcom assets, decrypted files, keys, or proprietary binaries and
  claims no license or ownership over them.

### Clean removal from your PC

1. **Remove directory junctions first** with `cmd /c rmdir` (never run a recursive delete through a `data_pc` junction):
   ```powershell
   cmd /c rmdir build\run\data_pc
   cmd /c rmdir build\dist\data_pc
   cmd /c rmdir okami\data_pc
   ```
2. Delete `.tools\`, `.venv\`, `orig\`, `okami\`, and `build\`.
