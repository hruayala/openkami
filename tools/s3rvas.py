# SPDX-License-Identifier: GPL-3.0-or-later
"""Find every address inside main.dll that the linker must be told about, because the file itself does not mark it.

    python -I tools/s3rvas.py

tools/check.py runs it when needed; docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.
Output: build/s3/rvas.tsv (32-bit addresses without a relocation entry, by kind) and build/s3/suspects.tsv (other 4-byte
values in .rdata and .data that equal the start of a function).

Kinds: pdata (begin, end, unwind), unwind (chained RUNTIME_FUNCTION, handler), cxxeh (FuncInfo of __CxxFrameHandler3
and __GSHandlerCheck_EH: unwind map actions, try map handler arrays, handler type descriptors and catch funclets,
IP-to-state map), seh (__C_specific_handler scope tables), rtti (complete object locators, class hierarchy
descriptors, base class arrays and descriptors), jumptable (switch tables in .text, decoded by tools/lift.py), pe
(directory entries the PE format itself holds as RVAs). Writes no image data: addresses and kinds only.
"""
import collections
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import lift  # noqa: E402

EHANDLER, UHANDLER, CHAININFO = 1, 2, 4


def main():
    P = lift.Prog(fields={})   # only decodes: needs main.dll, not the signature data (numpy, unicorn) of other tools
    tables = {}   # table address -> targets, recorded by the lifter's own decoder (lift.Prog.jump_table)
    jt0 = P.jump_table

    def jt(f, chain, reg):
        out = jt0(f, chain, reg)
        if out:
            for p in reversed(chain[-24:]):
                if p.op_count == 2 and p.op_kind(1) == lift.K.MEMORY and p.memory_index != lift.R.NONE and \
                        p.memory_index_scale == 4 and p.memory_base not in (lift.R.NONE, lift.R.RIP):
                    tab = P.base + p.memory_displacement
                    if P.img.u32(tab) + P.base == out[0]:
                        tables[tab] = out
                        break
        return out
    P.jump_table = jt
    img, base = P.img, P.base
    size = P.size_img
    rvas = {}   # field address -> (kind, target va)
    unknown_handlers = collections.Counter()

    def rva_field(addr, kind, allow_zero=False):
        v = img.u32(addr)
        if v == 0 and allow_zero:
            return None
        if 0 < v < size:
            rvas[addr] = (kind, base + v)
            return base + v
        return None

    imp = {slot: full.split("!", 1)[-1] for slot, full in img.imports.items()}
    # Statically linked CRT EH handlers (known addresses in orig/main.dll; Ghidra export optional)
    gname = {
        0x18065C814: "__GSHandlerCheck",
        0x18065C834: "__GSHandlerCheckCommon",
        0x18065C8C4: "__GSHandlerCheck_EH",
        0x18065D6DC: "__CxxFrameHandler3",
    }
    gcsv = ROOT / "build" / "ghidra" / "main.r3" / "functions.csv"
    if gcsv.exists():
        import csv
        with open(gcsv, newline="", encoding="utf-8") as fh:
            for row in csv.DictReader(fh):
                gname[int(row["address"], 16)] = row["name"]

    def handler_name(va):
        b = img.read(va, 6)
        if b[:2] == b"\xff\x25":
            slot = va + 6 + struct.unpack("<i", b[2:6])[0]
            return imp.get(slot, f"slot_{slot:#x}")
        return gname.get(va, f"{va:#x}")

    # PE directories held as RVAs
    pe = img.pe
    for d in pe.OPTIONAL_HEADER.DATA_DIRECTORY:
        if d.VirtualAddress:
            rvas.setdefault(("dir", d.name), ("pe", base + d.VirtualAddress))

    # .pdata and unwind info
    exc = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3]
    seen_unwind = set()
    funcinfos = set()
    for k in range(exc.Size // 12):
        e = base + exc.VirtualAddress + 12 * k
        rva_field(e, "pdata")
        rva_field(e + 4, "pdata")
        u = rva_field(e + 8, "pdata")
        while u is not None and u not in seen_unwind:
            seen_unwind.add(u)
            hdr = img.read(u, 4)
            flags = hdr[0] >> 3
            after = u + 4 + 2 * ((hdr[2] + 1) & ~1)
            if flags & CHAININFO:
                rva_field(after, "unwind")
                rva_field(after + 4, "unwind")
                u = rva_field(after + 8, "unwind")
                continue
            if flags & (EHANDLER | UHANDLER):
                h = rva_field(after, "unwind")
                data = after + 4
                name = handler_name(h) if h else "?"
                if name in ("__CxxFrameHandler3", "__GSHandlerCheck_EH"):
                    fi = rva_field(data, "cxxeh")
                    if fi:
                        funcinfos.add(fi)
                elif name in ("__C_specific_handler", "__GSHandlerCheck_SEH"):
                    n = img.u32(data)
                    for s in range(n):
                        rec = data + 4 + 16 * s
                        rva_field(rec, "seh")
                        rva_field(rec + 4, "seh")
                        if img.u32(rec + 8) > 1:   # 1 = EXCEPTION_EXECUTE_HANDLER, not an address
                            rva_field(rec + 8, "seh")
                        rva_field(rec + 12, "seh", allow_zero=True)
                elif name != "__GSHandlerCheck":
                    unknown_handlers[name] += 1
            u = None

    # C++ EH FuncInfo (FH3 layout)
    for fi in funcinfos:
        magic = img.u32(fi)
        if magic not in (0x19930520, 0x19930521, 0x19930522):
            unknown_handlers[f"funcinfo magic {magic:#x}"] += 1
            continue
        max_state, n_try, n_ip = img.u32(fi + 4), img.u32(fi + 12), img.u32(fi + 20)
        um = rva_field(fi + 8, "cxxeh", allow_zero=True)
        tm = rva_field(fi + 16, "cxxeh", allow_zero=True)
        ip = rva_field(fi + 24, "cxxeh", allow_zero=True)
        if magic >= 0x19930521:
            rva_field(fi + 32, "cxxeh", allow_zero=True)
        if um:
            for s in range(max_state):
                rva_field(um + 8 * s + 4, "cxxeh", allow_zero=True)
        if tm:
            for t in range(n_try):
                rec = tm + 20 * t
                ha = rva_field(rec + 16, "cxxeh", allow_zero=True)
                if ha:
                    for c in range(img.u32(rec + 12)):
                        ht = ha + 20 * c
                        rva_field(ht + 4, "cxxeh", allow_zero=True)
                        rva_field(ht + 12, "cxxeh", allow_zero=True)
        if ip:
            for s in range(n_ip):
                rva_field(ip + 8 * s, "cxxeh")

    # RTTI: complete object locators (signature 1, pSelf == own RVA), then their descriptors
    rd = img.section(".rdata")
    lo, hi = base + rd.VirtualAddress, base + rd.VirtualAddress + rd.Misc_VirtualSize
    blob = img.read(lo, hi - lo)
    chds, n_col = set(), 0
    for off in range(0, len(blob) - 24, 4):
        if struct.unpack_from("<I", blob, off)[0] != 1:
            continue
        if struct.unpack_from("<I", blob, off + 20)[0] != lo + off - base:
            continue
        col = lo + off
        n_col += 1
        rva_field(col + 12, "rtti")
        c = rva_field(col + 16, "rtti")
        rva_field(col + 20, "rtti")
        if c:
            chds.add(c)
    for c in chds:
        n = img.u32(c + 8)
        bca = rva_field(c + 12, "rtti")
        if not bca:
            continue
        for b in range(n):
            bcd = rva_field(bca + 4 * b, "rtti")
            if bcd:
                rva_field(bcd, "rtti")
                if img.u32(bcd + 24) & 0x40:
                    rva_field(bcd + 28, "rtti")

    # switch tables in .text (the lifter's decoder over every function it can decode)
    n_jt = 0
    for a in P.starts:
        if not P.tlo <= a < P.thi:
            continue
        f = P.decode(a)
        if f.err:
            continue
    for tab, targets in tables.items():
        for i in range(len(targets)):
            rvas[tab + 4 * i] = ("jumptable", targets[i])
        n_jt += 1

    # switch tables the lifter's decoder does not reach (a dispatch in a kept tail piece of a lifted
    # function, FUN_180311430 inside FUN_180311280's range): a linear sweep of every
    # function range for `mov r32, [B + idx*4 + disp]` whose disp lies in .text; the table's entries are the
    # consecutive dwords that are RVAs of code in the same range before the table
    import iced_x86
    n_sweep = 0
    for k, a in enumerate(P.starts):
        if not P.tlo <= a < P.thi:
            continue
        hi = P.starts[k + 1] if k + 1 < len(P.starts) else P.thi
        dec = iced_x86.Decoder(64, P.code[a - P.tlo:hi - P.tlo], ip=a)
        for ins in dec:
            if ins.code == iced_x86.Code.INVALID or ins.op_count != 2 or ins.op1_kind != lift.K.MEMORY:
                continue
            if ins.memory_index == lift.R.NONE or ins.memory_index_scale != 4 or                     ins.memory_base in (lift.R.NONE, lift.R.RIP) or ins.mnemonic not in (lift.M.MOV, lift.M.MOVSXD):
                continue
            tab = base + (ins.memory_displacement & 0xFFFFFFFF)
            if tab in tables or not a <= tab < hi:
                continue
            targets = []
            while tab + 4 * len(targets) + 4 <= hi:
                t = base + img.u32(tab + 4 * len(targets))
                if not a <= t < tab:
                    break
                targets.append(t)
            if targets:
                tables[tab] = targets
                for i, t in enumerate(targets):
                    rvas[tab + 4 * i] = ("jumptable", t)
                n_sweep += 1
                print(f"switch table outside the decoder: {tab:#x} ({len(targets)} entries, read at {ins.ip:#x})")
    n_jt += n_sweep

    # PE directories link.exe writes itself (exports from the .def, imports from the import libraries, debug, load
    # config, TLS): every field inside them is the linker's, not data to carry over
    regen = []
    for d in pe.OPTIONAL_HEADER.DATA_DIRECTORY:
        if d.VirtualAddress and d.name.split("_")[-1] in ("EXPORT", "IMPORT", "DEBUG", "LOAD", "CONFIG", "TLS"):
            regen.append((base + d.VirtualAddress, base + d.VirtualAddress + d.Size))
    for d in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
        for t in (d.struct.OriginalFirstThunk,):
            a = base + t
            while t and img.u64(a):
                regen.append((a, a + 8))
                a += 8

    # suspects: a 4-byte value in .rdata/.data equal to a function start RVA that no kind above explains
    starts = {s - base for s in P.starts}
    sus = []
    for name in (".rdata", ".data"):
        s = img.section(name)
        lo = base + s.VirtualAddress
        b = img.read(lo, min(s.Misc_VirtualSize, s.SizeOfRawData))
        for off in range(0, len(b) - 3, 4):
            v = struct.unpack_from("<I", b, off)[0]
            if v in starts and (lo + off) not in rvas:
                if any(a <= lo + off < b for a, b in regen):
                    rvas[lo + off] = ("pe", base + v)
                    continue
                sus.append((lo + off, name, base + v))

    # code check: a table read through the register holding __ImageBase whose 4-byte value is then added to it (an
    # RVA used as an address) must be one of the RVA tables found above (all of them are switch tables)
    used_tables = rva_tables_used(P)
    missing = sorted(t for t in used_tables if rvas.get(t, ("",))[0] != "jumptable")

    out = ROOT / "build" / "s3"
    out.mkdir(parents=True, exist_ok=True)
    with open(out / "rvas.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("field\tkind\ttarget\n")
        for k, (kind, t) in sorted(((k, v) for k, v in rvas.items() if isinstance(k, int)), key=lambda x: x[0]):
            fh.write(f"{k:#x}\t{kind}\t{t:#x}\n")
    with open(out / "suspects.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("field\tsection\ttarget\n")
        for a, s, t in sus:
            fh.write(f"{a:#x}\t{s}\t{t:#x}\n")
    by = collections.Counter(v[0] for k, v in rvas.items() if isinstance(k, int))
    print("RVA fields:", ", ".join(f"{k} {n}" for k, n in sorted(by.items())),
          f"| COLs {n_col}, switch tables {n_jt}")
    print(f"suspects (4-byte values equal to a function start RVA, unexplained): {len(sus)} -> build/s3/suspects.tsv")
    print(f"code: {len(used_tables)} tables read as RVAs and added to __ImageBase; not explained above: "
          f"{len(missing)}" + (" " + " ".join(f"{t:#x}" for t in missing[:20]) if missing else ""))
    if unknown_handlers:
        print("unknown handlers:", dict(unknown_handlers))


def rva_tables_used(P):
    """Tables X = [B + idx*s + d] (4-byte loads) after `lea B, [__ImageBase]` whose value is then added to B (`add X,
    B`, `[B + X]`), within 40 instructions in the decoded order of each function: __ImageBase + d."""
    import iced_x86
    R, M, K, g = lift.R, lift.M, lift.K, lift.gidx
    base = P.base
    found = set()
    for a in P.starts:
        if not P.tlo <= a < P.thi:
            continue
        f = P.decode(a)
        if f.err:
            continue
        order = f.order
        for i, x in enumerate(order):
            ins = f.ins[x]
            if not (ins.mnemonic == M.LEA and ins.memory_base == R.RIP and ins.memory_displacement == base):
                continue
            B = g(ins.op0_register)
            loads = {}
            for y in order[i + 1:i + 40]:
                j = f.ins[y]
                if j.op_count == 2 and j.op0_kind == K.REGISTER and j.op1_kind == K.MEMORY and \
                        iced_x86.MemorySizeExt.size(j.memory_size) == 4 and j.mnemonic in (M.MOV, M.MOVSXD) and \
                        j.memory_base != R.RIP and (g(j.memory_base) == B or
                                                    (j.memory_index != R.NONE and g(j.memory_index) == B)):
                    if g(j.op0_register) == B:
                        break
                    loads[g(j.op0_register)] = base + (j.memory_displacement & 0xFFFFFFFF)
                    continue
                used = None
                if j.mnemonic == M.ADD and j.op0_kind == K.REGISTER and j.op1_kind == K.REGISTER:
                    r0, r1 = g(j.op0_register), g(j.op1_register)
                    used = r0 if r0 in loads and r1 == B else r1 if r1 in loads and r0 == B else None
                elif j.op_count and any(j.op_kind(k) == K.MEMORY for k in range(j.op_count)) and \
                        j.memory_base != R.RIP and j.memory_index != R.NONE and j.memory_index_scale == 1:
                    rb, ri = g(j.memory_base), g(j.memory_index)
                    used = ri if rb == B and ri in loads else rb if ri == B and rb in loads else None
                if used is not None:
                    found.add(loads.pop(used))
                    continue
                if j.op_count and j.op0_kind == K.REGISTER:
                    r0 = g(j.op0_register)
                    loads.pop(r0, None)
                    if r0 == B:
                        break
    return found


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    main()
