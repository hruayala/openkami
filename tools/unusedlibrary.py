# SPDX-License-Identifier: GPL-3.0-or-later
"""Find the data of the original main.dll that only CRI's library used, and write config/unused_library.txt.

    python -I tools/unusedlibrary.py

The library's code is one block (config/modules.json, MAIN, the first `library` range). Its tables and variables stand
between those of the game. An object starts where a code field (build/s3/fields.tsv) or a pointer leads, and ends where
the next one starts. It belongs to the library when nothing but the library's code, or data that is itself the library's,
leads to it. Only the places the library uses for itself are looked at (WINDOWS), and tools/deadfunclets.py checks the
result on every build: no code or data in use may refer to a part of the list.
Some code of the game leads to the library: five-byte jumps (the link gives the game OpenKami's function instead, LIBRARY_JUMPS
in tools/s3fromdata.py) and a few small functions that nothing calls. They go with it.
Reads orig/main.dll; writes addresses only.
"""
import bisect
import collections
import csv
import json
import re
import struct
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "config" / "unused_library.txt"
# From the first to the last object that the library's code refers to, in .rdata and in the filled part of .data.
WINDOWS = ((0x1806BB268, 0x1806DE4E8), (0x1807D7930, 0x1807DC2C8))
HEAD = """# Parts of the original main.dll that belong to CRI's library: `<start> <end>` per line, code first, then its data and the
# import jumps only it used or nothing uses. OpenKami has its own players (port/src/media), so the link leaves all of it out.
# Written by tools/unusedlibrary.py; tools/deadfunclets.py checks on every build that nothing in use refers to them.
"""


def main():
    library = json.loads((ROOT / "config" / "modules.json").read_text(encoding="utf-8"))["MAIN"]["library"]
    lo, hi = (int(x, 16) for x in library[0][:2])
    runtime = int(library[1][0], 16)  # Microsoft's runtime starts here, with the jumps to system functions
    pe = pefile.PE(str(ROOT / "orig" / "main.dll"))
    img = pe.get_memory_mapped_image()
    base = pe.OPTIONAL_HEADER.ImageBase
    text = pe.sections[0]
    text_end = base + text.VirtualAddress + text.Misc_VirtualSize

    refs = collections.defaultdict(set)  # target -> places that refer to it
    for line in (ROOT / "build" / "s3" / "fields.tsv").read_text(encoding="utf-8").splitlines()[1:]:
        f, _, t, _ = line.split("\t")
        refs[int(t, 16)].add(int(f, 16))
    for blk in pe.DIRECTORY_ENTRY_BASERELOC:
        for ent in blk.entries:
            if ent.type:
                refs[struct.unpack_from("<Q", img, ent.rva)[0]].add(base + ent.rva)
    named, words = set(), set()
    for p in [*(ROOT / "src" / "main").rglob("*.cpp"), *(ROOT / "include").rglob("*.h")]:
        source = p.read_text(encoding="utf-8", errors="replace")
        named |= {int(m, 16) for m in re.findall(r"(?<![0-9a-fA-F])(1[0-9a-fA-F]{8})(?![0-9a-fA-F])", source)}
        words |= set(re.findall(r"[A-Za-z_]\w+", source))

    starts = sorted(t for t in set(refs) | named if any(a <= t < b for a, b in WINDOWS))
    ends = {}
    for a, b in WINDOWS:
        inside = [t for t in starts if a <= t < b]
        ends.update(zip(inside, inside[1:] + [b]))

    def start_of(v):
        k = bisect.bisect_right(starts, v) - 1
        return starts[k] if k >= 0 and v < ends[starts[k]] else None

    dead = {t for t in starts if t not in named and t in refs}
    while True:  # from the largest set down, until no part of it is reached from outside
        out = {t for t in dead if any(not lo <= f < hi and start_of(f) not in dead for f in refs[t])}
        if not out:
            break
        dead -= out

    with open(ROOT / "config" / "main_functions.csv", encoding="utf-8") as fh:
        listed = [(int(r[0], 16), int(r[1]), r[2]) for r in list(csv.reader(fh))[1:]]
    begins = [a for a, _, _ in listed]

    def inside(v):  # in the middle of a function
        va, size, _ = listed[bisect.bisect_right(begins, v) - 1]
        return va < v < va + size

    # Six-byte jumps to system functions that only the library called, and those into Windows that nothing calls. Our
    # objects reach the jumps into the C runtime by name: those whose name is in our sources stay (tools/int3check.py proves
    # that no jump in use is missing).
    windows = {i.address: e.dll.lower() in (b"kernel32.dll", b"ole32.dll") for e in pe.DIRECTORY_ENTRY_IMPORT for i in e.imports}
    names = {i.address: (i.name or b"").decode() for e in pe.DIRECTORY_ENTRY_IMPORT for i in e.imports}
    bound = {int(m, 16) for n in ("main_names.csv", "link_names.json") for m in
             re.findall(r"\b(?:0x)?(18[0-9a-fA-F]{7})\b", (ROOT / "config" / n).read_text(encoding="utf-8"))}
    jumps = sorted(f - 2 for slot, win in windows.items() for f in refs.get(slot, ()) if runtime <= f < text_end
                   and img[f - 2 - base:f - base] == b"\xff\x25" and f - 2 not in named | bound and not inside(f - 2)
                   and (win or f - 2 in refs and names[slot] not in words) and all(lo <= r < hi for r in refs.get(f - 2, ())))

    # The game's jumps into the library, and functions no list names and nothing refers to.
    forward = set()
    for f in sorted({f for t, fs in refs.items() if lo <= t < hi for f in fs if hi <= f < text_end}):
        va, size, flags = listed[bisect.bisect_right(begins, f) - 1]
        if f < va + size:
            if size == 5 and "t" in flags:
                forward.add((va, va + 5))
            continue
        a, b = f, f   # between two int3 bytes, from a 16-byte boundary
        while not (a % 16 == 0 and img[a - base - 1] == 0xCC) and a > va + size:
            a -= 1
        while img[b - base] != 0xCC or b < f + 4:
            b += 1
        if any(a <= t < b for t in refs):
            raise SystemExit(f"unusedlibrary: something refers to {a:#x}..{b:#x}, which uses the library")
        forward.add((a, b))
    ranges = []
    for a, b in [(lo, hi)] + sorted(forward) + [(t, ends[t]) for t in sorted(dead)] + [(t, t + 6) for t in jumps]:
        if ranges and ranges[-1][1] == a:
            ranges[-1][1] = b
        else:
            ranges.append([a, b])
    ranges.sort()
    OUT.write_text(HEAD + "".join(f"{a:#x} {b:#x}\n" for a, b in ranges), encoding="utf-8", newline="\n")
    kept = sum(ends[t] - t for t in starts if t not in dead)
    print(f"{OUT.relative_to(ROOT).as_posix()}: {len(ranges)} ranges; data {sum(ends[t] - t for t in dead):,} bytes in "
          f"{len(dead)} objects ({kept:,} bytes between them are the game's), {len(jumps)} import jumps, "
          f"{len(forward)} small functions")


if __name__ == "__main__":
    main()
