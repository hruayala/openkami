# SPDX-License-Identifier: GPL-3.0-or-later
"""Say what an address in an original program is: an import, a jump stub, an exported function or a string.

    python -I tools/resolve.py <binary in orig/> <address> [<address> ...]

    example: python -I tools/resolve.py main.dll 0x180670660
"""
import sys
from pathlib import Path

import pydemumble

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image  # noqa: E402


def main():
    img = Image.orig(sys.argv[1])
    by_addr = {}
    for name, va in img.exports.items():
        by_addr.setdefault(va, name)
    for arg in sys.argv[2:]:
        va = int(arg, 16)
        if va in img.imports:
            print("%#x  import  %s" % (va, img.imports[va]))
            continue
        target = va
        b = img.read(va, 5)
        if b[0] == 0xE9:
            target = va + 5 + int.from_bytes(b[1:5], "little", signed=True)
        name = by_addr.get(target) or by_addr.get(va)
        if name:
            print("%#x  -> %#x  %s" % (va, target, pydemumble.demangle(name)))
            continue
        sec = img.section_of(va)
        if sec is not None and not str(sec).startswith(".text"):
            raw = img.read(va, 64)
            s = raw.split(b"\0", 1)[0]
            print("%#x  data    %r" % (va, s))
            continue
        print("%#x  -> %#x  (unknown)" % (va, target))


if __name__ == "__main__":
    if len(sys.argv) < 3 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
