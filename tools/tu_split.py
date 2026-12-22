# SPDX-License-Identifier: GPL-3.0-or-later
"""Guess which functions of an original program came from the same source file.

    python -I tools/tu_split.py <binary in orig/> [--names]

    example: python -I tools/tu_split.py flower_kernel.dll

The compiler sorted the functions of each source file by name and the linker kept the files apart. So wherever the names
stop being in order, a new file starts. Names come from the exports and from our `// FUNCTION:` comments.
"""
import argparse
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image  # noqa: E402


def ilt_map(img):
    text = img.section(".text")
    va = img.base + text.VirtualAddress
    while img.read(va, 1) == b"\xcc":
        va += 1
    out = {}
    while img.read(va, 1) == b"\xe9":
        out[va] = va + 5 + int.from_bytes(img.read(va + 1, 4), "little", signed=True)
        va += 5
    return out if len(out) > 8 else {}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("binary", help="file name in orig/")
    ap.add_argument("--names", action="store_true", help="also print the function names")
    args = ap.parse_args()
    img = Image.orig(args.binary)
    ilt = ilt_map(img)
    named = {}
    for va, name in img.exports.items():
        tgt = ilt.get(va, va)
        if img.section_of(tgt) == ".text":
            named.setdefault(tgt, name)
    funcs = sorted(img.func_extents)
    allf = sorted(set(funcs) | set(named))
    tus = [[]]
    last = None
    for f in allf:
        n = named.get(f)
        if n and last is not None and n < last:
            tus.append([])
        tus[-1].append((f, n))
        if n:
            last = n
    print(f"{len(allf)} functions, {len(named)} named, {len(tus)} TU runs")
    for i, tu in enumerate(tus):
        names = [n for _, n in tu if n]
        print(f"TU {i:3}: {tu[0][0]:x}-{tu[-1][0]:x} funcs={len(tu):4} named={len(names):4}  {names[0][:70] if names else ''}")
        if args.names:
            for f, n in tu:
                print(f"         {f:x} {n or ''}")


if __name__ == "__main__":
    main()
