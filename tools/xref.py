# SPDX-License-Identifier: GPL-3.0-or-later
"""Find the code that refers to an address: calls, jumps and data accesses.

    python -I tools/xref.py <binary in orig/> <address> [<address> ...]

    example: python -I tools/xref.py main.dll 0x18017be00

Calls that go through a jump stub are followed. Only functions with unwind data (.pdata) are searched.
"""
import struct
import sys
from pathlib import Path

import iced_x86

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image  # noqa: E402
from tu_split import ilt_map  # noqa: E402


def code_refs(img, targets):
    """Yield (instruction va, target) for every instruction in .text referencing one of `targets`."""
    text = img.section(".text")
    start = img.base + text.VirtualAddress
    code = img.read(start, text.Misc_VirtualSize)
    for b, e in sorted(img.func_extents.items()):
        dec = iced_x86.Decoder(64, code[b - start:e - start], ip=b)
        for ins in dec:
            t = None
            if ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64:
                t = ins.near_branch_target
            elif ins.is_ip_rel_memory_operand:
                t = ins.ip_rel_memory_address
            if t in targets:
                yield ins.ip, t


def main():
    img = Image.orig(sys.argv[1])
    ilt = ilt_map(img)
    wanted = set()
    for a in sys.argv[2:]:
        va = int(a, 16)
        wanted.add(va)
        wanted.update(k for k, v in ilt.items() if v == va)
    starts = sorted(img.func_extents)
    import bisect
    for ip, t in code_refs(img, wanted):
        i = bisect.bisect_right(starts, ip) - 1
        fn = starts[i] if i >= 0 else 0
        print(f"{ip:x}  in {fn:x}  -> {t:x}")


if __name__ == "__main__":
    if len(sys.argv) < 3 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
