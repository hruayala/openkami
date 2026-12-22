# SPDX-License-Identifier: GPL-3.0-or-later
"""Decide which compiled function replaces which original one, and where every name they use is found.

The link tools (tools/s2link.py and those built on it) import this module for that. On its own it makes a test version:
a copy of the original main.dll with our functions put in.

    python -I tools/hybrid/hlink.py [--only ADDR,...] [--exclude ADDR,...] [--matched-too] [--out build/hybrid/main.dll]

Run tools/build.py MAIN first. How it works:
- The comparer (tools/compare.py) is run first. Its results give, for every symbol our objects use, the address the
  original main.dll uses for it: annotations (FUNCTION/GLOBAL), exports, imports (IAT slots), names learned from
  byte-identical functions, and whole sections bound to original data (strings, tables).
- Every annotated function that compiled is "replaced": its object section is copied into a new PE section
  (`.hybrid`), relocations are resolved, and the original function's first bytes become `jmp rel32` to the copy.
  By default only functions that do NOT match byte-for-byte are replaced (a matching function is the same code);
  --matched-too replaces those as well (a test of the linker itself).
- A symbol with an original address always resolves to it, so old and new code share every global, vtable and
  callee. Sections without an original counterpart (our private helpers, literals, COMDAT copies) are placed in
  the new section. Data copies are listed in the report, since they would not share state with the original.
- The exception directory (.pdata) and base relocations are rebuilt to include the new code; Control Flow Guard
  is disabled for the hybrid image so callbacks into new code are valid targets.
Output: build/hybrid/main.dll + build/hybrid/report.txt.
"""
import argparse
import bisect
import collections
import json
import os
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import coff  # noqa: E402
from compare import Comparer, ROOT, PLACEHOLDER_RE  # noqa: E402

SKIP_SECTIONS = (".debug$S", ".debug$T", ".drectve", ".chks64")


def align_of(ch):
    a = (ch >> 20) & 0xF
    return 1 << (a - 1) if a else 16


def up(x, a):
    return (x + a - 1) // a * a


class Linker:
    def __init__(self, module, replace_matched, only, exclude, shadow=False):
        self.c = c = Comparer(module)
        results = c.run()
        mapping = c.map_annotations()
        # one compiled function per original address (the clang objects gave 0x180163b10 the function
        # after it, a static clang had inlined away, and the destructor 0x18020e580 the deleting destructor)
        claims = collections.defaultdict(set)
        for a, hit in mapping:
            if hit and a.addr not in getattr(c, "aliased", ()):   # reviewed aliases (compare.py) may share
                claims[(str(hit[0].path), hit[2])].add(a.addr)
        twice = {k: v for k, v in claims.items() if len(v) > 1}
        if twice:
            raise SystemExit("compiled functions claimed by more than one annotation:\n" + "\n".join(
                f"  {Path(k[0]).name} {k[1]}: {' '.join(hex(x) for x in sorted(v))}" for k, v in list(twice.items())[:30]))
        self.img = c.img
        self.base = c.img.base
        self.report = []
        self.placed = {}          # (obj path, sec index) -> offset in new blob
        self.order = []           # (obj, Section)
        self.unresolved = collections.Counter()
        self.data_copies = set()
        self.replace = {}         # original VA -> (obj, Proc)
        self.exclude = set(exclude or ())
        for a, hit in mapping:
            if not hit or a.addr in self.replace:
                continue
            r = results.get(a.addr)
            if only and a.addr not in only:
                continue
            if a.addr in exclude:
                continue
            if r and r.status == "MATCH" and not replace_matched:
                continue
            self.replace[a.addr] = hit[:2]
        if shadow:
            # lifted shadows of hand-written functions (src/main/lifted_shadow) replace the hand-written version
            import lifted_shadows
            objs = {str(o.path).replace("\\", "/").lower(): o for o in c.objs}
            n = 0
            for addr, f in lifted_shadows.shadowed().items():
                if only and addr not in only:
                    continue
                key = str(c.obj_dir / "lifted_shadow" / (f.stem + ".obj")).replace("\\", "/").lower()
                o = objs.get(key)
                p = o and next((p for p in o.procs if p.name == f"FUN_{addr:x}_lbody"), None)
                if p is None:
                    self.report.append(f"shadow 0x{addr:x}: no compiled body")
                    continue
                self.replace[addr] = (o, p)
                n += 1
            self.report.append(f"shadows linked: {n}")
        self.objs_by_path = {str(o.path): o for o in c.objs}
        self.data_bind = {}       # (object below obj/, symbol or CodeView name) -> original VA (_msvc_data_bind)
        # SECREL (offset inside the TLS template, e.g. _Init_thread_epoch for thread-safe statics): taken from the
        # original bytes of byte-identical functions, where the field is exactly the original's.
        self.secrel = {}
        sec_map, sec_res = mapping, results
        if os.environ.get(f"OPENKAMI_OBJ_{module}"):
            # another compiler's objects (clang): nothing is byte-identical there, so the TLS offsets come from
            # the MSVC objects' MATCH functions (same symbol names)
            saved = os.environ.pop(f"OPENKAMI_OBJ_{module}")
            try:
                cm = Comparer(module)
                sec_res, sec_map = cm.run(), cm.map_annotations()
                # names the MSVC objects' MATCH functions resolve (__security_cookie, operator new, imports, callees
                # without source): the same names in the other compiler's objects mean the same addresses
                n0 = len(c.learned)
                for k, v in cm.learned.items():
                    c.learned.setdefault(k, v)
                self.report.append(f"names learned from the MSVC objects: {len(c.learned) - n0}")
                self.data_bind = self._msvc_data_bind(cm)
                if not self.data_bind:
                    # without them the link succeeds, but our code gets private copies of the game's variables
                    raise SystemExit(f"FAILED: no compiled objects of {module} from the comparison build. Run "
                                     f"python -I tools/build.py {module} (or tools/check.py) first.")
                self.report.append(f"data bound through the MSVC objects: {len(self.data_bind)} names")
                # for tools/difftest.py --other-compiler (its own small linker binds the same way)
                out = ROOT / "build" / "hybrid" / f"data_bind_{module}.json"
                out.parent.mkdir(parents=True, exist_ok=True)
                out.write_text(json.dumps({f"{r}|{n}": v for (r, n), v in self.data_bind.items()}))
            finally:
                os.environ[f"OPENKAMI_OBJ_{module}"] = saved
        for a, hit in sec_map:
            r = sec_res.get(a.addr)
            if not hit or not r or r.status != "MATCH":
                continue
            o, p = hit[:2]
            for rel in o.sections[p.section].relocs:
                if rel.type == coff.REL_SECREL and p.offset <= rel.offset < p.offset + p.length:
                    v = struct.unpack("<I", self.img.read(a.addr + rel.offset - p.offset, 4))[0]
                    self.secrel.setdefault(o.symbols[rel.sym].name, v)
        # import thunks (`jmp [__imp_X]`) let us resolve direct calls to imported functions
        self.thunks = {}
        text = self.img.section(".text")
        for slot, full in self.img.imports.items():
            pass
        self._find_import_thunks()

    @staticmethod
    def _rel(path, root):
        """An object's path below its build's object directory (the same for both compilers' builds of one source)."""
        try:
            return Path(path).resolve().relative_to(Path(root).resolve()).as_posix().lower()
        except ValueError:
            return None

    def _msvc_data_bind(self, cm):
        """the original addresses the MSVC objects' MATCH functions bound their data sections to (cm.sec_bind),
        per symbol name and per CodeView data name. Another compiler names the same variables (vtables, statics),
        sometimes where MSVC addresses a static only through its section (m2::s_resolutions), so without this its
        objects get private copies of game state."""
        out = {}
        objs = {str(o.path): o for o in cm.objs}
        for (path, idx), va in cm.sec_bind.items():
            o = objs.get(path)
            if o is None or va is None or o.sections[idx].is_code:
                continue
            rel = self._rel(path, cm.obj_dir)
            secname = o.sections[idx].name
            for i, s in o.symbols.items():
                if s.section == idx and s.storage in (2, 3) and s.name != secname and not s.name.startswith("$"):
                    out.setdefault((rel, s.name), va + s.value)
            for i, (cv, off) in o.data_names().items():
                s = o.symbols.get(i)
                if s is not None and s.section == idx:
                    out.setdefault((rel, "cv:" + cv), va + s.value + off)
        return out

    def _bound_data(self, o, sym):
        """Original VA of a data symbol of another compiler's object (see _msvc_data_bind), else None."""
        if not self.data_bind:
            return None
        rel = self._rel(o.path, self.c.obj_dir)
        va = self.data_bind.get((rel, sym.name))
        if va is None:
            idx = next((i for i, s in o.symbols.items() if s is sym), None)
            cv = o.data_names().get(idx)
            if cv is not None:
                va = self.data_bind.get((rel, "cv:" + cv[0]))
                if va is not None:
                    va -= cv[1]   # the record's offset is from the symbol; the bound address is the variable's
        return va

    def _find_import_thunks(self):
        """Map imported function names to their `jmp qword ptr [rip+X]` thunks in .text."""
        slots = {slot: full.split("!", 1)[1] for slot, full in self.img.imports.items()}
        text = self.img.section(".text")
        lo = self.base + text.VirtualAddress
        data = self.img.read(lo, text.Misc_VirtualSize)
        i = data.find(b"\xff\x25")
        while i >= 0:
            tgt = lo + i + 6 + struct.unpack_from("<i", data, i + 2)[0]
            if tgt in slots:
                self.thunks.setdefault(slots[tgt], lo + i)
            i = data.find(b"\xff\x25", i + 1)

    # ---- symbol resolution ------------------------------------------------------------------------

    def place(self, o, idx):
        key = (str(o.path), idx)
        if key not in self.placed:
            self.placed[key] = None   # reserved; offsets assigned in layout()
            self.order.append((o, o.sections[idx]))
            # associative sections (.pdata/.xdata of a COMDAT function) come with it
            for s in o.sections[1:]:
                if s.comdat_sel == 5 and s.assoc == idx and s.name not in SKIP_SECTIONS:
                    self.place(o, s.index)
        return key

    def resolve_defined(self, o, sym):
        c = self.c
        key = (str(o.path), sym.section)
        if sym.storage == 2 and o.sections[sym.section].is_code:
            # a function this object still defines but another object replaces at the same address (a hand-written
            # version superseded by lifted code): every reference goes to the address, i.e. to the
            # replacement, so callers in the same file do not keep using the old version
            m = PLACEHOLDER_RE.search(sym.name)
            a = int(m.group(1), 16) if m else c.known.get(sym.name)
            r = self.replace.get(a) if a is not None else None
            if r is not None and str(r[0].path) != str(o.path):
                return ("abs", a)
        if sym.storage == 2 and self.exclude:
            # an excluded function runs its original bytes: references to its lifted entry stub (LIFT_STUB, a const
            # object in .text$lstub, not flagged as code) go to the original address, or the stub would enter the
            # original code with the lifted convention (rcx = register block)
            m = PLACEHOLDER_RE.search(sym.name)
            if m and sym.name.startswith("FUN_") and int(m.group(1), 16) in self.exclude:
                return ("abs", int(m.group(1), 16))
        if self.data_bind and not o.sections[sym.section].is_code:
            va = self._bound_data(o, sym)
            if va is not None:
                return ("abs", va)
        if key in self.placed:
            return ("new", key, sym.value)
        if sym.storage == 2 and sym.name in c.known:
            return ("abs", c.follow(c.known[sym.name]))
        bound = c.sec_bind.get(key)
        if bound is not None:
            return ("abs", bound + sym.value)
        sec = o.sections[sym.section]
        if not sec.is_code:
            self.data_copies.add(sym.name if sym.storage == 2 else f"{sec.name}@{o.path.stem}")
        self.place(o, sym.section)
        return ("new", key, sym.value)

    def resolve(self, o, symidx):
        c = self.c
        sym = o.symbols[symidx]
        if sym.section > 0:
            return self.resolve_defined(o, sym)
        if sym.section == -1:
            return ("abs", sym.value)
        name = sym.name
        if name == "__ImageBase":
            return ("abs", self.base)
        if name in c.defs and name not in c.known:
            o2, s2 = c.defs[name]
            return self.resolve_defined(o2, s2)
        exp = c.expected(name)
        if exp is None:
            exp = c.learned.get(name)
        if exp is None and name in self.thunks:
            exp = self.thunks[name]
        if exp is None and sym.weak_default is not None:
            return self.resolve(o, sym.weak_default)
        if exp is None:
            self.unresolved[name] += 1
            return ("abs", 0)
        return ("abs", c.follow(exp))

    # ---- link ------------------------------------------------------------------------------------

    def stub_of(self, o, p):
        """The entry stub of a lifted function (tools/lift.py): FUN_<addr> for the body FUN_<addr>_lbody."""
        name = p.name[:-6] if p.name.endswith("_lbody") else None
        if name is None:
            return None
        return next((x for x in o.symbols.values() if x.name == name and x.section > 0), None)

    def link(self):
        for va, (o, p) in sorted(self.replace.items()):
            self.place(o, p.section)
            st = self.stub_of(o, p)
            if st is not None:
                self.place(o, st.section)
        # resolve transitively: placing a section may require more sections
        done = 0
        while done < len(self.order):
            o, s = self.order[done]
            for rel in s.relocs:
                if rel.type == coff.REL_SECREL:
                    if o.symbols[rel.sym].name not in self.secrel:
                        self.unresolved["SECREL " + o.symbols[rel.sym].name] += 1
                    continue
                self.resolve(o, rel.sym)
            done += 1
        # layout: code first, then the rest
        sec_rva = up(max(s.VirtualAddress + s.Misc_VirtualSize for s in self.img.pe.sections), 0x1000)
        self.sec_rva = sec_rva
        blob = bytearray()
        for want_code in (True, False):
            for o, s in self.order:
                if s.is_code != want_code:
                    continue
                off = up(len(blob), align_of(s.characteristics))
                blob += bytes(off - len(blob))
                self.placed[(str(o.path), s.index)] = off
                blob += s.data if s.data else bytes(0)
        new_relocs = []
        for o, s in self.order:
            off = self.placed[(str(o.path), s.index)]
            for rel in s.relocs:
                if rel.type == coff.REL_SECREL:
                    name = o.symbols[rel.sym].name
                    if name in self.secrel:
                        p = off + rel.offset
                        add = struct.unpack_from("<I", blob, p)[0]
                        struct.pack_into("<I", blob, p, (self.secrel[name] + add) & 0xFFFFFFFF)
                    continue
                r = self.resolve(o, rel.sym)
                tgt = r[1] if r[0] == "abs" else self.base + sec_rva + self.placed[r[1]] + r[2]
                if tgt == 0:
                    continue  # unresolved: reported, left as is
                p = off + rel.offset
                pva = self.base + sec_rva + p
                t = rel.type
                if coff.REL_REL32 <= t <= coff.REL_REL32_5:
                    add = struct.unpack_from("<i", blob, p)[0]
                    v = tgt + add - (pva + 4 + (t - coff.REL_REL32))
                    if not -2**31 <= v < 2**31:
                        raise SystemExit(f"REL32 out of range at {pva:#x}")
                    struct.pack_into("<i", blob, p, v)
                elif t == coff.REL_ADDR64:
                    add = struct.unpack_from("<q", blob, p)[0]
                    struct.pack_into("<Q", blob, p, (tgt + add) & (2**64 - 1))
                    new_relocs.append(sec_rva + p)
                elif t == coff.REL_ADDR32NB:
                    add = struct.unpack_from("<i", blob, p)[0]
                    struct.pack_into("<I", blob, p, (tgt - self.base + add) & 0xFFFFFFFF)
                elif t == coff.REL_ADDR32:
                    raise SystemExit(f"ADDR32 relocation in {s.name} of {o.path.name} (not supported)")
                elif t in (coff.REL_SECTION, coff.REL_SECREL):
                    pass
        self.blob, self.new_relocs = blob, new_relocs

    def new_pdata(self):
        """RUNTIME_FUNCTION entries of the placed .pdata sections (already relocated)."""
        out = []
        for o, s in self.order:
            if s.name.startswith(".pdata"):
                off = self.placed[(str(o.path), s.index)]
                for k in range(0, len(s.data) // 12):
                    out.append(struct.unpack_from("<III", self.blob, off + 12 * k))
        return out

    # ---- write the image -------------------------------------------------------------------------

    def first_data(self, raw, foff, va, end):
        """The lowest address in [va, end) that the function's own code addresses as data (a jump table MSVC put
        inside the .pdata extent, read as [imagebase + rva + index*4] or rip-relative); `end` if none. Hollowing
        stops there: our code still reads those tables from the original image."""
        import iced_x86 as X
        lo = end
        # the original bytes, not `raw`: its first 5 bytes are already our jmp, which would desynchronise decoding
        for ins in X.Decoder(64, self.img.read(va, end - va), ip=va):
            if ins.code == X.Code.INVALID:
                break
            for k in range(ins.op_count):
                if ins.op_kind(k) != X.OpKind.MEMORY:
                    continue
                d = ins.ip_rel_memory_address if ins.is_ip_rel_memory_operand else ins.memory_displacement
                for t in (d, d + self.base):
                    if va < t < lo:
                        lo = t
        return lo

    def c_cfg_library(self):
        import json
        return json.loads((ROOT / "config" / "modules.json").read_text())[self.c.module]["library"]

    def retarget(self, raw, new_of):
        """pointers to replaced functions held in the data sections (base-relocated qwords: vtables, function
        tables, callbacks) and the export table point at our code itself, not at the jmp left at the old entry."""
        pe = self.img.pe
        text = self.c.img.section(".text")
        tlo, thi = text.VirtualAddress, text.VirtualAddress + text.Misc_VirtualSize
        dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY
        rel = dd[5]
        rdata = self.img.read(self.base + rel.VirtualAddress, rel.Size)
        p = n = 0
        while p < len(rdata):
            page, size = struct.unpack_from("<II", rdata, p)
            if size < 8:
                break
            for k in range((size - 8) // 2):
                e = struct.unpack_from("<H", rdata, p + 8 + 2 * k)[0]
                typ, rva = e >> 12, page + (e & 0xFFF)
                if typ != 10 or tlo <= rva < thi:
                    continue
                foff = pe.get_offset_from_rva(rva)
                v = struct.unpack_from("<Q", raw, foff)[0]
                if v in new_of:
                    struct.pack_into("<Q", raw, foff, new_of[v])
                    n += 1
            p += size
        ex = dd[0]
        m = 0
        if ex.Size:
            nfun, _, afun = struct.unpack_from("<III", self.img.read(self.base + ex.VirtualAddress + 20, 12), 0)
            for k in range(nfun):
                foff = pe.get_offset_from_rva(afun + 4 * k)
                r = struct.unpack_from("<I", raw, foff)[0]
                if self.base + r in new_of:
                    struct.pack_into("<I", raw, foff, new_of[self.base + r] - self.base)
                    m += 1
        self.retargeted = (n, m)

    def write(self, out_path):
        pe = self.img.pe
        raw = bytearray(Path(self.img.path).read_bytes())
        fa = pe.OPTIONAL_HEADER.FileAlignment
        sa = pe.OPTIONAL_HEADER.SectionAlignment

        # patches: jmp rel32 at every replaced function
        starts = sorted(self.c.pdata)
        patched, skipped = [], []
        sec_va = self.base + self.sec_rva
        for va, (o, p) in sorted(self.replace.items()):
            nxt = next((x for x in starts if x > va), va + 16)
            room = nxt - va
            if room < 5:
                skipped.append((va, p.name, "less than 5 bytes"))
                continue
            new = sec_va + self.placed[(str(o.path), p.section)] + p.offset
            st = self.stub_of(o, p)
            if st is not None:   # a lifted function is entered through its stub
                new = sec_va + self.placed[(str(o.path), st.section)] + st.value
            foff = pe.get_offset_from_rva(va - self.base)
            raw[foff:foff + 5] = b"\xe9" + struct.pack("<i", new - (va + 5))
            end = va + 5
            hollow_end = None
            if getattr(self, "hollow", False) and va in self.c.pdata:
                # the original body becomes int3, so no path can run it (only functions with their own
                # .pdata extent: a leaf function's end is unknown and its neighbours may not be patched)
                hollow_end = min(self.c.pdata[va], nxt)
            elif getattr(self, "standalone", False):
                # leaf functions too, with Ghidra's size, up to the next known function start
                k = bisect.bisect_right(self.all_starts, va)
                nx = self.all_starts[k] if k < len(self.all_starts) else va + 5
                hollow_end = min(va + self.all_funcs.get(va, 0), nx)
            if hollow_end is not None:
                end = max(end, hollow_end)
                end = max(va + 5, min(end, self.first_data(raw, foff, va, end)))
                raw[foff + 5:foff + (end - va)] = b"\xcc" * (end - va - 5)
            patched.append((va, new, p.name, end))
        patched_ranges = [(va - self.base, end - self.base) for va, _, _, end in patched]
        patched = [x[:3] for x in patched]
        if getattr(self, "standalone", False):
            self.retarget(raw, {va: new for va, new, _ in patched})

        # exception directory: original entries + ours, sorted
        dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY
        exc = dd[3]
        old = [struct.unpack_from("<III", self.img.read(self.base + exc.VirtualAddress + 12 * k, 12))
               for k in range(exc.Size // 12)]
        pdata = sorted(old + self.new_pdata())
        # base relocations: original blocks minus patched ranges, plus our DIR64 fixups
        rel = dd[5]
        entries = []
        p = 0
        rdata = self.img.read(self.base + rel.VirtualAddress, rel.Size)
        while p < len(rdata):
            page, size = struct.unpack_from("<II", rdata, p)
            if size < 8:
                break
            for k in range((size - 8) // 2):
                e = struct.unpack_from("<H", rdata, p + 8 + 2 * k)[0]
                typ, rva = e >> 12, page + (e & 0xFFF)
                if typ and not any(a <= rva < b for a, b in patched_ranges):
                    entries.append((rva, typ))
            p += size
        entries += [(r, 10) for r in self.new_relocs]   # IMAGE_REL_BASED_DIR64
        pages = collections.defaultdict(list)
        for rva, typ in sorted(entries):
            pages[rva & ~0xFFF].append((typ << 12) | (rva & 0xFFF))
        relblob = bytearray()
        for page, es in sorted(pages.items()):
            if len(es) % 2:
                es.append(0)
            relblob += struct.pack("<II", page, 8 + 2 * len(es)) + b"".join(struct.pack("<H", e) for e in es)

        blob = bytearray(self.blob)
        pd_off = up(len(blob), 4)
        blob += bytes(pd_off - len(blob)) + b"".join(struct.pack("<III", *e) for e in pdata)
        rl_off = up(len(blob), 4)
        blob += bytes(rl_off - len(blob)) + relblob
        vsize = len(blob)
        rawsize = up(vsize, fa)
        blob += bytes(rawsize - vsize)

        # section header
        nt = pe.DOS_HEADER.e_lfanew
        fh = nt + 4
        nsec = struct.unpack_from("<H", raw, fh + 2)[0]
        opt_size = struct.unpack_from("<H", raw, fh + 16)[0]
        sec_table = fh + 20 + opt_size
        hdr_end = sec_table + 40 * (nsec + 1)
        if hdr_end > pe.OPTIONAL_HEADER.SizeOfHeaders:
            raise SystemExit("no room for another section header")
        raw_ptr = up(len(raw), fa)
        raw += bytes(raw_ptr - len(raw))
        ch = 0x20 | 0x40 | 0x20000000 | 0x40000000 | 0x80000000   # code, idata, X, R, W
        struct.pack_into("<8sIIIIIIHHI", raw, sec_table + 40 * nsec, b".hybrid", vsize, self.sec_rva, rawsize,
                         raw_ptr, 0, 0, 0, 0, ch)
        raw += blob
        struct.pack_into("<H", raw, fh + 2, nsec + 1)
        opt = fh + 20
        struct.pack_into("<I", raw, opt + 56, up(self.sec_rva + vsize, sa))             # SizeOfImage
        dllch = struct.unpack_from("<H", raw, opt + 70)[0]
        struct.pack_into("<H", raw, opt + 70, dllch & ~0x4000)                         # no GUARD_CF
        dd_off = opt + 112
        struct.pack_into("<II", raw, dd_off + 8 * 3, self.sec_rva + pd_off, 12 * len(pdata))
        struct.pack_into("<II", raw, dd_off + 8 * 5, self.sec_rva + rl_off, len(relblob))
        struct.pack_into("<I", raw, opt + 64, 0)                                       # CheckSum
        out_path.parent.mkdir(parents=True, exist_ok=True)
        out_path.write_bytes(raw)

        lines = [f"hybrid image: {out_path}", f"new section .hybrid at RVA {self.sec_rva:#x}, {vsize:#x} bytes "
                 f"({len(self.order)} object sections)", f"patched functions: {len(patched)}"]
        lines += [f"  {va:#x} -> {new:#x}  {name}" for va, new, name in patched]
        if skipped:
            lines.append(f"skipped: {len(skipped)}")
            lines += [f"  {va:#x} {name}: {why}" for va, name, why in skipped]
        if getattr(self, "standalone", False):
            lib = [(int(lo, 16), int(hi, 16)) for lo, hi, _ in self.c_cfg_library()]
            done = {va for va, _, _ in patched}
            orig = [va for va in self.all_starts if va not in done and not any(lo <= va < hi for lo, hi in lib)]
            lines.append(f"standalone: {self.retargeted[0]} data pointers and {self.retargeted[1]} exports aimed at "
                         f"our code; game functions still original: {len(orig)}")
            lines += [f"  orig {va:#x}" for va in orig]
        lines.append(f"new data copies (not shared with the original): {len(self.data_copies)}")
        lines += [f"  {n}" for n in sorted(self.data_copies)]
        lines.append(f"unresolved symbols: {len(self.unresolved)}")
        lines += [f"  {n} ({k} refs)" for n, k in self.unresolved.most_common()]
        (out_path.parent / "report.txt").write_text("\n".join(lines) + "\n")
        # where every placed object section went (a crash address -> object, section, first symbol)
        sec_va = self.base + self.sec_rva
        rows = []
        for o, s in self.order:
            off = self.placed.get((str(o.path), s.index))
            if off is None:
                continue
            first = min((x for x in o.symbols.values() if x.section == s.index and x.name and x.storage == 2),
                        key=lambda x: x.value, default=None)
            rows.append(f"{sec_va + off:#x}\t{len(s.data):#x}\t{s.name}\t{first.name if first else ''}\t"
                        f"{Path(o.path).name}")
        (out_path.parent / "sections.tsv").write_text("\n".join(sorted(rows)) + "\n")
        return lines, patched, skipped


def parse_addrs(s):
    """`0x..,0x..` or `@file` (one address per line: thousands do not fit a Windows command line)."""
    if s and s.startswith("@"):
        p = Path(s[1:])
        if not p.exists():
            return set()
        s = ",".join(l.split()[0] for l in p.read_text(encoding="utf-8").splitlines() if l.strip())
    return {int(x, 16) for x in s.split(",") if x.strip()} if s else set()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--module", default="MAIN")
    ap.add_argument("--only", default="")
    ap.add_argument("--exclude", default="")
    ap.add_argument("--matched-too", action="store_true")
    ap.add_argument("--shadow", action="store_true", help="link lifted shadows of hand-written functions (play build)")
    ap.add_argument("--allow-unresolved", action="store_true")
    ap.add_argument("--hollow", action="store_true", help="fill each patched function's original body with int3")
    ap.add_argument("--standalone", action="store_true",
                    help="--hollow plus leaf functions, data pointers and exports aimed at our code (use with "
                         "--matched-too); the report lists the game functions still original")
    ap.add_argument("--out", default=str(ROOT / "build" / "hybrid" / "main.dll"))
    args = ap.parse_args()
    lk = Linker(args.module, args.matched_too, parse_addrs(args.only), parse_addrs(args.exclude), args.shadow)
    lk.hollow = args.hollow or args.standalone
    lk.standalone = args.standalone
    if args.standalone:
        import lift_targets
        lk.all_funcs = lift_targets.all_functions(lk.c.img)
        lk.all_starts = sorted(lk.all_funcs)
    lk.link()
    if lk.unresolved and not args.allow_unresolved:
        for n, k in lk.unresolved.most_common():
            print(f"unresolved: {n} ({k})")
        raise SystemExit("unresolved symbols (add annotations/placeholders, or --allow-unresolved to link them to 0)")
    lines, patched, skipped = lk.write(Path(args.out))
    print("\n".join(l for l in lines if not l.startswith("  ")))


if __name__ == "__main__":
    main()
