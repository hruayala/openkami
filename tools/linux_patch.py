# SPDX-License-Identifier: GPL-3.0-or-later
"""Take the original game's bytes out of the Linux program, so that it can be shared.

The result is a base program without original bytes and a table that says which bytes of the player's own main.dll go
where.

The Linux counterpart of tools/main_patch.py (same OKPATCH1 format, same checks). The game image
(build/linux_game/openkami, tools/linuxgame.py) embeds orig_data_elf.o, whose `.incbin` directives pull in
orig_blobs.bin (CRI middleware + CRT) and user_tables.bin (game tables and strings): bytes of the user's own main.dll,
written on the Linux machine by `elf_check.py --materialize-blobs`. This tool finds where every incbin chunk landed
in the executable (the piece symbols __s3p_<n> from its symbol table, file offsets through the program headers, and
the directive sizes in orig_data_elf.s), and writes:

  <out>/openkami          the executable with every incbin byte set to zero (0 original bytes; shippable)
  <out>/openkami.patch    (file offset in openkami, RVA in the user's main.dll, length) per range, plus the SHA-256
                          of the gathered source bytes and of the finished executable
  <out>/linux_patch.json  counts for the release audit

At start-up the executable completes itself in memory from the player's main.dll
(port/src/launcher/linux_import.cpp ApplyPatch).

Checks (all must pass, else exit 1): every mapped range holds exactly the blob bytes (blob SHA-256 as in
manifest.json); the base has no nonzero byte in a patched range; the patch applied to the user's main.dll (--orig) reproduces the executable bit for bit.

Usage: python3 -I tools/linux_patch.py [--exe build/linux_game/openkami] [--data build/s3/data_elf]
                                       [--orig orig/main.dll] [--out build/linux_release]
"""
import argparse
import hashlib
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from main_patch import MAGIC, directive_size, pe_sections, read_rva  # noqa: E402


def elf_layout(elf: bytes):
    """(PT_LOAD segments [(offset, vaddr, filesz, flags)], {symbol: value}) of an ELF64 little-endian file."""
    if elf[:4] != b"\x7fELF" or elf[4] != 2 or elf[5] != 1:
        raise SystemExit("not an ELF64 little-endian file")
    phoff, shoff = struct.unpack_from("<QQ", elf, 0x20)
    phentsize, phnum, shentsize, shnum = struct.unpack_from("<HHHH", elf, 0x36)
    loads = []
    for i in range(phnum):
        p_type, p_flags, p_off, p_vaddr, _, p_filesz = struct.unpack_from("<IIQQQQ", elf, phoff + i * phentsize)
        if p_type == 1:
            loads.append((p_off, p_vaddr, p_filesz, p_flags))
    secs = [struct.unpack_from("<IIQQQQIIQQ", elf, shoff + i * shentsize) for i in range(shnum)]
    syms = {}
    for s in secs:
        if s[1] != 2:  # SHT_SYMTAB
            continue
        strtab = secs[s[6]]
        st_off, st_size = strtab[4], strtab[5]
        names = elf[st_off:st_off + st_size]
        for k in range(s[5] // 24):
            name_off, info, other, shndx, value, size = struct.unpack_from("<IBBHQQ", elf, s[4] + k * 24)
            if shndx == 0:
                continue
            end = names.index(b"\0", name_off)
            syms[names[name_off:end].decode("latin-1")] = value
    if not syms:
        raise SystemExit("the executable has no symbol table (stripped?): the piece symbols are needed")
    return loads, syms


def vaddr_to_off(loads, va: int, length: int) -> tuple[int, int]:
    for off, vaddr, filesz, flags in loads:
        if vaddr <= va and va + length <= vaddr + filesz:
            return off + va - vaddr, flags
    raise SystemExit(f"address {va:#x}+{length} is not file-backed in the executable")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exe", default="build/linux_game/openkami")
    ap.add_argument("--data", default="build/s3/data_elf")
    ap.add_argument("--orig", default="orig/main.dll")
    ap.add_argument("--out", default="build/linux_release")
    a = ap.parse_args()
    exe_p, data, out = ROOT / a.exe, ROOT / a.data, ROOT / a.out
    exe = exe_p.read_bytes()
    loads, syms = elf_layout(exe)

    blobs = {n: (data / n).read_bytes() for n in ("orig_blobs.bin", "user_tables.bin")}
    man = json.loads((data / "manifest.json").read_text(encoding="utf-8"))
    for n, want in man.get("blob_sha256", {}).items():
        if hashlib.sha256(blobs[n]).hexdigest() != want:
            raise SystemExit(f"{n} does not match manifest.json (materialize the blobs again)")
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
    cur = None
    section = None
    for line in (data / "orig_data_elf.s").read_text(encoding="utf-8").splitlines():
        if line.startswith(".section"):
            section = line.split()[1].split(",")[0]
            cur = None
            continue
        if section != ".orig.data":
            continue
        m = re.match(r"(__s3p_\d+):$", line)
        if m:
            if m.group(1) not in syms:
                raise SystemExit(f"{m.group(1)} missing from the executable's symbol table")
            cur = syms[m.group(1)]
            continue
        size, inc = directive_size(line)
        if size == 0:
            continue
        if cur is None:
            raise SystemExit(f"data before a piece label: {line[:60]}")
        if inc:
            n, boff, ln = inc
            va = cur
            for bo, src, take in blob_to_src(n, boff, ln):
                off, flags = vaddr_to_off(loads, va, take)
                if not flags & 2:
                    raise SystemExit(f"patch range at {va:#x} is in a read-only segment")
                entries.append((off, src, take, n, bo))
                va += take
        cur += size

    # 1) the executable holds the blob bytes exactly where we think
    differ = 0
    covered = {n: 0 for n in blobs}
    for d, s, ln, n, bo in entries:
        if exe[d:d + ln] != blobs[n][bo:bo + ln]:
            differ += 1
        covered[n] += ln
    if differ:
        print(f"FAIL: {differ} ranges differ from their blob bytes (mapping is wrong)")
        return 1
    for n in blobs:
        if covered[n] != len(blobs[n]):
            print(f"note: {n}: {covered[n]:,} of {len(blobs[n]):,} B referenced by .incbin")

    # merge runs contiguous on both sides; drop all-zero ranges (the base is zero there anyway)
    entries.sort()
    merged = []
    for d, s, ln, n, bo in entries:
        if merged and merged[-1][0] + merged[-1][2] == d and merged[-1][1] + merged[-1][2] == s:
            merged[-1][2] += ln
        else:
            merged.append([d, s, ln])
    merged = [e for e in merged if any(exe[e[0]:e[0] + e[2]])]

    # 2) the user's main.dll: the blobs are verbatim slices of it (elf_check --materialize-blobs)
    orig_p = ROOT / a.orig
    if not orig_p.exists():
        print(f"FAIL: {orig_p} missing (the reference copy is needed to build the patch)")
        return 1
    opeb = orig_p.read_bytes()
    _, osecs = pe_sections(opeb)
    for d, s, ln in merged:
        if read_rva(opeb, osecs, s, ln) != exe[d:d + ln]:
            print(f"FAIL: range at file offset {d:#x} differs from the user's main.dll at RVA {s:#x}")
            return 1
    base = bytearray(exe)
    for d, s, ln in merged:
        base[d:d + ln] = bytes(ln)
    left = sum(1 for d, s, ln in merged for b in base[d:d + ln] if b)
    total = sum(e[2] for e in merged)
    final_sha = hashlib.sha256(exe).digest()
    rebuilt = bytearray(base)
    h = hashlib.sha256()
    for d, s, ln in merged:
        chunk = read_rva(opeb, osecs, s, ln)
        h.update(chunk)
        rebuilt[d:d + ln] = chunk
    src_sha = h.digest()
    if hashlib.sha256(rebuilt).digest() != final_sha:
        print("FAIL: the patch applied to the user's main.dll does not reproduce the executable")
        return 1
    if max((e[0] + e[2] for e in merged), default=0) >= 1 << 32:
        print("FAIL: the executable is too large for 32-bit patch offsets")
        return 1

    # 3) for the audit: patched bytes inside main.dll's code section outside the CRI / CRT ranges (fragments between
    #    the original functions that the kept data refers to; the Windows main.patch restores the same ones). They
    #    are zero in the base like every other patched byte.
    lib = man.get("library", [])
    img_base = man["base"]
    text_lo, text_hi = man["img_sections"][0]
    game_code = 0
    for d, s, ln in merged:
        for k in range(ln):
            va = img_base + s + k
            if text_lo <= va < text_hi and not any(lo <= va < hi for lo, hi in lib):
                game_code += 1

    out.mkdir(parents=True, exist_ok=True)
    (out / "openkami").write_bytes(bytes(base))
    (out / "openkami").chmod(0o755)
    hdr = MAGIC + struct.pack("<II", len(merged), total) + final_sha + src_sha
    (out / "openkami.patch").write_bytes(hdr + b"".join(struct.pack("<III", *e) for e in merged))
    (out / "linux_patch.json").write_text(json.dumps({
        "ranges": len(merged), "patched_bytes": total, "nonzero_left_in_base": left,
        "code_range_bytes_patched": game_code, "executable_sha256": final_sha.hex(), "source_sha256": src_sha.hex(),
        "roundtrip_checked": True}, indent=1) + "\n", encoding="utf-8", newline="\n")
    print(f"openkami (base): {len(base):,} B; openkami.patch: {len(merged):,} ranges, {total:,} B from the user's "
          f"main.dll ({game_code:,} B in the code section outside CRI/CRT); nonzero left in base: {left}; round trip: ok")
    if left:
        print("FAIL: base still holds original bytes")
        return 1
    print("LINUX PATCH PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
