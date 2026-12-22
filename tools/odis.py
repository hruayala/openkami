# SPDX-License-Identifier: GPL-3.0-or-later
"""Disassemble the original main.dll at one or more addresses. Prints instructions only, never data.

    python -I tools/odis.py 0x18017be00          from the address, 0x40 bytes
    python -I tools/odis.py 0x18017be00:100      0x100 bytes (the size is hexadecimal)
    python -I tools/odis.py 0x18017be00:f        the whole function, with the targets of its calls
"""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import lift  # noqa: E402


def main():
    P = lift.Prog()
    for arg in sys.argv[1:]:
        a, _, n = arg.partition(":")
        addr = int(a, 16)
        print(f"== {addr:#x}")
        if n == "f":
            f = P.decode(addr)
            if f.err:
                print("  decode error:", f.err)
                continue
            for x in f.order:
                print(f"  {x:x} {f.ins[x]}" + (f"   -> {f.callee[x]:#x}" if x in f.callee else ""))
            continue
        size = int(n, 16) if n else 0x40
        f = P.decode(addr)
        for x in (f.order if not f.err else []):
            if addr <= x < addr + size:
                print(f"  {x:x} {f.ins[x]}")


if __name__ == "__main__":
    if len(sys.argv) < 2 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
