# SPDX-License-Identifier: GPL-3.0-or-later
"""Build, compare and show the differences for a range of functions: the edit loop in one command.

    python -I tools/iter.py <start> <end>                 build main.dll's sources, then compare the range
    python -I tools/iter.py <start> <end> --no-build      compare only
    python -I tools/iter.py <start> <end> --lines 80      at most 80 lines of difference per function (default 40)
    python -I tools/iter.py <start> <end> --brief         one line per function

    example: python -I tools/iter.py 0x1801d4c20 0x1801d5000

It prints the result of every function that has a `// FUNCTION: MAIN` comment in [start, end) and a short difference
for those that are not MATCH. Compiler errors are printed and stop the run. The last line gives the totals of the whole
module.
"""
import argparse
import contextlib
import io
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))


def build():
    p = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "build.py"), "MAIN"], cwd=ROOT,
                       capture_output=True, text=True, errors="replace")
    out = p.stdout + p.stderr
    errors = [l for l in out.splitlines() if " error " in l or ": error" in l or "fatal error" in l]
    if p.returncode != 0:
        print("\n".join(errors) or out[-3000:])
        return False
    return True


STACK = re.compile(r"\[(rsp|r11|rbp)([+-]0x[0-9A-Fa-f]+)?\]")
TABLE_JUNK = ("(bad)", "add [rax], al", "nop [rax]")


def classify(lines):
    """Flags diffs whose hunks hold the same instructions up to order and stack offsets (jump-table bytes ignored)."""
    minus, plus = [], []
    for l in lines:
        t = l.strip()
        if not t[:1] in "+-" or t.startswith(("---", "+++", "- ")):
            continue
        body = t[1:].strip()
        if any(j in body for j in TABLE_JUNK) or "*4+0x" in body or "*4]" in body:
            continue
        body = re.sub(r"<[^>]*>", "<S>", STACK.sub("[S]", body))
        (minus if t[0] == "-" else plus).append(body)
    if not minus and not plus:
        return "residual: jump-table bytes only"
    if sorted(minus) == sorted(plus):
        return "residual: same instructions, only order or stack-slot offsets differ (scheduling/home-slot family)"
    return ""


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("lo", metavar="start", help="first address")
    ap.add_argument("hi", metavar="end", help="end address (not included)")
    ap.add_argument("--no-build", action="store_true", help="compare only")
    ap.add_argument("--lines", type=int, default=40, help="most lines of difference per function (default 40)")
    ap.add_argument("--brief", action="store_true", help="one line per function, no differences")
    args = ap.parse_args()
    lo, hi = int(args.lo, 16), int(args.hi, 16)
    if not args.no_build and not build():
        return 2
    from compare import Comparer
    import cmpdiff
    c = Comparer("MAIN")
    with contextlib.redirect_stdout(io.StringIO()):
        res = c.run()
    rows = sorted((r for r in res.values() if lo <= r.addr < hi), key=lambda r: r.addr)
    counts = {}
    for r in rows:
        counts[r.status] = counts.get(r.status, 0) + 1
        print(f"{r.addr:x}  {r.status:7} {r.score * 100:6.1f}%  {r.name}")
    for d in sorted(c.discovered.values(), key=lambda r: r.addr):
        if lo <= d.addr < hi:
            print(f"{d.addr:x}  {d.status:7} {d.score * 100:6.1f}%  {d.name}  (discovered: not annotated or not inlined)")
    print("range: " + ", ".join(f"{k} {v}" for k, v in sorted(counts.items())))
    if not args.brief:
        for r in rows:
            if r.status == "MATCH":
                continue
            buf = io.StringIO()
            with contextlib.redirect_stdout(buf):
                cmpdiff.show(c, "%x" % r.addr)
            lines = [l for l in buf.getvalue().splitlines() if "expected 0x" not in l and "outside the image" not in l]
            verdict = classify(lines)
            if verdict:
                print(lines[0])
                print("   " + verdict)
                continue
            print("\n".join(lines[:args.lines]))
            if len(lines) > args.lines:
                print(f"   ... {len(lines) - args.lines} more lines (compare.py MAIN -f {r.addr:x})")
    ok = sum(1 for r in res.values() if r.status == "MATCH")
    eq = sum(1 for r in res.values() if r.status == "EQUIV")
    print(f"MAIN: {ok}/{len(res)} annotated functions match, {eq} more equivalent (EQUIV)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
