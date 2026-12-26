# How to make common changes

Each recipe says which files to touch and which check to run.

Before any recipe, open PowerShell in the OpenKami folder and load the settings:

```powershell
. .\env.ps1
```

## Rules for every change

1. Save your starting point. Make a branch (a separate line of history) so you can throw the change away.

```powershell
git switch -c my-change
```

2. Make one small change at a time.
3. Run both checks:

```powershell
python -I tools/check.py
```

```powershell
python -I tools/bufcheck.py
```

4. Play the part of the game you changed. A passing check does not prove that the game looks or feels right.
5. Keep the change only if both checks and your play test are good:

```powershell
git add -A
```

```powershell
git commit -m "ink refills twice as fast"
```

Example: to undo your edits to one file **before** you commit (the edits are lost):

```powershell
git restore src/main/readable/misc_180170000_180180000.cpp
```

## How to read `check.py` output

| Line | Meaning |
|---|---|
| `BUILD MAIN: ok match N (baseline B, ... -0 lost; ...) ok` | The code compiled. `N` functions still match the original exactly. `B` are required. |
| `REGRESSION` and `lost: 0x...` | A function that used to match the original no longer does. |
| `BUILD ...: FAILED` | A compile error. The lines below show the file and the problem. |
| `LINKNAMES: ok` | `config\link_names.json`, a list of addresses that the play build needs, is up to date. If not, the line says how to renew it. |
| `LINK KERNEL: ok`, `LINK EXE: ok` | The kernel and the launcher were joined into programs. |
| `CLANG MAIN: ok N sources` | Every game logic file also compiles for the version you play. |
| `ALIGN MAIN (clang): FAILED` | A group of numbers sits at a memory position that would crash the graphics math. |
| `LINK MAIN (clang): ok ... (unresolved 160)` | The play `main.dll` was made. Up to 160 unresolved names are expected. More is a failure. |
| `F6PLAY: ...` | The 60 Hz presence check (see below). |
| `INT3CHECK`, `NOSTORE`, `DECOMPSCAN`, `SUPERSEDED`, `CRTINIT`, `LEFTOVER` | Further checks of the finished program. Each ends in `ok` or names what it found. |
| `CHECK PASSED` or `CHECK FAILED` | The final answer. |

Never run `python -I tools/check.py --update` to make a failure go away. It records new matches in the baseline.
Only the project's maintainer uses it.

## First: find the code that really runs

Game functions have no names from the original. They are known by their **address**, a number such as
`0x18017be00`. In code you see `FUN_18017be00`. Above each function is a header line:

```text
// FUNCTION: MAIN 0x18017be00
```

**Step 1. Find candidates.** Search the source for a word from a comment, or for an address:

```powershell
Get-ChildItem src\main -Recurse -Filter *.cpp | Select-String -Pattern "ink regeneration"
```

For one kind of object (an enemy, a menu), search for its file name in `src\main\game` and `src\main\readable`.
`python -I tools/objmap.py` writes `build\readable\objects.tsv`, which says which class each address belongs to.

**Step 2. Check which file the game uses.** The same function can exist in more than one file. After a build, ask the
map of the play `main.dll`:

```powershell
Select-String -Path build\s3\clang\sections.tsv -Pattern "FUN_18017be00"
```

The end of each line names the compiled file. For example, `build/clang/MAIN/obj/readable/misc_180170000_180180000.obj`
means the source is `src\main\readable\misc_180170000_180180000.cpp`. If the line names `lifted_shadow`, you must
change the shadow copy too. A change to the hand-written copy alone does nothing in the game.

Some functions have longer names in this map. If your search finds nothing, search for the address digits alone
(`18017be00`).

## The two builds, and the safe way to change behaviour

`check.py` compiles the game logic **twice**:

- with the **old Microsoft compiler**, to compare with the original (the matching build);
- with **clang**, to make the `main.dll` you play (the play build).

So put a deliberate change inside a clang-only block. The old compiler keeps seeing the original line:

```cpp
#if defined(__clang__)
    // your new line (the game you play)
#else
    // the original line (the comparison build)
#endif
```

Without this block, changing a function that matches the original makes `check.py` say `REGRESSION`.

## Recipe: change a game constant or timer

**Example:** how much ink comes back.

**Files:** the file that really runs (see above). Here it is
`src\main\readable\misc_180170000_180180000.cpp`.

1. Search for `ink regeneration`. The line ends with this comment:
   `// F6: ink regeneration per 30 Hz frame (70 / 210, x3 when empty)`.
2. Just above it you see two numbers written in hexadecimal (base 16): `0x46` is 70 and `0xd2` is 210.
3. To double the first amount, change only that assignment, inside the clang block:

```text
#if defined(__clang__)
        iVar4 = (int)(0x8c);   // changed: 140 instead of 70
#else
        iVar4 = (int)(0x46);
#endif
```

This example shows the method. Its effect has not been tried in the game.

4. Run `check.py` and `bufcheck.py`.
5. Copy the new file next to the launcher, then play:

```powershell
Copy-Item build\s3\clang\main.dll build\dist\main.dll
```

### Timers need extra care

At 60 Hz the game runs each function twice as often. A "timer" that counts calls would then finish twice as fast.
So game times are written in **30 Hz units** and passed through a helper. These helpers are in
`include\game\F6Rd.h`:

| Helper | Use it for | At 30 Hz | At 60 Hz |
|---|---|---|---|
| `F6RK(c)` | an amount added every step (speed, fade) | `c` | half of `c` |
| `F6RHalf(v)` | a whole number added every step | `v` | shares `v` over two steps |
| `F6RPow(k)` | a factor multiplied every step (slowing down) | `k` | square root of `k` |
| `F6RAppr(c)` | "move part of the way to a target" | `c` | the matching smaller part |
| `F6RTick30()` | "do this only 30 times a second" | always yes | yes on every second step |

Example from `src\main\readable\an03.cpp`: `F6RK(0.017453292f)` turns by one degree per 30 Hz step at either rate.

When you change the number inside such a helper, keep the helper. If you remove it, the game is right at 30 Hz and
twice as fast at 60 Hz.

Some files use the longer forms from `include\game\F6.h` (`F6Step`, `F6Pow`, `F6Approach`, `F6Tick30`, `F6Every`)
inside `#if defined(OPENKAMI_F6) || defined(__clang__)`. Follow the style of the file you are in.

## Recipe: fix a 60 Hz bug

A **60 Hz bug** is something that is right at 30 Hz but wrong at 60 Hz: too fast, too slow, flickering, jumping too
high.

1. **Confirm it.** Play the same spot at 30 Hz and at 60 Hz. Note the place, what you did and what differed.
   Example: "Bird castle elevator: falls much faster at 60 Hz."
2. **Find the function** that moves or times that thing (see "First: find the code").
3. **Fix it with a helper** from the table above. The rule: at 30 Hz the code must give exactly the original values.
   At 60 Hz, two steps must give the same result as one 30 Hz step. Do not add support for other frame rates, and do
   not use interpolation (drawing made-up in-between pictures). Both are fixed decisions of the project.
4. **Mark the line** with a comment that starts with `// F6:` and says why.
5. **Add a unit test** if the formula is new. Copy a file in `tools\f6unit` and adapt it. Run it by name:

```powershell
python -I tools/f6unit.py enemy60
```

To run all of them:

```powershell
python -I tools/f6unit.py
```

6. **Run the checks** below.
7. **Play-test at 60 Hz.** This is required for anything you can see. In this project, passing checks have missed
   visible bugs.

## The 60 Hz checks

**`check.py` with `f6playcheck.py`.** Question: are the 60 Hz fixes really inside the program you play?
It fails if a file did not compile, if a 60 Hz block is switched off for clang, if a fix is in a hand-written
function but missing from its shadow copy, or if code reads the raw frame counter without conversion. Approved reads
are listed in `config\f6_ac20.tsv`, each with a reason. It does **not** show that a fix is correct.

- Good: a line such as `F6PLAY: ok   AC20 sites: 51 converted, 26 allowed, 0 raw; 0 failures`, then `CHECK PASSED`.
  `AC20` is the raw frame counter. A `raw` number above 0 is a failure.
- Bad: lines under `F6PLAY:` name the file or address. To see every counter read:

```powershell
python -I tools/f6playcheck.py --list
```

**`f6unit.py`.** Question: do the formulas give the right numbers? Each test prints its own verdict. A failed test
makes the command end with an error. `BUILD FAILED` means the test did not compile.

**`difftest.py`.** Question: does the function you changed still behave like the original at 30 Hz? Compare the
clang version of the function, with the rate held at 30 Hz:

```powershell
python -I tools/difftest.py obj build/clang/MAIN/obj/readable/an03.obj src/main/readable/an03.cpp --other-compiler --f6-30hz --addr 0x1801dbe30
```

`VERIFIED` is good. A cheat or another deliberate change in behaviour makes this say `FAIL`; then the difference it
prints should be exactly the one you wanted.

## Recipe: add a cheat or option

OpenKami's own menu pages, with the settings and cheats that players see, are in `src\main\openkami`: `SettingsPage.cpp`
draws the pages and their rows, `Settings.cpp` reads and writes `openkami.ini`, `Cheats.cpp` holds what the cheats do, and
`Fxaa.cpp` is a small example of one switch. Copy one of those rows when you want a new row in the menu.

This recipe shows something simpler, good for trying an idea: an **option** that the player sets before starting the game, as
an **environment variable** like `OPENKAMI_FPS`. Make every option **off by default**.

The code below is a pattern. Its two pieces were compiled with both compilers on a
temporary copy of the ink file. The full check and the game have not been run with them.

**Files:**

1. a new header, `include\game\MyOptions.h`;
2. the function that does the thing (here the ink file from the recipe above).

One special rule: `main.dll` may only use the Windows functions that the original used. So the setting is looked up
the same way `include\game\FrameRate.h` does it.

**New file `include\game\MyOptions.h`:**

```cpp
// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami's own options. Off unless the player sets them.
#pragma once
#if defined(__linux__)
extern "C" char *getenv(const char *);
#else
#include <windows.h>
#endif

// OPENKAMI_INK_BOOST=2 .. 9 multiplies the ink that comes back. Anything else: 1 (the original).
static inline int OkInkBoost()
{
    static int s_boost = 0;   // 0: not read yet
    if (s_boost == 0) {
        s_boost = 1;
        char v[8] = {0};
#if defined(__linux__)
        const char *e = getenv("OPENKAMI_INK_BOOST");
        if (e != 0) { v[0] = e[0]; v[1] = e[0] != '\0' ? e[1] : '\0'; }
#else
        typedef DWORD(WINAPI * GetEnvA)(LPCSTR, LPSTR, DWORD);
        HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
        GetEnvA get = k32 != NULL ? (GetEnvA)(void *)GetProcAddress(k32, "GetEnvironmentVariableA") : NULL;
        if (get == NULL || get("OPENKAMI_INK_BOOST", v, sizeof(v)) >= sizeof(v))
            v[0] = '\0';
#endif
        if (v[0] >= '2' && v[0] <= '9' && v[1] == '\0')
            s_boost = v[0] - '0';
    }
    return s_boost;
}
```

**In the game file,** add `#include "game/MyOptions.h"` next to the other includes at the top. Then replace the one
line that ends with the `ink regeneration` comment by this block:

```cpp
#if defined(__clang__)
      ((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), F6RHalf((int)(iVar3 * iVar4 * OkInkBoost())));   // F6: ink regeneration per 30 Hz frame; option OPENKAMI_INK_BOOST
#else
      ((u64(*)(u64, int))ext::FUN_180496500)((u64)((*(u8 **)ext::DAT_1807ab210)), F6RHalf((int)(iVar3 * iVar4)));   // F6: ink regeneration per 30 Hz frame (70 / 210, x3 when empty)
#endif
```

**Check:** `check.py`, then `bufcheck.py`. Then play twice, without and with the setting:

```powershell
Copy-Item build\s3\clang\main.dll build\dist\main.dll
```

```powershell
$env:OPENKAMI_INK_BOOST = "3"; .\build\dist\OpenKami.exe
```

Finally, add the new setting to the table in [build-and-run.md](build-and-run.md#step-6-play).

An option that belongs to the launcher (like the language) goes in `src\exe\main.cpp`.

## Recipe: change drawing in `port\`

**Files:**

| You want to change | Look in |
|---|---|
| how drawing requests are carried out | `port\src\gpu11` |
| how things look (colour, light, filters) | `port\shaders\gx` (shader files, `.hlsl`) |
| controllers in the portable layer | `port\src\kernelport` |
| the list of shaders that get built | `port\CMakeLists.txt` |

The game's own drawing logic is in `src\kernel\m2\render`. The matching build compiles that too, so follow the
clang-block rule only for `src\main`; for `src\kernel` run `check.py` and read its `BUILD KERNEL` line.

Example: you want to change a bloom (glow) filter. Its pixel shader is `PS_Bloom`. The code is in
`port\shaders\gx\gx_effect.hlsl`. The file `gx_effect_sdl.hlsl` next to it pulls that code into the SDL_GPU build.

**Check:** rebuild and test the portable layer. If you have never made the shader list, run
`python -I tools/dxbc_dump.py` first.

```powershell
cd port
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

The tests compare pictures and results from SDL_GPU with a Direct3D 11 reference. `gxcheck` compares shader pairs.
A **deliberate** change of the look can make such a comparison fail. Then the test is reporting your change. Do not
loosen a test without deciding that on purpose.

Then play with the new kernel:

```powershell
Copy-Item build\port\p4\gpu11\flower_kernel.dll, build\port\p4\gpu11\SDL3.dll build\dist\
```

```powershell
.\build\dist\OpenKami.exe
```

Try both graphics systems if the change is large:

```powershell
$env:SDL_GPU_DRIVER = "vulkan"; .\build\dist\OpenKami.exe
```

To write a log from the drawing layer, set `GPU11_LOG` to a file path before you start the game.

## Recipe: make a release package

```powershell
python -I tools/release.py
```

This builds and checks everything, then writes the Windows zip. It must end with `RELEASE PASSED`. The zip holds no
bytes from the original game. The steps are explained in [../BUILD.md](../BUILD.md), section 5; the Linux package is in
section 7.

**Share only that package or the source.** Never share `build\dist` or any other file from `build`: the `main.dll` there
contains data copied from your game.

New source files should start with `SPDX-License-Identifier: GPL-3.0-or-later` in a comment. To send a change back to
the project, read [CONTRIBUTING.md](../../CONTRIBUTING.md).
