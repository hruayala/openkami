# Decompiling and cleaning up functions

How to turn a function of `main.dll` into better source, and how to prove that the new version behaves like the
original. The second half is a collection of patterns: what a piece of the original's machine code usually means in
C++.

New to this? [guide/first-function.md](guide/first-function.md) does one small function step by step.

Every function of `main.dll` already has source here. Much of it is hard to read, so the useful work is replacing that
source with code that has names, types and structure. Set up the build first ([BUILD.md](BUILD.md)). You need your own
`orig\main.dll` for everything on this page.

## Where the source of a function is

The comment `// FUNCTION: MAIN 0x<address>` above a definition says which original function it replaces.

| Folder in `src/main` | What it holds |
|---|---|
| `game`, `system`, `m2`, `openkami` | code written by hand |
| `readable`, `auto`, `verified`, `fix` | code translated from Ghidra's output, then checked |
| `lifted` | machine code translated to C one instruction at a time: exact, but not readable |
| `lifted_shadow` | translated copies that the play build uses instead of a hand-written version |

Functions in `lifted` are the best candidates. A function marked `// SUPERSEDED: MAIN 0x<address>` was written by hand
but is wrong or unchecked: the play build uses a lifted version instead.

## When a function counts as correct

| Result | Meaning |
|---|---|
| MATCH | The old compiler produces the same machine code as the original. `config/baseline.json` lists these; they must never be lost. |
| EQUIV | The code differs, but has the same calls, constants and memory accesses (`compare.py`). This is a strong hint, not a proof. |
| VERIFIED | `difftest.py` ran both versions on the same inputs and saw no difference. Check the `cov` column: it is the share of the original that ran. |
| FAIL | `difftest.py` saw a difference. This is a bug in our version, even if `compare.py` says EQUIV. |

Behaviour decides. Accept the first version that is MATCH, or EQUIV or different but VERIFIED with good coverage. Do
not reorder code only to make the compiler choose another register. If a function does not match, write one line above
it: `// NONMATCHING: <what differs>`.

## Optional: Ghidra

[Ghidra](https://ghidra-sre.org) gives you a first C version of each function and improves what the tools know about
function arguments. Put it in `ghidra\`, install its `pyghidra` package in `.venv`, then run:

```powershell
powershell -ExecutionPolicy Bypass -File tools\ghidra\analyze.ps1 main.dll
python -I tools/ghidra/commit_params.py main.dll
python -I tools/ghidra/export.py main.dll --decomp
```

The result is in `build\ghidra\main`. It is derived from the game, so never commit or share it.

After that, run these once. They write tables that make `difftest.py` compare more:

```powershell
python -I tools/callargs.py
python -I tools/retcheck.py
python -I tools/regwrites.py
python -I tools/outwrites.py
```

## The loop

1. **Pick a range.** `python -I tools/objmap.py` lists the functions of each class. One class at a time works best.
2. **Read.** `python -I tools/actor.py <first address> <end address> --dump` prints the virtual tables with their
   classes, the object size, every function, Ghidra's C and the assembly with its constants. Where Ghidra and the
   assembly disagree, the assembly is right. `rtti.py`, `xref.py` and `odis.py` answer single questions.
3. **Write.** Put the class in `src/main/game/<Class>.cpp` and new types in `include/game/<Class>.h`. Copy the
   `// FUNCTION: MAIN 0x<address>` line above each definition. Functions you do not know keep their address names.
4. **Remove the lifted copy.** `python -I tools/lift_sync.py` deletes every function from `src/main/lifted` that now
   has other source. If the function is also in `src/main/lifted_shadow`, delete that copy by hand, or the game will
   keep using it.
5. **Compare.** `python -I tools/iter.py <first address> <end address>` builds, compares and prints the differences.
   Fix wrong calls, constants, fields and sizes. Differences it labels as residual are only instruction order.
6. **Test the behaviour.** `python -I tools/difftest.py all --addr 0x<address> --directed 24 -v`. Add `--trace` to see
   both lists of calls and writes when it reports FAIL.
7. **Check everything.** After adding or removing a source file, run `python -I tools/link_names.py --write` and commit the
   changed `config/link_names.json`. Then `python -I tools/check.py` must end with `CHECK PASSED`.

## Class identity

- Base class from RTTI (`actor.py` prints it): most are cObjSimple; ut6d/ut8e/ut92 are cObjBase; ut75/76/7c are us00.
  Do not infer it from the init call.
- Slot 6 init (cObjSimple 0x1802115d0, us00 0x1802126f0), 7 vf07, 8 vf08 (per frame), 9 vf09 (reset), 10 vf10
  (motion step), 16 us00's extra slot. Size = ??_G's operator delete argument.
- A dtor that only member-destructs is out-of-line (gap leaf) when ??_G calls it; declare `virtual ~X();` with `{}`.
- Members constructed in the ctor with separate calls are separate members, not arrays; an eh_vector iterator
  means an array of a class with out-of-line ctor/dtor (UnkBoneTrail). Keep unused members that the ctor/dtor
  touch (ut3b's fourth sensor).
- Change a shared declaration only with ABI/layout evidence, then run check.py over the whole baseline. Promote
  an unknown helper or decompile a shared one only when several actors need it, not for one cosmetic diff.

## Code-shape cookbook

Flags and widths
- `FlagCheck(n)` counts from the MSB: `shr eax, k` on word w is FlagCheck(32*w + 31 - k) (word 0 0x180B6B2A0:
  shr 0xE = 17; word 3: shr 1 = 126, shr 0x1D = 98; word 7 0x180B6B2BC: shr 0x1D = 226).
- Byte-wide flag tests: `*(const unsigned char*)&m_flags`; `(bool)` reads of 1-bit fields; `m_E38 & 0xF`
  through an unsigned-int helper; separate low-byte reads where the original tests memory twice.
- Read callee prologues for argument widths (movzx r8w/r9w) when every caller of a helper fails.
- A caller testing al does not by itself prove a byte return: cObjBase::inMotionWindow returns int (eax), but
  utd9 tests an explicit `(unsigned char)` conversion. Inspect the callee before changing a shared declaration.
- Conversely, a cvttss2si rax path does not prove a 64-bit return: cEm::parameter's default writes only al.
  Keep its byte result and the explicit intermediate signed 64-bit conversion on the floating paths.
- Use a byte view for packed set-data access when the original loads +0xE39 directly. Casting a dword shift
  to uchar can retain the wider load/shift (cEm::setByte and spawnAttachment match with the byte view).
- A caller may pass a full event-like constant while the callee truncates to ushort on entry (utd9's brush flag
  helper, 0x20D0003 -> 3). Keep the full input and explicit truncation when a ushort parameter shrinks the caller.
- Reload a ushort status into a local before sign-testing its low byte and masking it; an in-place `&=` lets
  the compiler replace the original register load/test/store with a byte compare and memory operation (utd7).

Branches and selects
- A branchy select of one call argument (`test; jne; mov cl,1; jmp; xor ecx,ecx; call`, or `lea edx,[r9+X]` per
  path) is two calls tail-merged: `if (c) f(1, ...); else f(0, ...);`. Ternaries/locals give setcc/cmov.
- `<= 6` vs `< 7` decides `cmp 6; ja` vs `cmp 7; jae`. `if (ptr) {...} else {...}` order fixes block layout.
- Tests repeated on a member (`if (m_E3C == 20 && ...)` twice) re-read the member in the original; a local copy lets
  our compiler thread the jumps (ut92 breakA/breakB).
- `mov dl,4 / xor edx,edx` feeding one call is `if (c) f(4); else f(0);` (ut9a::vf08).
- Keep success-first init bodies when the failure block is last (utf4::init MATCH). A zero-timer effect
  block followed by else decrement preserves the original emission/decrement block order (utfb::emit MATCH).
- State dispatch `if (m_state > 1) { if (m_state == 4) vf10(); } else update();`.
- Per-case event tests branching to a shared label retain test/jump blocks; assigning a bool across cases
  can instead emit shifts/boolean merging (utf6/utf7). This improves shape without tuning frame residuals.
- Switch: case source order decides which case owns a shared tail; `case 0: x = 1.0f;` keeps an explicit zero
  test; fall-through cases as the original.

Arithmetic
- `x == (x / n) * n` and `x % n == k` as the original writes them; `m_counter++ % 7 == 0` when the increment is
  stored after the quotient. Signed countdowns `if (--m_timer < 0)`.
- Copy a short to a local before `++` when the original keeps it in a register (ut88).
- Doubles show as cvtss2sd/mulsd: `(float)(x * 0.2 + 5.0)`.
- A phase can compare against a double and subtract a float: `if (phase > 3.14) phase -= 6.28f;` (utd2).
- Clamp to [lo, hi] as the minss form: `lo > x ? lo : (hi < x ? hi : x)`.
- A `setne al` after a call means the callee returns a byte/int, not bool: fix the declaration (loadModel, loadDat,
  UnkHitSensor::FUN_1801674c0 were corrected that way).

Vectors and temporaries
- Full XYZW copies (`movaps`) use `.v = other.v`; cVec::operator= is an imported XYZ-only copy, so choosing
  the overload is semantic as well as code shape (utbb/utbc).
- A second cVec copy constructor before a helper can be its by-value argument, rather than another authored
  local (cEm::beginDeath). Preserve the copy and its w=1 behavior in the helper declaration.
- An output helper can construct a cVec in caller-provided storage. If the original caller has no constructor,
  use aligned trivial sVec storage and a local cVec view rather than adding a default construction (cEm::outsideGroup).
- Packed color bytes converted with cvtsi2ss rax need an explicit unsigned 64-bit intermediate; cEm::pulse
  matches with eight scalar conversions. Preserve the double fabs around sinf when present (cEm::vf27).
- Raw `float[16]` matrix storage retains a GS cookie where a local cMatrix does not (utbb::vf09).
- Cache normalised texture offsets before adding frame offsets to keep one division per offset (utbb).
- Named pointers to the two velocity vectors retain the original pointer registers in pairwise impulses (utbc).
- A cVec member array with trivial destruction emits a plain constructor loop (utd7: 80 entries), unlike
  UnkBoneTrail's EH-vector iterator. Preserve allocated length even when the ring logic uses only 60 entries.
- Four-float colour updates as an `f[i]` loop; named `cVec delta = a - b` before squareMag.
- Sibling scopes share stack slots; per-case named vectors keep separate ones.
- End temporary position/player-pointer scopes before final dispatch to recover an updateBones tail call
  (utf7::vf08: function scope emits call, sibling scope restores tail call and leaves only scheduling).
- Compute a random speed into a local before the motion lookup when the original calls first.
- Scope archive pointers to each motion-start case, after preceding helpers; hoisting m_E80 above the switch
  keeps it in rdi and moves/restructures lookups (utda::think MATCH with per-case locals; utdb only home slots).

Inlining
- Keep a neighbour-loop collision helper noinline when its original caller calls it; utbc::bounce otherwise
  expands into neighbours despite having a separate annotated body.
- If the original inlines a helper and ours does not, write the body at the call site and keep the out-of-line
  copy annotated (ut7c, ut6d::checkInterrupt). Small helpers defined in the TU inline by themselves.
- UnkEffectParam's ctor is inlined or called out of line (0x180134f50) by the compiler's choice; write it plainly.
- An empty out-of-line method called from a switch case keeps the case test (ut97::think at 0x180229850).

Floating comparisons and boundaries
- Positive squared-distance `<= limit` rejects unordered values; `!(distance > limit)` accepts them.
  Preserve the positive comparison when the original uses comiss constant,distance / jb (utfb::idle).
- The same boundary matters for alpha removal: cEm::fadeDeath matches with `alpha <= 0.01f`; negating
  `alpha > 0.01f` changes unordered behavior and the branch direction.
- Check comiss/ucomiss operand order and unordered branches: `if (x > limit) return;` preserves the original
  unordered fall-through where positive `x <= limit` rejects it (utbc interception/reflection).
- A proposed upper range can cut the last function in half; read its C and follow asm to the real return/next
  actor ctor (utbd::attachment continues to 0x18022e82d; utbe begins 0x18022e850).

## Differences not worth chasing

These come from compiler choices that the source does not control. Note them and move on.

- Reserved first home slot (rbx/rsi saved one slot higher in the original) in think/sound bodies. A by-value b32
  last sound parameter reproduces it but regresses others (measured).
- vf09 register family: original keeps `this` in rdi and constants in rsi/rbx.
- Alpha-fade blocks: the original loads the colour between compare and branch / xmm naming.
- Jump tables are decoded as code by the comparer, so identical switch bodies can report DIFF.
- rbp frames with EH-tracked b32 temporaries (ut1e, ut5c controllers).
- Switches whose cases call empty functions: the original keeps dead `sub edx,1` tests (ut9e::think).
- ut04-type think block layout (case 0's event-flag test placed last): ut04, ut95.
