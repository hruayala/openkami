# Tools

Scripts for building, checking and studying OpenKami. Run them from the top folder of the repository, after loading
the environment (`. .\env.ps1` in PowerShell, `. ./env.sh` in a Unix shell). [docs/BUILD.md](../docs/BUILD.md) explains the setup.

Every Python script that you can run answers `--help`. Most of them read your own copy of the game from `orig/` and `okami/`, and all of them
write only to `build/` unless their description says otherwise.

## The commands most people need

| Command | What it does |
|---|---|
| `python -I tools/import_assets.py --game-dir "C:\path\to\Okami HD"` | Set up and build everything from your copy of the game. The playable result is in `build/dist`. |
| `python -I tools/check.py` | Check a change. It must end with `CHECK PASSED`. Run it before every commit. |
| `python -I tools/bufcheck.py` | Second check after changing game code. It must report 0 buffers. |
| `python -I tools/f6unit.py` | Run the unit tests. Add a test's name to run only that one. |
| `python -I tools/difftest.py all --addr 0x18017be00` | Check that one rewritten function still behaves like the original. |
| `python -I tools/release.py` | Build the Windows release archive. |

## Build

`check.py` and `import_assets.py` run these for you. Use them directly to repeat one step.

| Tool | What it does |
|---|---|
| `import_assets.py` | Checks your copy of the game, builds everything and puts a playable folder in `build/dist`. |
| `verify_baseline.py` | Checks that `orig/` holds the supported version of the three original program files. |
| `build.py` | Compiles the sources with the game's own compiler version (Visual C++ 2015), for comparison with the original. |
| `clangbuild.py` | Compiles the sources with clang-cl, for the `main.dll` you play. |
| `link.py` | Links the launcher or the comparison build of the kernel. |
| `mkimplib.py` | Makes the import libraries for `main.dll` and `flower_kernel.dll` that linking needs. |
| `extract_blobs.py` | Copies compiled shaders out of your `flower_kernel.dll` into `build/gen` for the comparison build. |
| `extract_res.py` | Makes the launcher's icon, version information and title strings. |
| `app_icon.py` | Makes OpenKami's icon in every size from `assets/icon.png`. The Windows and Linux packages both use it. |
| `dxbc_dump.py` | Disassembles the original shaders. The renderer tests and shader work need the result. |
| `msvc140.cmd` | Runs a command with the Visual C++ 2015 compiler environment. |
| `msvc143.cmd` | Runs a command with the Visual Studio 2022 environment (used for `port/`). |

## Check a change

`check.py` runs all of these except `bufcheck.py`, `samecode.py`, `binary_audit.py`, `leak_audit.py` and `p4abi.py`.

| Tool | What it does |
|---|---|
| `check.py` | The main check: builds everything, compares it with the original, links it and runs the checks below. |
| `bufcheck.py` | Finds stack buffers that are smaller than what a called function writes into them. |
| `source_names.py` | Used by the checks: reads a source file with addresses in place of readable function names, so that a name never hides a call. |
| `samecode.py` | Proves that a cleanup (names, comments, moved code) did not change the compiled game. |
| `aligncheck.py` | Finds vectors that are not aligned to 16 bytes but are passed to code that needs it. |
| `decompscan.py` | Finds two known mistakes in code translated from Ghidra: split stack arrays and wrongly forwarded calls. |
| `argwidthcheck.py` | Finds calls that pass a shorter number than the called function reads. |
| `splitargcheck.py` | Finds calls that pass the address of a local smaller than what the called function uses there. |
| `ibcheck.py` | Checks that converted code reaches the game's data by name, not by its distance in the original file. |
| `f6playcheck.py` | Checks that the 60 Hz fixes are really in the `main.dll` you play. |
| `int3check.py` | Checks that no code in the linked `main.dll` can jump into removed code. |
| `leftover_code.py` | Checks that no function of the game is taken from your own `main.dll`: every one has source code. |
| `superseded_check.py` | Checks that functions marked `SUPERSEDED` (known to be wrong) are never used in a build. |
| `binary_audit.py` | Counts how many functions and bytes of the built programs still come from the original files. |
| `leak_audit.py` | Looks at every byte of a release file that could be the original's and fails if one is. `release.py` runs it. |
| `p4abi.py` | Checks that the portable `flower_kernel.dll` exports everything the game imports. |

## Run the tests

None of these start the game.

| Tool | What it does |
|---|---|
| `f6unit.py` | Builds and runs the small test programs in `tools/f6unit` (60 Hz timing, menus, settings, trophies). |
| `userdata_test.py` | Tests where saves and settings are stored, including the move from an older folder. |
| `peloader_test.py` | Tests the loader for Windows program files in `port/src/peloader`. |
| `test_cmpdiff.py` | Tests `cmpdiff.py` itself. |
| `assets/selftest.py` | Reads your whole `data_pc` folder and checks that every file format is understood. |
| `assets/oracle_check.py` | Compares the C++ file-format code in `port/` with the Python version, on your game files. |
| `assets/adxcheck.py` | Decodes every sound of your copy with OpenKami's own ADX decoder and reports problems. |
| `assets/usmcheck.py` | Decodes every movie of your copy with OpenKami's own movie decoder and reports problems. |

## Compare and rewrite functions

The loop for turning code into better source is in [docs/decompilation-strategy.md](../docs/decompilation-strategy.md).

| Tool | What it does |
|---|---|
| `actor.py` | Prints everything known about a range of `main.dll`: classes, functions, Ghidra code and assembly. |
| `iter.py` | Builds, compares and shows the differences for a range of functions: the edit loop in one command. |
| `compare.py` | Compares our compiled functions with the original, instruction by instruction. |
| `cmpdiff.py` | Prints a short version of `compare.py`'s differences. |
| `difftest.py` | Runs the original function and ours on the same inputs in an emulator and compares what they do. Optional: needs the `unicorn` Python package, which you install yourself. |
| `lift_sync.py` | Removes the machine-translated copy of a function after you wrote a readable one. |
| `lift.py` | Translates machine code to C mechanically. It wrote `src/main/lifted`; other tools use its decoder. |
| `retired.py` | Removes files that versions up to 1.0.1 generated and the build no longer uses. The build runs it for you. |
| `lift_targets.py` | Lists the functions of `main.dll` and where the source of each one is. |
| `callargs.py` | Works out function arguments from the callers. Improves `difftest.py`. |
| `retcheck.py` | Finds functions declared `void` that return a value in the original. Improves `difftest.py`. |
| `outwrites.py` | Lists what each function writes through its pointer arguments. Improves `difftest.py`. |
| `regwrites.py` | Lists which registers each function may change. Improves `difftest.py`. |

## Look inside the original program

They read your own files in `orig/` and print names, addresses and instructions.

| Tool | What it does |
|---|---|
| `odis.py` | Disassembles `main.dll` at an address. |
| `xref.py` | Finds the code that refers to an address. |
| `resolve.py` | Says what an address is: an import, an exported function or a string. |
| `rtti.py` | Names the C++ class of a virtual function table, its base classes, or the tables that hold a function. |
| `vtables.py` | Lists every virtual function table with its class and functions. |
| `class_info.py` | Summarises one C++ class: members, virtual tables and size. |
| `objmap.py` | Lists which class each function of `main.dll` belongs to. |
| `tu_split.py` | Guesses where one original source file ends and the next begins. |
| `ghidra/analyze.ps1` | Imports one program file into a Ghidra project (you install Ghidra yourself). |
| `ghidra/commit_params.py` | Stores the parameters Ghidra worked out, so that callers show every argument. |
| `ghidra/export.py` | Exports Ghidra's function list and C code to `build/ghidra`, where the other tools read it. |

## Read the game's files

For looking at your own `data_pc`. Output goes to `build/`.

| Tool | What it does |
|---|---|
| `assets/okdat.py` | Lists and extracts the game's archive files. |
| `assets/okmodel.py` | Reads models and levels and prints their structure. |
| `assets/okcipher.py` | The cipher the game uses for its files. |

## Build for Linux

Run these on the Linux machine. The steps are in [docs/BUILD.md](../docs/BUILD.md), section 7.

| Tool | What it does |
|---|---|
| `linux_inputs.py` | Makes the files the build needs first: compiled shaders, and the parts of your `main.dll` that are still used. |
| `linuxgame.py` | Compiles and links the whole game as one Linux program. |
| `build_sdl3.py` | Builds the SDL 3 library that the Linux package includes. |
| `elf_check.py` | Checks the generated Linux data object, and fills it from your `main.dll`. |
| `linux_patch.py` | Takes the original game's bytes out of the Linux program, so that it can be shared. |
| `package_linux.py` | Makes and checks the Linux release archive. |
| `linux_alias_ms.py` | Connects the names used by the original data to our functions. |

## Make a release

The steps are in [docs/BUILD.md](../docs/BUILD.md), section 5.

| Tool | What it does |
|---|---|
| `release.py` | Builds, checks and packs the Windows release. It can also check a Linux archive. |
| `main_patch.py` | Takes the original game's bytes out of `main.dll`, so that it can be shared. |
| `package_release.py` | Packs the Windows zip from a fixed list of files and checks each one. |
| `public_audit.py` | Looks for personal data, secrets and game data in a folder or in the Git history. |

## Find out why the game fails

| Tool | What it does |
|---|---|
| `runtest.ps1` | Starts the game in a separate folder, takes screenshots and reports how it ended. |
| `dumpstack.py` | Reads a Windows crash dump: the error and the addresses on the stack. |
| `symaddr.py` | Turns an address from a crash into a function name and source line. |
| `keyinput.cs` | Sends key presses to the game for `runtest.ps1`. |

## Regenerate source tables

The results are already in the source tree.

| Tool | What it does |
|---|---|
| `gen_blowfish_tables.py` | Calculates the Blowfish tables (digits of pi). |
| `gen_sjis_table.py` | Makes the Shift-JIS to Unicode table. |

## Parts of other tools

You rarely run these yourself. "How the play `main.dll` is linked" in [docs/BUILD.md](../docs/BUILD.md) explains the `s2`/`s3` ones.

| Tool | What it does |
|---|---|
| `pe.py` | Reads Windows program files. |
| `coff.py` | Reads compiled object files. |
| `equiv.py` | Decides whether two functions that differ in bytes have the same structure. |
| `compile_tu.py` | Compiles single source files with the settings of the comparison build. |
| `lifted_shadows.py` | Lists the machine-translated copies in `src/main/lifted_shadow`. |
| `s3rvas.py` | Finds address values in `main.dll` that have no relocation entry. |
| `s3fields.py` | Lists every place in `main.dll` that depends on an address. |
| `deadfunclets.py` | Lists exception-handling code that nothing can reach any more. |
| `unusedlibrary.py` | Lists the parts of `main.dll` that belong to CRI's library, so that the link leaves them out. |
| `s3extract.py` | Copies the parts of your `main.dll` that the build still needs into `build/s3`. |
| `s3link.py` | Links the play `main.dll`. |
| `s3fromdata.py` | The part of `s3link.py` that links from the extracted data instead of the original file. |
| `s2link.py` | Shared linking code for `s3link.py` and `s3extract.py`. |
| `link_names.py` | Keeps `config/link_names.json`, so that the play build does not need the objects of the old compiler. |
| `hybrid/hlink.py` | Shared linking code; on its own it puts our functions into a copy of the original `main.dll`. |

## Data folders

| Path | What it holds |
|---|---|
| `f6unit/` | Sources of the test programs that `f6unit.py` runs. |
| `userdata_test.cpp` | Source of the test program that `userdata_test.py` runs. |
| `linux_sysroot/` | Headers for the Linux build: the C and C++ library parts the game uses. |
| `linux_kernel_sysroot/` | Headers for the Linux build: more library parts and replacements for Windows headers. |

## Files in `config/`

| File | What it holds |
|---|---|
| `modules.json` | Which sources make each program, and the address ranges of third-party libraries. |
| `flags.json` | Compiler settings. |
| `baseline.json` | Functions that must stay identical to the original. `check.py` fails if one is lost. |
| `compiler_diffs.json` | Functions that a newer release of the same compiler translates differently. `check.py` accepts them. |
| `hashes.json` | Checksums of the supported game files. |
| `blobs.json` | Where the original shaders are inside `flower_kernel.dll`. |
| `unused_runtime.txt` | Parts of Microsoft's runtime in `main.dll` that nothing uses. The link leaves them out. |
| `unused_library.txt` | Where CRI's library and its data are in `main.dll`. The link leaves them out. |
| `symbols_main.csv` | Names for addresses in `main.dll`. |
| `main_functions.csv` | Start and size of every function of `main.dll` (addresses only). |
| `pointer_functions.csv` | Signatures of the functions that the game reaches only through tables of pointers, for `tools/difftest.py`. |
| `main_names.csv` | Addresses of the C runtime and library functions that our code calls. |
| `link_names.json` | Addresses of names that only the comparison build can find out, for the link of the play build. |
| `clang_aliases.txt` | Functions that clang merges and that need an extra name. |
| `clang_noinline.txt` | Sources that clang must compile without inlining. |
| `decompscan_ok.txt` | Reviewed findings that `decompscan.py` accepts. |
| `f6_ac20.tsv` | Places that may read the raw frame counter, each with a reason. |
| `version.txt` | The version number of the release. |

## Names you will not find here

Comments in the source mention scripts that are not in this folder, such as
`d2auto`, `readable_accept` or `f6trace`. They were one-time or private development scripts. Nothing here needs
them.
