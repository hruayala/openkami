# Glossary

Project words in plain language, grouped by topic. Use your editor's search to find a word.

## The basics

**Source code.** The text that people write and read, from which a program is built.
Example: `src\exe\main.cpp`.

**Compiler.** A program that turns source code into machine code. This project uses two: Microsoft's **MSVC** and
**clang**.
Example: `CLANG MAIN: ok` means clang accepted every game logic file.

**Linker.** A program that joins compiled pieces into one program file. "To link" is to do this.
Example: `LINK EXE: ok`.

**Decompiling.** Studying a finished program and writing source code that does the same thing.
Example: the file `src\main\game\Camera.cpp` was made this way.

**DLL, EXE, PE.** Windows program files. An EXE can be started. A DLL is loaded by another program. **PE** is the
name of the file format of both. **ELF** is the Linux format.
Example: `main.dll` is a PE file.

**Address.** A number that says where a function or a piece of data was in the original program. Numbers starting with
`0x` are in hexadecimal (base 16).
Example: `0x18017be00`.

## The pieces of OpenKami

**Kernel.** In this project: the game's own lower layer (drawing, files, memory, controllers), built as
`flower_kernel.dll`. It is **not** the Windows or Linux kernel.
Example: the settings folder is chosen in the kernel.

**main.dll.** The game logic. **OpenKami.exe** is the launcher that loads it. (The original's is `okami.exe`.)
Example: a change to an enemy changes only `main.dll`.

**SDL3 / SDL_GPU.** A free library for windows, controllers, sound and graphics on many systems. SDL_GPU is its
graphics part. It uses Direct3D 12 or Vulkan underneath.
Example: `SDL_GPU_DRIVER=vulkan` picks Vulkan.

**gpu11.** OpenKami's layer in `port\src\gpu11`. It accepts the kernel's Direct3D 11 requests and carries them out with
SDL_GPU.
Example: a drawing bug seen only with the portable kernel is probably here.

**Shader.** A small program that runs on the graphics card.
Example: `port\shaders\gx\gx_effect_sdl.hlsl`.

**Loader (PE loader).** Our program that opens Windows program files and supplies what they expect. It was the first way
to run the game on Linux. The Linux release does not use it; it is a normal Linux program.
Example: `port\src\peloader`.

**Shim.** A small stand-in function, for example one that stands in for a Windows function on Linux.
Example: a "file shim" opens a Linux file when the game asks Windows to open one.

**Play build.** The `main.dll` you play: compiled with clang into `build\s3\clang\main.dll`.
Example: `build\dist\main.dll` is a copy of it.

**Matching build.** The same source compiled with the old Microsoft compiler, to compare it with the original.
Example: the `BUILD MAIN:` line of `check.py`.

**S3 link.** The way the play `main.dll` is joined. The build first copies the still-needed parts of your `main.dll` into
`build\s3\data`. The final join then uses only our compiled code and those parts, without opening your original.
The script is `tools\s3link.py`; [../BUILD.md](../BUILD.md) explains more.
Example: `LINK MAIN (clang): ok ... (unresolved 160)`.

**Kept piece.** A part copied from your original `main.dll` that the play build still needs, because we have no
replacement yet. Examples are some tables and text of the game, and small parts of Microsoft's C++ runtime.
These parts are why you must never share a built `main.dll`.

**Hollowed.** When our function replaces an original one, the original's bytes are emptied. The empty space is filled
with a "trap" instruction (see **int3**), so that a wrong jump stops at once. Unused emptied space is dropped.
Example: a crash on `int3` can mean that something still jumped to a hollowed place.

**int3.** A machine instruction that stops the program on the spot. `tools\int3check.py` looks for ways
to reach one.
Example: a crash after a lift ride was traced to this.

**Unresolved symbol.** A name the linker could not connect to anything. The check allows up to 160 known ones.
Example: 161 makes `check.py` fail.

**CRI.** A company's audio and video middleware (ready-made code inside the game). **CRT** is Microsoft's C support
library. Neither is game logic.
Example: `port\src\media` is our own code in place of CRI; `src\main\system\Runtime.cpp` is our own code for parts of the CRT.

## Names in the code

**`FUN_<address>`.** A function whose real name is unknown. The number is its address in the original.
Example: `FUN_18017be00`.

**`DAT_<address>` and `g_unk_<address>`.** A piece of global data with an unknown name.
Example: `DAT_180b6ac38` holds the 60 Hz step size.

**`ext::FUN_...` and `ext::DAT_...`.** `ext` (external) marks a function or data that is defined somewhere else. This
file only uses it. The linker connects them. Such calls often show the expected inputs in brackets right before the
name, because the compiler does not otherwise know them.
Example: `((u64(*)(u64, int))ext::FUN_180496500)(a, b)` calls the function at `0x180496500` with two inputs.

**`param_1`, `iVar3`, `fVar1`.** Names made by the decompiler: an input, a whole-number variable, a decimal-number
variable. `param_1` is often "the object this is about". `*(float *)(param_1 + 0xb8)` means "the decimal number 0xb8
bytes into that object".
Example: see `src\main\readable\an03.cpp`.

**`// FUNCTION: MAIN 0x...`.** The header line above each function. The tools use it to know which original function
the code replaces. Do not remove or change it. `// SHADOW:` marks a shadow copy.
Example: `// FUNCTION: MAIN 0x1801dbe30`.

**`ut`, `an`, `em`, `et`, `wp`, `pl`, `hm` and similar.** Short prefixes of the original's names for kinds of game
objects. As seen in project notes: `pl` the player, `em` enemies, `an` animals, `hm` people, `wp` weapons, `ut` stage
objects. Names that start with `cCock` are parts of the on-screen status display (HUD), and `cSubScr` are menus.
Example: `wp0f` is one weapon class.

**RTTI, vtable.** Information inside the original that names kinds of objects (RTTI), and each kind's table of
functions (vtable). It is how many class names were recovered.
Example: `python -I tools/objmap.py` lists the class of each function.

## How code is classified

**MATCH.** Our function compiles to exactly the same bytes as the original. This is the strongest evidence.
`config\baseline.json` lists the functions that must stay MATCH.
Example: `match 7154 (baseline 7154...)`. The numbers change over time.

**EQUIV.** "Structurally equivalent": the compiled code differs in small ways, but has the same calls, data uses,
constants and operations. It is a strong hint, not a proof (`tools\equiv.py`).
Example: the same steps in a slightly different order.

**difftest.** `tools\difftest.py` runs the original function and ours in a simulated processor with the same inputs,
and compares what they do: their calls, memory writes and results. It does not start the game.
Example: `python -I tools/difftest.py all --addr 0x18017be00`.

**VERIFIED.** difftest saw no difference in any of its runs. It proves nothing about paths the inputs did not reach.
The share of the original code that was run is called **coverage** (`cov`).
Example: `VERIFIED` with low coverage is weak evidence.

**FAIL (in difftest).** A difference was found. The project rule: a behaviour difference is a bug, or the function
gets a written reason.
Example: a wrong number passed to a call.

**NONMATCHING.** A comment on a function that is known not to match, saying what differs. It is a note, not a claim
that the function is broken.
Example: `// NONMATCHING: difftest: <what still differs>`.

**Lifted.** Code made by a machine that translates each original machine instruction into one C statement. It behaves
like the original and looks nothing like normal code. "To lift" is to make it. Tool: `tools\lift.py`. A lifted body's
name can end in `_lbody`.
Example: `src\main\lifted`.

**Lifted shadow.** A lifted copy used in the play build in place of a hand-written function that has to stay in the
source for other reasons. If you change such a function, change the shadow too.
Example: `src\main\lifted_shadow`.

**Readable.** A translation that reads more like normal code and has passed stricter acceptance tests.
Example: `src\main\readable`.

**Candidate.** A readable translation that has not passed yet. The game does not use it.
Example: `src\candidates`.

**Ghidra.** A free program for studying compiled software. Its output is under `build\ghidra`. Optional for building.
Example: `build\ghidra\main\decomp\<address>.c`.

**Original function.** A function in the play build that is still the original's machine code. The goal was zero, and
the project records that it has been reached.
Example: `tools\binary_audit.py` counts them.

## 60 Hz words

**Hz.** Times per second.
Example: 60 Hz is 60 steps each second.

**Frame, tick, step.** One round of the game: update everything, draw one picture. The original does 30 each second.
Example: a "30 frame timer" lasts one second in the original.

**F6.** The project's name for "real 60 Hz game logic". The game really updates 60 times per second, with the same
speeds and timings. (F1 to F5 were earlier stages. "F6" here is not the keyboard key.)
Example: files named `F6....h` in `include\game`.

**30/60 Hz conversion.** Changing code that assumed 30 steps per second so that it is also right at 60. At 30 Hz it must
behave exactly as before. Typical forms: add half as much each step, or count only every second step.
Example: `x += F6RK(2.0f);` adds 2 at 30 Hz and 1 twice at 60 Hz.

**Interpolation.** Drawing extra frames between two game steps, with each object, bone and the camera placed part of the way
between its last two positions. It makes motion smoother on fast displays and adds about one step of delay. It is not the
same as frame generation, which computes new pictures from finished ones. OpenKami does neither: it draws one frame for
each game step.
Example: with 60 steps per second, a 120 Hz display shows each frame twice.

**Rate-aware, rate-free.** Rate-aware code already handles both rates. Rate-free code gives the same result at any
rate and needs no change.
Example: setting a value once when a menu opens is rate-free.

**AC38, AC45, AC20.** Short names for global values at addresses ending in these digits, such as `0x180b6ac38`.
AC38 is the step size (1.0 at 30 Hz, 0.5 at 60 Hz). AC45 is 2 at 30 Hz and 1 at 60 Hz. AC20 counts ticks, so it runs
twice as fast at 60 Hz.
Example: `s = 0.5` at 60 Hz.

**EST, esp, effects.** `esp...` is the prefix of the effect code: sparks, glows, smoke, brush trails. An `espEmitter`
creates effects over time. An **EST record** is one block of settings for an effect, such as how many steps it lives.
Effects that live only one or two steps need care at 60 Hz: if they are created only 30 times a second, they
**flicker**.
Example: a lantern glow that pulsed at 60 Hz was a bug of this kind.

**Recording.** In some notes: saved memory from a real play session, used by private tests. Recordings hold game data,
so they are never shared, and the tests that need them are not in this repository.

**D6.** An optional safety net that runs some objects at 30 Hz inside the 60 Hz game. Off by default
(`OPENKAMI_F6_D6=1` turns it on).
Example: you normally never need it.

**M1, M2, M3.** In research notes: stages of the 60 Hz work. M3 tried any frame rate and was dropped.
Example: only 30 and 60 are supported.

## Working words

**Gate.** A check that must pass before a change is accepted.
Example: `check.py`.

**Baseline.** A saved "must be at least this good" list that a gate compares with.
Example: `config\baseline.json`.

**Regression.** Something that worked before and does not now.
Example: a `lost:` line in `check.py`.

**Unit test.** A small test of one formula or part.
Example: `tools\f6unit\enemy60.cpp`.

**ctest.** The program that runs the tests of the `port` folder.
Example: see [build-and-run.md](build-and-run.md#build-and-test-the-portable-layer-alone).

**Git, commit, branch, merge, push.** Git keeps the history of the files. A commit is one saved step. A branch is a
separate line of steps. A merge brings one branch into another. A push uploads to another place.
Example: `git status`.

**L1, L2, L3, P3, P4, N1-N7, S1-S4.** In research notes and code comments: names of past project goals. L1: the game
logic fully from source. L2: it also builds with clang and runs on Linux. L3: readable source and 60 Hz. P3 and P4:
graphics on SDL_GPU and the portable kernel. N1-N7: stages of the native Linux build. S1-S4: stages of removing the
original from the build.
Example: "N3" is a compiler compatibility stage.
