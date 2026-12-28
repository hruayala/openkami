# SPDX-License-Identifier: GPL-3.0-or-later
"""List exception-handling code of the original main.dll that nothing uses any more, so that the link can drop it.

    python -I tools/deadfunclets.py [--out build/s3/dead_funclets.txt]

tools/check.py runs it when needed. docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.

The MSVC runtime range of main.dll is mostly unwind/catch funclets (`Unwind@...`, `Catch_All@...`) and SEH filter or
termination funclets: separate .pdata functions that only the C++ EH tables (FuncInfo unwind map, try-block handler
arrays) or SEH scope tables of their parent function name. Once the parent is replaced by our code, its tables are
dead metadata and so are the funclets. A funclet stays live when
- an owner (a function whose EH/SEH data lists it) is live: not replaced by our code, or itself a live funclet
  (a catch funclet's own unwind info names its parent's FuncInfo, so funclets own funclets; solved to a fixpoint);
- a code field (br/rip/ibdisp/sibdisp/imagebase in build/s3/fields.tsv) outside every replaced function and every
  dead funclet points into it;
- a base relocation (an absolute pointer in data or code) points into it, from anywhere live (data counts as live).
Replaced = every `// FUNCTION: MAIN 0x...` annotation under src/main (hlink replaces each; exclude list empty).
config/unused_runtime.txt adds parts of Microsoft's runtime that nothing uses, config/unused_library.txt CRI's library
(tools/unusedlibrary.py). This script refuses the lists when live code, live data or one of our sources refers to a part of
them. A library function with a stand-in in src/main/openkami/MediaCalls.cpp may be named: the link takes the stand-in.
Output: one `0x<start> 0x<end>` line per dead funclet or unused part (its .pdata extent), for s3link.py --drop-dead.
Addresses and counts only.
"""
import argparse
import bisect
import collections
import csv
import re
import struct
import sys
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import s3fromdata  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
ANN = re.compile(r"^// FUNCTION: MAIN 0x([0-9a-fA-F]+)", re.M)
UNUSED = (ROOT / "config" / "unused_runtime.txt", ROOT / "config" / "unused_library.txt")
MEDIA_CALLS = ROOT / "src" / "main" / "openkami" / "MediaCalls.cpp"
CODE_KINDS = {"br", "rip", "ibdisp", "ibdisp_may", "sibdisp", "imagebase"}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default=str(ROOT / "build" / "s3" / "dead_funclets.txt"))
    a = ap.parse_args()

    pe = pefile.PE(str(ROOT / "orig" / "main.dll"))
    img = pe.get_memory_mapped_image()
    B = pe.OPTIONAL_HEADER.ImageBase
    u32 = lambda r: struct.unpack_from("<I", img, r)[0]
    i32 = lambda r: struct.unpack_from("<i", img, r)[0]
    imp = {i.address: i.name.decode() for e in pe.DIRECTORY_ENTRY_IMPORT for i in e.imports if i.name}

    KNOWN_HANDLERS = {
        0x18065C814: "__GSHandlerCheck",
        0x18065C834: "__GSHandlerCheckCommon",
        0x18065C8C4: "__GSHandlerCheck_EH",
        0x18065D6DC: "__CxxFrameHandler3",
    }

    def gname(va):
        if va in KNOWN_HANDLERS:
            return KNOWN_HANDLERS[va]
        p = ROOT / "build" / "ghidra" / "main" / "decomp" / f"{va:x}.c"
        if p.exists():
            return p.read_text(encoding="utf-8", errors="replace").split("\n", 1)[0][3:].split(" @")[0].strip()
        return f"{va:#x}"

    def handler_name(rva):
        b = img[rva:rva + 6]
        if b[:2] == b"\xff\x25":
            return imp.get(B + rva + 6 + struct.unpack("<i", b[2:6])[0], "?")
        return gname(B + rva)

    replaced = set()
    for cpp in (ROOT / "src" / "main").rglob("*.cpp"):
        replaced |= {int(m.group(1), 16) for m in ANN.finditer(cpp.read_text(encoding="utf-8", errors="replace"))}

    # .pdata: start -> end; chained fragments -> their primary; EH targets per owner
    d = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3]
    pend, primary = {}, {}
    owns = collections.defaultdict(set)     # owner start -> target starts (VA)
    hcache = {}
    for o in range(d.VirtualAddress, d.VirtualAddress + d.Size, 12):
        b, e, u = struct.unpack_from("<III", img, o)
        pend[B + b] = B + e
        uu, root = u, b
        while img[uu] >> 3 & 4:   # chained: follow to the primary entry
            n = img[uu + 2]
            after = uu + 4 + ((n + 1) & ~1) * 2
            root, uu = u32(after), u32(after + 8)
        primary[B + b] = B + root
        flags = img[uu] >> 3
        if not flags & 3:
            continue
        n = img[uu + 2]
        after = uu + 4 + ((n + 1) & ~1) * 2
        h = u32(after)
        name = hcache.setdefault(h, handler_name(h))
        data = after + 4
        tg = owns[B + b]
        if name in ("__CxxFrameHandler3", "__GSHandlerCheck_EH"):
            fi = u32(data)
            if u32(fi) not in (0x19930520, 0x19930521, 0x19930522):
                continue
            maxs, um, ntry, tm = i32(fi + 4), u32(fi + 8), u32(fi + 12), u32(fi + 16)
            for s in range(max(maxs, 0)):
                act = u32(um + 8 * s + 4) if um else 0
                if act:
                    tg.add(B + act)
            for t in range(ntry):
                rec = tm + 20 * t
                ha = u32(rec + 16)
                for c in range(u32(rec + 12)):
                    adr = u32(ha + 20 * c + 12)
                    if adr:
                        tg.add(B + adr)
        elif name in ("__C_specific_handler", "__GSHandlerCheck_SEH"):
            for s in range(u32(data)):
                rec = data + 4 + 16 * s
                hnd = u32(rec + 8)
                if hnd > 1:
                    tg.add(B + hnd)

    # candidates: targets that are their own .pdata function (outside the owner's extent)
    owners_of = collections.defaultdict(set)
    for ow, ts in owns.items():
        for t in ts:
            if t in pend and not (ow <= t < pend.get(ow, ow)):
                owners_of[t].add(ow)
    # (chained .pdata fragments of replaced functions were tried as candidates too,: no gain, they hold the
    # tables lifted code reads)
    cand = set(owners_of)

    unused = sorted(tuple(int(x, 16) for x in ln.split()[:2])
                    for p in UNUSED for ln in p.read_text(encoding="utf-8").splitlines() if ln.startswith("0x"))
    us = [s for s, _ in unused]

    def in_unused(v):
        k = bisect.bisect_right(us, v) - 1
        return k >= 0 and v < unused[k][1]

    # replaced extents (code there is dead): the .pdata extent of each replaced function and of its fragments
    rep_ranges = sorted((s, pend[s]) for s in pend if primary[s] in replaced or s in replaced)
    # leaf functions have no .pdata entry: config/main_functions.csv has their sizes
    with open(ROOT / "config" / "main_functions.csv", encoding="utf-8") as fh:
        rep_ranges += [(int(r[0], 16), int(r[0], 16) + int(r[1])) for r in list(csv.reader(fh))[1:]
                       if int(r[0], 16) in replaced and int(r[0], 16) not in pend]
    rep_ranges.sort()
    rs = [x for x, _ in rep_ranges]

    def in_replaced(v):
        k = bisect.bisect_right(rs, v) - 1
        return k >= 0 and v < rep_ranges[k][1]

    cs = sorted(cand)

    def cand_of(v):
        k = bisect.bisect_right(cs, v) - 1
        return cs[k] if k >= 0 and v < pend[cs[k]] else None

    # code references and base relocations into candidates
    code_refs = collections.defaultdict(set)    # candidate -> field locations
    with open(ROOT / "build" / "s3" / "fields.tsv", encoding="utf-8") as fh:
        next(fh)
        for line in fh:
            f, _, t, kind = line.rstrip("\n").split("\t")
            if kind not in CODE_KINDS:
                continue
            c = cand_of(int(t, 16))
            if c is not None:
                code_refs[c].add(int(f, 16))
    data_ref = set()
    for blk in pe.DIRECTORY_ENTRY_BASERELOC:
        for ent in blk.entries:
            if ent.type:
                c = cand_of(struct.unpack_from("<Q", img, ent.rva)[0])
                if c is not None:
                    data_ref.add(c)

    # addresses our own sources name (ext::DAT_/FUN_/LAB_): a table inside a fragment that lifted code reads keeps the
    # fragment (467 such references, e.g. DAT_18008583c)
    named = set()
    for cpp in [*(ROOT / "src" / "main").rglob("*.cpp"), *(ROOT / "include").rglob("*.h")]:
        named |= {int(m, 16) for m in re.findall(r"\b(?:DAT|FUN|LAB|PTR)_(1[0-9a-fA-F]{8})\b",
                                                   cpp.read_text(encoding="utf-8", errors="replace"))}
    for v in named:
        c = cand_of(v)
        if c is not None and v not in replaced:
            data_ref.add(c)
    live = set(data_ref)
    changed = True
    while changed:
        changed = False
        for c in cand - live:
            ok = any(not in_unused(ow) and ow not in replaced and primary.get(ow, ow) not in replaced and (ow not in cand or ow in live)
                     for ow in owners_of[c])
            if not ok:
                ok = any(not in_unused(f) and not in_replaced(f) and (cand_of(f) is None or cand_of(f) in live) for f in code_refs[c])
            if ok:
                live.add(c)
                changed = True
    dead = sorted(c for c in cand - live if c not in replaced)

    # config/unused_*.txt: no live reference may lead into them
    dead_s = [c for c in dead]

    def gone(v):
        k = bisect.bisect_right(dead_s, v) - 1
        return in_unused(v) or in_replaced(v) or (k >= 0 and v < pend[dead_s[k]])

    # (a library function, or the game's jump to one)
    text = MEDIA_CALLS.read_text(encoding="utf-8")
    standins = {int(x, 16) for x in re.findall(r"\bokmedia_(18[0-9a-f]{7})\b", text)} | \
        {int(x, 16) for x in re.findall(r"^OK_\w+\((18[0-9a-f]{7})\b", text, re.M)}
    standins |= {jump for jump, behind in s3fromdata.LIBRARY_JUMPS.items() if behind in standins}
    bad = [f"our source names {v:#x}" for v in sorted(named | replaced) if in_unused(v) and v not in standins]
    # no part begins or ends in the middle of a function that is still in use
    with open(ROOT / "config" / "main_functions.csv", encoding="utf-8") as fh:
        for r in list(csv.reader(fh))[1:]:
            s, e = int(r[0], 16), int(r[0], 16) + int(r[1])
            k = bisect.bisect_right(us, e - 1) - 1
            if not gone(s) and k >= 0 and unused[k][1] > s:
                bad.append(f"{unused[k][0]:#x}..{unused[k][1]:#x} cuts into the function {s:#x}")
    # library names that the link binds to the original's functions
    for ln in (ROOT / "config" / "main_names.csv").read_text(encoding="utf-8").splitlines()[1:]:
        v, name = ln.split(",", 1)
        if in_unused(int(v, 16)):
            bad.append(f"config/main_names.csv binds {name} to {v}")
    with open(ROOT / "build" / "s3" / "fields.tsv", encoding="utf-8") as fh:
        next(fh)
        for line in fh:
            f, _, t, kind = line.rstrip("\n").split("\t")
            if kind in CODE_KINDS and in_unused(int(t, 16)) and not gone(int(f, 16)):
                bad.append(f"{f} refers to {t} ({kind})")
    for blk in pe.DIRECTORY_ENTRY_BASERELOC:
        for ent in blk.entries:
            if ent.type and not gone(B + ent.rva):
                v = struct.unpack_from("<Q", img, ent.rva)[0]
                if in_unused(v):
                    bad.append(f"the pointer at {B + ent.rva:#x} refers to {v:#x}")
    for t in live:
        if in_unused(t):
            bad.append(f"{t:#x} is a live funclet")
    if bad:
        print("\n".join(bad[:60]))
        raise SystemExit(f"config/unused_*.txt: {len(bad)} live references into unused parts")

    why = collections.Counter(gname(c).split("@")[0] for c in dead)
    out_p = Path(a.out)
    out_p.parent.mkdir(parents=True, exist_ok=True)
    text = "".join(f"{s:#x} {e:#x}\n" for s, e in sorted([(c, pend[c]) for c in dead] + unused))
    if not out_p.exists() or out_p.read_text(encoding="utf-8") != text:
        out_p.write_text(text, encoding="utf-8", newline="\n")
    print(f"funclets (own .pdata, named by EH/SEH data): {len(cand)}; live {len(live)} (data pointers "
          f"{len(data_ref)}); dead {len(dead)}, {sum(pend[c] - c for c in dead)} bytes -> {a.out}")
    print(f"unused parts of the runtime and the library: {len(unused)}, {sum(e - s for s, e in unused)} bytes, no live reference")
    print("dead by name:", dict(why.most_common(8)))


if __name__ == "__main__":
    main()
