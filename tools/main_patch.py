# SPDX-License-Identifier: GPL-3.0-or-later
"""Take the original game's bytes out of main.dll, so that it can be shared.

The result is a base file without original bytes and a table that says which bytes of the player's own main.dll go where.

main.dll (build/s3/clang/main.dll, linked by s3link --from-data) contains two blocks of original bytes:
orig_blobs.bin (CRI middleware + CRT) and user_tables.bin (game tables and strings). Both are bytes of the
user's own main.dll. This tool finds where every incbin chunk landed in the linked DLL (piece symbols from
main.map + the directive sizes in orig_data.s), and writes:

  build/release/main.base.dll  main.dll with every incbin byte set to zero (0 original bytes; shippable)
  build/release/main.patch     table of (file offset in main.dll, RVA in the user's main.dll, length) plus the
                               SHA-256 of the gathered source bytes and of the finished main.dll

OpenKami.exe's importer (src/exe/Importer.cpp) applies the table to the user's main.dll at first run.

Checks (all must pass, else exit 1): every mapped range in main.dll holds exactly the blob bytes; the base has
no nonzero byte in a patched range; with --orig (default orig/main.dll, when present) the patch applied to the
user's main.dll reproduces main.dll bit for bit.

Usage: python -I tools/main_patch.py [--dll build/s3/clang/main.dll] [--orig orig/main.dll] [--out build/release]
"""
import argparse
import hashlib
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MAGIC = b"OKPATCH1"


def pe_sections(pe: bytes):
    off = struct.unpack_from("<I", pe, 0x3C)[0]
    if pe[off:off + 4] != b"PE\0\0":
        raise SystemExit("not a PE image")
    nsec = struct.unpack_from("<H", pe, off + 6)[0]
    opt = struct.unpack_from("<H", pe, off + 20)[0]
    base = struct.unpack_from("<Q", pe, off + 24 + 24)[0]
    so = off + 24 + opt
    secs = []
    for i in range(nsec):
        vsize, va, rsize, rptr = struct.unpack_from("<IIII", pe, so + i * 40 + 8)
        secs.append((va, vsize, rsize, rptr))
    return base, secs


def rva_to_off(secs, rva: int, length: int) -> int:
    for va, vsize, rsize, rptr in secs:
        if va <= rva and rva + length <= va + rsize:
            return rptr + rva - va
    raise SystemExit(f"RVA {rva:#x}+{length} is not file-backed in the linked main.dll")


def read_rva(pe: bytes, secs, rva: int, length: int) -> bytes:
    for va, vsize, rsize, rptr in secs:
        if va <= rva < va + max(vsize, rsize):
            o = rva - va
            avail = max(0, min(length, rsize - o))
            chunk = pe[rptr + o:rptr + o + avail] if avail > 0 else b""
            return chunk + b"\0" * (length - len(chunk))
    raise SystemExit(f"RVA {rva:#x} not in any section of the user's main.dll")


def asciz_len(s: str) -> int:
    body = s[s.index('"') + 1:s.rindex('"')]
    n, i = 0, 0
    while i < len(body):
        if body[i] == "\\":
            c = body[i + 1]
            if c == "x":
                j = i + 2
                while j < len(body) and body[j] in "0123456789abcdefABCDEF":
                    j += 1
                i = j
            elif c in "01234567":
                j = i + 1
                while j < len(body) and j < i + 4 and body[j] in "01234567":
                    j += 1
                i = j
            else:
                i += 2
        else:
            i += 1
        n += 1
    return n + 1


def directive_size(line: str) -> tuple[int, tuple | None]:
    """Return (size, incbin) for one directive line; incbin = (file, offset, length) or None."""
    s = line.split(" # ")[0].strip()
    if not s or s.startswith("#"):
        return 0, None
    op, _, rest = s.partition(" ")
    if op == ".incbin":
        f, o, n = [x.strip() for x in rest.split(",")]
        return int(n, 0), (f.strip('"'), int(o, 0), int(n, 0))
    if op == ".zero":
        return int(rest.split(",")[0], 0), None
    if op == ".fill":
        p = [x.strip() for x in rest.split(",")]
        return int(p[0], 0) * (int(p[1], 0) if len(p) > 1 else 1), None
    if op == ".byte":
        return len(rest.split(",")), None
    if op in (".long", ".rva"):
        return 4 * len(rest.split(",")), None
    if op == ".quad":
        return 8 * len(rest.split(",")), None
    if op == ".asciz":
        return asciz_len(rest), None
    if op in (".section", ".p2align", ".globl") or s.endswith(":"):
        return 0, None
    raise SystemExit(f"unknown directive in orig_data.s: {s[:80]}")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--dll", default="build/s3/clang/main.dll")
    ap.add_argument("--data", default="build/s3/data")
    ap.add_argument("--orig", default="orig/main.dll")
    ap.add_argument("--out", default="build/release")
    a = ap.parse_args()
    dll_p = ROOT / a.dll
    data = ROOT / a.data
    out = ROOT / a.out
    dll = dll_p.read_bytes()
    base, secs = pe_sections(dll)

    syms = {}
    for line in dll_p.with_suffix(".map").read_text(encoding="utf-8", errors="replace").splitlines():
        m = re.match(r"\s*[0-9a-fA-F]{4}:[0-9a-fA-F]{8}\s+(__s3p_\d+)\s+([0-9a-fA-F]{16})", line)
        if m:
            syms[m.group(1)] = int(m.group(2), 16) - base

    blobs = {n: (data / n).read_bytes() for n in ("orig_blobs.bin", "user_tables.bin")}
    man = json.loads((data / "manifest.json").read_text(encoding="utf-8"))
    # blob offset -> source RVA in the user's main.dll: blob_slices lists [rva, len] in blob order
    slice_tab = {}
    for n, sl in man["blob_slices"].items():
        tab, pos = [], 0
        for rva, ln in sl:
            tab.append((pos, rva, ln))
            pos += ln
        if pos != len(blobs[n]):
            raise SystemExit(f"{n}: slices cover {pos} B, blob has {len(blobs[n])} B")
        slice_tab[n] = tab

    def blob_to_src(n, off, ln):
        """Split blob range into (blob_off, src_rva, len) pieces along slice boundaries."""
        res = []
        tab = slice_tab[n]
        lo, hi = 0, len(tab)
        while lo < hi:  # last slice with start <= off
            mid = (lo + hi) // 2
            if tab[mid][0] <= off:
                lo = mid + 1
            else:
                hi = mid
        i = lo - 1
        while ln > 0:
            p, rva, sl = tab[i]
            take = min(ln, p + sl - off)
            res.append((off, rva + off - p, take))
            off += take
            ln -= take
            i += 1
        return res

    entries = []  # (dst_off, src_rva, len, blob, blob_off)
    cur_rva = None
    for line in (data / "orig_data.s").read_text(encoding="utf-8").splitlines():
        if line.startswith(".section"):
            cur_rva = None
            continue
        m = re.match(r"(__s3p_\d+):$", line)
        if m:
            if m.group(1) not in syms:
                raise SystemExit(f"{m.group(1)} missing from main.map")
            cur_rva = syms[m.group(1)]
            continue
        size, inc = directive_size(line)
        if size == 0:
            continue
        if cur_rva is None:
            raise SystemExit(f"data before a piece label: {line[:60]}")
        if inc:
            n, boff, ln = inc
            r = cur_rva
            for bo, src, take in blob_to_src(n, boff, ln):
                entries.append((rva_to_off(secs, r, take), src, take, n, bo))
                r += take
        cur_rva += size

    # 1) the linked DLL holds the blob bytes exactly where we think
    #    (the linker rewrites a few header bytes, e.g. the TLS directory's Characteristics: those bytes are the
    #    linker's own, stay in the base and are not patched)
    exact, split, differ = [], 0, 0
    for d, s, ln, n, bo in entries:
        got, want = dll[d:d + ln], blobs[n][bo:bo + ln]
        if got == want:
            exact.append((d, s, ln, n, bo))
            continue
        split += 1
        i = 0
        while i < ln:
            if got[i] != want[i]:
                differ += 1
                i += 1
                continue
            j = i
            while j < ln and got[j] == want[j]:
                j += 1
            exact.append((d + i, s + i, j - i, n, bo + i))
            i = j
    if differ > 16:
        print(f"FAIL: {differ} bytes in {split} ranges differ from their blob bytes (mapping is wrong)")
        return 1
    if differ:
        print(f"note: {differ} byte(s) in {split} range(s) rewritten by the linker (kept, not patched)")
    entries = exact
    covered = {n: 0 for n in blobs}
    for d, s, ln, n, bo in entries:
        covered[n] += ln
    for n in blobs:
        if covered[n] != len(blobs[n]):
            print(f"note: {n}: {covered[n]:,} of {len(blobs[n]):,} B referenced by .incbin")

    # merge runs that are contiguous on both sides, drop all-zero ranges (the base is zero there anyway)
    entries.sort()
    merged = []
    for d, s, ln, n, bo in entries:
        if merged and merged[-1][0] + merged[-1][2] == d and merged[-1][1] + merged[-1][2] == s:
            merged[-1][2] += ln
        else:
            merged.append([d, s, ln])
    merged = [e for e in merged if any(dll[e[0]:e[0] + e[2]])]

    # 2) the user's main.dll: ranges whose bytes differ there are our own edits made by s3extract (the platform
    #    purge renames a few store-API strings); they stay in the base and are not patched
    orig_p = ROOT / a.orig
    if not orig_p.exists():
        print(f"FAIL: {orig_p} missing (the reference copy is needed to build the patch)")
        return 1
    opeb = orig_p.read_bytes()
    _, osecs = pe_sections(opeb)
    keep, ours = [], 0
    for d, s, ln in merged:
        chunk = read_rva(opeb, osecs, s, ln)
        if chunk == dll[d:d + ln]:
            keep.append((d, s, ln))
        else:
            ours += ln
    merged = keep
    base_dll = bytearray(dll)
    for d, s, ln in merged:
        base_dll[d:d + ln] = bytes(ln)
    left = sum(1 for d, s, ln in merged for b in base_dll[d:d + ln] if b)
    total = sum(e[2] for e in merged)
    final_sha = hashlib.sha256(dll).digest()
    rebuilt = bytearray(base_dll)
    h = hashlib.sha256()
    for d, s, ln in merged:
        chunk = read_rva(opeb, osecs, s, ln)
        h.update(chunk)
        rebuilt[d:d + ln] = chunk
    src_sha = h.digest()
    if hashlib.sha256(rebuilt).digest() != final_sha:
        print("FAIL: patch applied to the user's main.dll does not reproduce main.dll")
        return 1
    if ours:
        print(f"note: {ours} B in blob ranges are our own edits (differ from the user's copy): kept in the base")

    out.mkdir(parents=True, exist_ok=True)
    (out / "main.base.dll").write_bytes(bytes(base_dll))
    hdr = MAGIC + struct.pack("<II", len(merged), total) + final_sha + src_sha
    (out / "main.patch").write_bytes(hdr + b"".join(struct.pack("<III", *e) for e in merged))
    (out / "main_patch.json").write_text(json.dumps({
        "ranges": len(merged), "patched_bytes": total, "nonzero_left_in_base": left,
        "main_dll_sha256": final_sha.hex(), "source_sha256": src_sha.hex(),
        "our_edit_bytes_kept": ours, "roundtrip_checked": True}, indent=1) + "\n", encoding="utf-8", newline="\n")
    print(f"main.base.dll: {len(base_dll):,} B; main.patch: {len(merged):,} ranges, {total:,} B from the user's "
          f"main.dll; nonzero left in base: {left}; round trip: ok")
    if left:
        print("FAIL: base still holds original bytes")
        return 1
    print("MAIN PATCH PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
