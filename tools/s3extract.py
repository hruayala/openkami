# SPDX-License-Identifier: GPL-3.0-or-later
"""Take the data that main.dll needs out of your orig/main.dll, once, and prepare it for linking.

tools/check.py runs it when needed; docs/BUILD.md, section 7.5, uses it for Linux (--format elf).
docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.

    python -I tools/s3extract.py [--out-dir build/s3/data] [--exclude @build/hybrid/exclude_play.txt]
                                 [--drop-dead build/s3/dead_funclets.txt] [--keep-orig-pdata]

The result goes to build/s3/data (never commit it): an assembler file (orig_data.s), the object clang makes from it,
and manifest.json.
After extraction, `python -I tools/s3link.py --from-data build/s3/data ...` links `main.dll` from our compiled
objects + `orig_data.obj` + `manifest.json` + import libs, without opening `orig/main.dll` at link time.
"""
import argparse
import bisect
import collections
import hashlib
import json
import os
import shutil
import struct
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent / "hybrid"))
import coff  # noqa: E402
import elf_check  # noqa: E402
from compare import ROOT  # noqa: E402
from hlink import Linker, parse_addrs  # noqa: E402
from s2link import DROPPED_IMPORTS, INIT, ORIG, OURS, PDATA, RENAMED_IMPORTS, Sec  # noqa: E402
from s3link import ALIGN_4096, Split, load_fields  # noqa: E402

_CLANG_LOCAL = (Path(os.environ["OPENKAMI_TOOLS"]) if os.environ.get("OPENKAMI_TOOLS") else (ROOT / ".tools")) / "llvm" / "bin" / ("clang.exe" if os.name == "nt" else "clang")
CLANG_ASM = _CLANG_LOCAL if _CLANG_LOCAL.exists() else (elf_check._find_clang(ROOT) or _CLANG_LOCAL)
ZERO_RUN_MIN = 2
CC_RUN_MIN = 4
CRT_TEXT_START = 0x18065B1BE
# Numbers inside replaced functions that our source must not contain. Each stays a kept piece, which the program copies from
# the player's main.dll; the source reads it as ext::DAT_<address>. {function: (address, size)}
KEPT_NUMBERS = {0x1804BD5E0: (0x1804BD651, 8)}  # the key of the movie files
LIBRARY_RDATA_RANGES = ((0x1806BE000, 0x1806E0000), (0x18078B000, 0x180792000))


def _collect_eh_ranges(img, base, rdata_s, rdata_e, unwind_vas):
    """Collect byte ranges [lo, hi) in .rdata belonging to UNWIND_INFO, C++ EH FuncInfo/tables, and SEH scope tables."""
    ranges = []
    seen = set()
    stack = list(unwind_vas)
    while stack:
        uva = stack.pop()
        if uva in seen or not (rdata_s <= uva < rdata_e - 4):
            continue
        seen.add(uva)
        hdr = img.read(uva, 4)
        flags = hdr[0] >> 3
        cnt = hdr[2]
        after = uva + 4 + ((cnt + 1) & ~1) * 2
        if flags & 4:  # chained RUNTIME_FUNCTION (12 bytes)
            if after + 12 <= rdata_e:
                ranges.append((uva, after + 12))
                _, _, cu = struct.unpack("<III", img.read(after, 12))
                stack.append(base + cu)
            continue
        if flags & 3:  # EHANDLER / UHANDLER
            if after + 8 <= rdata_e:
                ranges.append((uva, after + 8))
                _, data_rva = struct.unpack("<II", img.read(after, 8))
                fi = base + data_rva
                if rdata_s <= fi < rdata_e - 36 and img.u32(fi) in (0x19930520, 0x19930521, 0x19930522):
                    ranges.append((fi, fi + 40))
                    maxs = struct.unpack("<i", img.read(fi + 4, 4))[0]
                    um, ntry, tm, nip, ipm = struct.unpack("<IIIII", img.read(fi + 8, 20))
                    if um and maxs > 0:
                        ranges.append((base + um, base + um + 8 * maxs))
                    if tm and ntry > 0:
                        ranges.append((base + tm, base + tm + 20 * ntry))
                        for t in range(ntry):
                            nc, ha = struct.unpack("<II", img.read(base + tm + 20 * t + 12, 8))
                            if ha and nc > 0:
                                ranges.append((base + ha, base + ha + 20 * nc))
                    if ipm and nip > 0:
                        ranges.append((base + ipm, base + ipm + 8 * nip))
                if rdata_s <= after + 4 < rdata_e - 4:
                    scnt = img.u32(after + 4)
                    if 0 < scnt < 256 and after + 8 + scnt * 16 <= rdata_e:
                        b0, e0 = struct.unpack("<II", img.read(after + 8, 8))
                        if 0x1000 <= b0 < e0 < 0x670000:
                            ranges.append((after + 4, after + 8 + scnt * 16))
        else:
            ranges.append((uva, min(after, rdata_e)))
    return ranges


def _build_dead_rdata_mask(img, pe, base, dd, rdata_s, rdata_e, kept_pdata, protected_vas):
    """Return a bytearray mask over [rdata_s, rdata_e) of dead .xdata/EH and dead PE directory bytes safe to zero."""
    rdata_len = rdata_e - rdata_s
    dead_bm = bytearray(rdata_len)
    live_bm = bytearray(rdata_len)

    kept_u = {u for _, _, u in kept_pdata}
    exc = dd[3]
    pdata_raw = img.read(base + exc.VirtualAddress, exc.Size)
    all_u = [base + struct.unpack_from("<I", pdata_raw, 12 * k + 8)[0] for k in range(exc.Size // 12)]
    dead_u = [u for u in all_u if u not in kept_u]

    for a, b in _collect_eh_ranges(img, base, rdata_s, rdata_e, dead_u):
        for i in range(max(a, rdata_s) - rdata_s, min(b, rdata_e) - rdata_s):
            dead_bm[i] = 1
    for a, b in _collect_eh_ranges(img, base, rdata_s, rdata_e, kept_u):
        for i in range(max(a, rdata_s) - rdata_s, min(b, rdata_e) - rdata_s):
            live_bm[i] = 1
            dead_bm[i] = 0

    # Dead PE directories (link.exe writes new Export/Import/Debug; s2_entry fills every IAT slot before DllMain)
    for idx in (0, 1, 6, 10, 12):
        d = dd[idx]
        if d.VirtualAddress and d.Size:
            a, b = base + d.VirtualAddress, base + d.VirtualAddress + d.Size
            for i in range(max(a, rdata_s) - rdata_s, min(b, rdata_e) - rdata_s):
                if not live_bm[i]:
                    dead_bm[i] = 1
    for ent in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
        if ent.struct.Name:
            va = base + ent.struct.Name
            z = img.read(va, 128).find(b"\0")
            for i in range(max(va, rdata_s) - rdata_s, min(va + (z + 1 if z >= 0 else 16), rdata_e) - rdata_s):
                if not live_bm[i]:
                    dead_bm[i] = 1
        if ent.struct.OriginalFirstThunk:
            va = base + ent.struct.OriginalFirstThunk
            for k in range(len(ent.imports) + 1):
                for i in range(max(va + k * 8, rdata_s) - rdata_s, min(va + (k + 1) * 8, rdata_e) - rdata_s):
                    if not live_bm[i]:
                        dead_bm[i] = 1
                val = img.u64(va + k * 8)
                if val and not (val & (1 << 63)):
                    nva = base + val
                    z = img.read(nva + 2, 256).find(b"\0")
                    for i in range(max(nva, rdata_s) - rdata_s, min(nva + 2 + (z + 1 if z >= 0 else 16), rdata_e) - rdata_s):
                        if not live_bm[i]:
                            dead_bm[i] = 1
    exp = getattr(pe, "DIRECTORY_ENTRY_EXPORT", None)
    if exp:
        for s in exp.symbols:
            if s.name_offset:
                va = base + s.name_offset
                for i in range(max(va, rdata_s) - rdata_s, min(va + len(s.name) + 1, rdata_e) - rdata_s):
                    if not live_bm[i]:
                        dead_bm[i] = 1

    # Never zero any explicitly protected VA (TLS directory, non-replaced exports, live data symbols outside IAT)
    iat_s = base + dd[12].VirtualAddress
    iat_e = iat_s + dd[12].Size
    for va in protected_vas:
        if rdata_s <= va < rdata_e and not (iat_s <= va < iat_e):
            dead_bm[va - rdata_s] = 0
    return dead_bm


def fmt_sym_add(sym: str, add: int) -> str:
    if add == 0:
        return sym
    if add > 0:
        return f"{sym} + {add:#x}"
    return f"{sym} - {-add:#x}"


def _emit_bytes_inline(lines: list[str], chunk: bytes, stats: collections.Counter, stat_key: str) -> None:
    for off in range(0, len(chunk), 16):
        part = chunk[off:off + 16]
        lines.append(".byte " + ", ".join(f"0x{b:02x}" for b in part))
    stats[stat_key] += len(chunk)
    stats["inline_source_bytes"] += len(chunk)


def _emit_chunk_to_blob(lines: list[str], chunk: bytes, blob: bytearray, blob_name: str,
                        stats: collections.Counter, stat_key: str,
                        slices: dict | None = None, rva: int = 0,
                        raw_chunk: bytes | None = None) -> None:
    if not chunk:
        return
    if raw_chunk is not None and raw_chunk != chunk:
        # Split out linker-patched bytes (our own 0xE9 JMP / 0xCC int3 hollowing) inline so blobs stay
        # 100% verbatim slices of orig/main.dll for offline Linux materialization.
        i = 0
        n = len(chunk)
        while i < n:
            if chunk[i] != raw_chunk[i]:
                j = i + 1
                while j < n and chunk[j] != raw_chunk[j]:
                    j += 1
                _emit_bytes_inline(lines, chunk[i:j], stats, "inline_patch_bytes")
                i = j
            else:
                j = i + 1
                while j < n and chunk[j] == raw_chunk[j]:
                    j += 1
                boff = len(blob)
                blob.extend(chunk[i:j])
                lines.append(f'.incbin "{blob_name}", {boff}, {j - i}')
                stats[stat_key] += (j - i)
                if slices is not None:
                    slices[blob_name].append([rva + i, j - i])
                i = j
        return
    boff = len(blob)
    blob.extend(chunk)
    lines.append(f'.incbin "{blob_name}", {boff}, {len(chunk)}')
    stats[stat_key] += len(chunk)
    if slices is not None:
        slices[blob_name].append([rva, len(chunk)])


def _emit_runs(lines: list[str], data: bytes, start: int, end: int, allow_cc: bool,
               emit_nonrun, stats: collections.Counter) -> None:
    """Split [start, end) on zero runs (>= ZERO_RUN_MIN) and optionally 0xCC runs (>= CC_RUN_MIN)."""
    pos = start
    zpat = b"\x00" * ZERO_RUN_MIN
    cpat = b"\xcc" * CC_RUN_MIN
    while pos < end:
        iz = data.find(zpat, pos, end)
        ic = data.find(cpat, pos, end) if allow_cc else -1
        if iz < 0 and ic < 0:
            emit_nonrun(pos, end)
            break
        if ic < 0 or (iz >= 0 and iz <= ic):
            if iz > pos:
                emit_nonrun(pos, iz)
            zend = iz + ZERO_RUN_MIN
            while zend < end and data[zend] == 0:
                zend += 1
            zlen = zend - iz
            lines.append(f".zero {zlen}")
            stats["zero_bytes"] += zlen
            pos = zend
        else:
            if ic > pos:
                emit_nonrun(pos, ic)
            cend = ic + CC_RUN_MIN
            while cend < end and data[cend] == 0xCC:
                cend += 1
            clen = cend - ic
            lines.append(f".fill {clen}, 1, 0xcc")
            stats["fill_cc_bytes"] += clen
            stats["inline_source_bytes"] += clen
            pos = cend


def emit_plain_span(lines: list[str], data: bytes, start: int, end: int,
                    blob_orig: bytearray, blob_user: bytearray, stats: collections.Counter,
                    mode: str = "orig", s_va: int = 0, b1_class: bytearray | None = None,
                    base: int = 0, slices: dict | None = None, raw_data: bytes | None = None) -> None:
    """Emit [start, end) using .zero / .fill 0xCC (padding/hollow trap) and split verbatim blobs:
    - orig_blobs.bin: MSVC CRT bytes and the constants next to them
    - user_tables.bin: all install-time user-copy game data (tables, strings, switch tables, RTTI, TLS)
    Tool-modified bytes (hollowing 0xE9/0xCC, neutral_names) are split inline as inline_patch_bytes so
    blobs remain 100% verbatim slices of orig/main.dll (zero original game data bytes inline).
    """
    if start >= end:
        return

    def _rc(a: int, b: int) -> bytes | None:
        return raw_data[a:b] if raw_data is not None else None

    if mode in ("orig_text", "user_text"):
        blob = blob_orig if mode == "orig_text" else blob_user
        bname = "orig_blobs.bin" if mode == "orig_text" else "user_tables.bin"
        skey = "incbin_bytes" if mode == "orig_text" else "user_table_bytes"
        _emit_runs(lines, data, start, end, True,
                   lambda a, b: _emit_chunk_to_blob(lines, data[a:b], blob, bname, stats, skey, slices, (s_va - base) + a, _rc(a, b)), stats)
        return

    if mode in ("data_c1", "tls"):
        _emit_runs(lines, data, start, end, False,
                   lambda a, b: _emit_chunk_to_blob(lines, data[a:b], blob_user, "user_tables.bin", stats, "user_table_bytes", slices, (s_va - base) + a, _rc(a, b)),
                   stats)
        return

    if mode == "rdata_b1" and b1_class is not None:
        # Partition [start, end) by byte class: 0=game(user_tables.bin), 1=CRT(orig_blobs.bin)
        def _emit_b1_sub(a: int, b: int) -> None:
            p = a
            while p < b:
                cls = b1_class[p]
                q = p + 1
                while q < b and b1_class[q] == cls:
                    q += 1
                if cls == 1:
                    _emit_chunk_to_blob(lines, data[p:q], blob_orig, "orig_blobs.bin", stats, "incbin_bytes", slices, (s_va - base) + p, _rc(p, q))
                else:
                    _emit_chunk_to_blob(lines, data[p:q], blob_user, "user_tables.bin", stats, "user_table_bytes", slices, (s_va - base) + p, _rc(p, q))
                p = q

        _emit_runs(lines, data, start, end, False, _emit_b1_sub, stats)
        return

    # Fallback: orig_blobs.bin with zero collapsing
    _emit_runs(lines, data, start, end, False,
               lambda a, b: _emit_chunk_to_blob(lines, data[a:b], blob_orig, "orig_blobs.bin", stats, "incbin_bytes", slices, (s_va - base) + a, _rc(a, b)), stats)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out-dir", default=str(ROOT / "build" / "s3" / "data"))
    ap.add_argument("--exclude", default="@build/hybrid/exclude_play.txt")
    ap.add_argument("--no-shadow", action="store_true")
    ap.add_argument("--fields", default=str(ROOT / "build" / "s3" / "fields.tsv"))
    ap.add_argument("--unreloc", default=str(ROOT / "build" / "s3" / "unreloc.tsv"))
    ap.add_argument("--drop-dead", default=str(ROOT / "build" / "s3" / "dead_funclets.txt"))
    ap.add_argument("--keep-orig-pdata", action="store_true",
                    help="keep the dead original .pdata copy (.orig$d1); dropped by default if unreferenced")
    ap.add_argument("--keep-dead-meta", action="store_true",
                    help="keep dead .xdata/EH and PE directory bytes in .rdata (zeroed by default)")
    ap.add_argument("--format", choices=("coff", "elf"), default="coff",
                    help="object format: coff (Windows, default) or elf (Linux)")
    ap.add_argument("--no-assemble", action="store_true", help="write assembler source only, skip clang assembly")
    a = ap.parse_args(argv)
    is_elf = (a.format == "elf")
    a.gap = 0
    a.text_gap = 0
    a.drop_hollow = True
    out_dir = Path(a.out_dir).resolve()
    out_dir.mkdir(parents=True, exist_ok=True)
    a.out = str(out_dir / "extract_tmp")

    # Use the clang object tree if present (the play build), else MSVC objects
    if not os.environ.get("OPENKAMI_OBJ_MAIN") and (ROOT / "build" / "clang" / "MAIN" / "obj").exists():
        os.environ["OPENKAMI_OBJ_MAIN"] = "build/clang/MAIN/obj"

    lk = Linker("MAIN", True, set(), parse_addrs(a.exclude), not a.no_shadow)
    import lift_targets
    lk.hollow = lk.standalone = True
    lk.all_funcs = lift_targets.all_functions(lk.c.img)
    lk.all_starts = sorted(lk.all_funcs)
    lk.link()
    if is_elf:
        # Objects of the Linux headers (tools/linux_inputs.py) lack inline functions of Microsoft's STL and FILE. The
        # sources have them all the same: the Linux link takes each one from its own objects or stops.
        absent = [x for x in lk.c.annots if x.kind == "FUNCTION" and x.addr not in lk.replace and x.addr not in lk.exclude]
        for x in absent:
            lk.replace[x.addr] = (None, None)
            if x.name and "*" not in x.name:
                lk.c.known.setdefault(x.name, x.addr)
        print(f"  annotated functions without a compiled copy here: {len(absent)}")
    img, pe, base = lk.img, lk.img.pe, lk.base

    secs = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
    lo = base + secs[".text"].VirtualAddress
    hi = base + secs[".tls"].VirtualAddress + secs[".tls"].Misc_VirtualSize
    orig = Sec(".orig", 0xE0D00060)
    orig.data = bytearray(hi - lo)
    # The image bytes before any rewrite (neutral_names below, hollowing later): blobs hold only verbatim slices
    # of orig/main.dll, so every rewritten byte must be emitted inline (elf_check --materialize-blobs checks this).
    pristine = bytearray(hi - lo)
    for s in pe.sections:
        va = base + s.VirtualAddress
        if lo <= va < hi:
            d = s.get_data()[:min(s.SizeOfRawData, s.Misc_VirtualSize)]
            orig.data[va - lo:va - lo + len(d)] = d
            pristine[va - lo:va - lo + len(d)] = d
            if s.Name.rstrip(b"\0") in (b".rdata", b".data"):
                from s2link import neutral_names   # store-platform names -> "local" (product rule)
                neutral_names(orig.data, va - lo, va - lo + len(d))

    # Compute hollowed ranges (identical to s2link.py: skip <5-byte functions so hollowing jmps never overlap)
    starts = sorted(lk.c.pdata)
    hollow, after_numbers = [], []  # after_numbers: the rest of a function behind its kept number
    for va, (o, p) in sorted(lk.replace.items()):
        k = bisect.bisect_right(starts, va)
        nxt = starts[k] if k < len(starts) else va + 16
        k2 = bisect.bisect_right(lk.all_starts, va)
        nx = lk.all_starts[k2] if k2 < len(lk.all_starts) else va + 16
        if min(nxt, nx) - va < 5:
            continue
        if va in lk.c.pdata:
            hollow_end = min(lk.c.pdata[va], nxt)
        else:
            hollow_end = min(va + lk.all_funcs.get(va, 0), nx)
        end = max(va + 5, hollow_end)
        end = max(va + 5, min(end, lk.first_data(None, None, va, end)))
        if va in KEPT_NUMBERS:
            number, size = KEPT_NUMBERS[va]
            if not va + 5 <= number <= number + size <= hollow_end:
                raise SystemExit(f"s3extract: the kept number {number:#x} is not inside {va:#x}")
            after_numbers.append((number + size, hollow_end))
            end = number
        hollow.append((va, end))

    layout = Split()
    layout.dead = after_numbers
    layout.hollow, layout.img = hollow, img
    pieces = layout.pieces(a, pe, base, lo, hi)
    extra_dead = sorted(getattr(layout, "dead", None) or [])
    xds = [x for x, _ in extra_dead]

    def xdead(A):
        k = bisect.bisect_right(xds, A) - 1
        return k >= 0 and A < extra_dead[k][1]

    pid, nk = [], 0
    for x in pieces:
        if x[0] is None:
            pid.append(None)
        else:
            pid.append(ORIG if nk == 0 else INIT + nk)
            nk += 1
    pstart = [x[1] for x in pieces]
    pid_to_piece = {p: i for i, p in enumerate(pid) if p is not None}
    # Symbolic targets for replaced functions: map each replaced VA to a unique dummy offset (its index) in OURS
    # so we can cleanly turn ("sec", OURS) + off back into ("fn", va) for orig_data.s!
    replaced_vas = sorted(lk.replace.keys())
    new_of = {va: idx for idx, va in enumerate(replaced_vas)}
    ours_off_to_va = {idx: va for idx, va in enumerate(replaced_vas)}

    dropped_refs = collections.Counter()

    def dropped(A):
        k = bisect.bisect_right(pstart, A) - 1
        return 0 <= k < len(pieces) and pid[k] is None

    def oref(A, end=False, why="?"):
        k = bisect.bisect_right(pstart, A - 1 if end else A) - 1
        if pid[k] is None:
            if not end and A in new_of:
                return ("sec", OURS), new_of[A]
            if not end and A == pstart[k] and k > 0 and pid[k - 1] is not None:
                return ("sec", pid[k - 1]), A - pstart[k - 1]
            dropped_refs[why] += 1
            j = max(x for x in range(k + 1) if pid[x] is not None)
            return ("sec", pid[j]), 0
        return ("sec", pid[k]), A - pstart[k]

    def where(A):
        if A in new_of:
            return ("sec", OURS), new_of[A]
        if lo <= A < hi:
            return oref(A, why="data/export")
        if base <= A < base + 0x1000:
            return ("ext", "__ImageBase"), A - base
        return None

    # Snapshot unmodified orig.data before hollowing so linker-generated 0xE9/0xCC patch bytes stay inline
    raw_orig_data = bytes(pristine)

    # Hollow .orig (exact same jumps + int3 as s2link)
    patched_ranges = []
    for va, end in hollow:
        q = va - lo
        orig.data[q:q + 5] = b"\xe9" + struct.pack("<i", new_of[va])
        orig.relocs.append((q + 1, ("sec", OURS), coff.REL_REL32))
        orig.data[q + 5:end - lo] = b"\xcc" * (end - va - 5)
        patched_ranges.append((va, end))
    patched_ranges.sort()
    pstarts = [x for x, _ in patched_ranges]

    def patched(A):
        k = bisect.bisect_right(pstarts, A) - 1
        return k >= 0 and A < patched_ranges[k][1]

    dead_ranges = sorted([(va, max(lk.c.pdata.get(va, 0), va + lk.all_funcs.get(va, 0), e)) for va, e in hollow]
                         + list(extra_dead))
    dstarts = [x for x, _ in dead_ranges]

    def dead(A):
        k = bisect.bisect_right(dstarts, A) - 1
        return k >= 0 and A < dead_ranges[k][1]

    # Unused data (config/unused_*.txt): emptied, and none of its pointers is bound
    data_dead = [(s, e) for s, e in extra_dead if not layout.text[0] <= s < layout.text[1]]
    for s, e in data_dead:
        orig.data[s - lo:e - lo] = bytes(e - s)

    # Base relocations -> ADDR64
    dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY
    rdat = img.read(base + dd[5].VirtualAddress, dd[5].Size)
    p = nrel = 0
    while p < len(rdat):
        page, size = struct.unpack_from("<II", rdat, p)
        if size < 8:
            break
        for k in range((size - 8) // 2):
            e = struct.unpack_from("<H", rdat, p + 8 + 2 * k)[0]
            typ, A = e >> 12, base + page + (e & 0xFFF)
            if typ == 0 or not lo <= A < hi or patched(A) or any(s <= A < e for s, e in data_dead):
                continue
            if typ != 10:
                raise SystemExit(f"base relocation type {typ} at {A:#x}")
            v = struct.unpack_from("<Q", orig.data, A - lo)[0]
            if (dead(A) or dropped(A)) and v not in new_of and lo <= v < hi and dropped(v):
                continue
            w = where(v)
            if w is None:
                continue
            struct.pack_into("<Q", orig.data, A - lo, w[1])
            orig.relocs.append((A - lo, w[0], coff.REL_ADDR64))
            nrel += 1
        p += size

    # RVA / branch / rip fields (exact same Split.extra pass)
    layout_rep = layout.extra(a, dict(orig=orig, oref=oref, patched=patched, lo=lo, hi=hi, base=base, img=img,
                                      pieces=pieces, ranges=patched_ranges, replace=lk.replace,
                                      others=[], pid=pid, dead=dead, dropped=dropped, new_of=new_of))
    # Kept pieces start and end at 16-byte boundaries, so they can hold the edge of code that is left out, and the first 16
    # bytes of the code always stay as the place that everything else is measured from. Such bytes become int3.
    orig.relocs = [r for r in orig.relocs if not xdead(lo + r[0])]
    for s, e in extra_dead:
        if layout.text[0] <= s < layout.text[1]:
            orig.data[s - lo:e - lo] = b"\xcc" * (e - s)
    if dropped_refs:
        raise SystemExit(f"s3extract: unexpected references into dropped pieces: {dict(dropped_refs)}")

    # Split orig.relocs into per-piece lists
    piece_relocs = collections.defaultdict(list)
    for off, tgt, typ in orig.relocs:
        k = bisect.bisect_right(pstart, lo + off) - 1
        if pid[k] is None:
            continue
        piece_relocs[k].append((off - (pstart[k] - lo), tgt, typ))

    # Check if dead original .pdata copy (.orig$d1) has any external references; drop it by default if 0
    d1_k = next((i for i, x in enumerate(pieces) if x[0] == ".orig$d1"), None)
    drop_d1 = False
    if d1_k is not None and not a.keep_orig_pdata:
        d1_pid = pid[d1_k]
        d1_refs = sum(
            1 for k, rlist in piece_relocs.items() if k != d1_k
            for _, tgt, _ in rlist if tgt == ("sec", d1_pid)
        )
        if d1_refs == 0:
            drop_d1 = True

    # Collect kept pieces and assign global symbol names __s3p_<n>
    kept_indices = [i for i, x in enumerate(pieces) if x[0] is not None and not (drop_d1 and i == d1_k)]
    piece_sym = {i: f"__s3p_{idx}" for idx, i in enumerate(kept_indices)}

    # Collect imports, exports, TLS, and kept original .pdata entries
    pe.parse_data_directories(directories=[1, 0])
    imports_out = []
    noop_slots = []
    for ent in pe.DIRECTORY_ENTRY_IMPORT:
        dll = ent.dll.decode()
        if dll.lower() in DROPPED_IMPORTS:
            noop_slots += [imp.address for imp in ent.imports]
            continue
        entries = []
        for imp in ent.imports:
            nm = RENAMED_IMPORTS.get(imp.name.decode(), imp.name.decode())
            entries.append([nm, imp.address])
        imports_out.append([dll, entries])

    # Import slots that only code outside the link reads: the link drops those that our objects do not use either.
    slots = {va: nm for _, entries in imports_out for nm, va in entries}
    read_by = collections.defaultdict(list)
    for f, _, t, _ in load_fields(a.fields):
        if t in slots:
            read_by[t].append(f)
    unused_slots = sorted(va for va in slots if read_by[va] and all(dead(f) for f in read_by[va]))

    exports_out = []
    # Also track labels to define inside orig_data.s: _tls_used + any export pointing into a kept .orig piece
    piece_labels = collections.defaultdict(list)  # piece_idx -> [(off, sym_name)]
    tls_va = base + dd[9].VirtualAddress
    tls_k = bisect.bisect_right(pstart, tls_va) - 1
    assert tls_k in piece_sym
    piece_labels[tls_k].append((tls_va - pstart[tls_k], "_tls_used"))

    for s in pe.DIRECTORY_ENTRY_EXPORT.symbols:
        eva = base + s.address
        exports_out.append([s.name.decode(), s.ordinal, eva])
        if eva not in new_of:
            ek = bisect.bisect_right(pstart, eva) - 1
            assert ek in piece_sym, f"non-replaced export {s.name} at {eva:#x} not in kept piece"
            piece_labels[ek].append((eva - pstart[ek], f"__s2x_{s.ordinal}"))

    exc = dd[3]
    kept_pdata = []
    for k in range(exc.Size // 12):
        b, e, u = struct.unpack_from("<III", img.read(base + exc.VirtualAddress + 12 * k, 12))
        if base + b in new_of or patched(base + b) or xdead(base + b):
            continue
        kept_pdata.append([base + b, base + e, base + u])

    # Strip dead .xdata/EH of replaced functions + dead PE directories in .rdata (.orig$b1) -> .zero
    dead_meta_zeroed = 0
    dead_meta_relocs_dropped = 0
    if not a.keep_dead_meta:
        rdata_s = base + secs[".rdata"].VirtualAddress
        rdata_e = rdata_s + secs[".rdata"].Misc_VirtualSize
        protected_vas = set(range(tls_va, tls_va + 0x28))
        protected_vas |= set(lk.c.known.values()) | set(lk.c.learned.values())
        protected_vas |= set(lk.data_bind.values())
        protected_vas |= {va for va in lk.c.sec_bind.values() if va is not None}
        for _, _, eva in exports_out:
            if eva not in new_of:
                protected_vas.add(eva)
        dead_bm = _build_dead_rdata_mask(img, pe, base, dd, rdata_s, rdata_e, kept_pdata, protected_vas)
        b1_k = next((i for i in kept_indices if pieces[i][0] == ".orig$b1"), None)
        if b1_k is not None:
            b1_s = pieces[b1_k][1]
            b1_pid = pid[b1_k]
            # Filter out relocations that originate inside dead_bm
            surv_rels = []
            for roff, tgt, typ in piece_relocs.get(b1_k, []):
                rva = b1_s + roff
                if rdata_s <= rva < rdata_e and dead_bm[rva - rdata_s]:
                    dead_meta_relocs_dropped += 1
                    continue
                surv_rels.append((roff, tgt, typ))
            piece_relocs[b1_k] = surv_rels
            # Protect any target in .orig$b1 referenced by a surviving relocation in ANY piece (outside IAT)
            iat_s = base + dd[12].VirtualAddress
            iat_e = iat_s + dd[12].Size
            for ki_chk in kept_indices:
                ks_va = pieces[ki_chk][1]
                for roff, tgt, typ in piece_relocs.get(ki_chk, []):
                    if tgt == ("sec", b1_pid):
                        w = coff.reloc_size(typ)
                        add = struct.unpack_from("<q" if w == 8 else "<i", orig.data, (ks_va - lo) + roff)[0]
                        tva = b1_s + add
                        if rdata_s <= tva < rdata_e and not (iat_s <= tva < iat_e):
                            for b_off in range(min(16, rdata_e - tva)):
                                dead_bm[(tva - rdata_s) + b_off] = 0
            # Zero dead bytes in orig.data so emit_plain_span turns them into .zero
            for i, flag in enumerate(dead_bm):
                if flag:
                    q = (rdata_s + i) - lo
                    if orig.data[q] != 0:
                        orig.data[q] = 0
                    dead_meta_zeroed += 1

    # ---- Partition .orig$b1 (.rdata) into CRT (orig_blobs.bin) vs game data (user_tables.bin) ----
    rdata_s_all = base + secs[".rdata"].VirtualAddress
    rdata_e_all = rdata_s_all + secs[".rdata"].Misc_VirtualSize
    b1_k_main = next((i for i in kept_indices if pieces[i][0] == ".orig$b1"), None)
    b1_class = None
    if b1_k_main is not None:
        b1_s0, b1_e0 = pieces[b1_k_main][1], pieces[b1_k_main][2]
        b1_class = bytearray(b1_e0 - b1_s0)  # 0=game(user_tables.bin), 1=CRT(orig_blobs.bin)
        # Mark the .rdata clusters of the libraries -> class 1 (orig_blobs.bin)
        for cs, ce in LIBRARY_RDATA_RANGES:
            a0 = max(cs, b1_s0) - b1_s0
            b0 = min(ce, b1_e0) - b1_s0
            for idx in range(a0, b0):
                b1_class[idx] = 1
        # Mark kept CRT .xdata/EH ranges -> class 1 (orig_blobs.bin)
        kept_u_vas = [u for _, _, u in kept_pdata]
        for cs, ce in _collect_eh_ranges(img, base, rdata_s_all, rdata_e_all, kept_u_vas):
            a0 = max(cs, b1_s0) - b1_s0
            b0 = min(ce, b1_e0) - b1_s0
            for idx in range(a0, b0):
                b1_class[idx] = 1

    # ---- Emit orig_data.s (COFF) or orig_data_elf.s (ELF) + orig_blobs.bin + user_tables.bin -------------
    blob_orig = bytearray()
    blob_user = bytearray()
    blob_name = "orig_blobs.bin"
    user_blob_name = "user_tables.bin"
    if is_elf:
        asm_lines = [
            "# Generated by tools/s3extract.py --format elf from the user's orig/main.dll (git-ignored).",
            "# Do not commit. Assembled by clang (-target x86_64-pc-linux-gnu) to orig_data_elf.o.",
            "",
            '.section .text.orig_noop,"ax",@progbits',
            ".p2align 4",
            ".globl __s3_noop",
            "__s3_noop:",
            "  xorl %eax, %eax",
            "  ret",
            "",
            # Plain data for the linker: the pages [__ImageBase, __s3_code_end) hold the original's code pieces and
            # become read-only and executable at start (port/src/launcher/linux_import.cpp SealCode).
            '.section .orig.data,"aw",@progbits',
            ".p2align 12",
            ".globl __ImageBase",
            "__ImageBase:",
            "",
        ]
    else:
        asm_lines = [
            "# Generated by tools/s3extract.py from the user's orig/main.dll (git-ignored).",
            "# Do not commit. Assembled by clang to orig_data.obj so s3link --from-data needs no orig/main.dll.",
            "",
        ]
    fn_refs = set()
    rva_fixups = []  # ELF cross-section RVA fixups (empty when all RVAs target __s3p_*)
    iat_elf_syms = []  # ELF direct IAT slot symbol table: [(sym, dll, name, va)]
    emit_stats = collections.Counter()
    emit_stats["dead_meta_zeroed"] = dead_meta_zeroed
    emit_stats["dead_meta_relocs_dropped"] = dead_meta_relocs_dropped

    # In ELF mode, emit .orig$c1 LAST so its ~9.4 MB trailing zero run can live in .orig.bss (@nobits)
    # while keeping __s3p_c1 inside .orig.data for assembly-time RVA folding!
    emit_order = list(kept_indices)
    c1_k = next((i for i in kept_indices if pieces[i][0] == ".orig$c1"), None)
    if is_elf and c1_k is not None:
        emit_order = [i for i in kept_indices if i != c1_k] + [c1_k]

    # In ELF mode, collect IAT slots inside .orig$b1 to bind directly via .quad __s3_imp_<idx> / __s3_noop
    elf_iat_map = {}  # piece_idx -> [(off, sym_name)]
    if is_elf:
        b1_k_elf = next((i for i in kept_indices if pieces[i][0] == ".orig$b1"), None)
        if b1_k_elf is not None:
            b1_s_elf, b1_e_elf = pieces[b1_k_elf][1], pieces[b1_k_elf][2]
            imp_idx = 0
            for dll, entries in imports_out:
                for nm, iva in entries:
                    if b1_s_elf <= iva <= b1_e_elf - 8:
                        isym = f"__s3_imp_{imp_idx}"
                        elf_iat_map.setdefault(b1_k_elf, []).append((iva - b1_s_elf, isym))
                        iat_elf_syms.append([isym, dll, nm, iva])
                        imp_idx += 1
            for nva in noop_slots:
                if b1_s_elf <= nva <= b1_e_elf - 8:
                    elf_iat_map.setdefault(b1_k_elf, []).append((nva - b1_s_elf, "__s3_noop"))
                    iat_elf_syms.append(["__s3_noop", "<dropped>", "<noop>", nva])

    elf_bss_bytes = 0
    code_open = is_elf  # still in the code pieces (.orig$a1*), which come first
    blob_slices = {"orig_blobs.bin": [], "user_tables.bin": []}
    for ki in emit_order:
        name, s_va, e_va, ch = pieces[ki]
        psym = piece_sym[ki]
        pdata_bytes = bytes(orig.data[s_va - lo:e_va - lo])
        praw_bytes = raw_orig_data[s_va - lo:e_va - lo]
        plen = len(pdata_bytes)
        p2al = 12 if (ch & 0x00F00000) == ALIGN_4096 else 4

        if is_elf:
            asm_lines.append(f"# piece {name} ({s_va:#x}..{e_va:#x}, {plen} bytes)")
            asm_lines.append(f".p2align {p2al}")
            is_code = name.startswith(".orig$a1")
            if code_open and not is_code:
                if p2al != 12:
                    raise SystemExit(f"s3extract: {name} follows the code and does not start on a page of its own")
                asm_lines += [".globl __s3_code_end", "__s3_code_end:"]
                code_open = False
            elif is_code and not code_open:
                raise SystemExit(f"s3extract: code piece {name} after the first data piece")
            asm_lines.append(f".globl {psym}")
            asm_lines.append(f"{psym}:")
        else:
            # Two sections of main.dll: code (never writable) and data (never executable)
            # (x before r: clang then marks it as code only)
            flags = "xr" if name.startswith(".orig$a1") else "dw"
            asm_lines.append(f'.section "{name if flags == "xr" else name.replace(".orig$", ".origd$")}","{flags}"')
            asm_lines.append(f".p2align {p2al}")
            asm_lines.append(f".globl {psym}")
            asm_lines.append(f"{psym}:")

        # A relative reference inside one piece has the original's value in every layout. Its bytes are the original's
        # like the code around it, so they go into the blob with it (never inline: a download must not contain them).
        rels = []
        restored = bytearray(pdata_bytes)
        for roff, tgt, typ in sorted(piece_relocs.get(ki, []), key=lambda x: x[0]):
            if tgt[0] == "sec" and tgt[1] == pid[ki] and coff.REL_REL32 <= typ <= coff.REL_REL32_5:
                add = struct.unpack_from("<i", pdata_bytes, roff)[0]
                value = struct.pack("<i", add - (typ - coff.REL_REL32) - (roff + 4))
                if value != praw_bytes[roff:roff + 4]:
                    raise SystemExit(f"s3extract: reference inside {name} at +{roff:#x} is not the original's")
                restored[roff:roff + 4] = value
                emit_stats["inside_piece_refs"] += 1
                continue
            rels.append((roff, tgt, typ))
        pdata_bytes = bytes(restored)
        # Merge relocations, ELF direct IAT slots, and extra labels sorted by offset
        lbls = sorted(piece_labels.get(ki, []), key=lambda x: x[0])
        # Verify no overlapping relocations
        events = []  # (off, kind, payload) kind: 0=label, 1=reloc, 2=elf_iat
        for loff, lname in lbls:
            events.append((loff, 0, lname))
        rel_offsets = {roff for roff, _, _ in rels}
        for roff, tgt, typ in rels:
            events.append((roff, 1, (tgt, typ)))
        for ioff, isym in elf_iat_map.get(ki, []):
            if ioff not in rel_offsets:
                events.append((ioff, 2, isym))
        events.sort(key=lambda x: (x[0], x[1]))

        if name.startswith(".orig$a1"):
            if e_va > CRT_TEXT_START:
                span_mode = "orig_text"
            else:
                span_mode = "user_text"
        elif name == ".orig$b1":
            span_mode = "rdata_b1"
        elif name == ".orig$c1":
            span_mode = "data_c1"
        elif name.startswith(".orig$e"):
            span_mode = "tls"
        else:
            span_mode = "orig"

        pos = 0
        for ev_off, ev_kind, payload in events:
            if ev_off < pos:
                raise SystemExit(f"s3extract: overlapping event at {name}+{ev_off:#x} (pos={pos:#x})")
            if ev_off > pos:
                emit_plain_span(asm_lines, pdata_bytes, pos, ev_off, blob_orig, blob_user, emit_stats,
                                mode=span_mode, s_va=s_va, b1_class=(b1_class if span_mode == "rdata_b1" else None),
                                base=base, slices=blob_slices, raw_data=praw_bytes)
                pos = ev_off
            if ev_kind == 0:
                asm_lines.append(f".globl {payload}")
                asm_lines.append(f"{payload}:")
            elif ev_kind == 2:
                asm_lines.append(f".quad {payload}")
                emit_stats["elf_iat_slots"] += 1
                pos = ev_off + 8
            else:
                tgt, typ = payload
                w = coff.reloc_size(typ)
                add = struct.unpack_from("<q" if w == 8 else "<i", pdata_bytes, ev_off)[0]
                if tgt == ("sec", OURS):
                    va = ours_off_to_va[add]
                    tsym = f"__s3_fn_{va:x}"
                    tadd = 0
                    fn_refs.add(va)
                elif tgt[0] == "sec":
                    tki = pid_to_piece[tgt[1]]
                    if drop_d1 and tki == d1_k:
                        raise SystemExit(f"s3extract: unexpected ref into dropped .orig$d1 at {name}+{ev_off:#x}")
                    tsym = piece_sym[tki]
                    tadd = add
                elif tgt[0] == "ext":
                    tsym = tgt[1]
                    tadd = add
                else:
                    raise SystemExit(f"s3extract: unknown reloc target {tgt}")

                if typ == coff.REL_ADDR64:
                    asm_lines.append(f".quad {fmt_sym_add(tsym, tadd)}")
                elif typ == coff.REL_ADDR32NB:
                    if is_elf:
                        if tsym.startswith("__s3p_") or tsym == "__ImageBase":
                            asm_lines.append(f".long ({fmt_sym_add(tsym, tadd)}) - __ImageBase")
                            emit_stats["elf_rva_folded"] += 1
                        else:
                            fix_lbl = f".L_rva_{len(rva_fixups)}"
                            asm_lines.append(f"{fix_lbl}:")
                            asm_lines.append(".long 0")
                            rva_fixups.append((fix_lbl, fmt_sym_add(tsym, tadd)))
                            emit_stats["elf_rva_fixups"] += 1
                    else:
                        asm_lines.append(f".rva {fmt_sym_add(tsym, tadd)}")
                elif coff.REL_REL32 <= typ <= coff.REL_REL32_5:
                    k_adj = typ - coff.REL_REL32
                    disp = tadd - k_adj
                    asm_lines.append(f".long {fmt_sym_add(tsym, disp)} - (. + 4)")
                else:
                    raise SystemExit(f"s3extract: unsupported reloc type {typ}")
                emit_stats[f"rel_{coff.REL_NAMES[typ]}"] += 1
                pos = ev_off + w

        if pos < plen:
            if is_elf and ki == c1_k:
                # Split trailing all-zero tail of .orig$c1 into .orig.bss (@nobits) so it takes 0 bytes on disk
                tail_end = plen
                while tail_end > pos and pdata_bytes[tail_end - 1] == 0:
                    tail_end -= 1
                if tail_end > pos:
                    emit_plain_span(asm_lines, pdata_bytes, pos, tail_end, blob_orig, blob_user, emit_stats,
                                    mode=span_mode, s_va=s_va, b1_class=None,
                                    base=base, slices=blob_slices, raw_data=praw_bytes)
                bss_len = plen - tail_end
                if bss_len > 0:
                    asm_lines.append("")
                    asm_lines.append('.section .orig.bss,"aw",@nobits')
                    asm_lines.append(f".zero {bss_len}")
                    elf_bss_bytes = bss_len
                    emit_stats["zero_bytes"] += bss_len
                    emit_stats["elf_bss_bytes"] = bss_len
            else:
                emit_plain_span(asm_lines, pdata_bytes, pos, plen, blob_orig, blob_user, emit_stats,
                                mode=span_mode, s_va=s_va, b1_class=(b1_class if span_mode == "rdata_b1" else None),
                                base=base, slices=blob_slices, raw_data=praw_bytes)
        asm_lines.append("")

    if is_elf and rva_fixups:
        asm_lines.append('.section .orig.rva_fixups,"aw",@progbits')
        asm_lines.append(".p2align 3")
        asm_lines.append(".globl __s3_rva_fixups_start")
        asm_lines.append("__s3_rva_fixups_start:")
        for fix_lbl, target_expr in rva_fixups:
            asm_lines.append(f"  .quad {fix_lbl}")
            asm_lines.append(f"  .quad {target_expr}")
        asm_lines.append(".globl __s3_rva_fixups_end")
        asm_lines.append("__s3_rva_fixups_end:")
        asm_lines.append("")

    (out_dir / blob_name).write_bytes(blob_orig)
    (out_dir / user_blob_name).write_bytes(blob_user)
    s_name = "orig_data_elf.s" if is_elf else "orig_data.s"
    obj_name = "orig_data_elf.o" if is_elf else "orig_data.obj"
    s_path = out_dir / s_name
    s_path.write_text("\n".join(asm_lines) + "\n", encoding="utf-8", newline="\n")

    if is_elf:
        ld_text = (
            "/* Generated by tools/s3extract.py --format elf.\n"
            " * Keeps .orig.data and .orig.bss strictly contiguous so __s3p_c1 + bss_offset stays exact.\n"
            " */\n"
            "SECTIONS\n"
            "{\n"
            "  .orig.data ALIGN(4096) : {\n"
            "    *(.orig.data)\n"
            "  }\n"
            "  .orig.bss (NOLOAD) : {\n"
            "    *(.orig.bss)\n"
            "  }\n"
            "  .orig.rva_fixups ALIGN(8) : {\n"
            "    *(.orig.rva_fixups)\n"
            "  }\n"
            "}\n"
            "INSERT AFTER .data;\n"
        )
        (out_dir / "orig_elf.ld").write_text(ld_text, encoding="utf-8", newline="\n")

    # ---- Assemble orig_data.s -> orig_data.obj / orig_data_elf.s -> orig_data_elf.o ----------------------
    obj_path = out_dir / obj_name
    if not a.no_assemble:
        if not CLANG_ASM.exists():
            raise SystemExit(f"{CLANG_ASM} not found")
        target = "x86_64-pc-linux-gnu" if is_elf else "x86_64-pc-windows-msvc"
        r = subprocess.run(
            [str(CLANG_ASM), "-target", target, "-c", s_name, "-o", obj_name],
            cwd=str(out_dir), capture_output=True, text=True,
        )
        if r.returncode:
            print(r.stdout + r.stderr)
            raise SystemExit(f"clang assembly of {s_name} failed")

    # ---- Write manifest.json (complete link metadata: zero orig/main.dll reads at link time) --------------
    # Merge c.known + c.learned (c.known takes precedence, as in hlink.resolve)
    known_all = dict(lk.c.learned)
    known_all.update(lk.c.known)
    # Build sec_bind keyed by relative obj path + sec index for MSVC compatibility if needed
    sec_bind_rel = {}
    for (opath, sidx), va in lk.c.sec_bind.items():
        if va is None:
            continue
        rel = lk._rel(opath, lk.c.obj_dir)
        if rel is not None:
            sec_bind_rel[f"{rel}|{sidx}"] = va

    manifest = {
        "format": a.format,
        "base": base,
        "lo": lo,
        "hi": hi,
        "entry": base + pe.OPTIONAL_HEADER.AddressOfEntryPoint,
        "tls_va": tls_va,
        "drop_orig_pdata": drop_d1,
        "pieces": [
            [
                None if (drop_d1 and i == d1_k) else x[0],
                x[1],
                x[2],
                0 if (drop_d1 and i == d1_k) else x[3],
                piece_sym.get(i),
            ]
            for i, x in enumerate(pieces)
        ],
        "exports": exports_out,
        "imports": imports_out,
        "noop_slots": noop_slots,
        "unused_slots": unused_slots,
        "kept_pdata": kept_pdata,
        "fn_refs": sorted(fn_refs),
        "known": known_all,
        "imports_by_name": lk.c.imports_by_name,
        "thunks": lk.thunks,
        "secrel": lk.secrel,
        "data_bind": {f"{rel}|{nm}": va for (rel, nm), va in lk.data_bind.items()},
        "sec_bind": sec_bind_rel,
        "ilt": {str(k): v for k, v in lk.c.ilt.items()},
        "img_sections": [
            [base + s.VirtualAddress, base + s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData)]
            for s in pe.sections
        ],
        "all_starts": lk.all_starts,
        "library": [[int(x, 16), int(y, 16)] for x, y, _ in lk.c_cfg_library()],
        "elf_iat_syms": iat_elf_syms,
        "blob_slices": blob_slices,
        "blob_sha256": {
            "orig_blobs.bin": hashlib.sha256(blob_orig).hexdigest(),
            "user_tables.bin": hashlib.sha256(blob_user).hexdigest(),
        },
        "stats": dict(emit_stats, inline_game_data_bytes=0),
    }
    (out_dir / "manifest.json").write_text(json.dumps(manifest, separators=(",", ":")), encoding="utf-8", newline="\n")

    print(f"s3extract ({a.format}): {out_dir}")
    print(f"  kept pieces: {len(kept_indices)} (drop .orig$d1: {drop_d1})")
    print(f"  orig_blobs.bin (CRT): {len(blob_orig):,} bytes; user_tables.bin (install-time game data): {len(blob_user):,} bytes")
    print(f"  inline non-game (.fill 0xCC={emit_stats['fill_cc_bytes']:,}, tool patches={emit_stats['inline_patch_bytes']:,}, game_data=0): "
          f"{emit_stats['inline_source_bytes']:,} bytes; .zero omitted: {emit_stats['zero_bytes']:,} bytes")
    print(f"  {s_name}: {s_path.stat().st_size:,} bytes ({len(asm_lines):,} lines)")
    if not a.no_assemble:
        print(f"  {obj_name}: {obj_path.stat().st_size:,} bytes")
    print(f"  relocations emitted: {sum(v for k, v in emit_stats.items() if k.startswith('rel_')):,}; "
          f"fn_refs: {len(fn_refs):,}; exports: {len(exports_out)}; kept .pdata: {len(kept_pdata)}")
    if is_elf:
        print(f"  ELF: folded RVAs={emit_stats['elf_rva_folded']:,}, rva_fixups={emit_stats['elf_rva_fixups']}, "
              f"direct IAT slots={emit_stats['elf_iat_slots']}, .orig.bss={elf_bss_bytes:,} bytes")
    return 0


if __name__ == "__main__":
    sys.exit(main())
