# SPDX-License-Identifier: GPL-3.0-or-later
"""Check the Linux data object that tools/s3extract.py --format elf prepares, or fill in its binary parts.

    python3 -I tools/elf_check.py --materialize-blobs build/s3/data_elf --orig-dll orig/main.dll
        write orig_blobs.bin and user_tables.bin from your main.dll (docs/BUILD.md, section 7.5)
    python3 -I tools/elf_check.py [build/s3/data_elf]
        check the assembled orig_data_elf.o: file type, sections, symbols and relocations against manifest.json
    python3 -I tools/elf_check.py --bool-flags
        print the compiler options with which clang reads any non-zero bool as true

Uses only the Python standard library.
"""
import collections
import hashlib
import json
import os
import shutil
import struct
import sys
from pathlib import Path

SHT_SYMTAB = 2
SHT_STRTAB = 3
SHT_RELA = 4
SHT_NOBITS = 8

R_X86_64_NAMES = {
    0: "R_X86_64_NONE",
    1: "R_X86_64_64",
    2: "R_X86_64_PC32",
    10: "R_X86_64_32",
    11: "R_X86_64_32S",
}


def read_cstr(buf: bytes, off: int) -> str:
    end = buf.find(b"\0", off)
    return buf[off:end if end >= 0 else len(buf)].decode("utf-8", errors="replace")


def check_elf(data_dir: Path) -> int:
    obj_path = data_dir / "orig_data_elf.o"
    man_path = data_dir / "manifest.json"
    ld_path = data_dir / "orig_elf.ld"
    for p in (obj_path, man_path, ld_path):
        if not p.exists():
            print(f"FAIL: missing {p}")
            return 1

    man = json.loads(man_path.read_text(encoding="utf-8"))
    if man.get("format") != "elf":
        print(f"FAIL: manifest format is {man.get('format')!r}, expected 'elf'")
        return 1

    raw = obj_path.read_bytes()
    if raw[:4] != b"\x7fELF" or raw[4] != 2 or raw[5] != 1:
        print("FAIL: not a 64-bit little-endian ELF file")
        return 1
    e_type, e_machine = struct.unpack_from("<HH", raw, 16)
    if e_type != 1 or e_machine != 62:
        print(f"FAIL: unexpected ELF type/machine ({e_type}, {e_machine}); expected ET_REL(1), EM_X86_64(62)")
        return 1

    e_shoff = struct.unpack_from("<Q", raw, 40)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHH", raw, 58)
    # Handle extended section count/shstrndx if >= 0xff00
    sh0 = struct.unpack_from("<IIQQQQIIQQ", raw, e_shoff)
    if e_shnum == 0:
        e_shnum = sh0[5]
    if e_shstrndx == 0xFFFF:
        e_shstrndx = sh0[6]

    shdrs = []
    for i in range(e_shnum):
        shdrs.append(struct.unpack_from("<IIQQQQIIQQ", raw, e_shoff + i * e_shentsize))
    shstr = raw[shdrs[e_shstrndx][4]:shdrs[e_shstrndx][4] + shdrs[e_shstrndx][5]]

    sec_by_name = {}
    symtab_sec = None
    rela_secs = []
    for i, sh in enumerate(shdrs):
        nm = read_cstr(shstr, sh[0])
        sec_by_name[nm] = (i, sh)
        if sh[1] == SHT_SYMTAB:
            symtab_sec = (i, sh)
        elif sh[1] == SHT_RELA:
            rela_secs.append((nm, i, sh))

    for req in (".orig.data", ".orig.bss", ".text.orig_noop"):
        if req not in sec_by_name:
            print(f"FAIL: missing required section {req}")
            return 1
    if sec_by_name[".orig.bss"][1][1] != SHT_NOBITS:
        print("FAIL: .orig.bss is not SHT_NOBITS")
        return 1

    # Parse symbol table
    assert symtab_sec is not None
    _, sym_sh = symtab_sec
    str_sh = shdrs[sym_sh[6]]
    strtab = raw[str_sh[4]:str_sh[4] + str_sh[5]]
    nsyms = sym_sh[5] // sym_sh[9]
    defined = set()
    undef = set()
    sym_names = []
    for i in range(nsyms):
        st_name, st_info, st_other, st_shndx, st_val, st_size = struct.unpack_from(
            "<IBBHQQ", raw, sym_sh[4] + i * sym_sh[9]
        )
        nm = read_cstr(strtab, st_name)
        sym_names.append(nm)
        if st_shndx == 0:
            if nm:
                undef.add(nm)
        else:
            if nm:
                defined.add(nm)

    # Verify expected defined symbols
    expected_pieces = [p[4] for p in man["pieces"] if p[4] is not None]
    missing_def = [s for s in ["__ImageBase", "__s3_noop", "_tls_used"] + expected_pieces if s not in defined]
    if missing_def:
        print(f"FAIL: {len(missing_def)} missing defined symbols (first 5: {missing_def[:5]})")
        return 1

    # Verify expected external function and IAT symbols
    expected_fn = {f"__s3_fn_{va:x}" for va in man["fn_refs"]}
    missing_fn = sorted(expected_fn - undef)
    if missing_fn:
        print(f"FAIL: {len(missing_fn)} missing __s3_fn_* undefined refs (first 5: {missing_fn[:5]})")
        return 1
    expected_imp = {row[0] for row in man.get("elf_iat_syms", []) if row[0] != "__s3_noop"}
    missing_imp = sorted(expected_imp - undef)
    if missing_imp:
        print(f"FAIL: {len(missing_imp)} missing __s3_imp_* undefined refs (first 5: {missing_imp[:5]})")
        return 1

    # Parse RELA relocations
    rel_counts = collections.Counter()
    for nm, _, rsh in rela_secs:
        nrel = rsh[5] // rsh[9]
        for i in range(nrel):
            r_off, r_info, r_add = struct.unpack_from("<QQq", raw, rsh[4] + i * rsh[9])
            r_type = r_info & 0xFFFFFFFF
            rel_counts[R_X86_64_NAMES.get(r_type, f"type_{r_type}")] += 1

    stats = man["stats"]
    expected_64 = stats.get("rel_ADDR64", 0) + stats.get("elf_iat_slots", 0)
    got_64 = rel_counts["R_X86_64_64"]
    if got_64 != expected_64:
        print(f"FAIL: R_X86_64_64 count {got_64} != expected {expected_64}")
        return 1

    data_sz = sec_by_name[".orig.data"][1][5]
    bss_sz = sec_by_name[".orig.bss"][1][5]
    print(f"ELF CHECK PASSED: {obj_path.name} ({len(raw):,} B on disk)")
    print(f"  .orig.data={data_sz:,} B, .orig.bss={bss_sz:,} B (NOBITS)")
    print(f"  defined symbols: {len(defined):,} ({len(expected_pieces):,} pieces + __ImageBase + __s3_noop + _tls_used)")
    print(f"  external refs: {len(expected_fn):,} __s3_fn_*, {len(expected_imp):,} __s3_imp_*")
    print(f"  relocations: {dict(rel_counts)} (folded RVAs={stats.get('elf_rva_folded', 0):,}, fixups={stats.get('elf_rva_fixups', 0)})")
    return 0


def _find_clang(root: Path) -> Path | None:
    tools_dir = Path(os.environ["OPENKAMI_TOOLS"]) if os.environ.get("OPENKAMI_TOOLS") else (root / ".tools")
    local = tools_dir / "llvm" / "bin" / ("clang.exe" if os.name == "nt" else "clang")
    if local.exists():
        return local
    found = shutil.which("clang")
    if not found:  # distro packages install versioned names only (Ubuntu: clang-22)
        found = next((w for n in range(40, 13, -1) if (w := shutil.which(f"clang-{n}"))), None)
    return Path(found) if found else None


def materialize_blobs(data_dir: Path, orig_dll: Path) -> int:
    """Materialize orig_blobs.bin and user_tables.bin locally from the user's orig/main.dll using manifest.json
    blob_slices ([rva, len] pairs), verifying exact SHA-256 parity. Stdlib-only (no pefile required)."""
    man_path = data_dir / "manifest.json"
    if not man_path.exists():
        print(f"FAIL: missing {man_path}")
        return 1
    if not orig_dll.exists():
        print(f"FAIL: orig main.dll not found at {orig_dll}")
        return 1
    man = json.loads(man_path.read_text(encoding="utf-8"))
    slices = man.get("blob_slices")
    hashes = man.get("blob_sha256", {})
    if not slices:
        print("FAIL: manifest.json missing blob_slices (re-run tools/s3extract.py --format elf)")
        return 1

    pe = orig_dll.read_bytes()
    if pe[:2] != b"MZ":
        print(f"FAIL: {orig_dll} is not a PE image")
        return 1
    pe_off = struct.unpack_from("<I", pe, 0x3C)[0]
    if pe[pe_off:pe_off + 4] != b"PE\0\0":
        print(f"FAIL: {orig_dll} invalid PE signature")
        return 1
    nsec = struct.unpack_from("<H", pe, pe_off + 6)[0]
    opt_sz = struct.unpack_from("<H", pe, pe_off + 20)[0]
    sec_off = pe_off + 24 + opt_sz
    sections = []
    for i in range(nsec):
        vsize, va, rsize, rptr = struct.unpack_from("<IIII", pe, sec_off + i * 40 + 8)
        sections.append((va, max(vsize, rsize), rsize, rptr))

    def read_rva(rva: int, length: int) -> bytes:
        for va, span, rsize, rptr in sections:
            if va <= rva < va + span:
                off = rva - va
                avail = max(0, min(length, rsize - off))
                chunk = pe[rptr + off:rptr + off + avail] if avail > 0 else b""
                if len(chunk) < length:
                    chunk += b"\x00" * (length - len(chunk))
                return chunk
        raise RuntimeError(f"RVA {rva:#x} (len {length}) not covered by any PE section in {orig_dll}")

    for bname in ("orig_blobs.bin", "user_tables.bin"):
        out = bytearray()
        for rva, length in slices.get(bname, []):
            out.extend(read_rva(rva, length))
        got_sha = hashlib.sha256(out).hexdigest()
        exp_sha = hashes.get(bname)
        if exp_sha and got_sha != exp_sha:
            print(f"FAIL: {bname} SHA-256 mismatch (got {got_sha[:16]}, expected {exp_sha[:16]})")
            return 1
        (data_dir / bname).write_bytes(out)
        print(f"  materialized {bname}: {len(out):,} B (sha256={got_sha[:16]}... ok)")
    print("MATERIALIZE BLOBS PASSED")
    return 0


def _probe_no_strict_bool(clang: Path) -> bool:
    """Return True iff `clang` supports `-fno-strict-bool` (Clang 22+). Never drops it silently."""
    import subprocess
    r = subprocess.run(
        [str(clang), "-x", "c++", "-fno-strict-bool", "-Werror=unknown-warning-option", "-fsyntax-only", "-"],
        input="int f(bool b) { return b ? 1 : 0; }\n",
        capture_output=True,
        text=True,
    )
    return r.returncode == 0


def bool_mode_flags(clang: Path) -> tuple[list[str], str]:
    """Return (flags, description) preserving MSVC non-zero bool semantics on both Clang 21 and Clang 22+."""
    if _probe_no_strict_bool(clang):
        return ["-fno-strict-bool", "-DOPENKAMI_HAS_NO_STRICT_BOOL=1"], "-fno-strict-bool (Clang 22+)"
    return ["-DOPENKAMI_STRICT_BOOL_COMPAT=1"], "OPENKAMI_STRICT_BOOL_COMPAT=1 (Clang < 22; ok_nonzero_bool active)"


def main():
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        return 0
    if len(sys.argv) > 1 and sys.argv[1] == "--bool-flags":
        root = Path(__file__).resolve().parent.parent
        clang = _find_clang(root)
        if clang is None:
            print("FAIL: clang not found", file=sys.stderr)
            return 1
        fl, _ = bool_mode_flags(clang)
        print(" ".join(fl))
        return 0
    if len(sys.argv) > 1 and sys.argv[1] == "--materialize-blobs":
        if len(sys.argv) < 5 or sys.argv[3] != "--orig-dll":
            print("Usage: elf_check.py --materialize-blobs <data_dir> --orig-dll <path/to/orig/main.dll>")
            return 2
        return materialize_blobs(Path(sys.argv[2]), Path(sys.argv[4]))
    d = Path(sys.argv[1]) if len(sys.argv) > 1 else Path("build/s3/data_elf")
    return check_elf(d)


if __name__ == "__main__":
    sys.exit(main())
