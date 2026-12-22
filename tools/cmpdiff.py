# SPDX-License-Identifier: GPL-3.0-or-later
"""Print a short version of tools/compare.py's differences, for one or more functions.

    python -I tools/cmpdiff.py 0x1801b0f60 [0x... ...]
    python -I tools/cmpdiff.py --module KERNEL 0x180012340

Only the instructions that differ are printed. Lines that differ only in how a name is shown (an address on one side,
our function name on the other) are hidden.
"""
import argparse
import re
import contextlib
import io
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


def norm(line):
    return re.sub(r"<[^>]*>", "<S>", line)


def show(comparer, addr):
    captured = io.StringIO()
    with contextlib.redirect_stdout(captured):
        comparer.show(int(addr, 16), already_run=True)
    out = captured.getvalue().splitlines()
    # Binding diagnostics can identify real call-target differences even when
    # normalized instruction text is identical. Keep the complete preamble.
    for line in out:
        if line.strip().startswith("--- original"):
            break
        print(line)
    if not out:
        print(addr)
    minus, plus = [], []

    def flush():
        if [norm(x[1:]) for x in minus] != [norm(x[1:]) for x in plus]:
            for x in minus + plus:
                print("  ", x)
        minus.clear()
        plus.clear()

    started = False
    for line in out:
        s = line.strip()
        if s.startswith("--- original"):
            started = True
            continue
        if not started or s.startswith("+++"):
            continue
        if s.startswith("-"):
            minus.append(s)
        elif s.startswith("+"):
            plus.append(s)
        else:
            flush()
    flush()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--module", default="MAIN", help="EXE, KERNEL or MAIN (default)")
    ap.add_argument("addrs", nargs="+", metavar="address")
    args = ap.parse_args()
    # Load objects and establish bindings once for the entire requested batch.
    sys.path.insert(0, str(ROOT / "tools"))
    from compare import Comparer
    comparer = Comparer(args.module)
    comparer.run()
    for a in args.addrs:
        show(comparer, a)


if __name__ == "__main__":
    main()
