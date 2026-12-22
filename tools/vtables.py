# SPDX-License-Identifier: GPL-3.0-or-later
"""List the virtual function tables of an original program with their class names and functions.

    python -I tools/vtables.py <binary in orig/> [<part of a class name>]

    example: python -I tools/vtables.py main.dll cTitle
"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from compare import Image  # noqa: E402
from tu_split import ilt_map  # noqa: E402


def main():
    img = Image.orig(sys.argv[1])
    filt = sys.argv[2] if len(sys.argv) > 2 else ""
    ilt = ilt_map(img)
    rd = img.section(".rdata")
    lo = img.base + rd.VirtualAddress
    data = img.read(lo, rd.Misc_VirtualSize)
    text_section = img.section(".text")
    text_lo = img.base + text_section.VirtualAddress
    text_hi = text_lo + text_section.Misc_VirtualSize
    for off in range(0, len(data) - 8, 8):
        col = struct.unpack_from("<Q", data, off)[0]
        if not (lo <= col < lo + len(data)):
            continue
        try:
            sig, o, cd, td, chd = struct.unpack("<5I", img.read(col, 20))
        except Exception:
            continue
        if sig != 1 or td == 0 or td + 16 >= len(img.mem):
            continue
        name = img.read(img.base + td + 16, 128).split(b"\0")[0]
        if not name.startswith(b".?A"):
            continue
        name = name.decode()
        if filt not in name:
            continue
        vt = lo + off + 8
        slots = []
        for i in range(64):
            q = struct.unpack("<Q", img.read(vt + 8 * i, 8))[0]
            if not (text_lo <= q < text_hi):
                break
            slots.append(hex(ilt.get(q, q)))
        print(f"{vt:#x} off={o:#x} {name} [{len(slots)}] {' '.join(slots)}")


if __name__ == "__main__":
    if len(sys.argv) < 2 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
