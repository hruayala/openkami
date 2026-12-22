# SPDX-License-Identifier: GPL-3.0-or-later
"""List which class each function of main.dll belongs to.

    python -I tools/objmap.py [--out build/readable/objects.tsv] [--top 30]

A function in a virtual table belongs to the base class that defines it. The compiler writes the functions of a class one
after another, so a function between two virtual functions of the same class belongs to it too. The output has one row per
function: address, class (empty if unknown) and how it was found. --top N prints the N classes with most functions.
"""
import argparse
import bisect
import collections
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import pe  # noqa: E402

MAX_GAP = 0x4000    # a run does not bridge more than this many bytes between two virtual functions of the class


def demangle(n):
    """.?AVcEm@@ -> cEm, .?AVcVec@math@wk@@ -> wk::math::cVec; templates keep their mangled text."""
    m = re.fullmatch(r"\.\?A[VU]([A-Za-z_]\w*(?:@[A-Za-z_]\w*)*)@@", n)
    if not m:
        return n
    return "::".join(reversed(m.group(1).split("@")))


def vtables(img):
    """[(vtable va, class name, hierarchy depth, [slot targets])] from the RTTI complete object locators."""
    rd = img.section(".rdata")
    lo = img.base + rd.VirtualAddress
    data = img.read(lo, rd.Misc_VirtualSize)
    tx = img.section(".text")
    tlo = img.base + tx.VirtualAddress
    thi = tlo + tx.Misc_VirtualSize
    hits = []
    for off in range(0, len(data) - 16, 8):
        col = struct.unpack_from("<Q", data, off)[0]
        if not lo <= col < lo + len(data) - 24:
            continue
        sig, o, cd, td, chd = struct.unpack_from("<5I", data, col - lo)
        if sig != 1 or not td or not chd:
            continue
        try:
            name = img.read(img.base + td + 16, 160).split(b"\0")[0]
            if not name.startswith(b".?A"):
                continue
            nbases = struct.unpack("<I", img.read(img.base + chd + 8, 4))[0]
        except Exception:
            continue
        hits.append((lo + off + 8, name.decode(), nbases, o))
    starts = {h[0] - 8 for h in hits}
    out = []
    for vt, name, nb, o in hits:
        slots = []
        for i in range(512):
            if i and (vt + 8 * i) in starts:
                break
            q = struct.unpack_from("<Q", data, vt + 8 * i - lo)[0]
            if not tlo <= q < thi:
                break
            slots.append(q)
        out.append((vt, demangle(name), nb, slots, o))
    return out


def follow(img, a):
    """Through `jmp rel32` thunks (incremental-link style stubs)."""
    for _ in range(4):
        b = img.read(a, 5)
        if b[:1] != b"\xe9":
            break
        a = a + 5 + struct.unpack("<i", b[1:5])[0]
    return a


def build(img=None):
    """({function: class}, {function: how}, {class: [(vtable, slots)]})"""
    import lift_targets
    img = img or pe.Image.orig("main.dll")
    sizes = lift_targets.functions(img)
    owner = {}
    tabs = collections.defaultdict(list)
    for vt, name, depth, slots, off in vtables(img):
        slots = [follow(img, s) for s in slots]
        tabs[name].append((vt, slots))
        for s in slots:
            if s in sizes and (s not in owner or (depth, name) < owner[s][:2]):
                owner[s] = (depth, name, off)
    cls = {a: n for a, (_, n, _) in owner.items()}
    # "vtable": `this` is the object; "vtable2": a secondary base's table (`this` points into the object)
    how = {a: "vtable" if not o else "vtable2" for a, (_, _, o) in owner.items()}
    funcs = sorted(sizes)
    virt = sorted(cls)
    for a in funcs:
        if a in cls:
            continue
        k = bisect.bisect_left(virt, a)
        if 0 < k < len(virt):
            p, n = virt[k - 1], virt[k]
            if cls[p] == cls[n] and n - p <= MAX_GAP:
                cls[a] = cls[p]
                how[a] = "run"
    return cls, how, tabs


def file_name(obj):
    """A file name for a class: cEm, wk_math_cVec; template arguments and odd characters become '_'."""
    return re.sub(r"_+", "_", re.sub(r"[^A-Za-z0-9]", "_", obj)).strip("_")[:60]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="build/readable/objects.tsv")
    ap.add_argument("--top", type=int, default=30)
    args = ap.parse_args()
    import lift_targets
    img = pe.Image.orig("main.dll")
    cls, how, tabs = build(img)
    sizes = lift_targets.functions(img)
    _, _, lifted = lift_targets.annotated()
    out = ROOT / args.out
    out.parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("address\tobject\thow\n")
        for a in sorted(sizes):
            fh.write(f"{a:#x}\t{cls.get(a, '')}\t{how.get(a, 'none')}\n")
    tot = collections.Counter(cls.values())
    lif = collections.Counter(cls[a] for a in lifted if a in cls)
    print(f"{len(sizes)} functions, {len(cls)} in {len(tot)} objects ({sum(1 for h in how.values() if h.startswith('vtable'))} "
          f"by vtable, {sum(1 for h in how.values() if h == 'run')} by address run); lifted {len(lifted)}, "
          f"{sum(lif.values())} of them in objects -> {args.out}")
    for name, n in lif.most_common(args.top):
        print(f"  {name}: {tot[name]} functions, {n} lifted")


if __name__ == "__main__":
    main()
