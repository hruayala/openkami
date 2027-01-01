# SPDX-License-Identifier: GPL-3.0-or-later
"""Narrow argument types at calls whose original callee reads the register wider.

    python -I tools/argwidthcheck.py [--out build/port/argwidthcheck.tsv]

A cast call `((R(*)(T1, ...))ext::FUN_<addr>)(...)` in a built source declares the type of each argument it
passes. When T_k is 1 or 2 bytes (bool, char, u8, s8, u16, s16, short) and the original callee FUN_<addr> reads
argument register k (rcx, rdx, r8, r9) wider than that before writing it, the call passes garbage in the upper
bits under clang-cl (it writes `mov cl, X` / `mov cx, X`); MSVC 19.00 happened to write the full register
(`mov ecx, X`), so MSVC difftest and byte compares cannot see it (ut23 0x1804f0b00 passed a u16 for an int).
The same holds for a C++ declaration with a narrow type in the hand-written code (em8f.cpp declared the bit number of
0x180437dd0 as unsigned char; entering a scene of chapter 3 crashed): these calls are taken from the mangled names in the
clang objects. The callee is followed along every path, through copies, stack slots and the functions it hands the
argument on to: the widest use is its width. Prints file, line, callee, position, declared size, read size.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

import iced_x86

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lift  # noqa: E402
import source_names  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
CALL = re.compile(r"\(\(\s*[\w:<> *]+?\s*\(\*\)\(([^()]*)\)\)\s*ext::FUN_([0-9a-f]+)\)")
SIZE = {"bool": 1, "char": 1, "u8": 1, "s8": 1, "unsigned char": 1, "signed char": 1, "byte": 1, "uchar": 1,
        "u16": 2, "s16": 2, "short": 2, "unsigned short": 2, "ushort": 2, "wchar_t": 2}
R = iced_x86.Register
FAMILY = [  # (64, 32, 16, 8) per argument position
    (R.RCX, R.ECX, R.CX, R.CL), (R.RDX, R.EDX, R.DX, R.DL), (R.R8, R.R8D, R.R8W, R.R8L), (R.R9, R.R9D, R.R9W, R.R9L)]
WIDTH = {}
for fam in FAMILY:
    for w, r in zip((8, 4, 2, 1), fam):
        WIDTH[r] = w
INFO = iced_x86.InstructionInfoFactory()


K, M, FC, A = iced_x86.OpKind, iced_x86.Mnemonic, iced_x86.FlowControl, iced_x86.OpAccess
READS = (A.READ, A.READ_WRITE, A.COND_READ, A.READ_COND_WRITE)
REG = iced_x86.RegisterExt
ARGS = [fam[0] for fam in FAMILY]
VOLATILE = {R.RAX, R.RCX, R.RDX, R.R8, R.R9, R.R10, R.R11}
DONE = {}


def signed(v):
    return v - (1 << 64) if v >> 63 else v


def read_width(prog, callee, pos):
    """Widest real use of argument register `pos` in the callee, 0: none. A whole copy to a register or a stack slot is not
    a use: the copy is followed. A mask (`and edx, 1`) uses the bytes it keeps."""
    if (callee, pos) not in DONE:
        DONE[callee, pos] = 0                       # recursion adds nothing of its own
        DONE[callee, pos] = scan(prog, callee, pos)
    return DONE[callee, pos]


def scan(prog, start, pos):
    f = prog.decode(start)
    if f.err:
        return 0
    widest, seen = 0, {}
    # held: registers and ("s", offset from the entry's rsp) with the whole argument; it may be held on one path only
    work = [(start, frozenset([ARGS[pos]]), 0)]
    while work:
        a, held, sp = work.pop()
        while a in f.ins and held:
            if a in seen and held <= seen[a]:
                break
            seen[a] = seen.get(a, frozenset()) | held
            held = set(seen[a])
            ins, kind = f.ins[a], f.kind.get(a)
            mn, n = ins.mnemonic, ins.op_count
            gpr = [ins.op_kind(i) == K.REGISTER and REG.is_gpr(ins.op_register(i)) for i in range(n)]
            slot = ("s", sp + signed(ins.memory_displacement)) if ins.memory_base == R.RSP and ins.memory_index == R.NONE else None
            if kind in ("call", "icall", "tail", "ctail", "itail", "jt"):
                if kind in ("call", "tail", "ctail") and f.callee.get(a):
                    for p in range(4):
                        if ARGS[p] in held:
                            widest = max(widest, read_width(prog, f.callee[a], p))
                if kind in ("call", "icall"):
                    held -= VOLATILE
            elif mn == M.PUSH:
                sp -= 8
            elif mn == M.POP:
                sp += 8
                held.discard(REG.full_register(ins.op0_register))
            elif mn == M.XOR and n == 2 and all(gpr) and ins.op0_register == ins.op1_register:
                held.discard(REG.full_register(ins.op0_register))
            elif mn == M.MOV and n == 2 and any(gpr) and (all(gpr) or slot) and \
                    REG.size(ins.op_register(gpr.index(True))) >= 4:
                src = REG.full_register(ins.op1_register) if gpr[1] else slot
                dst = REG.full_register(ins.op0_register) if gpr[0] else slot
                (held.add if src in held else held.discard)(dst)
            else:
                info = INFO.info(ins)
                mask = ins.immediate(1) if mn in (M.AND, M.TEST) and ins.op1_kind not in (K.REGISTER, K.MEMORY) else None
                uses = [(REG.size(u.register), u.access, REG.full_register(u.register)) for u in info.used_registers() if REG.is_gpr(u.register)]
                if slot:
                    uses += [(iced_x86.MemorySizeExt.size(u.memory_size), u.access, slot) for u in info.used_memory()]
                for size, access, place in uses:
                    if place in held and access in READS:
                        if mask is not None:
                            size = min(size, ((mask & (1 << 8 * size) - 1).bit_length() + 7) // 8)
                        widest = max(widest, size)
                for size, access, place in uses:
                    if size >= 4 and access in (A.WRITE, A.READ_WRITE) and place != R.RSP:
                        held.discard(place)
                if mn in (M.SUB, M.ADD) and gpr[0] and ins.op0_register == R.RSP and not gpr[1]:
                    d = signed(ins.immediate(1) & (1 << 64) - 1)
                    sp += d if mn == M.ADD else -d
            nxt = []
            if ins.flow_control in (FC.CONDITIONAL_BRANCH, FC.UNCONDITIONAL_BRANCH) and kind != "tail":
                nxt.append(ins.near_branch_target)
            if kind == "jt":
                nxt += list(f.jt.get(a, ()))
            if ins.flow_control in (FC.NEXT, FC.CONDITIONAL_BRANCH, FC.CALL, FC.INDIRECT_CALL):
                nxt.append(a + ins.len)
            if not nxt:
                break
            held = frozenset(held)
            work += [(t, held, sp) for t in nxt[:-1]]
            a = nxt[-1]
    return widest


def ptypes(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "<(":
            depth += 1
        elif ch in ">)":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def casts():
    for f in sorted((ROOT / "src" / "main").rglob("*.cpp")):
        if {"draft", "lifted", "lifted_shadow"} & set(f.relative_to(ROOT / "src" / "main").parts):
            continue
        for n, line in enumerate(source_names.read(f).splitlines(), 1):
            for m in CALL.finditer(line):
                yield f.relative_to(ROOT).as_posix(), n, int(m.group(2), 16), ptypes(m.group(1))


def declared():
    """Calls through C++ declarations: the undefined ?FUN_<addr>@@ names of the clang objects (their line is not known: 0)."""
    import pydemumble
    nm = ROOT / ".tools" / "llvm" / "bin" / "llvm-nm.exe"
    for d in ("game", "system", "m2", "openkami"):
        objs = sorted((ROOT / "build" / "clang" / "MAIN" / "obj" / d).rglob("*.obj"))
        for k in range(0, len(objs), 100):
            r = subprocess.run([str(nm), "-A", "--undefined-only", *map(str, objs[k:k + 100])], capture_output=True,
                               text=True, timeout=120)
            for m in re.finditer(r"^(.*\.obj):\s+U (\?FUN_(18[0-9a-f]{7})@@\S+)$", r.stdout, re.M):
                t = re.search(r"FUN_18[0-9a-f]{7}\((.*)\)", pydemumble.demangle(m[2]))
                if t:
                    yield Path(m[1]).relative_to(ROOT).as_posix(), 0, int(m[3], 16), ptypes(t[1])


def self_test(prog):
    assert read_width(prog, 0x180437dd0, 1) == 4        # sets bit n of a table
    assert read_width(prog, 0x1802dfe60, 1) == 1        # widens its argument itself before it hands it on
    print("self-test OK")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="build/port/argwidthcheck.tsv")
    ap.add_argument("--self-test", action="store_true")
    a = ap.parse_args()
    prog = lift.Prog()
    if a.self_test:
        return self_test(prog)
    rows, calls = [], [0, 0]
    for k, source in enumerate((casts(), declared())):
        for name, n, callee, ts in source:
            calls[k] += 1
            for pos, t in enumerate(ts[:4]):
                t = re.sub(r"\bconst\b", "", t).strip()
                if t in SIZE and read_width(prog, callee, pos) > SIZE[t]:
                    rows.append((name, n, f"{callee:#x}", pos, SIZE[t], read_width(prog, callee, pos), t))
    out = ROOT / a.out
    out.parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("file\tline\tcallee\tpos\tdeclared\tread\ttype\n")
        for r in rows:
            fh.write("\t".join(map(str, r)) + "\n")
    for r in rows:
        print("  %s:%d: %s argument %d is declared with %d byte(s), the function reads %d (%s)" % r)
    if min(calls) < 1000:
        print(f"ARGWIDTH: FAIL  only {calls[0]} casts and {calls[1]} declared calls found; are the clang objects built?")
        return 1
    print(f"ARGWIDTH: {'FAIL' if rows else 'ok'}   {calls[0]} casts and {calls[1]} declared calls, {len(rows)} narrow argument(s) "
          f"read wider by the callee ({len({r[2] for r in rows})} callees) -> {a.out}")
    return 1 if rows else 0


if __name__ == "__main__":
    sys.exit(main())
