# SPDX-License-Identifier: GPL-3.0-or-later
"""Read and disassemble the original program files in orig/. Other tools import this module.

    python -I tools/pe.py <binary> <start> [<end> or +<length>]     print a disassembly

    example: python -I tools/pe.py main.dll 0x18017be00 +80
"""
import os
import struct
import sys
from functools import cached_property
from pathlib import Path

import iced_x86
import pefile

ROOT = Path(__file__).resolve().parent.parent
ORIG = ROOT / "orig"


def ghidra_dir():
    """The folder with the Ghidra export of main.dll (tools/ghidra/export.py). An export named main.r3, which shows
    class fields as plain offsets, is preferred when there is one."""
    d = ROOT / "build" / "ghidra"
    return d / "main.r3" if (d / "main.r3").exists() else d / "main"


class Image:
    def __init__(self, path):
        self.path = Path(path)
        self.pe = pefile.PE(str(self.path), fast_load=False)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.mem = self.pe.get_memory_mapped_image()

    @classmethod
    def orig(cls, name):
        if os.environ.get("OPENKAMI_NO_ORIG"):
            raise RuntimeError(f"OPENKAMI_NO_ORIG: forbidden read of orig/{name}")
        return cls(ORIG / name)

    def section(self, name):
        for s in self.pe.sections:
            if s.Name.rstrip(b"\0").decode() == name:
                return s
        raise KeyError(name)

    def section_of(self, va):
        rva = va - self.base
        for s in self.pe.sections:
            if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData):
                return s.Name.rstrip(b"\0").decode()
        return None

    def read(self, va, n):
        rva = va - self.base
        return bytes(self.mem[rva:rva + n])

    def u32(self, va):
        return int.from_bytes(self.read(va, 4), "little")

    def u64(self, va):
        return int.from_bytes(self.read(va, 8), "little")

    def cstr(self, va, limit=512):
        b = self.read(va, limit)
        return b.split(b"\0", 1)[0].decode("latin-1")

    @cached_property
    def pdata(self):
        """Sorted list of (begin_va, end_va, unwind_va) from the exception directory."""
        out = []
        for rf in getattr(self.pe, "DIRECTORY_ENTRY_EXCEPTION", []):
            s = rf.struct
            out.append((self.base + s.BeginAddress, self.base + s.EndAddress, self.base + s.UnwindData))
        return sorted(out)

    def _chain_parent(self, unwind_va):
        """Begin VA of the parent function if this UNWIND_INFO is chained (UNW_FLAG_CHAININFO)."""
        hdr = self.read(unwind_va, 4)
        if (hdr[0] >> 3) & 4 == 0:
            return None
        ncodes = hdr[2]
        rf = unwind_va + 4 + 2 * ((ncodes + 1) & ~1)
        return self.base + self.u32(rf)

    @cached_property
    def func_extents(self):
        """Function begin VA -> end VA, merging chained unwind entries into their root function."""
        out = {}
        roots = {}
        for b, e, u in self.pdata:
            root = b
            p = self._chain_parent(u)
            seen = 0
            while p is not None and seen < 16:
                root = p
                entry = next((x for x in self.pdata if x[0] == p), None)
                p = self._chain_parent(entry[2]) if entry else None
                seen += 1
            roots[b] = root
            out[root] = max(out.get(root, e), e)
        return out

    @cached_property
    def relocs(self):
        """Set of VAs holding a 64-bit absolute address (base relocation targets)."""
        out = set()
        for blk in getattr(self.pe, "DIRECTORY_ENTRY_BASERELOC", []):
            for e in blk.entries:
                if e.type == pefile.RELOCATION_TYPE["IMAGE_REL_BASED_DIR64"]:
                    out.add(self.base + e.rva)
        return out

    @cached_property
    def imports(self):
        """IAT slot VA -> 'dll!name' (normal + delay imports)."""
        out = {}
        for d in getattr(self.pe, "DIRECTORY_ENTRY_IMPORT", []):
            for i in d.imports:
                out[i.address] = "%s!%s" % (d.dll.decode(), (i.name or b"#%d" % i.ordinal).decode())
        for d in getattr(self.pe, "DIRECTORY_ENTRY_DELAY_IMPORT", []):
            for i in d.imports:
                out[i.address] = "%s!%s" % (d.dll.decode(), (i.name or b"#%d" % i.ordinal).decode())
        return out

    @cached_property
    def exports(self):
        """VA -> exported (mangled) name."""
        out = {}
        exp = getattr(self.pe, "DIRECTORY_ENTRY_EXPORT", None)
        if exp:
            for s in exp.symbols:
                if s.name:
                    out.setdefault(self.base + s.address, s.name.decode())
        return out

    def decode(self, va, end):
        code = self.read(va, end - va)
        dec = iced_x86.Decoder(64, code, ip=va)
        return list(dec)


_fmt = iced_x86.Formatter(iced_x86.FormatterSyntax.INTEL)
_fmt.first_operand_char_index = 8
_fmt.space_after_operand_separator = True
_fmt.hex_prefix = "0x"
_fmt.hex_suffix = ""


def fmt(ins):
    return _fmt.format(ins)


_MS = iced_x86.MemorySize


def const_note(img, ins):
    """Value of a RIP-relative float/double/packed-float operand in a read-only section ("" if none)."""
    if not ins.is_ip_rel_memory_operand:
        return ""
    t = ins.ip_rel_memory_address
    if img.section_of(t) != ".rdata":
        return ""
    ms = ins.memory_size
    try:
        if ms == _MS.FLOAT32:
            return "%gf" % struct.unpack("<f", img.read(t, 4))[0]
        if ms == _MS.FLOAT64:
            return "%g (double)" % struct.unpack("<d", img.read(t, 8))[0]
        if ms in (_MS.PACKED128_FLOAT32, _MS.UINT128):
            return "(%s)" % ", ".join("%g" % v for v in struct.unpack("<4f", img.read(t, 16)))
    except Exception:
        return ""
    return ""


def note_for(img, ins):
    """Import/export name or constant value for an instruction (pe.py listing comment)."""
    note = ""
    if ins.is_ip_rel_memory_operand:
        t = ins.ip_rel_memory_address
        note = img.imports.get(t) or img.exports.get(t) or const_note(img, ins)
    elif ins.flow_control in (iced_x86.FlowControl.CALL, iced_x86.FlowControl.UNCONDITIONAL_BRANCH) and ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64:
        note = img.exports.get(ins.near_branch_target, "")
    return note


def main():
    img = Image.orig(sys.argv[1])
    start = int(sys.argv[2], 16)
    end_arg = sys.argv[3] if len(sys.argv) > 3 else "+100"
    end = start + int(end_arg[1:], 16) if end_arg.startswith("+") else int(end_arg, 16)
    prev_pad = False
    for ins in img.decode(start, end):
        raw = img.read(ins.ip, ins.len).hex()
        if raw == "cc":
            if not prev_pad:
                print("%x  %-24s int3 ..." % (ins.ip, raw))
            prev_pad = True
            continue
        prev_pad = False
        note = note_for(img, ins)
        print("%x  %-24s %s%s" % (ins.ip, raw, fmt(ins), ("    ; " + note) if note else ""))


if __name__ == "__main__":
    if len(sys.argv) < 3 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
