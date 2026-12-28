# Your first function

This page takes one small function from machine-translated code to readable code, with every step and what you should see. It
needs a little C or C++, your own copy of the game and a finished set-up ([build-and-run.md](build-and-run.md)).

The example is `0x1801bd680`. It is kept in its machine-translated form on purpose, so that everyone can practise on it.
**Please do not send a pull request for this one.** At the end you throw it away and take a real one.

Open PowerShell in the OpenKami folder and load the settings:

```powershell
. .\env.ps1
```

Make a branch:

```powershell
git switch -c my-first-function
```

## 1. Find it

```powershell
Select-String -Path src\main\*\*.cpp -Pattern "^// FUNCTION: MAIN 0x1801bd680"
```

It is in `src\main\lifted\1801b0000_1801c0000.cpp`. The folder `lifted` means: a program translated each machine instruction
into one line of C. It is correct and nearly unreadable:

```cpp
  rax = (u32)(M32((r8)) * (u32)0x19660du);
  xmm2 = xmm0;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  rax = (u32)((u32)rax + (u32)0x3c6ef35fu);
```

`rax`, `r8` and `xmm0` are registers, the processor's own small storage places. `M32(x)` is the 32-bit number in memory at `x`.

Choosing your own function later: `python -I tools/objmap.py` shows the classes with the most functions still in `lifted`, and
writes the class of each address to `build\readable\objects.tsv`. Start with something short that calls little else.

## 2. Read it

```powershell
python -I tools/actor.py 0x1801bd680 0x1801bd6d0 --dump
```

The second address is where the function ends. You get the original's instructions, with the constants written out. With a
[Ghidra export](../decompilation-strategy.md#optional-ghidra) you also get a first version in C. Ghidra is optional.

What to look for:

- **Inputs.** The first four come in `rcx`, `rdx`, `r8` and `r9`, or, for decimal numbers, in `xmm0` to `xmm3`. Here
  `xmm0`, `xmm1` and `r8` are used before anything is stored in them. So: two decimal numbers, and an address as the third input.
- **Result.** A decimal number comes back in `xmm0`, everything else in `rax`. Here it is `xmm0`.
- **Memory.** `r8` is read and written: the function changes the number at that address.
- **Constants.** A search for `0x19660D` on the web says: a well-known recipe for random numbers. Multiply, add, keep the result
  for next time. `0x3F800000` is how the computer stores 1.0. Putting random bits below it gives a decimal number from 1.0 up to
  2.0.

The rest is school arithmetic: from "1 to 2" to "-1 to 1", then to "low to high".

## 3. Look at who calls it

```powershell
python -I tools/xref.py main.dll 0x1801bd680
```

```powershell
Get-ChildItem src\main, include -Recurse -Include *.cpp,*.h | Select-String -Pattern "FUN_1801bd680(\)|\(float)"
```

Callers tell you what the inputs mean. One of them passes `0.0` and `3.14159...`: a random angle. And `include\game\esp.h` already
has a declaration with a comment, so somebody found out before you:

```cpp
float FUN_1801bd680(float low, float high, unsigned int* seed);       // random float in [low, high)
```

If there is a declaration, use it. If you find out what a function does, leave such a comment for the next person.

## 4. Write it

Make the file `src\main\game\RandomRange.cpp` with an editor that saves Unix line endings (LF):

```cpp
// SPDX-License-Identifier: GPL-3.0-or-later
// Random numbers in a range.
#include "game/esp.h"

// A random number from low up to high. Steps the random state `seed`.
// FUNCTION: MAIN 0x1801bd680
float FUN_1801bd680(float low, float high, unsigned int* seed)
{
    *seed = *seed * 0x19660D + 0x3C6EF35F;
    union { unsigned int bits; float value; } unit;
    unit.bits = (*seed & 0x7FFFFF) | 0x3F800000;        // 1.0 up to 2.0
    float half = (high - low) * 0.5f;
    return (unit.value * 2.0f - 3.0f) * half + (half + low);
}
```

- **`// FUNCTION: MAIN 0x1801bd680`** connects your code to the original. It stands directly above the function.
- **The name stays `FUN_1801bd680`.** The tools and the callers find the function by it. The comment says what it does.
- **Keep the order of the arithmetic.** For decimal numbers, `(a + b) + c` and `a + (b + c)` can differ in the last digit.
- **No clever improvements.** The goal is the same behaviour, including the original's mistakes.
- A function that belongs to a class goes into the file of that class.

## 5. Remove the old copy

```powershell
python -I tools/lift_sync.py
```

```text
lift sync: 1 lifted function(s) replaced by other source, 4964 lifted remain
```

It found your `FUNCTION` line and deleted the function from `src\main\lifted`. Your numbers will differ. If the function is also in
`src\main\lifted_shadow`, delete it there by hand.

## 6. Compare

```powershell
python -I tools/iter.py 0x1801bd680 0x1801bd6d0
```

```text
1801bd680  MATCH    100.0%  FUN_1801bd680
range: MATCH 1
```

MATCH: the old compiler made exactly the original's machine code from your text. Often it does not, and that is fine.
The tool then shows the differences. Repair wrong constants, wrong calls and wrong fields. Do not chase registers and the order
of instructions.

## 7. Test the behaviour

```powershell
python -I tools/difftest.py all --addr 0x1801bd680 --directed 24 -v
```

```text
VERIFIED 1 | VERIFIED mean cov 1.00 | 18s -> build/difftest/all.tsv
```

Same behaviour for every input, and all of the function was reached (`cov 1.00`).

Now make a mistake on purpose: change `0x3C6EF35F` to `0x3C6EF35E` in your file. Then build and test again:

```powershell
python -I tools/iter.py 0x1801bd680 0x1801bd6d0
```

```powershell
python -I tools/difftest.py all --addr 0x1801bd680 --directed 24 -v
```

```text
0x1801bd680 FAIL cov=1.00 seed 0: event 0: written values differ at 0x2000414c3430 (1 byte(s))
```

One wrong digit, and it is found. [checks.md](checks.md#reading-the-answer) explains how to read this line. Put the right number
back.

If your function is not a MATCH, write one line above the `FUNCTION` line that says what differs:
`// NONMATCHING: <what differs>`.

## 8. Check everything

A new source file changes a list that the play build reads. Renew it first:

```powershell
python -I tools/link_names.py --write
```

Then run the two checks:

```powershell
python -I tools/check.py
```

```powershell
python -I tools/bufcheck.py
```

`check.py` must end with `CHECK PASSED`, and `bufcheck.py` must report 0. If `check.py` says `LINKNAMES: FAILED`, you skipped the
first command.

To see your function inside the program you play:

```powershell
Select-String -Path build\s3\clang\sections.tsv -Pattern "1801bd680"
```

The line should name `game/RandomRange.obj`, and no longer `lifted`.

## 9. Send it, or throw it away

For the practice function: go back to where you started. The first command deletes your practice file, the second what the
compilers made from it. The third undoes the other changes in the two named places.

```powershell
Remove-Item src\main\game\RandomRange.cpp
```

```powershell
Remove-Item build\obj\main\game\RandomRange.obj, build\clang\MAIN\obj\game\RandomRange.obj
```

```powershell
git restore src/main/lifted config/link_names.json
```

For a real function, `git status` should now list three things: your file, a changed file in `src/main/lifted`, and
`config/link_names.json`. Commit them together:

```powershell
git add src/main/game/YourFile.cpp src/main/lifted config/link_names.json
```

```powershell
git commit -m "Rewrite 0x1801b2500 as readable code"
```

The [contributor guide](../CONTRIBUTOR_GUIDE.md#submit-a-pull-request) shows how to open the pull request. Put these into it:

- the address, and what you think the function does;
- the last line of `difftest.py`, with `cov`;
- the last lines of `check.py`;
- whether you tried it in the game.

## When you are stuck

- **You do not know what a field means.** Leave it as `m_7A` or similar. An honest "unknown" is better than a wrong name.
- **difftest says FAIL and you do not see why.** Add `--trace`. Compare the two lists from the top; the first difference
  is the one that counts.
- **The coverage stays low.** Say so in the pull request and tell which part you only checked by reading.
- **It is much bigger than it looked.** Take another one. You can also open an issue with your notes about what the
  function does; that is a useful contribution too.

[../decompilation-strategy.md](../decompilation-strategy.md) has the details, and a collection of what typical machine code means in
C++.
