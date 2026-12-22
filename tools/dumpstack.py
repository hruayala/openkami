# SPDX-License-Identifier: GPL-3.0-or-later
"""Read a Windows crash dump: the error, where it happened and the return addresses on the stack.

    python -I tools/dumpstack.py <file.dmp> [--words 4096]

Windows saves dumps in %LOCALAPPDATA%/CrashDumps if that is switched on. Addresses are printed as module+offset;
tools/symaddr.py turns the offsets into function names. No memory contents are printed, but the dump file itself can hold
game data, so do not share it.
"""
import argparse
import struct
import sys

STREAM_THREADS, STREAM_MODULES, STREAM_MEMORY, STREAM_EXCEPTION, STREAM_MEMORY64 = 3, 4, 5, 6, 9


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("dump")
    ap.add_argument("--words", type=int, default=4096, help="stack qwords to scan from RSP")
    ap.add_argument("--extra", action="append", default=[],
                    help="NAME=BASE:SIZE (hex) for an image the PE loader mapped itself (not in the dump's module list:"
                         " main.dll under pel_boot, base and size from build/run/peloader.log)")
    a = ap.parse_args()
    d = open(a.dump, "rb").read()
    if d[:4] != b"MDMP":
        sys.exit("not a minidump")
    nstreams, dirrva = struct.unpack_from("<II", d, 8)
    streams = {}
    for i in range(nstreams):
        typ, size, rva = struct.unpack_from("<III", d, dirrva + 12 * i)
        streams[typ] = (rva, size)

    def mdstring(rva):
        n = struct.unpack_from("<I", d, rva)[0]
        return d[rva + 4:rva + 4 + n].decode("utf-16-le")

    mods = []
    rva, _ = streams[STREAM_MODULES]
    n = struct.unpack_from("<I", d, rva)[0]
    for i in range(n):
        base, size = struct.unpack_from("<QI", d, rva + 4 + 108 * i)
        name = mdstring(struct.unpack_from("<I", d, rva + 4 + 108 * i + 20)[0]).split("\\")[-1]
        mods.append((base, size, name))
    for e in a.extra:
        name, _, rng = e.partition("=")
        base, _, size = rng.partition(":")
        mods.insert(0, (int(base, 16), int(size, 16), name))

    def where(addr):
        for base, size, name in mods:
            if base <= addr < base + size:
                return f"{name}+0x{addr - base:x}"
        return None

    ranges = []     # (start, file offset, size)
    if STREAM_MEMORY64 in streams:
        rva, _ = streams[STREAM_MEMORY64]
        n, off = struct.unpack_from("<QQ", d, rva)
        for i in range(n):
            start, size = struct.unpack_from("<QQ", d, rva + 16 + 16 * i)
            ranges.append((start, off, size))
            off += size
    if STREAM_MEMORY in streams:
        rva, _ = streams[STREAM_MEMORY]
        n = struct.unpack_from("<I", d, rva)[0]
        for i in range(n):
            start, size, mrva = struct.unpack_from("<QII", d, rva + 4 + 16 * i)
            ranges.append((start, mrva, size))

    def read(addr, n):
        for start, off, size in ranges:
            if start <= addr and addr + n <= start + size:
                return d[off + addr - start:off + addr - start + n]
        return None

    rva, _ = streams[STREAM_EXCEPTION]
    tid = struct.unpack_from("<I", d, rva)[0]
    code, _, _, addr = struct.unpack_from("<IIQQ", d, rva + 8)
    ctx_size, ctx_rva = struct.unpack_from("<II", d, rva + 8 + 152)
    rsp = struct.unpack_from("<Q", d, ctx_rva + 0x98)[0]
    rip = struct.unpack_from("<Q", d, ctx_rva + 0xF8)[0]
    print(f"exception 0x{code:08x} at {where(addr) or hex(addr)}  thread {tid}  rip {where(rip) or hex(rip)}")
    seen = 0
    for i in range(a.words):
        q = read(rsp + 8 * i, 8)
        if q is None:
            break
        v = struct.unpack("<Q", q)[0]
        w = where(v)
        if w and not w.startswith(("ntdll", "KERNELBASE", "kernel32")) or (w and seen < 6):
            print(f"  rsp+0x{8 * i:04x}  {w}")
            seen += 1


if __name__ == "__main__":
    main()
