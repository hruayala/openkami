# SPDX-License-Identifier: GPL-3.0-or-later
"""Print everything known about a range of main.dll: classes, functions, Ghidra's C and the assembly.

Use it to read a class before you write it. Pick an address range that covers one object.

    python -I tools/actor.py <start> <end>                  virtual tables, base classes, sizes, functions, calls
    python -I tools/actor.py <start> <end> --dump           also Ghidra's C and the disassembly of each function
    python -I tools/actor.py <start> <end> --dump --todo    only functions that have no source yet

    example: python -I tools/actor.py 0x1801d4c20 0x1801d5000 --dump

It finds functions through the unwind data (.pdata), the Ghidra export (build/ghidra, optional) and the padding
between functions, so small functions without unwind data are listed too. Called functions are named from our
`// FUNCTION: MAIN` comments and config/symbols_main.csv.
"""
import argparse
import csv
import re
import struct
import sys
from pathlib import Path

import iced_x86

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image, fmt, ghidra_dir, note_for  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
DECOMP = ROOT / "build" / "ghidra" / "main" / "decomp"   # RTTI export: class and callee names
RAW = ghidra_dir() / "decomp"   # the same functions with fields as plain offsets (param_1 + 0x224), if exported
DELETE = 0x1801BE100          # operator delete(p, size) used by ??_G
SLOT_NAMES = {0: "??_G", 6: "init", 7: "vf07", 8: "vf08", 9: "vf09", 10: "vf10", 16: "vf16"}
ANNOT = re.compile(r"//\s*FUNCTION:\s*MAIN\s+0x([0-9a-fA-F]+)(?:\s+(\S+))?")
DEF = re.compile(r"([A-Za-z_][\w:~<>]*)\s*\(")


def our_names():
    """(names, annotated): address -> name from src annotations and symbols_main.csv; set of annotated addresses."""
    names = {}
    annotated = set()
    for path in (ROOT / "src" / "main").rglob("*.cpp"):
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        for i, line in enumerate(lines):
            m = ANNOT.search(line)
            if not m:
                continue
            addr = int(m.group(1), 16)
            annotated.add(addr)
            if m.group(2):
                names[addr] = m.group(2)
                continue
            for nxt in lines[i + 1:i + 6]:
                if nxt.lstrip().startswith("//"):
                    continue
                d = DEF.search(nxt)
                if d:
                    names[addr] = d.group(1)
                break
    with open(ROOT / "config" / "symbols_main.csv", encoding="utf-8") as f:
        for row in csv.reader(f):
            if len(row) >= 2 and row[0].startswith("0x"):
                names.setdefault(int(row[0], 16), row[1])
    return names, annotated


def function_starts(img, lo, hi):
    starts = {b for b in img.func_extents if lo <= b < hi}
    for p in DECOMP.glob("1*.c"):
        try:
            a = int(p.stem, 16)
        except ValueError:
            continue
        if lo <= a < hi:
            starts.add(a)
    extents = [(b, e) for b, e in img.func_extents.items() if b < hi and e > lo]
    data = img.read(lo, hi - lo)
    for a in range(lo + 16 - (lo % 16) if lo % 16 else lo, hi, 16):
        if a == lo or data[a - lo - 1] not in (0xCC, 0xC3) or data[a - lo] == 0xCC:
            continue
        if any(b < a < e for b, e in extents):
            continue
        starts.add(a)
    return sorted(starts)


def end_of(img, start, nxt):
    """End of the code of a function: stop at int3 padding before the next start."""
    e = img.func_extents.get(start, nxt)
    e = min(e, nxt)
    data = img.read(start, e - start)
    while e > start and data[e - start - 1] == 0xCC:
        e -= 1
    return e


def vtables_into(img, lo, hi):
    """vtable start -> (class name, slot list) for every vtable with a slot pointing into [lo, hi)."""
    out = {}
    base = img.base
    for sec in img.pe.sections:
        if sec.Name.rstrip(b"\0") != b".rdata":
            continue
        data = sec.get_data()
        va0 = base + sec.VirtualAddress
        for i in range(0, len(data) - 7, 8):
            q = struct.unpack_from("<Q", data, i)[0]
            if not lo <= q < hi:
                continue
            p = va0 + i
            for _ in range(64):
                col = img.u64(p - 8)
                try:
                    if img.u32(col) == 1 and img.u32(col + 4) == 0:
                        break
                except Exception:
                    pass
                p -= 8
            else:
                continue
            if p in out:
                continue
            name = img.cstr(base + img.u32(col + 12) + 16)
            chd = base + img.u32(col + 16)
            arr = base + img.u32(chd + 12)
            chain = [img.cstr(base + img.u32(base + img.u32(arr + 4 * k)) + 16) for k in range(img.u32(chd + 8))]
            slots = []
            k = 0
            while True:
                v = img.u64(p + 8 * k)
                if img.section_of(v) != ".text" or (k and is_col(img, img.u64(p + 8 * k - 8)) and k > 1):
                    break
                slots.append(v)
                k += 1
                if k > 64:
                    break
            out[p] = (chain, slots)
    return out


def is_col(img, va):
    try:
        return img.u32(va) == 1 and img.u32(va + 4) == 0
    except Exception:
        return False


def delete_size(img, func, end):
    last = None
    for ins in img.decode(func, end):
        if ins.mnemonic == iced_x86.Mnemonic.MOV and ins.op0_register == iced_x86.Register.EDX \
                and ins.op1_kind == iced_x86.OpKind.IMMEDIATE32:
            last = ins.immediate32
        if ins.flow_control == iced_x86.FlowControl.CALL and ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64 \
                and ins.near_branch_target == DELETE:
            return last
        if ins.flow_control == iced_x86.FlowControl.CALL and ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64:
            # ??_G that calls the out-of-line dtor first: keep scanning
            pass
    return None


def calls(img, start, end, names):
    out = []
    for ins in img.decode(start, end):
        if ins.flow_control in (iced_x86.FlowControl.CALL, iced_x86.FlowControl.UNCONDITIONAL_BRANCH) \
                and ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64:
            t = ins.near_branch_target
            if start <= t < end:
                continue
            out.append("%x%s%s" % (t, (" " + names[t]) if t in names else "", "" if ins.flow_control == iced_x86.FlowControl.CALL else " (tail)"))
        elif ins.flow_control == iced_x86.FlowControl.INDIRECT_CALL and ins.is_ip_rel_memory_operand:
            n = img.imports.get(ins.ip_rel_memory_address, "")
            if n:
                out.append(n.split("!")[-1])
    seen = []
    for c in out:
        if c not in seen:
            seen.append(c)
    return seen


def listing(img, start, end):
    prev_pad = False
    for ins in img.decode(start, end):
        raw = img.read(ins.ip, ins.len)
        if raw == b"\xcc":
            if not prev_pad:
                print("  %x  int3 ..." % ins.ip)
            prev_pad = True
            continue
        prev_pad = False
        note = note_for(img, ins)
        print("  %x  %s%s" % (ins.ip, fmt(ins), ("    ; " + note) if note else ""))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("lo")
    ap.add_argument("hi")
    ap.add_argument("--dump", action="store_true", help="print Ghidra C and disassembly per function")
    ap.add_argument("--todo", action="store_true", help="with --dump: only functions not annotated yet")
    ap.add_argument("--no-c", action="store_true", help="with --dump: skip the Ghidra C")
    args = ap.parse_args()
    lo, hi = int(args.lo, 16), int(args.hi, 16)
    img = Image.orig("main.dll")
    names, annotated = our_names()
    vts = vtables_into(img, lo, hi)
    slot_of = {}
    for vt, (chain, slots) in sorted(vts.items()):
        cls = chain[0][4:-2] if chain else "?"
        own = [(k, s) for k, s in enumerate(slots) if lo <= s < hi]
        g = slots[0] if slots else None
        size = None
        if g:
            size = delete_size(img, g, img.func_extents.get(g, g + 0x80))
        print("vtable %x %s [%d slots]  bases: %s" % (vt, cls, len(slots), " <- ".join(c[4:-2] for c in chain[1:])))
        print("  size %s; ??_G %x%s" % (hex(size) if size else "?", g or 0, "" if g and lo <= g < hi else " (elsewhere)"))
        print("  own slots: " + ", ".join("%d=%x" % (k, s) for k, s in own))
        inherited = [(k, s) for k, s in enumerate(slots) if not lo <= s < hi and k in (6, 7, 8, 9, 16)]
        if inherited:
            print("  inherited: " + ", ".join("%d=%x %s" % (k, s, names.get(s, "")) for k, s in inherited))
        for k, s in own:
            slot_of.setdefault(s, "%s::%s" % (cls, SLOT_NAMES.get(k, "slot%d" % k)))
    starts = function_starts(img, lo, hi)
    print()
    for i, s in enumerate(starts):
        nxt = starts[i + 1] if i + 1 < len(starts) else hi
        e = end_of(img, s, nxt)
        tag = "done " if s in annotated else "     "
        label = names.get(s) or slot_of.get(s, "")
        has_c = (DECOMP / ("%x.c" % s)).exists()
        print("%s%x  %4x  %-40s %s" % (tag, s, e - s, label, "" if has_c else "(no decomp: gap leaf)"))
        cs = calls(img, s, e, names)
        if cs and not args.dump:
            print("         calls: " + "; ".join(cs[:12]))
    if not args.dump:
        return 0
    for i, s in enumerate(starts):
        if args.todo and s in annotated:
            continue
        nxt = starts[i + 1] if i + 1 < len(starts) else hi
        e = end_of(img, s, nxt)
        print("\n==== %x  %s" % (s, names.get(s) or slot_of.get(s, "")))
        cpath = DECOMP / ("%x.c" % s)
        rpath = RAW / ("%x.c" % s)
        if cpath.exists() and not args.no_c:
            text = cpath.read_text(encoding="utf-8", errors="replace").splitlines()
            if rpath.exists():  # RTTI signature (names) + raw-offset body (fields as offsets)
                sig = []
                for l in text:
                    if l.startswith("{"):
                        break
                    if l.strip() and not l.startswith(("//", "/*")):
                        sig.append(l.strip())
                raw = rpath.read_text(encoding="utf-8", errors="replace").splitlines()
                if " ".join(sig) not in " ".join(raw):
                    print("// RTTI: " + " ".join(sig))
                text = raw
            print("\n".join(l for l in text if l.strip() and not l.startswith("//")))
        cs = calls(img, s, e, names)
        if cs:
            print("  calls: " + "; ".join(cs))
        listing(img, s, e)
    return 0


if __name__ == "__main__":
    sys.exit(main())
