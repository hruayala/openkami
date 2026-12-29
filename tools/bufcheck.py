# SPDX-License-Identifier: GPL-3.0-or-later
"""Find stack buffers that are smaller than what a called function writes into them.

    python -I tools/bufcheck.py [--out build/f6/bufcheck.tsv]

Run it after changing game code; it must report 0. It reads the sources that the play build links, so run
tools/check.py first.

Ghidra splits a local structure into pieces when a function touches only parts of it, for example a 4x4 matrix whose
last row is set by hand. Translated code then passes a 48-byte buffer to a function that writes 64 bytes: the stack
is damaged, and the values set in the other pieces never arrive.

Checked calls: FUN_180134f50 (effect parameters, writes 0x80 bytes to argument 1), FUN_1801690c0 (brush technique
query, 0x50 bytes to argument 2), and every kernel import named cMatrix::* (64 bytes) or cVec::* (16 bytes). A buffer
passed with an offset (`local_x + 16`) is checked against the size that is left.
"""
import argparse
import csv
import re
import sys
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import source_names  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
WRITERS = {"FUN_180134f50": (0, 0x80), "FUN_1801690c0": (1, 0x50)}
# kernel cMatrix / cVec functions that do NOT write their first argument (readers, comparisons)
READ_ONLY = re.compile(r"(Get|Dot|Length|Mag|squareMag|IsEqual|Compare|Distance|operator==|operator!=)", re.I)


def kernel_slots():
    pe = pefile.PE(str(ROOT / "orig" / "main.dll"))
    out = {}
    for imp in pe.DIRECTORY_ENTRY_IMPORT:
        if b"flower_kernel" not in imp.dll.lower():
            continue
        for e in imp.imports:
            if not e.name:
                continue
            name = e.name.decode(errors="replace")
            m = re.match(r"\?(\w+)@(cMatrix|cVec)@math@wk@@", name)
            if not m or READ_ONLY.search(m.group(1)):
                continue
            fn = m.group(1)
            size = 64 if m.group(2) == "cMatrix" else 16
            if fn.startswith("Apply"):          # cMatrix::Apply / ApplyRot(cVec *out, ...) write a vector
                size = 16
            if fn.endswith("XYZ"):              # *XYZ keep w
                size = 12
            out[f"DAT_{e.address:x}"] = (f"{m.group(2)}::{fn}", 0, size)
    return out


def split_args(s, i):
    """arguments of the call whose '(' is at s[i]; returns (list, end index)"""
    depth, start, args = 0, i + 1, []
    j = i
    while j < len(s):
        c = s[j]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                args.append(s[start:j])
                return args, j
        elif c == "," and depth == 1:
            args.append(s[start:j])
            start = j + 1
        j += 1
    return args, j


def linked_sources():
    sec = ROOT / "build" / "s3" / "clang" / "sections.tsv"
    if not sec.exists():
        raise SystemExit(f"missing {sec} — run `python -I tools/check.py` first to link build/s3/clang/main.dll")
    srcs = set()
    for r in csv.reader(open(sec), delimiter="\t"):
        if len(r) > 4 and r[4].startswith("build/clang/MAIN/obj/"):
            p = ROOT / "src" / "main" / (r[4][len("build/clang/MAIN/obj/"):-4] + ".cpp")
            if p.exists():
                srcs.add(p)
    return sorted(srcs)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="build/f6/bufcheck.tsv")
    a = ap.parse_args()
    calls = dict(WRITERS)
    calls.update({k: (v[1], v[2]) for k, v in kernel_slots().items()})
    names = {k: k for k in WRITERS}
    names.update({k: v[0] for k, v in kernel_slots().items()})
    buf_re = re.compile(r"D2Buf<(\d+)>\s+(\w+?)_b\s*;\s*u8\s*\*const\s+(\w+)\s*=")
    fn_re = re.compile(r"// FUNCTION: MAIN (0x[0-9a-f]+)")
    call_re = re.compile(r"ext::(FUN_[0-9a-f]+|DAT_[0-9a-f]+)\)+\s*\(")
    rows = []
    for f in linked_sources():
        if "lifted" in f.parts:
            continue        # lifted code keeps the original frame layout
        text = source_names.read(f)
        parts = fn_re.split(text)
        for i in range(1, len(parts), 2):
            addr, body = parts[i], parts[i + 1]
            bufs = {m.group(3): int(m.group(1)) for m in buf_re.finditer(body)}
            if not bufs:
                continue
            for m in call_re.finditer(body):
                callee = m.group(1)
                if callee not in calls:
                    continue
                argi, need = calls[callee]
                args, _ = split_args(body, m.end() - 1)
                if argi >= len(args):
                    continue
                arg = args[argi]
                for b, n in bufs.items():
                    mm = re.search(rf"\b{b}\b(\s*\+\s*(0x[0-9a-f]+|\d+))?", arg)
                    if not mm:
                        continue
                    off = int(mm.group(2), 0) if mm.group(2) else 0
                    if n - off < need:
                        rows.append((str(f.relative_to(ROOT)), addr, names[callee], b, n, off, need))
    out = ROOT / a.out
    out.parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w", newline="") as fh:
        w = csv.writer(fh, delimiter="\t")
        w.writerow(["file", "function", "callee", "buffer", "size", "offset", "writes"])
        w.writerows(rows)
    for r in rows:
        print("\t".join(map(str, r)))
    print(f"{len(rows)} undersized buffers -> {out}")


if __name__ == "__main__":
    main()
