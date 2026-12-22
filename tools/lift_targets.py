# SPDX-License-Identifier: GPL-3.0-or-later
"""List the functions of main.dll that still need readable source.

    python -I tools/lift_targets.py [--out build/lift/targets.tsv] [--hist]

Library code (config/modules.json) is left out. Output columns: address, size, kind, source, lifted. Kind `nosource`
means that nobody has written the function yet; lifted = 1 means that a machine translation in src/main/lifted runs in
its place. --hist also counts the instructions these functions use. Other tools import this one for its list of
functions.
"""
import argparse
import collections
import csv
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import pe  # noqa: E402

ANN = re.compile(r"^[ ]*// (FUNCTION|DRAFT): MAIN 0x([0-9a-fA-F]+)", re.M)


def all_functions(img):
    """Function start -> size for all of .text (.pdata, and config/main_functions.csv for leaf functions)."""
    funcs = dict(img.func_extents)
    text = img.section(".text")
    lo = img.base + text.VirtualAddress
    hi = lo + text.Misc_VirtualSize
    gsize = {}
    with open(ROOT / "config" / "main_functions.csv", newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            a = int(row["address"], 16)
            if "t" not in row["flags"] and lo <= a < hi:
                gsize[a] = int(row["size"])
                funcs.setdefault(a, None)
    starts = sorted(funcs)
    sizes = {}
    for i, f in enumerate(starts):
        end = funcs[f] or min(starts[i + 1] if i + 1 < len(starts) else hi, f + max(gsize.get(f, 1), 1))
        sizes[f] = end - f
    return sizes


def functions(img):
    """The non-library functions of all_functions()."""
    sizes = all_functions(img)
    cfg = json.loads((ROOT / "config" / "modules.json").read_text())["MAIN"]
    lib = [(int(a, 16), int(b, 16)) for a, b, _ in cfg.get("library", [])]
    return {f: n for f, n in sizes.items() if not any(a <= f < b for a, b in lib)}


def annotated():
    """address -> source directory name under src/main (first one found; draft and lifted listed separately)."""
    acc, draft, lifted = {}, set(), set()
    for p in sorted((ROOT / "src" / "main").rglob("*")) + sorted((ROOT / "include").rglob("*")):
        if p.suffix.lower() not in (".c", ".cpp", ".h", ".hpp", ".inl"):
            continue
        top = p.relative_to(ROOT / "src" / "main").parts[0] if (ROOT / "src" / "main") in p.parents else "include"
        for m in ANN.finditer(p.read_text(encoding="utf-8", errors="replace")):
            a = int(m.group(2), 16)
            if top == "draft" or m.group(1) == "DRAFT":
                draft.add(a)
            elif top == "lifted":
                lifted.add(a)
            else:
                acc.setdefault(a, str(p.relative_to(ROOT)).replace("\\", "/"))
    return acc, draft, lifted


def baseline_match():
    """Byte-identical functions of the baseline: some have no annotation (inline functions and COMDAT copies the
    comparer finds in our objects), and they need no other source."""
    return {int(a, 16) for a in json.loads((ROOT / "config" / "baseline.json").read_text())["MAIN"]}


def targets(img=None):
    img = img or pe.Image.orig("main.dll")
    sizes = functions(img)
    acc, draft, lifted = annotated()
    out = {}
    match = baseline_match()
    for a, n in sizes.items():
        if a not in acc and a not in match:
            out[a] = dict(size=n, kind="nosource", source="draft" if a in draft else "")
    q = ROOT / "build" / "difftest" / "queue.tsv"
    if q.exists():
        with open(q, encoding="utf-8") as fh:
            for r in csv.DictReader(fh, delimiter="\t"):
                a = int(r["address"], 16)
                if r["kind"] in ("accepted", "NONMATCHING") and a in sizes and a in acc:
                    out[a] = dict(size=sizes[a], kind=r["kind"], source=acc[a])
    return sizes, out, lifted


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default=str(ROOT / "build" / "lift" / "targets.tsv"))
    ap.add_argument("--hist", action="store_true", help="also count the instructions used")
    args = ap.parse_args()
    img = pe.Image.orig("main.dll")
    sizes, tg, lifted = targets(img)
    Path(args.out).parent.mkdir(parents=True, exist_ok=True)
    with open(args.out, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("address\tsize\tkind\tsource\tlifted\n")
        for a in sorted(tg):
            t = tg[a]
            fh.write(f"0x{a:x}\t{t['size']}\t{t['kind']}\t{t['source']}\t{int(a in lifted)}\n")
    c = collections.Counter(t["kind"] + ("+draft" if t["source"] == "draft" else "") for t in tg.values())
    print(f"{len(sizes)} non-library functions, {len(tg)} targets ({dict(c)}), "
          f"{sum(1 for a in tg if a in lifted)} lifted, {sum(t['size'] for t in tg.values())} bytes -> {args.out}")
    if args.hist:
        import iced_x86
        h = collections.Counter()
        fn = collections.Counter()
        for a, t in tg.items():
            seen = set()
            for ins in iced_x86.Decoder(64, img.read(a, t["size"]), ip=a):
                m = iced_x86.Mnemonic(ins.mnemonic) if hasattr(iced_x86.Mnemonic, "__call__") else ins.mnemonic
                h[ins.mnemonic] += 1
                seen.add(ins.mnemonic)
            for m in seen:
                fn[m] += 1
        names = {v: k for k, v in vars(iced_x86.Mnemonic).items() if isinstance(v, int)}
        print(f"{sum(h.values())} instructions, {len(h)} mnemonics")
        print(" ".join(f"{names[m]}:{n}/{fn[m]}" for m, n in h.most_common()))


if __name__ == "__main__":
    main()
