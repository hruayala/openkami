# SPDX-License-Identifier: GPL-3.0-or-later
"""Look up C++ class information (RTTI) in an original program.

    python -I tools/rtti.py <binary> <table> [...]             class of each virtual function table
    python -I tools/rtti.py <binary> bases <table> [...]       class and its base classes
    python -I tools/rtti.py <binary> slots <function> [...]    tables (class, position) that contain a function

<binary> is a file in orig/ (main.dll, flower_kernel.dll, okami.exe). tools/vtables.py lists the tables.

How it works: the 8 bytes before a table point to the "complete object locator", which leads to the class name and to the
list of base classes. `slots` searches the data sections for the function's address and walks back to the start of the
table.
"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image  # noqa: E402


def type_name(img, td):
    return img.cstr(td + 16)


def class_name(img, base, vt):
    col = img.u64(vt - 8)
    return type_name(img, base + img.u32(col + 12))


def bases(img, base, vt):
    col = img.u64(vt - 8)
    chd = base + img.u32(col + 16)
    count = img.u32(chd + 8)
    array = base + img.u32(chd + 12)
    return [type_name(img, base + img.u32(base + img.u32(array + 4 * i))) for i in range(count)]


def is_locator(img, va):
    try:
        return img.u32(va) == 1 and img.u32(va + 4) == 0
    except Exception:
        return False


def slots(img, base, target):
    found = []
    for sec in img.pe.sections:
        name = sec.Name.rstrip(b"\0").decode()
        if name not in (".rdata", ".data"):
            continue
        data = sec.get_data()
        va0 = base + sec.VirtualAddress
        for i in range(0, len(data) - 7, 8):
            if struct.unpack_from("<Q", data, i)[0] != target:
                continue
            ref = va0 + i
            p = ref
            while ref - p <= 0x400:
                col = img.u64(p - 8)
                if is_locator(img, col):
                    found.append((ref, p, (ref - p) // 8, type_name(img, base + img.u32(col + 12))))
                    break
                p -= 8
            else:
                found.append((ref, None, None, None))
    return found


def main():
    img = Image.orig(sys.argv[1])
    base = img.pe.OPTIONAL_HEADER.ImageBase
    mode = sys.argv[2]
    args = sys.argv[3:] if mode in ("bases", "slots") else sys.argv[2:]
    for arg in args:
        va = int(arg, 16)
        if mode == "bases":
            print(hex(va), " <- ".join(bases(img, base, va)))
        elif mode == "slots":
            hits = slots(img, base, va)
            if not hits:
                print(hex(va), "no data references")
            for ref, vt, slot, name in hits:
                where = f"vtable {hex(vt)} slot {slot} {name}" if vt else "not in a vtable"
                print(hex(va), "at", hex(ref), where)
        else:
            print(hex(va), class_name(img, base, va))
    return 0


if __name__ == "__main__":
    if len(sys.argv) < 3 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    sys.exit(main())
