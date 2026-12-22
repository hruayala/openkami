# SPDX-License-Identifier: GPL-3.0-or-later
"""List the registers each function of main.dll may change, also through what it calls -> build/lift/regwrites.json.

Run it once. tools/difftest.py reads the result.

    python -I tools/regwrites.py

The original was optimised as a whole program, so a caller may keep a value in rcx, rdx, r8-r11 or xmm1-5 across a call
when the called function never changes that register. tools/difftest.py must know this to run the original correctly.
(Our own code must not rely on it.) A call through a pointer, or a function that cannot be decoded, counts as changing
everything. Output: {"0x<address>": mask}; bits 0-15 are the integer registers, 16-31 xmm0-15.
"""
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import lift  # noqa: E402


def compute(P):
    """{function start: mask of volatile registers it may write} (see the module docstring)."""
    own, edges = {}, {}
    for a in P.starts:
        if not P.tlo <= a < P.thi:
            continue
        f = P.decode(a)
        if f.err:
            own[a] = lift.VOL
            edges[a] = []
            continue
        w = 0
        out = []
        for i, x in enumerate(f.order):
            w |= f.rw[i][1]
            k = f.kind.get(x)
            if k in ("call", "tail", "ctail"):
                out.append(f.callee[x])
            elif k in ("icall", "itail"):
                w |= lift.VOL
        own[a] = w & lift.VOL
        edges[a] = out
    res = dict(own)
    changed = True
    while changed:   # fixed point over the call graph (recursion included)
        changed = False
        for a, out in edges.items():
            m = res[a]
            for t in out:
                m |= res.get(t, lift.VOL)
            if m != res[a]:
                res[a] = m
                changed = True
    return res


def main():
    P = lift.Prog()
    res = compute(P)
    p = ROOT / "build" / "lift" / "regwrites.json"
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(json.dumps({f"{a:#x}": m for a, m in res.items()}), encoding="utf-8")
    keep = sum(1 for m in res.values() if m != lift.VOL)
    print(f"{len(res)} functions, {keep} leave some volatile register untouched -> {p.relative_to(ROOT)}")


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    main()
