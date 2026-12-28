# What the checks prove

OpenKami must behave like the original game. Nobody can play through all of it after every change, so programs do most of
the checking. This page explains what each check does, how to read its answer, and what it cannot tell you.

[how-to.md](how-to.md#how-to-read-checkpy-output) explains the output of `check.py` line by line.

## Which check for which change?

| You changed | Run | Also |
|---|---|---|
| only documents | nothing | preview the page, try its links |
| names, comments, types, or moved code around | `samecode.py`, then `check.py` | |
| rewrote a function of the game | `difftest.py` for that function, then `check.py` and `bufcheck.py` | play the part it belongs to, if you can |
| 60 Hz code | `f6unit.py`, `difftest.py` with `--f6-30hz`, `check.py`, `bufcheck.py` | play it at 30 and at 60 Hz |
| `port` | `ctest` ([how](build-and-run.md#build-and-test-the-portable-layer-alone)), then `check.py` | look at the picture or listen |

**Without the game** you can compile the portable layer and run the tests that need no game files (`okcore_tests` and others).
GitHub does the same for every pull request, and compiles all game sources too. Everything else on this page compares with the
original and needs your own copy.

## Two builds of the same source

`check.py` builds the game logic twice:

- **The comparison build** uses Microsoft's compiler from 2015, the one the original was made with. If our source says
  the same as the lost original source, that compiler often produces the very same machine code. That can be compared
  exactly. Nobody plays this build.
- **The play build** uses clang. This is the `main.dll` you play. Its machine code always differs from the original.

A few pieces of code differ between the two on purpose: 60 Hz code and fixes are inside `#if defined(__clang__)` or a similar
line, so the comparison build still sees what the original did.

## What the words mean

| Word | Said by | Meaning | How strong |
|---|---|---|---|
| MATCH | `compare.py` | The comparison build has the same machine code as the original. | proof, for the code the 2015 compiler sees |
| EQUIV | `compare.py` | Different code, but the same calls, constants and memory accesses. | a good hint. The order can still be wrong. |
| VERIFIED | `difftest.py` | Both versions did the same for every tested input. | good, if the inputs reached most of the function |
| FAIL | `difftest.py` | They did something different. | there is a difference; find out why |

`config\baseline.json` lists every function that must stay a MATCH. If you lose one, `check.py` prints `REGRESSION` and its
address.

A function does not have to become a MATCH. **Behaviour decides.** VERIFIED with good coverage is enough. Do not rearrange code
only to please the old compiler.

## check.py

```powershell
python -I tools/check.py
```

It works in this order and ends with `CHECK PASSED` or `CHECK FAILED`:

1. It makes the comparison build, compares every function and looks for lost matches.
2. It checks that `config\link_names.json` is up to date. This list tells the play build where some unnamed things are.
3. It links the launcher and the comparison build of the kernel.
4. It compiles the play build and links your new `main.dll`.
5. It inspects that `main.dll` for known kinds of mistakes, for example a jump into removed code (`INT3CHECK`), a 60 Hz fix that
   did not make it into the program (`F6PLAY`) or a function that was marked as wrong but is used (`SUPERSEDED`).

If step 2 fails although your code is fine, renew the list and commit it with your change:

```powershell
python -I tools/link_names.py --write
```

This happens when you add or remove a source file or its constants. It is not the baseline: never run
`check.py --update`.

`python -I tools/check.py --play` skips the comparison. Use it to try something quickly, not before a pull request.

**What it cannot tell you.** `check.py` does not run the game and does not run `difftest.py`. If you rewrite a function that was
never a MATCH and get it wrong, `check.py` can still pass. Two of its searches (`DECOMPSCAN` and a part of `F6PLAY`) need a
[Ghidra export](../decompilation-strategy.md#optional-ghidra) and find nothing without one.

`bufcheck.py` is a separate, quick search for one more kind of mistake: a buffer that is smaller than what gets written into it.

## difftest.py

```powershell
python -I tools/difftest.py all --addr 0x18017be00 --directed 24 -v
```

It takes one function from your copy of the original and the same function from our build. It runs both in a simulated
processor. The game does not start. For each test:

1. It fills registers and memory with made-up values. Both versions get exactly the same.
2. It runs both versions and writes down what they do.
3. It compares: which other functions they called and with what, what they wrote into memory, and what they returned.

Calls to other functions are mostly not carried out. The tool notes the call and gives back a made-up answer, the same for both.
So it tests your function, not everything below it.

Useful options:

| Option | What it does |
|---|---|
| `--directed 24` | also looks for inputs that reach more of the function. Always a good idea. |
| `-v` | prints the first difference |
| `--trace` | prints what both versions did, step by step |
| `--seeds 32` | more random inputs (normally 8) |

The first word after the script's name says which build it takes. `all` is the comparison build. To test the version you
play, name the compiled file and the source, and hold the speed at 30 Hz:

```powershell
python -I tools/difftest.py obj build/clang/MAIN/obj/readable/an03.obj src/main/readable/an03.cpp --other-compiler --f6-30hz --addr 0x1801dbe30
```

### Reading the answer

```text
VERIFIED 1 | VERIFIED mean cov 1.00 | 18s -> build/difftest/all.tsv
```

`cov` is the coverage: which part of the original function ran at least once. `1.00` is all of it. With `0.30`, most of the function
was never tried, and VERIFIED says little. Try more `--directed` inputs, and read the parts that did not run twice.

```text
0x1801bd680 FAIL cov=1.00 seed 0: event 0: written values differ at 0x2000414c3430 (1 byte(s))
```

This is a real answer for a function with one wrong constant. Read it like this:

- `seed 0`: it happened with the first set of inputs.
- `event 0`: the first thing the function did was already different.
- `written values differ`: both wrote to the same place, but not the same value.

The values themselves are never shown, because they can be data of the game.

| It says | Look for |
|---|---|
| `written values differ` | a wrong constant, sign, type or formula |
| `argument(s) ... differ` | a wrong value handed to another function, or a parameter you left out |
| `original ..., ours ...` | the two did different things at this point: a condition turned around, `<` instead of `<=`, a wrong order |
| `return value differs` | a wrong return type or formula |

### What difftest cannot tell you

- It says nothing about code that no input reached.
- The inputs are made up. A rare case in the real game can be missing.
- It tests at 30 Hz. The original has nothing to compare 60 Hz with; that is what `f6unit.py` and playing are for.
- It sees numbers. It cannot say whether a picture, a sound or an animation is right.
- A FAIL can be wanted: a cheat or a repaired bug of the original must differ. Then the printed difference should be
  exactly your change, and nothing else.

## samecode.py

This is the check for tidying up. If you only rename a variable, give a field a name or move a function to another file, the
compiler should produce the same machine code as before. The tool compares every function of the play build before and after:

```powershell
python -I tools/check.py --play
python -I tools/samecode.py save
```

Now make your change. Then:

```powershell
python -I tools/check.py --play
python -I tools/samecode.py check
```

`SAME CODE` means that nothing in the game changed, and you need no other test for that step. Otherwise it lists the functions
that differ. A listed function is not wrong, only unproven: test it with `difftest.py`.

If it says that the source of an object is gone, you removed or renamed a source file. Delete the named `.obj` file in
`build\clang\MAIN\obj` and run it again.

If you renamed a function or a global, put the pairs in a text file, one `old new` per line, and add `--renames <file>`.

## f6unit.py

```powershell
python -I tools/f6unit.py
```

These are small tests of the 60 Hz formulas: two steps at 60 Hz must give the same as one step at 30 Hz. Add a test when you
write a new formula ([how](how-to.md#recipe-fix-a-60-hz-bug)).

## No check replaces playing

All checks have passed before while a menu, an effect or a sound was wrong. If your change can be seen or heard, look at it in the
game, and write in the pull request what you tried. If you could not, write that instead. Both are fine; leaving it out is not.
