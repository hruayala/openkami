# SPDX-License-Identifier: GPL-3.0-or-later
"""Compare our compiled functions with the original program, instruction by instruction.

Build first (tools/build.py). The modules are EXE, KERNEL and MAIN.

  python -I tools/compare.py EXE                     summary of all annotated functions
  python -I tools/compare.py EXE -f 140001590        detailed instruction diff of one function
  python -I tools/compare.py EXE --json out.json     machine-readable results
  python -I tools/compare.py EXE -f 140001590 --dump DIR   also write both full listings (DIR/orig.txt, DIR/ours.txt)

Source annotations (one line directly above the function / global):
  // FUNCTION: EXE 0x140001590                 function; mapped to the compiled function via line info
  // FUNCTION: EXE 0x140001590 Foo::Foo        explicit CodeView or decorated name (implicit/generated funcs)
  // GLOBAL: EXE 0x14000e010 g_name            global variable (name optional if on the next line)
  // LIBRARY: EXE 0x140004f20 __security_init_cookie   code that comes from a static library, not our source

A relocation in our object is checked symbolically: the original must reference the address
annotated/known for that symbol. Unknown symbols are *learned* on first use and must stay
consistent everywhere. Data our code references (strings, floats, vtables, RTTI, jump tables)
is compared by content, recursively, so vtables and helper functions get checked for free.
"""
import argparse
import csv
import difflib
import fnmatch
import json
import os
import re
import struct
import sys
from dataclasses import dataclass, field
from pathlib import Path

import iced_x86
import pydemumble

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff  # noqa: E402
from pe import Image  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
ANNOT_RE = re.compile(r"//\s*(FUNCTION|GLOBAL|VTABLE|LIBRARY):\s*(\w+)\s+0x([0-9a-fA-F]+)(?:[ \t]+(\S.*?))?\s*$")
C_IDENT_RE = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
PLACEHOLDER_RE = re.compile(r"(?:^|\?)(?:FUN|g_unk|DAT)_([0-9A-Fa-f]{9})(?=@|$)")
GLOBAL_NAME_RE = re.compile(r"([A-Za-z_][\w:]*)\s*(?:\[[^\]]*\]\s*)*(?:=[^;]*)?;")


@dataclass
class Annotation:
    kind: str
    module: str
    addr: int
    name: str | None
    file: Path
    line: int


@dataclass
class Result:
    addr: int
    name: str
    status: str = "MISSING"   # MATCH / DIFF / MISSING
    size: int = 0
    diff_bytes: int = 0
    issues: list = field(default_factory=list)
    discovered: bool = False

    @property
    def score(self):
        return 0.0 if self.status == "MISSING" or not self.size else max(0.0, 1 - self.diff_bytes / self.size)


def scan_annotations(src_dir: Path, module: str):
    out = []
    for path in sorted(src_dir.rglob("*")):
        if path.suffix.lower() not in (".c", ".cpp", ".h", ".hpp", ".inl"):
            continue
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        for i, text in enumerate(lines):
            m = ANNOT_RE.search(text)
            if m and m.group(2) == module:
                name = m.group(4)
                if m.group(1) == "GLOBAL" and not name:
                    for nxt in lines[i + 1:i + 4]:
                        g = GLOBAL_NAME_RE.search(nxt)
                        if g:
                            name = g.group(1)
                            break
                out.append(Annotation(m.group(1), module, int(m.group(3), 16), name, path.resolve(), i + 1))
    return out


def ghidra_names(stem):
    """Name -> address of the plain C names in the Ghidra export of one program; ambiguous names are left out."""
    seen = {}
    for fname in ("functions.csv", "symbols.csv"):
        path = ROOT / "build" / "ghidra" / stem / fname
        if not path.exists():
            continue
        with open(path, newline="", encoding="utf-8") as f:
            for row in csv.DictReader(f):
                name, src = row["name"], row["source"]
                if src not in ("ANALYSIS", "IMPORTED", "USER_DEFINED") or not C_IDENT_RE.match(name):
                    continue
                if name.startswith(("FUN_", "DAT_", "LAB_", "PTR_", "thunk_", "FID_", "s_", "u_", "switchD", "caseD")):
                    continue
                seen.setdefault(name, set()).add(int(row["address"], 16))
    return {n: next(iter(a)) for n, a in seen.items() if len(a) == 1}


class Comparer:
    def __init__(self, module: str):
        cfg = json.loads((ROOT / "config" / "modules.json").read_text())[module]
        self.module = module
        self.img = Image.orig(cfg["image"])
        self.text = self.img.section(".text")
        # OPENKAMI_OBJ_<MODULE>: another object directory (build/clang/MAIN/obj from tools/clangbuild.py)
        self.obj_dir = ROOT / (os.environ.get(f"OPENKAMI_OBJ_{module}") or cfg["obj"])
        self.objs = [coff.ObjFile(p) for p in sorted(self.obj_dir.rglob("*.obj"))] if self.obj_dir.exists() else []
        self.annots = scan_annotations(ROOT / cfg["src"], module) + scan_annotations(ROOT / "include", module)
        self.known = {}       # decorated/plain name -> address
        self.names = {}       # address -> preferred display name
        symfile = ROOT / cfg["symbols"]
        if symfile.exists():
            with open(symfile, newline="", encoding="utf-8") as f:
                for row in csv.DictReader(f):
                    a = int(row["address"], 16)
                    self.known[row["name"]] = a
                    self.names.setdefault(a, row["name"])
        self.imports_by_name = {}
        for slot, full in self.img.imports.items():
            self.imports_by_name.setdefault(full.split("!", 1)[1], slot)
            self.names.setdefault(slot, "__imp_" + full.split("!", 1)[1])
        for a, n in self.img.exports.items():
            self.known.setdefault(n, a)
            self.names.setdefault(a, n)
        self._seed_names(Path(cfg["image"]).stem)
        self.pdata = self.img.func_extents
        self.ilt = self._find_ilt()
        # defined external symbols across all objects: name -> (obj, Symbol)
        self.defs = {}
        for o in self.objs:
            for s in o.symbols.values():
                if s.section > 0 and s.storage == 2:
                    self.defs.setdefault(s.name, (o, s))
        self.learned = {}
        self.sec_bind = {}    # (obj path, section index) -> va
        self._pending = []    # stack of (learned, sec_bind) dicts for functions being compared
        self.results = {}
        self.discovered = {}

    def _seed_names(self, stem):
        """Plain C names Ghidra recognised (C runtime, security cookie, ...) as known symbols: config/<stem>_names.csv
        if it exists, else the Ghidra export."""
        table = ROOT / "config" / f"{stem}_names.csv"
        if table.exists():
            with open(table, newline="", encoding="utf-8") as f:
                names = {r["name"]: int(r["address"], 16) for r in csv.DictReader(f)}
        else:
            names = ghidra_names(stem)
        for name, va in names.items():
            self.known.setdefault(name, va)

    def _find_ilt(self):
        """Incremental link table: run of 5-byte `jmp rel32` thunks at the start of .text."""
        out = {}
        va = self.img.base + self.text.VirtualAddress
        end = va + 0x10000
        while va < end and self.img.read(va, 1) == b"\xcc":
            va += 1
        while va < end and self.img.read(va, 1) == b"\xe9":
            out[va] = va + 5 + struct.unpack("<i", self.img.read(va + 1, 4))[0]
            va += 5
        return out if len(out) > 8 else {}

    def follow(self, va):
        return self.ilt.get(va, va)

    # ---- annotation -> compiled function -----------------------------------------------------

    def map_annotations(self):
        procs = []
        for o in self.objs:
            for p in o.procs:
                sym = o.function_symbol(p)
                procs.append((o, p, sym.name if sym else p.name))
        by_file = {}
        for o, p, dec in procs:
            if p.file:
                by_file.setdefault(Path(p.file).resolve().as_posix().lower(), []).append((o, p, dec))
        mapping = []
        # a line-annotated function must not take a compiled function that a named annotation
        # claims (clang names a deleting destructor `X::~X` on the destructor's own line), nor reach past the next
        # unnamed annotation of its file (clang drops a static function it inlined everywhere; the next function
        # within 20 lines used to be taken: 0x180163b10 called convertToUsableRefleshRate in the clang main.dll).
        named = set()
        for a in self.annots:
            if a.kind == "FUNCTION" and a.name and "*" not in a.name:
                named.add(a.name)
        unnamed_lines = {}
        for a in self.annots:
            if a.kind == "FUNCTION" and not a.name:
                unnamed_lines.setdefault(a.file.as_posix().lower(), []).append(a.line)
        for a in self.annots:
            if a.kind not in ("FUNCTION",):
                continue
            hit = None
            if a.name:
                # COMDATs (inline/template functions) exist in many objects: prefer the copy compiled
                # from the annotating source file, the TU that the original emitted it from.
                for o, p, dec in procs:
                    if a.name in (p.name, dec) or ("*" in a.name and (fnmatch.fnmatchcase(p.name, a.name) or fnmatch.fnmatchcase(dec, a.name))):
                        if hit is None:
                            hit = (o, p, dec)
                        if Path(o.path).stem.lower() == a.file.stem.lower():
                            hit = (o, p, dec)
                            break
            else:
                key = a.file.as_posix().lower()
                cands = by_file.get(key, [])
                nxt = min((ln for ln in unnamed_lines.get(key, []) if ln > a.line), default=None)
                # a function named after the annotation's address is that function, however far its first line is
                # (clang's first line is the first statement: 0x1801cfe40, 21 lines of locals)
                own = f"FUN_{a.addr:x}"
                best = next(((o, p, dec) for o, p, dec in cands if p.name == own and dec == own), None)
                if best is not None and not any(p.name == own + "_lbody" for _, p, _ in cands):
                    mapping.append((a, best))
                    self.known[best[2]] = a.addr
                    self.names[a.addr] = best[1].name
                    continue
                for o, p, dec in cands:
                    d = p.first_line - a.line
                    if dec in named or (nxt is not None and p.first_line > nxt):
                        continue
                    if 0 < d <= 20 and (best is None or d < best[1].first_line - a.line):
                        best = (o, p, dec)
                hit = best
            mapping.append((a, hit))
            if hit:
                self.known[hit[2]] = a.addr
                self.names[a.addr] = hit[1].name
        # Aliases: a named annotation clang emits no function for runs a compiled function with
        # the same behaviour. `??_G X` (scalar deleting destructor) -> `??_E X` (clang's vector deleting destructor:
        # with flags bit 1 clear it is ??_G); config/clang_aliases.txt lists reviewed others (destructors clang folded
        # into a base destructor whose original bytes are identical). Only unbound annotations; `known` keeps the
        # target's own address, so references to the target symbol still go there. hlink accepts these double claims.
        self.aliased = set()
        alias_cfg = {}
        cfgp = ROOT / "config" / "clang_aliases.txt"
        if cfgp.exists():
            for line in cfgp.read_text(encoding="utf-8").splitlines():
                p = line.split("\t")
                if len(p) >= 2 and not line.startswith("#"):
                    alias_cfg[p[0].strip()] = p[1].strip()
        by_dec = {}
        for o, p, dec in procs:
            by_dec.setdefault(dec, []).append((o, p, dec))
        for i, (a, hit) in enumerate(mapping):
            if hit or not a.name or "*" in a.name:
                continue
            tgt = alias_cfg.get(a.name) or ("??_E" + a.name[4:] if a.name.startswith("??_G") else None)
            cands = by_dec.get(tgt, []) if tgt else []
            if not cands:
                continue
            pick = next((x for x in cands if Path(x[0].path).stem.lower() == a.file.stem.lower()), cands[0])
            mapping[i] = (a, pick)
            self.aliased.add(a.addr)
            self.names[a.addr] = pick[1].name
        for a in self.annots:
            if a.kind == "GLOBAL" and a.name:
                for nm, (o, s) in self.defs.items():
                    if nm == a.name or global_matches(nm, a.name):
                        self.known[nm] = a.addr
                        self.names[a.addr] = a.name
            elif a.kind == "LIBRARY" and a.name:
                self.known[a.name] = a.addr
                self.names[a.addr] = a.name
        return mapping

    # ---- core comparison ---------------------------------------------------------------------

    def run(self):
        mapping = self.map_annotations()
        for a, hit in mapping:
            r = Result(a.addr, a.name or "?")
            self.results[a.addr] = r
            if not hit:
                r.issues.append(f"no compiled function found for annotation at {a.file.name}:{a.line}")
                continue
            o, p, dec = hit
            r.name = p.name
            self.compare_function(o, p, a.addr, r)
        # Structural equivalence for the ones that differ (tools/equiv.py).
        import equiv
        for a, hit in mapping:
            r = self.results.get(a.addr)
            if hit and r and r.status == "DIFF":
                try:
                    ok, parts = equiv.check(self, hit[0], hit[1], a.addr)
                except Exception as e:  # decoding problems: leave as DIFF
                    ok, parts = False, [f"equiv error: {e}"]
                if ok:
                    r.status = "EQUIV"
                else:
                    r.issues.append("not equivalent: " + ", ".join(parts))
        return self.results

    def compare_function(self, o, p, va, r):
        self._pending.append(({}, {}))
        try:
            self._compare_function(o, p, va, r)
        finally:
            learned, secs = self._pending.pop()
        exact = r.status == "MATCH" or not any(i.startswith(("size:",)) or "differing byte" in i for i in r.issues)
        if exact:
            target = self._pending[-1] if self._pending else (self.learned, self.sec_bind)
            target[0].update(learned)
            target[1].update(secs)
        else:
            # bindings seen through misaligned code are unreliable: drop them and their conflicts
            r.issues = [i for i in r.issues if "elsewhere as" not in i and "placed at" not in i]

    def _lookup_learned(self, name):
        for learned, _ in reversed(self._pending):
            if name in learned:
                return learned[name]
        return self.learned.get(name)

    def _lookup_sec(self, key):
        for _, secs in reversed(self._pending):
            if key in secs:
                return secs[key]
        return self.sec_bind.get(key)

    def _bind_sec(self, key, base):
        (self._pending[-1][1] if self._pending else self.sec_bind)[key] = base

    def _compare_function(self, o, p, va, r):
        sec = o.sections[p.section]
        length = p.length
        # with /Gy the function owns its section, which may also hold its jump tables
        if sec.characteristics & coff.IMAGE_SCN_LNK_COMDAT and p.offset == 0:
            length = len(sec.data)
        r.size = length
        r.status = "MATCH"
        if self._lookup_sec((str(o.path), p.section)) is None:
            self._bind_sec((str(o.path), p.section), va - p.offset)
        tend = self.pdata.get(va)
        if tend is not None and tend - va != p.length:
            r.issues.append(f"size: ours {p.length:#x}, original {tend - va:#x}")
            r.diff_bytes += abs(tend - va - p.length)
        self.compare_range(o, sec, p.offset, length, va, r)
        if r.issues:
            r.status = "DIFF"

    def compare_range(self, o, sec, off, length, va, r):
        if self.img.section_of(va) is None or self.img.section_of(va + max(length, 1) - 1) is None:
            r.diff_bytes += length
            r.issues.append(f"{sec.name}+{off:#x}: original address {va:#x} is outside the image")
            return
        mask = bytearray(length)
        for rel in sec.relocs:
            if not (off <= rel.offset < off + length):
                continue
            f = rel.offset - off
            n = coff.reloc_size(rel.type)
            for k in range(f, min(length, f + n)):
                mask[k] = 1
            self.check_reloc(o, sec, rel, va + f, r)
        ours = sec.data[off:off + length]
        theirs = self.img.read(va, length)
        bad = sum(1 for k in range(length) if not mask[k] and ours[k] != theirs[k])
        if bad:
            r.diff_bytes += bad
            r.issues.append(f"{bad} differing byte(s) in {sec.name}+{off:#x} @ {va:#x}")

    def check_reloc(self, o, sec, rel, fva, r):
        t = rel.type
        ofield = sec.data[rel.offset:rel.offset + coff.reloc_size(t)]
        if t in (coff.REL_SECTION, coff.REL_SECREL):
            return
        if coff.REL_REL32 <= t <= coff.REL_REL32_5:
            addend = struct.unpack("<i", ofield)[0]
            s = fva + 4 + (t - coff.REL_REL32) + struct.unpack("<i", self.img.read(fva, 4))[0]
        elif t == coff.REL_ADDR64:
            addend = struct.unpack("<q", ofield)[0]
            s = self.img.u64(fva)
        elif t == coff.REL_ADDR32NB:
            addend = struct.unpack("<i", ofield)[0]
            s = self.img.base + self.img.u32(fva)
        elif t == coff.REL_ADDR32:
            addend = struct.unpack("<i", ofield)[0]
            s = self.img.u32(fva)
        else:
            r.issues.append(f"unsupported relocation type {t} at {fva:#x}")
            return
        s = self.follow(s - addend) if addend == 0 else s - addend
        sym = o.symbols[rel.sym]
        self.check_symbol(o, sym, s, fva, r)

    def check_symbol(self, o, sym, s, fva, r):
        """`s` = address the original uses for `sym` (addend removed)."""
        if sym.weak_default is not None and sym.name not in self.defs and sym.name not in self.known:
            sym = o.symbols[sym.weak_default]
        if sym.section <= 0:
            if sym.name in self.defs and sym.name not in self.known:
                o2, s2 = self.defs[sym.name]
                return self.check_defined(o2, s2, s, fva, r)
            exp = self.expected(sym.name)
            if exp is None:
                prev = self._lookup_learned(sym.name)
                if prev is None:
                    prev = s
                    (self._pending[-1][0] if self._pending else self.learned)[sym.name] = s
                if prev != s:
                    r.issues.append(f"{sym.name}: referenced at {fva:#x} as {s:#x}, elsewhere as {prev:#x}")
                else:
                    self.names.setdefault(s, sym.name)
            elif self.follow(exp) != self.follow(s):
                r.issues.append(f"{sym.name}: expected {exp:#x}, original uses {s:#x} (at {fva:#x})")
            return
        return self.check_defined(o, sym, s, fva, r)

    def check_defined(self, o, sym, s, fva, r):
        sec = o.sections[sym.section]
        if sec.name.startswith(".text$lstub"):
            # a lifted function's entry stub FUN_<addr> (include/auto/lift.h): stands for the function at <addr>
            m = PLACEHOLDER_RE.search(sym.name)
            exp = int(m.group(1), 16) if m else None
            if exp is not None and self.follow(exp) != self.follow(s):
                r.issues.append(f"{sym.name}: expected {exp:#x}, original uses {s:#x} (at {fva:#x})")
            return
        if sym.name in self.known and sym.storage == 2:
            exp = self.known[sym.name]
            if self.follow(exp) != self.follow(s):
                r.issues.append(f"{sym.name}: expected {exp:#x}, original uses {s:#x} (at {fva:#x})")
            return
        key = (str(o.path), sym.section)
        base = s - sym.value
        prev = self._lookup_sec(key)
        if prev is not None:
            if prev != base:
                r.issues.append(f"{sym.name or sec.name}: placed at {base + sym.value:#x} and {prev + sym.value:#x}")
            return
        self._bind_sec(key, base)
        self.names.setdefault(s, sym.name)
        if sec.is_code:
            for p in o.procs:
                if p.section == sym.section and p.offset == sym.value and s not in self.results:
                    d = Result(s, p.name, discovered=True)
                    self.discovered[s] = d
                    self.compare_function(o, p, s, d)
                    if d.status != "MATCH":
                        r.issues.append(f"callee {p.name} @ {s:#x} differs")
            return
        if sec.characteristics & 0x80:   # uninitialized data: nothing to compare
            return
        sub = Result(base, sec.name)
        self.compare_range(o, sec, 0, len(sec.data), base, sub)
        if sub.issues:
            r.diff_bytes += sub.diff_bytes
            r.issues.append(f"data {sym.name} @ {s:#x}: " + "; ".join(sub.issues[:3]))

    def expected(self, name):
        if name in self.known:
            return self.known[name]
        if name.startswith("__imp_"):
            return self.imports_by_name.get(name[6:])
        # Address-named placeholders for not-yet-decompiled code/data (include/game/Unknown.h):
        # FUN_<addr>, g_unk_<ADDR>, DAT_<addr>, also as members (?FUN_18044e470@Class@@...).
        m = PLACEHOLDER_RE.search(name)
        if m:
            a = int(m.group(1), 16)
            if self.img.section_of(a) is not None:
                return a
        return None

    # ---- display -----------------------------------------------------------------------------

    def listing(self, code, ip, relocs=None, owner=None):
        fmt = iced_x86.Formatter(iced_x86.FormatterSyntax.INTEL)
        fmt.uppercase_hex = True
        fmt.branch_leading_zeros = False
        fmt.hex_prefix, fmt.hex_suffix = "0x", ""
        fmt.space_after_operand_separator = True
        out = []
        for ins in iced_x86.Decoder(64, code, ip=ip):
            text = fmt.format(ins)
            name = None
            if relocs is not None:
                for k in range(ins.ip - ip, ins.ip - ip + ins.len):
                    if k in relocs:
                        name = relocs[k]
                        break
                if name:
                    tgt = ins.near_branch_target if ins.op0_kind in (iced_x86.OpKind.NEAR_BRANCH64,) else (ins.ip_rel_memory_address if ins.is_ip_rel_memory_operand else None)
                    text = re.sub(r"0x[0-9A-F]+", "<" + name + ">", text) if tgt is None else text.replace("0x%X" % tgt, "<" + name + ">")
                else:
                    text = self._local_targets(ins, text, ip, len(code))
            else:
                tgt = None
                if ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64:
                    tgt = ins.near_branch_target
                elif ins.is_ip_rel_memory_operand:
                    tgt = ins.ip_rel_memory_address
                if tgt is not None:
                    if ip <= tgt < ip + len(code):
                        text = text.replace("0x%X" % tgt, "<+%#x>" % (tgt - ip))
                    else:
                        nm = self.names.get(self.follow(tgt)) or self.names.get(tgt)
                        text = text.replace("0x%X" % tgt, "<" + (nm or "%#x" % tgt) + ">")
            out.append((ins.ip - ip, text))
        return out

    @staticmethod
    def _local_targets(ins, text, ip, n):
        if ins.op0_kind == iced_x86.OpKind.NEAR_BRANCH64 and ip <= ins.near_branch_target < ip + n:
            return text.replace("0x%X" % ins.near_branch_target, "<+%#x>" % (ins.near_branch_target - ip))
        return text

    def show(self, addr, dump=None, *, already_run=False):
        mapping = {a.addr: hit for a, hit in self.map_annotations()}
        if not already_run:
            self.run()
        hit = mapping.get(addr)
        res = self.results.get(addr) or self.discovered.get(addr)
        if not hit:
            # discovered function: find it again
            for o in self.objs:
                for p in o.procs:
                    if self.sec_bind.get((str(o.path), p.section), None) is not None and self.sec_bind[(str(o.path), p.section)] + p.offset == addr:
                        hit = (o, p, p.name)
        if not hit:
            print("no compiled function for", hex(addr))
            return
        o, p, _ = hit
        sec = o.sections[p.section]
        length = len(sec.data) if (sec.characteristics & coff.IMAGE_SCN_LNK_COMDAT and p.offset == 0) else p.length
        code_len = p.length
        relocs = {}
        for rel in sec.relocs:
            if p.offset <= rel.offset < p.offset + code_len:
                sym = o.symbols[rel.sym]
                nm = sym.name
                if sym.section > 0 and sym.storage == 3 and o.sections[sym.section] is sec:
                    nm = None
                if nm:
                    s = self.known.get(nm) or self.learned.get(nm)
                    disp = self.names.get(s, nm) if s is not None else nm
                    for k in range(coff.reloc_size(rel.type)):
                        relocs[rel.offset - p.offset + k] = disp
        ours = self.listing(sec.data[p.offset:p.offset + code_len], 0, relocs)
        tend = self.pdata.get(addr, addr + code_len)
        # the original's own extent (.pdata) when known; our length would run into the next function
        theirs = self.listing(self.img.read(addr, tend - addr if tend > addr else code_len), addr)
        print(f"== {p.name} @ {addr:#x}   status: {res.status if res else '?'}  ({len(ours)} vs {len(theirs)} instructions)")
        for i in (res.issues if res else []):
            print("   -", i)
        a = [t for _o, t in ours]
        b = [t for _o, t in theirs]
        if dump:
            # full listings, one instruction per line (offset-relative), for side-by-side tools
            Path(dump).mkdir(parents=True, exist_ok=True)
            nl = chr(10)
            (Path(dump) / "orig.txt").write_text(nl.join("%5x  %s" % (o, t) for o, t in theirs) + nl, encoding="utf-8")
            (Path(dump) / "ours.txt").write_text(nl.join("%5x  %s" % (o, t) for o, t in ours) + nl, encoding="utf-8")
            print(f"   listings written to {dump}/orig.txt and {dump}/ours.txt")
        if a == b:
            print("   instructions identical")
        for line in difflib.unified_diff(b, a, "original", "ours", lineterm="", n=3):
            print("  ", line)
        if length > code_len:
            print(f"   (+{length - code_len:#x} bytes of jump tables / data in section)")


def global_matches(decorated, qname):
    """True if the decorated data symbol is the variable `qname` (optionally namespace-qualified)."""
    if not decorated.startswith("?"):
        return decorated == qname
    if "?$" in decorated or "@?" in decorated[1:]:
        return False   # template members / function-local statics are never plain globals
    d = pydemumble.demangle(decorated)
    m = re.search(r"([A-Za-z_][\w:]*)\s*$", re.sub(r"\(.*", "", d))
    d = m.group(1) if m else d
    return d == qname or d.endswith("::" + qname)


def demangled_base(name):
    m = re.match(r"\?([A-Za-z_]\w*)@", name)
    return m.group(1) if m else name


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("module", help="EXE, KERNEL or MAIN")
    ap.add_argument("-f", "--func", help="show detailed diff for this address")
    ap.add_argument("--json", metavar="FILE", help="also write the results to FILE")
    ap.add_argument("--dump", metavar="DIR", help="with -f: also write both full listings to DIR/orig.txt, DIR/ours.txt")
    ap.add_argument("-v", "--verbose", action="store_true")
    args = ap.parse_args()
    c = Comparer(args.module)
    if args.func:
        c.show(int(args.func, 16), args.dump)
        return 0
    res = c.run()
    tot = len(res)
    ok = sum(1 for r in res.values() if r.status == "MATCH")
    for r in sorted(res.values(), key=lambda r: r.addr):
        print(f"{r.addr:x}  {r.status:7} {r.score * 100:6.1f}%  {r.name}")
        if r.status != "MATCH" and (args.verbose or len(r.issues) <= 3):
            for i in r.issues[:6]:
                print("            -", i)
    for d in sorted(c.discovered.values(), key=lambda r: r.addr):
        print(f"{d.addr:x}  {d.status:7} {d.score * 100:6.1f}%  {d.name}  (discovered, not annotated)")
    eq = sum(1 for r in res.values() if r.status == "EQUIV")
    print(f"\n{args.module}: {ok}/{tot} annotated functions match, {eq} more equivalent (EQUIV)")
    if c.learned and args.verbose:
        print("learned symbols:")
        for n, a in sorted(c.learned.items(), key=lambda x: x[1]):
            print(f"  {a:x} {n}")
    if args.json:
        Path(args.json).parent.mkdir(parents=True, exist_ok=True)
        Path(args.json).write_text(json.dumps({
            "module": args.module,
            "functions": [{"address": "%x" % r.addr, "name": r.name, "status": r.status, "size": r.size,
                           "score": round(r.score, 4), "issues": r.issues} for r in res.values()],
            "learned": {n: "%x" % a for n, a in c.learned.items()},
        }, indent=1))
    return 0 if ok == tot else 1


if __name__ == "__main__":
    sys.exit(main())
