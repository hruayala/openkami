# Build and run

This page takes you from a fresh copy of the source to playing on Windows 11 (64-bit). Linux is at the end.

All commands are for **PowerShell**. Run them from the top folder of OpenKami (the folder that holds `README.md`),
unless a step says otherwise. In the examples, replace `C:\path\to\...` with your own folders.

A short word list: to **build** is to turn source code into programs. A **tool** here is a program or script used for
building or checking. A **DLL** is a program file that another program loads.

## Before you start

You need:

1. **Your own legal copy of Okami HD (PC)**, installed. It must have `main.dll`, `flower_kernel.dll`, `okami.exe`
   and the folder `data_pc`.
2. **Disk space.** `data_pc` is about 27 GB, but OpenKami links to it and does not copy it. Leave several free GB
   for tools and build output.
3. **The source**, in a folder with a simple path.
4. **The tools** in steps 1 and 2.

Example of a good source folder: `C:\path\to\openkami`.

> **Read this first: there is no automatic tool setup yet.** No script in the repository downloads or creates the
> `.tools` and `.venv` folders. You have to create them by hand (steps 1 and 2).

## Step 1: Install Microsoft's build tools

**What it does:** gives your PC the compilers (programs that turn C++ into program code) that Windows builds need.

Install **Visual Studio 2022 Build Tools** with these parts selected:

- *MSVC v143* C++ build tools (used for `port`);
- *MSVC v140 - VS 2015 C++ build tools*;
- a *Windows 10 SDK* (version 10.0.19041.0 is the one the scripts use).

The scripts also need the older header files for the "Universal C Runtime", version **10.0.10240.0**.

**How to tell it worked:** each command prints `True`.

```powershell
Test-Path "C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvarsall.bat"
```

```powershell
Test-Path "C:\Program Files (x86)\Windows Kits\10\Include\10.0.19041.0\um"
```

```powershell
Test-Path "C:\Program Files (x86)\Windows Kits\10\Include\10.0.10240.0\ucrt"
```

If your Build Tools are somewhere else, set `OPENKAMI_VCVARS` to the full path of `vcvarsall.bat`
(see `tools\msvc143.cmd`).

## Step 2: Fill the `.tools` and `.venv` folders

**What it does:** puts the other tools inside the OpenKami folder. Deleting `.tools` and `.venv` removes them.

| Put this | Here | Tested version |
|---|---|---|
| The original game's compiler generation (MSVC 19.00.24210, taken from the Visual Studio 2015 Update 3 disc image) | `.tools\msvc-24210\x\Program Files\Microsoft Visual Studio 14.0\VC` | 19.00.24210 |
| LLVM (the `clang-cl` compiler) | `.tools\llvm` | 23.1.5 |
| CMake (prepares C++ builds) | `.tools\cmake` | 4.4.4 |
| Ninja (runs C++ builds), as `ninja.exe` | `.tools\bin` | 1.13.2 |
| DXC (compiles graphics shaders) | `.tools\dxc` (so that `.tools\dxc\bin\x64\dxc.exe` exists) | release of 2026-07-29 |
| SDL3 source archive, optional. If it is missing, the `port` build downloads it. | `.tools\downloads\SDL3-3.4.16.tar.gz` | 3.4.16 |

About the first row: `tools\msvc140.cmd` can use another "v140" compiler folder if you set `OPENKAMI_VC` to it.
The saved check results (`config\baseline.json`) were made with 19.00.24210. We have not tested that another
version gives a passing check.

If your `.tools` folder is somewhere else, point to it:

```powershell
$env:OPENKAMI_TOOLS = "C:\path\to\.tools"
```

Next, create the Python environment. **Python** is the language the tool scripts are written in. `.venv` is a private
copy for this project. Use Python **3.12**:

```powershell
& "C:\path\to\python312\python.exe" -m venv .venv
```

```powershell
.\.venv\Scripts\python.exe -m pip install pefile==2024.8.26 iced-x86==1.21.0 pydemumble==0.0.1 numpy==2.5.4 unicorn==2.1.4 capstone==5.0.9
```

Do not rely on `uv sync` with `pyproject.toml` for this. It expects a local install of Ghidra (a separate
decompiling program), and it does not list `unicorn`, which several checks need.

**How to tell it worked:** each line below prints `True`.

```powershell
Test-Path ".tools\llvm\bin\clang-cl.exe"
```

```powershell
Test-Path ".tools\bin\ninja.exe"
```

```powershell
Test-Path ".tools\cmake\bin\cmake.exe"
```

```powershell
Test-Path ".tools\dxc\bin\x64\dxc.exe"
```

## Step 3: Load the project settings

**What it does:** tells this PowerShell window where the tools are. You must do it again in every new window.

The first dot, followed by a space, is part of the command.

```powershell
. .\env.ps1
```

**How to tell it worked:** it prints `OpenKami environment loaded (...)`. Then this prints `Python 3.12...`:

```powershell
python --version
```

If PowerShell refuses to run scripts, allow it for this window only, then try again:

```powershell
Set-ExecutionPolicy -Scope Process -ExecutionPolicy Bypass
```

Why `python -I` in every command? `-I` means "isolated": Python ignores outside settings and stray files.

## Step 4: Check your copy of the game

**What it does:** compares the "fingerprint" (SHA-256) of your three program files with the known ones. It changes
nothing.

```powershell
python -I tools/import_assets.py --game-dir "C:\path\to\Okami HD" --only-validate
```

**How to tell it worked:** three `[OK]` lines and `Validation PASSED.` If you see `MISSING` or `MISMATCH`, your folder
is wrong or your game version is not the supported one. Stop here.

> `tools\check.py` builds the launcher but may print that it did not compare its code. That is normal.

## Step 5: Import and build everything

**What it does**, in order:

1. checks your files again and copies the program files into `orig\`;
2. makes a link (Windows calls it a *junction*) from `okami\data_pc` to your `data_pc`;
3. copies the small pieces the build needs out of your files, into `build\`;
4. runs the full check (`tools\check.py`), which also builds the programs;
5. builds the portable kernel in `port\`;
6. puts a playable set of files into `build\dist\`.

The first run takes a long time, because it compiles thousands of files.

```powershell
python -I tools/import_assets.py --game-dir "C:\path\to\Okami HD"
```

**How to tell it worked:** near the end of the check you see `CHECK PASSED`, and the last line starts with
`IMPORT & DIST READY:`.

These files are then in `build\dist\`:

| File | What it is |
|---|---|
| `OpenKami.exe` | the launcher |
| `main.dll` | the game logic |
| `flower_kernel.dll` | the portable kernel |
| `SDL3.dll` | the SDL3 library |
| `data_pc` | a link to your game data |
| `README-DIST.txt`, `LICENSE`, `THIRD-PARTY-NOTICES.md` | notes and licenses |

Everything in `build\` is for your PC only. Do not send it to anyone.

## Step 6: Play

At 60 Hz, the default:

```powershell
.\build\dist\OpenKami.exe
```

At 30 Hz, the original game's timing:

```powershell
$env:OPENKAMI_FPS = "30"; .\build\dist\OpenKami.exe
```

The setting stays in that window until you close it or remove it:

```powershell
Remove-Item Env:OPENKAMI_FPS
```

Only 30 and 60 are supported. You can also change the rate in the game, on the OpenKami page of the options.

**How to tell it worked:** the game window opens and you reach the title screen.

Other settings, set the same way before you start the game:

| Setting | Values | Effect |
|---|---|---|
| `OPENKAMI_LANGUAGE` | `english` (default), `japanese`, `french`, `german` | game language |
| `OPENKAMI_MARKET` | `jp` | the Japanese release's sales market |
| `SDL_GPU_DRIVER` | `vulkan` or `direct3d12` | which graphics system SDL_GPU uses |
| `OPENKAMI_TROPHY_TEST` | trophy numbers `1`..`51`, comma-separated, or `all` | testing only: these trophies show their unlock notice once you are in play and count as unlocked until you quit (nothing is saved) |
| `OPENKAMI_TROPHY_TOAST_STYLE` | `1`..`7` | testing only: the look of the trophy notice (one of the item notice's styles) |

Example:

```powershell
$env:OPENKAMI_LANGUAGE = "french"; .\build\dist\OpenKami.exe
```

### Your saves

Saves, settings and logs are in `build\dist\user`, because the build puts a file named `portable.txt` next to the
launcher. Without that file they are in `%APPDATA%\OpenKami`. On the first start, OpenKami copies the settings
and saves found in `%APPDATA%\OKAMI HD` and leaves the originals alone. Saves kept anywhere else, and achievements, are not imported. To try your old save
files, close the game and copy PARAM.SFO and the data files beside it into `build\dist\user\saves\OKAMI` (or
`%APPDATA%\OpenKami\saves\OKAMI` without `portable.txt`). This is not guaranteed
to work with every save file.

Back them up before you test a change. Use a new name for each backup:

```powershell
Copy-Item -Recurse build\dist\user build\user-backup1
```

## After you change the source

You do not need to import again. Run the check. It rebuilds the play version of `main.dll` (to try something quickly,
`python -I tools/check.py --play` builds and checks only that; run the full check before you keep a change):

```powershell
python -I tools/check.py
```

```powershell
python -I tools/bufcheck.py
```

**How to tell it worked:** the first ends with `CHECK PASSED`. The second ends with `0 undersized buffers -> ...`.

Then copy the new game logic next to the launcher:

```powershell
Copy-Item build\s3\clang\main.dll build\dist\main.dll
```

If you changed `port\` or `src\kernel\`, also rebuild the portable kernel (next section) and copy it.

### Test play with screenshots

`tools\runtest.ps1` starts the game in a separate test folder (`build\run`). With `-Interactive`, the F12 key saves a
screenshot into `build\run\shots`, and the script reports how the game ended.

```powershell
powershell -ExecutionPolicy Bypass -File tools\runtest.ps1 -Interactive -Kernel p4gpu11 -Main build\s3\clang\main.dll
```

Warning: `build\run\data_pc` is a link to your real game data. Never delete `build\run` with a "delete everything
inside" command. Remove the link first:

```powershell
cmd /c rmdir build\run\data_pc
```

The same warning applies to `build\dist\data_pc` and `okami\data_pc`.

## Build and test the portable layer alone

You need this only after a change in `port\` or `src\kernel\`. Run step 5 once before this.

First make the shader list that one test needs:

```powershell
python -I tools/dxbc_dump.py
```

Then go into the `port` folder and run the three commands one at a time:

```powershell
cd port
```

```powershell
..\tools\msvc143.cmd cmake --preset default
```

```powershell
..\tools\msvc143.cmd cmake --build --preset default
```

```powershell
..\tools\msvc143.cmd ctest --preset default --output-on-failure
```

```powershell
cd ..
```

**How to tell it worked:** the last test command reports that 100% of the tests passed. The number of tests depends on which optional parts are switched on.

To use the new kernel when you play:

```powershell
Copy-Item build\port\p4\gpu11\flower_kernel.dll, build\port\p4\gpu11\SDL3.dll build\dist\
```

## When something fails

| You see | What to try |
|---|---|
| `python` is not found, or the wrong version | Load the settings again (step 3). |
| `...clang-cl.exe missing` | LLVM is not in `.tools\llvm` (step 2). |
| `CHECK FAILED` | Read the lines above it. The first `FAILED` or `lost:` line is the clue. Include the whole output if you ask for help. |
| `MISMATCH` during import | Your game version differs from the supported one. |
| The game closes by itself | Run it with `tools\runtest.ps1` as shown above. If Windows saved a crash file in `%LOCALAPPDATA%\CrashDumps`, read it with the command below. |

```powershell
python -I tools/dumpstack.py "C:\path\to\crash-file.dmp"
```

Crash reports and dumps can hold game data. Do not post dump files in public.

## Linux

The Linux version is one normal Linux program, `openkami`. You build it on a Linux PC alone; no Windows PC is needed. The
steps are in section 7 of [../BUILD.md](../BUILD.md).

## Removing everything

1. Remove the links first, if they exist. The command removes the link only, not your game data.

```powershell
cmd /c rmdir build\run\data_pc
```

```powershell
cmd /c rmdir build\dist\data_pc
```

```powershell
cmd /c rmdir okami\data_pc
```

2. Then delete the folders `.tools`, `.venv` and `build`.

This also deletes the saves in `build\dist\user`, so copy them first if you want them. [../BUILD.md](../BUILD.md) has the
technical version of this page.
