# Folder map

For each folder: what lives there, when you would touch it, and which tools work on it. Unknown words are in the [glossary](glossary.md).

## Top level

| Item | What it is |
|---|---|
| `src\` | the program source: game logic, launcher, kernel |
| `include\` | header files (shared descriptions that source files read) |
| `port\` | the portable graphics, input and loader layer |
| `tools\` | scripts for building, checking, decompiling and release |
| `config\` | lists and settings that the tools read |
| `docs\` | documents |
| `env.ps1`, `env.sh` | load the project settings (PowerShell, or Git Bash) |
| `README.md`, `LICENSE`, `THIRD-PARTY-NOTICES.md` | introduction and licenses |
| `pyproject.toml`, `uv.lock` | the list of Python packages |
| `.gitignore`, `.gitattributes` | tell Git what to ignore, and to use Unix line endings |

Example: you load `env.ps1` once in every new PowerShell window.

### Folders that exist only on your PC

Git ignores these. Never share them or commit them.

| Folder | What it holds |
|---|---|
| `okami\` | your game copy, or a link to its `data_pc` |
| `orig\` | copies of your three original program files, used for building and comparing |
| `build\` | everything the tools make. `build\dist` is the playable set. |
| `.tools\`, `.venv\` | downloaded tools and the private Python |
| `ghidra\`, `ghidra_projects\` | the optional Ghidra decompiler and its databases (these contain game data) |

Example: `build\obj` can be deleted and rebuilt. `orig` comes from your game copy.

Be careful: several of these can be **links** to folders elsewhere. Deleting "everything inside" a link deletes the
real files. Remove a link with `cmd /c rmdir <path>`.

## `src\`: program source

| Folder | What it holds | When you would touch it |
|---|---|---|
| `src\exe` | the launcher | startup and language selection |
| `src\kernel` | the kernel: `hx` (files, text, math), `m2` (drawing, input, settings, system), `wk` (memory, threads, math) | drawing, controllers, settings folder |
| `src\main` | the game logic, in the sub-folders below | gameplay, enemies, menus, camera, 60 Hz fixes |
| `src\linux` | what the Linux program needs instead of Windows functions | Linux bugs |
| `src\replay` | a test helper that records and replays input | rarely |
| `src\candidates` | readable versions of functions that are **not** accepted yet. `main.dll` is not built from them. | do not edit these to change the game |

Inside `src\main`:

| Folder | What it holds |
|---|---|
| `game` | hand-written game code, mostly one file for one kind of object (`Camera.cpp`, `cCockCombo.cpp`) |
| `readable` | readable translations that passed the acceptance tests |
| `lifted` | machine-translated code. It behaves correctly but is hard to read. |
| `lifted_shadow` | lifted copies that the play build uses instead of some hand-written functions |
| `lifted_cri`, `lifted_crt` | lifted code for the audio and video middleware, and for Microsoft's support library. Not in the repository: the build generates both from your own `main.dll` (`tools\gen_library_code.py`) |
| `system`, `m2` | saves, trophies, file loading, window and graphics settings |
| `openkami` | OpenKami's own options page, settings and trophies |
| `auto`, `verified`, `fix` | accepted machine drafts, and hand-fixed ones |

Example: the save code is in `src\main\system\SaveStorage.cpp`.

Tools that act on `src\main`: `check.py` (builds all of it), `compare.py`, `difftest.py`, `bufcheck.py`.

**Which file really runs?** The same function can have a hand-written copy and a lifted shadow copy. After a build,
`build\s3\clang\sections.tsv` lists which compiled file supplied each function. See
[how-to.md](how-to.md#first-find-the-code-that-really-runs).

## `include\`: headers

| Folder | What it holds |
|---|---|
| `include\game` | descriptions of game objects, and the 60 Hz helpers (`F6.h`, `F6Rd.h`, `FrameRate.h` and others named `F6...`) |
| `include\hx`, `include\m2`, `include\wk` | descriptions of the kernel's parts |
| `include\auto` | support code that translated functions need (`d2auto.h`, `lift.h`) |
| `include\openkami` | OpenKami's own additions (`Replay.h`) |

Example: `include\game\FrameRate.h` reads the `OPENKAMI_FPS` setting.

## `port\`: the portable layer

| Folder | What it holds |
|---|---|
| `port\src\gpu11` | draws the kernel's Direct3D 11 requests with SDL_GPU |
| `port\shaders`, `port\shaders\gx` | shaders (small programs that run on the graphics card) |
| `port\src\kernelport` | SDL3 input and the list of what the portable kernel offers to other programs |
| `port\src\launcher` | the start of the Linux program: finding and importing your game copy |
| `port\src\peloader` | a loader that runs the Windows program files on Linux (used by tests, not by the release) |
| `port\src\core`, `port\src\formats` | image saving and game file formats |
| `port\src\okview`, `port\src\okdump` | a model viewer, and a file lister used by tests |
| `port\src\kernelcheck`, `gxcheck`, `gpu11check` | graphics test programs |
| `port\src\cri` | an experimental replacement for the audio and video middleware, off by default |
| `port\tests` | small automatic tests |
| `port\cmake`, `port\CMakeLists.txt`, `port\CMakePresets.json` | the build recipe |

Example: if the picture is wrong only with the portable kernel, start in `port\src\gpu11`.

Tools: CMake through `tools\msvc143.cmd`, then `ctest`. Also `tools/dxbc_dump.py`, `tools/p4abi.py` (checks that
the new kernel offers everything the game asks for) and `tools/peloader_test.py` (loader tests on Windows).

## `config\`: lists the tools read

The end of [tools/README.md](../../tools/README.md) says what each file holds. The ones you may meet:

| File | May you edit it? |
|---|---|
| `baseline.json` | no. `check.py` compares with it; the maintainer updates it. |
| `symbols_main.csv` | add lines at the end only |
| `f6_ac20.tsv` | for 60 Hz work, with a reason on every line |
| `hashes.json` | no |

## `docs\`: documents

| Item | What it is |
|---|---|
| `docs\guide` | this guide |
| `docs\BUILD.md` | the technical build and test guide |
| `docs\decompilation-strategy.md` | how to rewrite a function and prove that it still works |
| `docs\release` | the texts that come with the release packages |

## `tools\`: scripts

[tools/README.md](../../tools/README.md) lists every script with one line each, grouped by task, and starts with the few
commands most people need.

Run Python tools as `python -I tools/<name>.py`. Add `--help` to read what a tool does:

```powershell
python -I tools/check.py --help
```
