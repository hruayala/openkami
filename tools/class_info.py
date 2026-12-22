# SPDX-License-Identifier: GPL-3.0-or-later
"""Summarise one C++ class of an original program: exported members, virtual tables and size.

    python -I tools/class_info.py <binary in orig/> <Class> [<Namespace::Class>]

    example: python -I tools/class_info.py flower_kernel.dll cMatrix

It shows members whose readable name contains "<Class>::". The size comes from the exported copy-assignment operator.
"""
import re
import struct
import sys
from pathlib import Path

import pydemumble

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image  # noqa: E402
from tu_split import ilt_map  # noqa: E402


def copy_size(img, va):
    """Estimate bytes copied by a compiler-generated operator= (sum of store widths to [rcx+x])."""
    end = img.func_extents.get(va, va + 0x200)
    hi = 0
    for ins in img.decode(va, min(end, va + 0x400)):
        if ins.mnemonic == 0:
            break
        txt = ins.op0_kind
        if ins.op_count >= 1 and ins.op0_kind == 0x5 if False else False:
            pass
        from pe import fmt
        t = fmt(ins)
        m = re.match(r"\w+\s+(?:\w+ ptr )?\[rcx(?:\+0x([0-9A-F]+))?\],\s*(\w+)", t)
        if m:
            off = int(m.group(1) or "0", 16)
            reg = m.group(2)
            width = 16 if reg.startswith("xmm") else 8 if reg.startswith("r") and not reg.endswith(("d", "w", "b")) else 4 if reg.startswith("e") or reg.endswith("d") else 2 if reg.endswith("w") or reg in ("ax", "bx", "cx", "dx") else 1
            if "movsd" in t or "movq" in t:
                width = 8
            hi = max(hi, off + width)
        if t.startswith("ret"):
            break
    return hi


def main():
    img = Image.orig(sys.argv[1])
    cls = sys.argv[2]
    ilt = ilt_map(img)
    rows = []
    for va, name in img.exports.items():
        d = pydemumble.demangle(name)
        if f"{cls}::" in d or f" {cls}::" in d:
            rows.append((ilt.get(va, va), d, name))
    rows.sort()
    for a, d, n in rows:
        sec = img.section_of(a)
        extra = ""
        if "operator=" in d and sec == ".text":
            extra = f"   [copies ~{copy_size(img, a):#x} bytes]"
        if "vftable" in d:
            slots = []
            for i in range(40):
                v = img.u64(a + 8 * i)
                if img.section_of(v) != ".text":
                    break
                slots.append(ilt.get(v, v))
            extra = "   slots: " + " ".join(f"{s:x}" for s in slots)
        print(f"{a:x} {sec:7} {d}{extra}")


if __name__ == "__main__":
    if len(sys.argv) < 3 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
