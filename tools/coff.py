# SPDX-License-Identifier: GPL-3.0-or-later
"""Read object files (.obj) made by the Microsoft compiler or clang-cl. Other tools import this module.

Only what they need: sections, symbols, relocations, and from the debug information the functions with their lengths and
first source lines.
"""
import struct
from dataclasses import dataclass, field
from pathlib import Path

# IMAGE_REL_AMD64_*
REL_ADDR64, REL_ADDR32, REL_ADDR32NB = 1, 2, 3
REL_REL32, REL_REL32_5 = 4, 9
REL_SECTION, REL_SECREL = 10, 11
REL_NAMES = {1: "ADDR64", 2: "ADDR32", 3: "ADDR32NB", 4: "REL32", 5: "REL32_1", 6: "REL32_2",
             7: "REL32_3", 8: "REL32_4", 9: "REL32_5", 10: "SECTION", 11: "SECREL"}

IMAGE_SCN_LNK_COMDAT = 0x1000
IMAGE_SCN_CNT_CODE = 0x20


def reloc_size(rtype):
    return 8 if rtype == REL_ADDR64 else (2 if rtype == REL_SECTION else 4)


@dataclass
class Reloc:
    offset: int      # offset inside the section
    sym: int         # symbol table index
    type: int


@dataclass
class Section:
    index: int       # 1-based
    name: str
    data: bytes
    characteristics: int
    relocs: list = field(default_factory=list)
    comdat_sel: int = 0
    assoc: int = 0   # associated section for IMAGE_COMDAT_SELECT_ASSOCIATIVE

    @property
    def is_code(self):
        return bool(self.characteristics & IMAGE_SCN_CNT_CODE)


@dataclass
class Symbol:
    index: int
    name: str
    value: int
    section: int     # 1-based section number, 0 = undefined/external, <0 special
    type: int
    storage: int     # 2 = external, 3 = static, 105 = weak external
    naux: int
    weak_default: int | None = None

    @property
    def is_function(self):
        return (self.type >> 4) == 2


@dataclass
class Proc:
    name: str        # CodeView (undecorated, qualified) name
    sym: int         # symbol index of the function start (from the SECREL reloc)
    offset: int      # offset inside its section
    section: int
    length: int
    first_line: int = 0
    file: str = ""
    typind: int = 0  # CodeView type of the procedure (LF_FUNC_ID / LF_MFUNC_ID with /Z7 ..._ID records)


class ObjFile:
    def __init__(self, path):
        self.path = Path(path)
        b = self.path.read_bytes()
        self.raw = b
        machine, nsec, _ts, symptr, nsym, opt, _ch = struct.unpack_from("<HHIIIHH", b, 0)
        if machine == 0 and nsec == 0xFFFF:
            raise ValueError(f"{path}: /bigobj objects not supported yet")
        assert machine == 0x8664, f"{path}: not an x64 object"
        strtab_off = symptr + nsym * 18
        self._strtab = b[strtab_off:]
        self.sections = [None]
        off = 20 + opt
        for i in range(nsec):
            name, vsize, va, rawsize, rawptr, relptr, _ln, nrel, _nln, ch = struct.unpack_from("<8sIIIIIIHHI", b, off + i * 40)
            name = self._name(name)
            data = b[rawptr:rawptr + rawsize] if rawptr else bytes(rawsize)
            sec = Section(i + 1, name, data, ch)
            first = 0
            if ch & 0x01000000 and nrel == 0xFFFF:   # IMAGE_SCN_LNK_NRELOC_OVFL: the first entry holds the count
                nrel, first = struct.unpack_from("<I", b, relptr)[0], 1
            for r in range(first, nrel):
                ro, si, rt = struct.unpack_from("<IIH", b, relptr + r * 10)
                sec.relocs.append(Reloc(ro, si, rt))
            self.sections.append(sec)
        self.symbols = {}
        i = 0
        while i < nsym:
            o = symptr + i * 18
            name, value, secno, typ, storage, naux = struct.unpack_from("<8sIhHBB", b, o)
            sym = Symbol(i, self._name(name), value, secno, typ, storage, naux)
            self.symbols[i] = sym
            if storage == 105 and naux:   # IMAGE_SYM_CLASS_WEAK_EXTERNAL: aux holds the default symbol
                sym.weak_default = struct.unpack_from("<I", b, o + 18)[0]
            if storage == 3 and naux and secno > 0 and value == 0 and sym.name == self.sections[secno].name:
                # section definition aux record
                _len, _nr, _nl, _chk, num, sel = struct.unpack_from("<IHHIHB", b, o + 18)
                self.sections[secno].comdat_sel = sel
                self.sections[secno].assoc = num
            i += 1 + naux
        self._parse_codeview()

    def _name(self, raw8):
        if raw8[:4] == b"\0\0\0\0":
            off = struct.unpack_from("<I", raw8, 4)[0]
            return self._cstr(self._strtab, off)
        if raw8[:1] == b"/":
            return self._cstr(self._strtab, int(raw8[1:].rstrip(b"\0").decode()))
        return raw8.rstrip(b"\0").decode("latin-1")

    @staticmethod
    def _cstr(buf, off):
        end = buf.index(b"\0", off)
        return buf[off:end].decode("latin-1")

    def reloc_at(self, sec, offset):
        for r in sec.relocs:
            if r.offset == offset:
                return r
        return None

    # ---- CodeView -------------------------------------------------------------------------

    def _parse_codeview(self):
        self.procs = []
        dbg = [s for s in self.sections[1:] if s.name == ".debug$S"]
        strtab = b""
        chks = {}
        blocks = []
        for sec in dbg:
            d = sec.data
            if len(d) < 4 or struct.unpack_from("<I", d, 0)[0] != 4:
                continue
            pos = 4
            while pos + 8 <= len(d):
                stype, slen = struct.unpack_from("<II", d, pos)
                body = pos + 8
                if stype == 0xF3:
                    strtab = d[body:body + slen]
                elif stype == 0xF4:
                    p = body
                    while p < body + slen:
                        soff, cb, _t = struct.unpack_from("<IBB", d, p)
                        chks[p - body] = soff
                        p = (p + 6 + cb + 3) & ~3
                elif stype == 0xF1:
                    self._parse_symbols(sec, d, body, slen)
                elif stype == 0xF2:
                    blocks.append((sec, body, slen))
                pos = (body + slen + 3) & ~3
        lines = {}  # (section, offset) -> (file, first line)
        for sec, body, slen in blocks:
            d = sec.data
            r = self.reloc_at(sec, body)
            if r is None:
                continue
            fsym = self.symbols[r.sym]
            off_con, _seg, flags, _cb = struct.unpack_from("<IHHI", d, body)
            p = body + 12
            first = None
            while p < body + slen:
                fileid, nlines, cbblock = struct.unpack_from("<III", d, p)
                for k in range(nlines):
                    _o, ln = struct.unpack_from("<II", d, p + 12 + k * 8)
                    ln &= 0xFFFFFF
                    if ln and ln < 0xF00000 and (first is None or ln < first[1]):
                        fname = self._cstr(strtab, chks[fileid]) if fileid in chks and strtab else ""
                        first = (fname, ln)
                p += cbblock
            if first:
                lines[(fsym.section, fsym.value + off_con)] = first
        for pr in self.procs:
            if (pr.section, pr.offset) in lines:
                pr.file, pr.first_line = lines[(pr.section, pr.offset)]

    def _parse_symbols(self, sec, d, body, slen):
        p = body
        while p < body + slen:
            reclen, rtype = struct.unpack_from("<HH", d, p)
            if rtype in (0x1110, 0x110F, 0x1147, 0x1146):  # S_GPROC32, S_LPROC32, *_ID
                length = struct.unpack_from("<I", d, p + 16)[0]
                typind = struct.unpack_from("<I", d, p + 28)[0]
                off = struct.unpack_from("<I", d, p + 32)[0]
                name = self._cstr(d, p + 39)
                r = self.reloc_at(sec, p + 32)
                if r is not None:
                    fsym = self.symbols[r.sym]
                    self.procs.append(Proc(name, r.sym, fsym.value + off, fsym.section, length, typind=typind))
            p += reclen + 2

    def _types(self):
        """The .debug$T records of a /Z7 object (ids and types in one stream, index 0x1000 up): index -> (kind, body)."""
        if getattr(self, "_tcache", None) is None:
            self._tcache = {}
            for sec in self.sections[1:]:
                if sec.name != ".debug$T" or len(sec.data) < 4 or struct.unpack_from("<I", sec.data, 0)[0] != 4:
                    continue
                d, pos, ti = sec.data, 4, 0x1000
                while pos + 4 <= len(d):
                    ln, kind = struct.unpack_from("<HH", d, pos)
                    self._tcache[ti] = (kind, d[pos + 4:pos + 2 + ln])
                    ti += 1
                    pos += 2 + ln
                break
        return self._tcache

    def ret_size(self, proc):
        """Bytes of the procedure's CodeView return type when it is a scalar (1, 2, 4, 8); 0 for void; None when
        unknown or an aggregate."""
        tt = self._types()
        rec = tt.get(proc.typind)
        if rec and rec[0] in (0x1601, 0x1602):
            rec = tt.get(struct.unpack_from("<I", rec[1], 4)[0])
        if not rec or rec[0] not in (0x1008, 0x1009):
            return None
        rv = struct.unpack_from("<I", rec[1], 0)[0]
        if rv == 0x0003:
            return 0
        if rv < 0x1000:
            if rv & 0x700:                 # near/64-bit pointer modes to a basic type
                return 8
            return {0x30: 1, 0x10: 1, 0x20: 1, 0x70: 1, 0x68: 1, 0x69: 1, 0x11: 2, 0x21: 2, 0x72: 2, 0x73: 2,
                    0x7a: 2, 0x7b: 2, 0x71: 2, 0x12: 4, 0x22: 4, 0x74: 4, 0x75: 4, 0x40: 4, 0x13: 8, 0x23: 8,
                    0x76: 8, 0x77: 8, 0x41: 8}.get(rv)
        t = tt.get(rv)
        while t and t[0] == 0x1001:        # LF_MODIFIER (const/volatile): the modified type
            rv = struct.unpack_from("<I", t[1], 0)[0]
            if rv < 0x1000:
                return {0x30: 1, 0x10: 1, 0x20: 1, 0x70: 1, 0x68: 1, 0x69: 1, 0x74: 4, 0x75: 4, 0x12: 4, 0x22: 4,
                        0x13: 8, 0x23: 8, 0x76: 8, 0x77: 8}.get(rv)
            t = tt.get(rv)
        if t and t[0] == 0x1002:           # LF_POINTER
            return 8
        if t and t[0] == 0x1507:           # LF_ENUM: count, property, underlying type
            ut = struct.unpack_from("<I", t[1], 4)[0]
            return {0x74: 4, 0x75: 4, 0x12: 4, 0x22: 4, 0x20: 1, 0x10: 1, 0x68: 1, 0x69: 1, 0x21: 2, 0x11: 2,
                    0x73: 2, 0x72: 2}.get(ut)
        return None

    def bool_params(self, proc):
        """Positions (0-based, `this` first for a member function) whose CodeView type is bool (T_BOOL08)."""
        tt = self._types()
        rec = tt.get(proc.typind)
        if rec and rec[0] in (0x1601, 0x1602):
            rec = tt.get(struct.unpack_from("<I", rec[1], 4)[0])
        if not rec:
            return set()
        if rec[0] == 0x1008:     # LF_PROCEDURE: rvtype, calltype, attrs, parmcount u16, arglist
            arglist, shift = struct.unpack_from("<I", rec[1], 8)[0], 0
        elif rec[0] == 0x1009:   # LF_MFUNCTION: rvtype, classtype, thistype, calltype, attrs, parmcount, arglist
            arglist = struct.unpack_from("<I", rec[1], 16)[0]
            shift = 1 if struct.unpack_from("<I", rec[1], 8)[0] else 0
        else:
            return set()
        al = tt.get(arglist)
        if not al or al[0] != 0x1201:   # LF_ARGLIST: count u32, types
            return set()
        n = struct.unpack_from("<I", al[1], 0)[0]
        out = set()
        for i in range(n):
            ti = struct.unpack_from("<I", al[1], 4 + 4 * i)[0]
            while ti >= 0x1000 and tt.get(ti, (0,))[0] == 0x1001:   # LF_MODIFIER (const bool)
                ti = struct.unpack_from("<I", tt[ti][1], 0)[0]
            if ti == 0x30:
                out.add(i + shift)
        return out

    def returns_struct(self, proc):
        """Size of the CodeView return type when it is a class/struct/union (returned through a hidden buffer), else 0."""
        tt = self._types()
        rec = tt.get(proc.typind)
        if rec and rec[0] in (0x1601, 0x1602):
            rec = tt.get(struct.unpack_from("<I", rec[1], 4)[0])
        if not rec or rec[0] not in (0x1008, 0x1009):
            return False
        rv = struct.unpack_from("<I", rec[1], 0)[0]
        while rv >= 0x1000 and tt.get(rv, (0,))[0] == 0x1001:
            rv = struct.unpack_from("<I", tt[rv][1], 0)[0]
        rec = tt.get(rv, (0, b""))
        if rv < 0x1000 or rec[0] not in (0x1504, 0x1505, 0x1506):   # LF_CLASS, LF_STRUCTURE, LF_UNION
            return 0
        def tail(d, off):   # the name after the size (a CodeView numeric leaf at `off`)
            v = struct.unpack_from("<H", d, off)[0]
            n = 2 if v < 0x8000 else {0x8000: 3, 0x8001: 4, 0x8002: 4, 0x8003: 6, 0x8004: 6}.get(v, 2)
            return d[off + n:].split(b"\0", 1)[0]
        if rec[1] and struct.unpack_from("<H", rec[1], 2)[0] & 0x80:   # a forward reference: find the definition
            off = 16 if rec[0] != 0x1506 else 8
            name = tail(rec[1], off)
            for k, d in tt.values():
                if k == rec[0] and d and not struct.unpack_from("<H", d, 2)[0] & 0x80 and tail(d, off) == name:
                    rec = (k, d)
                    break
        off = 16 if rec[0] != 0x1506 else 8   # count, property, fieldlist, derived, vshape | union: count, prop, fl
        v = struct.unpack_from("<H", rec[1], off)[0]
        if v < 0x8000:
            return v
        return {0x8002: lambda: struct.unpack_from("<H", rec[1], off + 2)[0],
                0x8003: lambda: struct.unpack_from("<i", rec[1], off + 2)[0],
                0x8004: lambda: struct.unpack_from("<I", rec[1], off + 2)[0]}.get(v, lambda: 0)()

    def type_size(self, ti, depth=0):
        """Bytes of a CodeView type (basic, pointer, array, class/struct/union, enum, modifier); 0 if unknown."""
        basic = {0x30: 1, 0x10: 1, 0x20: 1, 0x70: 1, 0x68: 1, 0x69: 1, 0x11: 2, 0x21: 2, 0x72: 2, 0x73: 2, 0x71: 2,
                 0x7a: 2, 0x7b: 2, 0x12: 4, 0x22: 4, 0x74: 4, 0x75: 4, 0x40: 4, 0x13: 8, 0x23: 8, 0x76: 8, 0x77: 8,
                 0x41: 8}
        if ti < 0x1000:
            return 8 if ti & 0x700 else basic.get(ti, 0)
        if depth > 8:
            return 0
        tt = self._types()
        k, d = tt.get(ti, (0, b""))
        if k == 0x1001:                       # LF_MODIFIER
            return self.type_size(struct.unpack_from("<I", d, 0)[0], depth + 1)
        if k == 0x1002:                       # LF_POINTER
            return 8
        if k == 0x1507:                       # LF_ENUM: count, prop, utype
            return self.type_size(struct.unpack_from("<I", d, 4)[0], depth + 1)
        if k == 0x1503:                       # LF_ARRAY: elemtype, idxtype, size (numeric)
            v = struct.unpack_from("<H", d, 8)[0]
            if v < 0x8000:
                return v
            return {0x8002: lambda: struct.unpack_from("<H", d, 10)[0], 0x8003: lambda: struct.unpack_from("<i", d, 10)[0],
                    0x8004: lambda: struct.unpack_from("<I", d, 10)[0]}.get(v, lambda: 0)()
        if k in (0x1504, 0x1505, 0x1506):
            return self._class_size(ti)
        return 0

    def _class_size(self, rv):
        """Size of a class/struct/union type index (a forward reference is resolved by name); 0 if unknown."""
        tt = self._types()
        rec = tt.get(rv, (0, b""))
        if rv < 0x1000 or rec[0] not in (0x1504, 0x1505, 0x1506):
            return 0

        def tail(d, off):
            v = struct.unpack_from("<H", d, off)[0]
            n = 2 if v < 0x8000 else {0x8000: 3, 0x8001: 4, 0x8002: 4, 0x8003: 6, 0x8004: 6}.get(v, 2)
            return d[off + n:].split(b"\0", 1)[0]
        off = 16 if rec[0] != 0x1506 else 8
        if rec[1] and struct.unpack_from("<H", rec[1], 2)[0] & 0x80:
            name = tail(rec[1], off)
            for k, d in tt.values():
                if k == rec[0] and d and not struct.unpack_from("<H", d, 2)[0] & 0x80 and tail(d, off) == name:
                    rec = (k, d)
                    break
        v = struct.unpack_from("<H", rec[1], off)[0]
        if v < 0x8000:
            return v
        return {0x8002: lambda: struct.unpack_from("<H", rec[1], off + 2)[0],
                0x8003: lambda: struct.unpack_from("<i", rec[1], off + 2)[0],
                0x8004: lambda: struct.unpack_from("<I", rec[1], off + 2)[0]}.get(v, lambda: 0)()

    def stack_locals(self, proc):
        """[(offset from rsp after the prologue, size)] of the procedure's stack locals (S_LOCAL followed by
        S_DEFRANGE_FRAMEPOINTER_REL, when S_FRAMEPROC says the local base is rsp), from its .debug$S."""
        out = []
        for sec in self.sections[1:]:
            if sec.name != ".debug$S" or len(sec.data) < 4:
                continue
            d, pos = sec.data, 4
            while pos + 8 <= len(d):
                stype, slen = struct.unpack_from("<II", d, pos)
                body = pos + 8
                if stype == 0xF1:
                    p, inside, base_rsp, ti = body, False, False, None
                    while p < body + slen:
                        reclen, rtype = struct.unpack_from("<HH", d, p)
                        rec = d[p + 4:p + 2 + reclen]
                        if rtype in (0x1110, 0x110F, 0x1147, 0x1146):
                            r = self.reloc_at(sec, p + 32)
                            inside = r is not None and self.symbols[r.sym].section == proc.section and \
                                self.symbols[r.sym].value + struct.unpack_from("<I", d, p + 32)[0] == proc.offset
                        elif inside and rtype == 0x1012:
                            base_rsp = (struct.unpack_from("<I", rec, 22)[0] >> 14) & 3 == 1
                        elif inside and rtype == 0x113E:
                            ti = struct.unpack_from("<I", rec, 0)[0]
                        elif inside and rtype == 0x1142 and ti is not None:
                            if base_rsp:
                                sz = self.type_size(ti)
                                if sz:
                                    out.append((struct.unpack_from("<i", rec, 0)[0], sz))
                            ti = None
                        elif inside and rtype == 0x114F:
                            return out
                        p += reclen + 2
                pos = (body + slen + 3) & ~3
        return out

    def returns_void(self, proc):
        """True when the procedure's CodeView type returns void (False when unknown): rax after a void function
        is the compiler's leftover, never a result."""
        tt = self._types()
        rec = tt.get(proc.typind)
        if rec and rec[0] in (0x1601, 0x1602):     # LF_FUNC_ID (scope, type), LF_MFUNC_ID (parent, type)
            rec = tt.get(struct.unpack_from("<I", rec[1], 4)[0])
        if rec and rec[0] in (0x1008, 0x1009):     # LF_PROCEDURE / LF_MFUNCTION: return type first
            return struct.unpack_from("<I", rec[1], 0)[0] == 0x0003   # T_VOID
        return False

    def data_names(self):
        """CodeView names of the object's data (S_GDATA32 / S_LDATA32): {symbol index: (name, offset)}. A static
        inside a function is named <function>::<name>. Both compilers emit these, so a static one of them addresses
        only through its section (MSVC) can be matched to the other's named symbol (clang)."""
        if getattr(self, "_dnames", None) is not None:
            return self._dnames
        out = {}
        for sec in self.sections[1:]:
            if sec.name != ".debug$S" or len(sec.data) < 4 or struct.unpack_from("<I", sec.data, 0)[0] != 4:
                continue
            d, pos = sec.data, 4
            while pos + 8 <= len(d):
                stype, slen = struct.unpack_from("<II", d, pos)
                body = pos + 8
                if stype == 0xF1:
                    p, procs = body, []
                    while p < body + slen:
                        reclen, rtype = struct.unpack_from("<HH", d, p)
                        if rtype in (0x1110, 0x110F, 0x1147, 0x1146):
                            procs.append(self._cstr(d, p + 39))
                        elif rtype in (0x114F, 0x0006) and procs:   # S_PROC_ID_END / S_END
                            procs.pop()
                        elif rtype in (0x1103, 0x1136):             # S_BLOCK32 / S_SEPCODE: closed by S_END
                            procs.append(None)
                        elif rtype in (0x110C, 0x110D):             # S_LDATA32 / S_GDATA32
                            off = struct.unpack_from("<I", d, p + 8)[0]
                            name = self._cstr(d, p + 14)
                            fn = next((x for x in reversed(procs) if x), None)
                            r = self.reloc_at(sec, p + 8)
                            if r is not None:
                                out.setdefault(r.sym, (f"{fn}::{name}" if fn else name, off))
                        p += reclen + 2
                pos = (body + slen + 3) & ~3
        self._dnames = out
        return out

    def compiler_generated(self, proc):
        """True when the procedure is a method the compiler generated (implicit copy/move constructor or assignment,
        implicit destructor): CodeView marks its LF_ONEMETHOD / LF_METHODLIST entry with compgenx (0x100)."""
        tt = self._types()
        rec = tt.get(proc.typind)
        if not rec or rec[0] != 0x1602:              # LF_MFUNC_ID: (parent class, LF_MFUNCTION type, name)
            return False
        mf = struct.unpack_from("<I", rec[1], 4)[0]
        key = struct.pack("<I", mf)
        for kind, body in tt.values():
            if kind == 0x1206:                         # LF_METHODLIST: attr u16, pad u16, type u32 [, vbaseoff u32]
                pos = 0
                while pos + 8 <= len(body):
                    attr, _pad, typ = struct.unpack_from("<HHI", body, pos)
                    if typ == mf:
                        return bool(attr & 0x100)
                    pos += 12 if (attr >> 2) & 7 in (4, 6) else 8
            elif kind == 0x1203:                       # LF_FIELDLIST: LF_ONEMETHOD (0x1511), attr u16, type u32
                k = body.find(key)
                while k >= 4:
                    if body[k - 4:k - 2] == bytes((0x11, 0x15)):
                        return bool(struct.unpack_from("<H", body, k - 2)[0] & 0x100)
                    k = body.find(key, k + 1)
        return False

    # ---- helpers ----------------------------------------------------------------------------

    def function_symbol(self, proc):
        """External/static symbol name at the proc's start (the decorated name)."""
        best = None
        for s in self.symbols.values():
            if s.section == proc.section and s.value == proc.offset and s.is_function:
                if best is None or s.storage == 2:
                    best = s
        return best
