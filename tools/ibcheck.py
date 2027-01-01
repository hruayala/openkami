# SPDX-License-Identifier: GPL-3.0-or-later
"""Converted code (src/main/lifted) must reach data through symbols, never through "start of the program + original distance".

    python -I tools/ibcheck.py            check all functions; also part of tools/check.py

The original often computes an address as `__ImageBase + offset`. Our data lies elsewhere, so tools/lift.py adds how far it moved:
`+ ((u64)ext::DAT_<address> - (u64)&__ImageBase - 0x<offset>)`. It knows the offset only inside one operand. Where the original adds
it in a step of its own, the term was missing (four places, found by a crash on picking up an item). This follows __ImageBase through
the registers of each function, in any order, and reports offsets from 0x10000 on without the term; smaller ones are places in structures.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
REG = r"\b(?:r[abcd]x|r[sd]i|rbp|r8|r9|r1[0-5])\b"
BASE = "((u64)&__ImageBase)"
MOVED = re.compile(r"\+ 0x([0-9a-f]+) \+ \(\(u64\)ext::DAT_(18[0-9a-f]{7}) - \(u64\)&__ImageBase - 0x([0-9a-f]+)\)")
NARROW = re.compile(r"\bM(?:8|16|32|64)\(|\(u32\)")
SET = re.compile(r"\b(r\w+) = ([^;=]*);")
SMALLEST = 0x10000


def moved(m) -> str:
    return "+ MOVED" if int(m[1], 16) == int(m[3], 16) == int(m[2], 16) - 0x180000000 else m[0]


def function(body: str) -> list[str]:
    lines = [MOVED.sub(moved, x) for x in body.split("\n")]
    if not any(BASE in x for x in lines):
        return []
    base = set()                                            # registers that hold an address counted from the start of the program
    while True:
        n = len(base)
        for x in lines:
            for reg, value in SET.findall(x):
                if NARROW.search(value) or "- " + BASE in value or "+ MOVED" in value or not re.fullmatch(REG, reg):
                    continue
                if BASE in value or set(re.findall(REG, value)) & base:
                    base.add(reg)
        if len(base) == n:
            break
    bad, later = [], {}
    for x in lines:
        if "switch" in x:
            continue
        for regs, offset in re.findall(r"\(([^()]*) \+ 0x([0-9a-f]+)(?:\)| \+ \(\(u64\)ext::)", x):
            if int(offset, 16) >= SMALLEST and set(re.findall(REG, regs)) & base:
                bad.append(x.strip())
        if (m := re.search(r"\b(r\w+) = \((?:r\w+(?: \* \d)?) \+ 0x([0-9a-f]+)\);", x)) and int(m[2], 16) >= SMALLEST:
            later[m[1]] = x.strip()
        if m := re.search(r"\b(r\w+) = (r\w+) \+ (r\w+);", x):
            bad += [later[a] for a, b in ((m[2], m[3]), (m[3], m[2])) if a in later and b in base]
    return list(dict.fromkeys(bad))


def self_test():
    head = f"r8 = {BASE};\n"
    assert function(head + "r8 = (r8 + rdx * 4);\nr8 = (r8 + 0xb20620);")
    assert function(head + "rdx = (rdi + 0x7c7670);\nrdx = rdx + r8;")
    assert function(head + "rax = M32((r8 + rcx * 4 + 0x7ab224));")
    good = "0x7ab224 + ((u64)ext::DAT_1807ab224 - (u64)&__ImageBase - 0x7ab224)"
    assert not function(head + f"rax = M32((r8 + rcx * 4 + {good}));\nr9 = (r8 + {good});\nrax = M32((r9 + 0x20));")
    assert function(head + f"r9 = (r8 + {good.replace('DAT_1807ab224', 'DAT_1807ab228')});"), "wrong symbol"
    assert not function("r8 = (r8 + 0xb20620);")


def main() -> int:
    self_test()
    n = bad = 0
    for f in sorted((ROOT / "src" / "main" / "lifted").glob("*.cpp")):
        for m in re.finditer(r"// FUNCTION: MAIN (0x[0-9a-f]+)\n(.*?)(?=// FUNCTION: MAIN|\Z)", f.read_text(encoding="utf-8"), re.S):
            n += BASE in m[2]
            for x in function(m[2]):
                print(f"IBCHECK: {f.name} {m[1]}: {x[:140]}")
                bad += 1
    print(f"IBCHECK: {'FAILED' if bad else 'ok'}   {n} functions compute addresses from the start of the program, {bad} places without a symbol")
    return int(bad > 0)


if __name__ == "__main__":
    sys.exit(main())
