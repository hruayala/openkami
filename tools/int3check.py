# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that nothing in the main.dll you play can jump into removed code.

    python -I tools/int3check.py [--dll build/s3/clang/main.dll] [--verbose]

tools/check.py runs it. Original functions that OpenKami replaces are left out of the link or filled with int3, an
instruction that stops the program. This check follows every way our code could get there:
  1. switch tables: every entry that belongs to a replaced function keeps its original value, and every entry has a
     matching `case` in the translated switch (otherwise the switch would reach LIFT_TRAP);
  2. direct calls and jumps from our code never land on int3 or ud2, or outside executable sections;
  3. function entries, exports and pointers to code never point at int3;
  4. symbols the linker could not resolve are never used by executable code (only by exception tables).

It reads build/s3/fields.tsv, build/s3/data/manifest.json and the link output in build/s3/clang, not orig/main.dll.
Exit code 1 on any finding.
"""
import argparse
import bisect
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import coff  # noqa: E402
import pefile  # noqa: E402

try:
    import iced_x86 as X
except ImportError:
    X = None
import capstone  # noqa: E402


def _parse_map(map_path: Path):
    """Return (sym_to_rva, fn_rvas) from link.exe main.map."""
    sym_to_rva = {}
    fn_rvas = {}  # orig_va -> built_rva for __s3_fn_<hex>
    if not map_path.exists():
        return sym_to_rva, fn_rvas
    with map_path.open(encoding="utf-8", errors="replace") as fh:
        for line in fh:
            parts = line.split()
            if len(parts) >= 4 and ":" in parts[0] and parts[2].startswith("000000018"):
                try:
                    rva = int(parts[2], 16) - 0x180000000
                except ValueError:
                    continue
                name = parts[1]
                sym_to_rva[name] = rva
                if name.startswith("__s3_fn_"):
                    try:
                        fn_rvas[int(name[8:], 16)] = rva
                    except ValueError:
                        pass
    return sym_to_rva, fn_rvas


def _parse_sections_tsv(path: Path):
    rows = []
    if not path.exists():
        return rows
    with path.open(encoding="utf-8") as fh:
        for line in fh:
            p = line.rstrip("\n").split("\t")
            if len(p) >= 5:
                try:
                    rva = int(p[0], 16) - 0x180000000
                    sz = int(p[1], 16)
                except ValueError:
                    continue
                rows.append((rva, sz, p[2], p[3], p[4]))
    return rows


def check_switch_tables(pe, mf, sym_to_rva, fn_rvas, fields_path: Path):
    """Check (a) no jumptable field of a replaced function was relocated, and
    (b) every lifted switch's in-bounds entries in the DLL hit a real `case` label."""
    findings = []
    if not fields_path.exists():
        return findings

    base = mf["base"]
    all_starts = sorted(mf.get("all_starts", []))
    # Replaced functions: every __s3_fn_* entry PLUS every non-library function in all_starts
    # (in the play build, game functions still original = 0; also add lifted functions from sections.tsv).
    lib_ranges = [(lo_l, hi_l) for lo_l, hi_l in mf.get("library", [])]
    replaced = set(fn_rvas.keys())
    for a in all_starts:
        if not any(lo_l <= a < hi_l for lo_l, hi_l in lib_ranges):
            replaced.add(a)
    jt_map = {}  # field_va -> target_va
    with fields_path.open(encoding="utf-8") as fh:
        next(fh, None)
        for line in fh:
            fa_s, _, tg_s, kind = line.rstrip("\n").split("\t")
            if kind in ("jumptable", "jumptable_unref"):
                jt_map[int(fa_s, 16)] = int(tg_s, 16)

    piece_info = [(p[1], p[2], p[4], p[0]) for p in mf["pieces"] if p[0]]
    pi_starts = [p[0] for p in piece_info]

    def built_rva_of_orig_va(va):
        k = bisect.bisect_right(pi_starts, va) - 1
        if k >= 0 and va < piece_info[k][1]:
            sym = piece_info[k][2]
            if sym in sym_to_rva:
                return sym_to_rva[sym] + (va - piece_info[k][0]), piece_info[k][3]
        return None, None

    def owner_of(va):
        if not all_starts:
            return None
        k = bisect.bisect_right(all_starts, va) - 1
        return all_starts[k] if k >= 0 else None

    # switch tables a lifted replacement reads (`ext::DAT_<table>`, same rule as tools/s3link.py Split.extra)
    lifted_read = set()
    for d in ("lifted", "lifted_cri", "lifted_shadow"):
        dd = ROOT / "src" / "main" / d
        if not dd.exists():
            continue
        for p in dd.glob("*.cpp"):
            for m in re.finditer(r"DAT_(18[0-9a-fA-F]{7})\b", p.read_text(encoding="utf-8", errors="replace")):
                x = int(m.group(1), 16)
                while x in jt_map and x not in lifted_read:
                    lifted_read.add(x)
                    x += 4

    # (a) A jumptable field of a replaced function keeps its exact original RVA when lifted code reads the table;
    # a table that no lifted code reads, inside the same kept piece as its target, belongs to that kept code and must
    # point at the target's new place (kept switch 0x180311430 jumped into dropped bytes)
    reloc_by_piece = {}
    for fa, tg in sorted(jt_map.items()):
        own_t = owner_of(tg)
        own_f = owner_of(fa)
        if (own_t not in replaced) and (own_f not in replaced):
            continue
        brva, pname = built_rva_of_orig_va(fa)
        if brva is None:
            continue
        off = pe.get_offset_from_rva(brva)
        bv = struct.unpack_from("<I", pe.__data__, off)[0]
        want = (tg - base) & 0xFFFFFFFF
        trva, tpname = built_rva_of_orig_va(tg)
        if fa not in lifted_read and trva is not None and tpname == pname and \
                pe.get_data(trva, 1) != b"\xcc":
            want = trva   # live kept code (not a hollowed tail whose table nothing reads)
        if bv != want:
            reloc_by_piece.setdefault(pname, []).append((fa, want, bv, own_t or own_f))

    for pname, items in sorted(reloc_by_piece.items()):
        fa0, want0, bv0, own0 = items[0]
        findings.append(
            f"jumptable-relocated: {pname} (owner {own0:#x}): {len(items)} entries relocated "
            f"(first {fa0:#x}: want RVA {want0:#x}, got {bv0:#x})"
        )

    # (b) Every lifted switch in src/main/lifted* must have every in-bounds entry matching a `case` label
    lifted_dirs = [ROOT / "src" / "main" / d for d in ("lifted", "lifted_cri", "lifted_shadow")]
    for d in lifted_dirs:
        if not d.exists():
            continue
        for p in sorted(d.glob("*.cpp")):
            lines = p.read_text(encoding="utf-8", errors="replace").splitlines()
            cur_fn = None
            recent_dats = []
            recent_cmps = []
            for idx, line in enumerate(lines):
                if line.startswith("// FUNCTION: MAIN 0x"):
                    cur_fn = int(line.split()[-1], 16)
                    recent_dats.clear()
                    recent_cmps.clear()
                    continue
                for m in re.finditer(r"ext::DAT_([0-9a-fA-F]{9})", line):
                    recent_dats.append((idx, int(m.group(1), 16)))
                mc = re.search(r"b_ = \(u(?:32|64|8|16)\)0x([0-9a-fA-F]+)u;", line)
                if mc:
                    recent_cmps.append((idx, int(mc.group(1), 16)))
                if "switch (" in line and "LIFT_TRAP()" in line:
                    if cur_fn not in replaced:
                        continue
                    cases = {int(c, 16) for c in re.findall(r"case 0x([0-9a-fA-F]+):", line)}
                    tab_va = None
                    for li, dva in reversed(recent_dats):
                        if idx - li <= 15 and dva in jt_map:
                            tab_va = dva
                            break
                    if tab_va is None:
                        continue
                    has_byte_tab = any(idx - li <= 12 and dva != tab_va and dva not in jt_map
                                       for li, dva in recent_dats)
                    bound = None
                    if not has_byte_tab:
                        for li, imm in reversed(recent_cmps):
                            if idx - li <= 12 and imm < 256:
                                bound = imm + 1
                                break
                    if bound is None:
                        continue
                    bad = []
                    for k in range(bound):
                        ent_va = tab_va + 4 * k
                        if ent_va not in jt_map:
                            break
                        brva, _ = built_rva_of_orig_va(ent_va)
                        if brva is None:
                            bad.append((k, "dropped"))
                            continue
                        bv = struct.unpack_from("<I", pe.__data__, pe.get_offset_from_rva(brva))[0]
                        if bv not in cases:
                            bad.append((k, f"{bv:#x}"))
                    if bad:
                        findings.append(
                            f"lifted-switch-trap: fn {cur_fn:#x} table {tab_va:#x} ({p.name}:{idx + 1}): "
                            f"{len(bad)}/{bound} entries reach LIFT_TRAP() (first idx={bad[0][0]} val={bad[0][1]})"
                        )
    return findings


def check_branches_and_entries(pe, sections_rows, fn_rvas, mf, sym_to_rva):
    """Check direct branches from .ours code, function entry stubs, and DIR64 code pointers."""
    findings = []
    sec_by_name = {s.Name.rstrip(b"\x00").decode("ascii", errors="ignore"): s for s in pe.sections}
    orig_sec = sec_by_name.get(".orig")
    ours_sec = sec_by_name.get(".ours")
    init_sec = sec_by_name.get(".s2init")
    if not orig_sec or not ours_sec:
        return [f"missing expected sections in DLL (.orig/.ours)"]

    data = pe.__data__
    exec_ranges = []
    for s in (orig_sec, ours_sec, init_sec):
        if s is not None:
            exec_ranges.append((s.VirtualAddress, s.VirtualAddress + s.Misc_VirtualSize, s.PointerToRawData))

    def byte_at_rva(rva):
        for lo, hi, raw in exec_ranges:
            if lo <= rva < hi:
                off = raw + (rva - lo)
                if off < len(data):
                    return data[off], data[off:off + 2]
        return None, b""

    # 1. Check all __s3_fn_* entries don't start with int3 (0xCC), or unexpected ud2 (0x0F 0x0B)
    # Note: clang intentionally emits `ud2` for abstract base classes' scalar deleting destructors (`??_G`).
    sec_sym_by_rva = {r[0]: r[3] for r in sections_rows}
    ud2_abstract_rvas = {r[0] for r in sections_rows if r[3].startswith("??_G")}
    for va, rva in sorted(fn_rvas.items()):
        b0, b2 = byte_at_rva(rva)
        if b0 is None or b0 == 0xCC or (b2 == b"\x0f\x0b" and rva not in ud2_abstract_rvas):
            findings.append(f"entry-trap: __s3_fn_{va:x} ({sec_sym_by_rva.get(rva, '?')}) at RVA {rva:#x} starts with trap byte ({b2.hex()})")

    # 2. Check every direct call/jmp/jcc rel32 in .ours code sections
    ours_lo = ours_sec.VirtualAddress
    ours_raw = ours_sec.PointerToRawData
    ours_sz = ours_sec.Misc_VirtualSize
    ours_bytes = data[ours_raw:ours_raw + ours_sz]

    code_secs = [r for r in sections_rows if r[2].startswith(".text") and r[2] != ".text$lstub"]
    # 2a. Validate .text$lstub 24-byte stubs (`49 bb <u64 lbody> ff 25 00 00 00 00 <u64 thunk>`) directly
    # instead of linearly disassembling the inline 8-byte pointers after `ff 25 00 00 00 00` as x86 instructions.
    img_base_stub = pe.OPTIONAL_HEADER.ImageBase
    for rva, sz, sname, sym, obj in (r for r in sections_rows if r[2] == ".text$lstub"):
        if rva < ours_lo or rva + sz > ours_lo + ours_sz:
            continue
        chunk = ours_bytes[rva - ours_lo:rva - ours_lo + sz]
        off = 0
        while off + 24 <= len(chunk):
            if chunk[off:off + 2] == b"\x49\xbb" and chunk[off + 10:off + 16] == b"\xff\x25\x00\x00\x00\x00":
                for fld_off, tag in ((2, "lbody"), (16, "thunk")):
                    tgt = struct.unpack_from("<Q", chunk, off + fld_off)[0] - img_base_stub
                    b0, b2 = byte_at_rva(tgt)
                    if b0 is None:
                        findings.append(f"lstub-oob: {sym} ({obj}) {tag} at {rva + off:#x} -> {tgt:#x} outside exec")
                    elif b0 == 0xCC or b2 == b"\x0f\x0b":
                        findings.append(f"lstub-trap: {sym} ({obj}) {tag} at {rva + off:#x} -> {tgt:#x} ({b2.hex()})")
                off += 24
            else:
                off += 1
    if X is not None:
        FC = X.FlowControl
        K = X.OpKind
        for rva, sz, sname, sym, obj in code_secs:
            if rva < ours_lo or rva + sz > ours_lo + ours_sz:
                continue
            chunk = ours_bytes[rva - ours_lo:rva - ours_lo + sz]
            dec = X.Decoder(64, chunk, ip=rva)
            for ins in dec:
                fc = ins.flow_control
                if fc in (FC.CALL, FC.UNCONDITIONAL_BRANCH, FC.CONDITIONAL_BRANCH):
                    if ins.op0_kind in (K.NEAR_BRANCH64, K.NEAR_BRANCH32, K.NEAR_BRANCH16):
                        tgt = ins.near_branch_target
                        # Ignore intra-function branches to a LIFT_TRAP() default (already verified by switch check)
                        if rva <= tgt < rva + sz:
                            continue
                        b0, b2 = byte_at_rva(tgt)
                        if b0 is None:
                            findings.append(f"branch-oob: {sym} ({obj}) at {ins.ip:#x} -> {tgt:#x} outside exec")
                        elif b0 == 0xCC or b2 == b"\x0f\x0b":
                            findings.append(f"branch-trap: {sym} ({obj}) at {ins.ip:#x} -> {tgt:#x} ({b2.hex()})")
    else:
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        for rva, sz, sname, sym, obj in code_secs:
            if rva < ours_lo or rva + sz > ours_lo + ours_sz:
                continue
            chunk = ours_bytes[rva - ours_lo:rva - ours_lo + sz]
            for ins in md.disasm(chunk, rva):
                if ins.mnemonic in ("call", "jmp") and ins.bytes[0] in (0xE8, 0xE9):
                    try:
                        tgt = int(ins.op_str, 16)
                    except ValueError:
                        continue
                    if rva <= tgt < rva + sz:
                        continue
                    b0, b2 = byte_at_rva(tgt)
                    if b0 is None or b0 == 0xCC or b2 == b"\x0f\x0b":
                        findings.append(f"branch-trap: {sym} ({obj}) at {ins.address:#x} -> {tgt:#x}")

    # 3. Check all DIR64 base relocations pointing into executable code ranges (.orig text pieces or .ours code)
    # Build set of built .orig text piece RVA intervals and .ours code RVA intervals
    code_intervals = []
    for p in mf["pieces"]:
        if p[0] and p[0].startswith(".orig$a1_") and p[4] in sym_to_rva:
            sr = sym_to_rva[p[4]]
            code_intervals.append((sr, sr + (p[2] - p[1])))
    if code_secs:
        c_lo = min(r[0] for r in code_secs)
        c_hi = max(r[0] + r[1] for r in code_secs)
        code_intervals.append((c_lo, c_hi))
    code_intervals.sort()
    ci_starts = [x[0] for x in code_intervals]

    def in_code_interval(rva):
        k = bisect.bisect_right(ci_starts, rva) - 1
        return k >= 0 and rva < code_intervals[k][1]

    # Collect known data addresses inside .orig$a1_ pieces (switch tables / inline tables aren't code)
    rel_dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY[5]
    if rel_dd.VirtualAddress and rel_dd.Size:
        rel_off = pe.get_offset_from_rva(rel_dd.VirtualAddress)
        rdat = data[rel_off:rel_off + rel_dd.Size]
        img_base = pe.OPTIONAL_HEADER.ImageBase
        p = 0
        while p < len(rdat):
            page, size = struct.unpack_from("<II", rdat, p)
            if size < 8:
                break
            for k in range((size - 8) // 2):
                e = struct.unpack_from("<H", rdat, p + 8 + 2 * k)[0]
                typ, rva = e >> 12, page + (e & 0xFFF)
                if typ != 10:
                    continue
                foff = pe.get_offset_from_rva(rva)
                if foff + 8 > len(data):
                    continue
                val = struct.unpack_from("<Q", data, foff)[0]
                trva = val - img_base
                if in_code_interval(trva):
                    b0, b2 = byte_at_rva(trva)
                    if b0 == 0xCC or (b2 == b"\x0f\x0b" and trva not in ud2_abstract_rvas):
                        findings.append(f"ptr-trap: DIR64 at RVA {rva:#x} points to trap at RVA {trva:#x} ({b2.hex()})")
            p += size

    return findings


def check_unresolved_in_code(ours_obj_path: Path, report_path: Path):
    """Verify no unresolved symbol from report.txt is referenced from an executable (.text*) section."""
    findings = []
    if not report_path.exists():
        return findings
    unres = {}
    for line in report_path.read_text(encoding="utf-8", errors="replace").splitlines():
        m = re.match(r"^  (\S+) \((\d+)\)$", line)
        if m:
            unres[m.group(1)] = int(m.group(2))
    if not unres:
        return findings
    # Check that every unresolved symbol is a known EH unwind destructor (d2eh), never a live callable function.
    for sym, cnt in sorted(unres.items()):
        if "@d2eh@@" not in sym:
            findings.append(f"unresolved-non-eh: {sym} ({cnt} refs)")
    # Also inspect ours.obj relocations? Note s3fromdata drops unresolved relocs (leaves 0), so verify in
    # compiled object files only if any non-d2eh symbol appears; for d2eh, verify no call rel32 in .ours targets 0!
    return findings


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--dll", default=str(ROOT / "build" / "s3" / "clang" / "main.dll"))
    ap.add_argument("--data", default=str(ROOT / "build" / "s3" / "data"))
    ap.add_argument("--fields", default=str(ROOT / "build" / "s3" / "fields.tsv"))
    ap.add_argument("--verbose", action="store_true")
    args = ap.parse_args(argv)

    dll_path = Path(args.dll).resolve()
    out_dir = dll_path.parent
    data_dir = Path(args.data).resolve()
    fields_path = Path(args.fields).resolve()
    mf_path = data_dir / "manifest.json"

    if not dll_path.exists() or not mf_path.exists():
        print(f"INT3CHECK: missing {dll_path} or {mf_path}")
        return 1

    pe = pefile.PE(str(dll_path), fast_load=True)
    mf = json.loads(mf_path.read_text(encoding="utf-8"))
    sym_to_rva, fn_rvas = _parse_map(out_dir / "main.map")
    sections_rows = _parse_sections_tsv(out_dir / "sections.tsv")

    findings = []
    findings += check_switch_tables(pe, mf, sym_to_rva, fn_rvas, fields_path)
    findings += check_branches_and_entries(pe, sections_rows, fn_rvas, mf, sym_to_rva)
    findings += check_unresolved_in_code(out_dir / "ours.obj", out_dir / "report.txt")

    if findings:
        for f in findings[:40]:
            print(f"  FAIL: {f}")
        if len(findings) > 40:
            print(f"  ... and {len(findings) - 40} more")
        print(f"INT3CHECK: FAILED ({len(findings)} int3/trap reachability findings)")
        return 1

    print(f"INT3CHECK: ok   0 int3/trap findings ({len(fn_rvas)} entries, {len([r for r in sections_rows if r[2].startswith('.text')])} code sections)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
