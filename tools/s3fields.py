# SPDX-License-Identifier: GPL-3.0-or-later
"""List every place in main.dll that contains an address and has no relocation entry, so that the linker can fix it.

    python -I tools/s3fields.py [--rvas build/s3/rvas.tsv]

Run tools/s3rvas.py first; tools/check.py runs both when needed. docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.
Two sources: the data structures in build/s3/rvas.tsv, and the machine code itself (rel32 branches, rip-relative
operands, displacements used with __ImageBase).

Output: build/s3/fields.tsv (field address, relocation type, target address, kind), build/s3/code.txt (the decoding
report: coverage of .text, ranges not decoded, ambiguous sites). Addresses and counts only, never image bytes.

The code walk: recursive descent over .text from every known entry (function starts and .pdata entries, switch table
targets, call and branch targets), each byte decoded at most once; a conflict (an instruction overlapping another or a
switch table) is reported. Fields:
- `rel32` (REL32, REL32_1..5 by the bytes after the field): call/jmp/jcc rel32 and rip-relative operands whose target
  is outside the instruction's own function extent (.pdata entry, else the function list), so moving functions or
  sections later stays correct. Targets inside the same extent need no relocation while .text moves as one piece;
  they are counted.
- `ibdisp` (ADDR32NB): the 32-bit displacement of a memory operand whose base or index register holds __ImageBase on
  every path (must-analysis over the control flow, from each `lea r, [rip -> __ImageBase]`; `mov` copies; calls kill
  the volatile registers). Displacements below 0x1000 address the PE header and stay as they are (counted).
- `sibdisp` (ADDR32NB): `[index*scale + disp32]` without a base register whose displacement is an RVA inside the image
  (MSVC uses it only for `lea r, [idx*s + RVA]` then `add r, __ImageBase`).
Reported, not relocated: rel8 branches leaving their function extent, memory operands with an RVA-sized displacement
whose register holds __ImageBase on some paths only, absolute [disp32] operands, base relocation targets inside .text
that are no known code entry.
"""
import argparse
import bisect
import collections
import csv
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import iced_x86 as X  # noqa: E402
import lift_targets  # noqa: E402
import pe as pemod  # noqa: E402

FC, K, R, M = X.FlowControl, X.OpKind, X.Register, X.Mnemonic
RX = X.RegisterExt
DATA_KINDS = ("pdata", "unwind", "cxxeh", "seh", "rtti", "jumptable")
VOLATILE = [R.RAX, R.RCX, R.RDX, R.R8, R.R9, R.R10, R.R11]



# `[index*scale + disp32]` fields whose displacement only looks like an RVA (read by hand):
# 0x1800667ac CRI leaf `lea eax, [rax*4 + 0x100a0]; ret` returns a size (became a "reference into a
# dropped piece" once the CRI function at 0x18001004c was lifted)
SIB_NOT_RVA = {0x1800667ac}

def g64(reg):
    """General register number 0..15 for any width, else None."""
    if reg == R.NONE or not RX.is_gpr(reg):
        return None
    full = RX.full_register(reg)
    if full == R.RIP or full == R.EIP:
        return None
    return RX.number(full)


def all_nops(code, o, e):
    """The bytes code[o:e] decode as NOP instructions (multi-byte `nop dword ptr [...]` padding) and int3."""
    for ins in X.Decoder(64, code[o:e], ip=o):
        if ins.is_invalid or ins.mnemonic not in (M.NOP, M.INT3):
            return False
    return True


def load_rvas(path):
    out = {}
    with open(path, encoding="utf-8") as fh:
        for r in csv.DictReader(fh, delimiter="\t"):
            out[int(r["field"], 16)] = (r["kind"], int(r["target"], 16))
    return out


class Code:
    """Recursive-descent decoding of the original .text."""

    def __init__(self, img, rvas):
        self.img, self.base = img, img.base
        t = img.section(".text")
        self.tlo = self.base + t.VirtualAddress
        self.thi = self.tlo + t.Misc_VirtualSize
        self.size_img = img.pe.OPTIONAL_HEADER.SizeOfImage
        self.code = img.read(self.tlo, self.thi - self.tlo)
        n = len(self.code)
        self.own = bytearray(n)       # 0 free, 1 instruction start, 2 inside an instruction, 3 switch table entry
        self.ilen = {}                # instruction start -> length
        self.ft = set()               # instruction starts whose flow continues to the next instruction
        self.br = {}                  # instruction start -> intraprocedural branch targets (jmp, jcc, switch)
        self.calls = set()            # call targets
        self.recs = []                # (kind, ins va, field va, k, target or disp, base reg, index reg)
        self.rel8 = []                # (ins va, target) for short branches
        self.iblea = []               # `lea r, [rip -> __ImageBase]` sites
        self.conflicts = []           # (va, what, seed the walk started from)
        self.abs32 = []
        self.lea_t = []               # rip-relative lea targets (addresses taken)
        self.new_tables = {}          # switch table fields found in unreferenced code
        self.trial_why = {}
        sizes = lift_targets.all_functions(img)
        self.sizes = sizes
        self.pd = [(b, e) for b, e, _ in img.pdata]
        self.pd_lo = [b for b, _ in self.pd]
        self.fs = sorted(sizes)
        # switch tables: consecutive jumptable fields from each table start the code addresses
        self.jt_fields = {a: t for a, (k, t) in rvas.items() if k == "jumptable"}
        for a in self.jt_fields:
            if self.tlo <= a < self.thi:
                for i in range(4):
                    self.own[a - self.tlo + i] = 3
        self.seeds = set(a for a in sizes if self.tlo <= a < self.thi)
        self.seeds |= {b for b, _ in self.pd if self.tlo <= b < self.thi}
        self.seeds |= {t for t in self.jt_fields.values()}
        # code the runtime enters through unwind / EH / SEH data: handlers, funclets, __except targets, state IPs
        ends = {e for _, e in self.pd}
        self.rva_seeds = {t for a, (k, t) in rvas.items() if k in ("unwind", "cxxeh", "seh") and
                          self.tlo <= t < self.thi and t not in ends}
        self.seeds |= self.rva_seeds
        self.entries = set(img.func_extents) | {a for a in sizes if a not in self.chained()}   # entered from outside

    def chained(self):
        """.pdata begins of chained entries (cold parts of a function, entered by its own jumps)."""
        if not hasattr(self, "_chained"):
            self._chained = {b for b, e, u in self.img.pdata if self.img._chain_parent(u) is not None}
        return self._chained

    def more_seeds(self):
        """Code entries found by the first walk: absolute pointers (base relocations) and rip-relative `lea`
        targets into .text bytes no walk reached (callbacks, vtable entries of functions with no other entry)."""
        out = set()
        for x in self.img.relocs:
            v = self.img.u64(x)
            if self.tlo <= v < self.thi and not self.own[v - self.tlo]:
                out.add(v)
        for t in self.lea_t:
            if self.tlo <= t < self.thi and not self.own[t - self.tlo]:
                out.add(t)
        return out

    def gaps(self):
        own, out, o, n = self.own, [], 0, len(self.own)
        while o < n:
            if own[o]:
                o += 1
                continue
            e = o
            while e < n and not own[e]:
                e += 1
            out.append((o, e))
            o = e
        return out

    def unreferenced_code(self, must):
        """Starts of undecoded ranges (after int3/nop padding) whose recursive walk stays inside the range, decodes
        without an invalid or overlapping instruction, ends every path in a return, jump or trap and decodes no byte
        that decoded code reads as data: code nothing refers to (dead, or reached by a computed address). Switch
        tables such code dispatches through (`[B + idx*4 + RVA]`, B = __ImageBase, entries up to the table) are
        added to the switch table fields (`self.new_tables`)."""
        dec = X.Decoder(64, self.code, ip=self.tlo)
        refs = set()   # addresses in .text that code reads as data
        for kind, a, f, k, t, b, i in self.recs:
            v = t if kind == "rip" else self.base + t if kind == "sib" else None
            if kind == "disp" and any(r is not None and must.get(a, 0) >> r & 1 for r in (b, i)):
                v = self.base + t
            if v is not None and self.tlo <= v < self.thi and not self.own[v - self.tlo] == 1:
                refs.add(v)
        tlo, own = self.tlo, self.own
        out = []
        for o0, e in self.gaps():
            o = o0
            while o < e:
                lo, hi = self.trial(o, e, refs, dec, out)
                if lo is None:
                    break
                o = hi - tlo
        return out

    def trial(self, o, e, refs, dec, out):
        """One walk at the first non-padding byte of .text offsets [o, e); on success its start goes to `out`.
        Returns (start, end of the bytes it decoded) or (None, None)."""
        tlo, own = self.tlo, self.own
        while o < e and self.code[o] in (0xCC, 0x90):
            o += 1
        if o >= e or not any(self.code[o:e]):
            return None, None
        lo, hi = tlo + o, tlo + e
        seen, used, tables, work, ok, why = set(), set(), {}, [lo], True, ""
        while work and ok:
            a = work.pop()
            chain = []
            while ok:
                if a in seen or (tlo <= a < self.thi and own[a - tlo] == 1):
                    break
                if not lo <= a < hi or a in used or a in tables:
                    ok, why = False, f"branch to {a:#x} outside the range or into an instruction"
                    break
                dec.position, dec.ip = a - tlo, a
                ins = dec.decode()
                if ins.is_invalid or a + ins.len > hi or any(x in used or x in refs or x in tables
                                                             for x in range(a, a + ins.len)):
                    ok, why = False, f"invalid or overlapping instruction at {a:#x}"
                    break
                seen.add(a)
                used.update(range(a, a + ins.len))
                fc = ins.flow_control
                if fc in (FC.UNCONDITIONAL_BRANCH, FC.CONDITIONAL_BRANCH) and \
                        ins.op0_kind in (K.NEAR_BRANCH64, K.NEAR_BRANCH32, K.NEAR_BRANCH16):
                    work.append(ins.near_branch_target)
                if fc in (FC.NEXT, FC.CALL, FC.INDIRECT_CALL, FC.CONDITIONAL_BRANCH):
                    chain.append(ins)
                    a += ins.len
                    continue
                if fc == FC.INDIRECT_BRANCH:
                    for p in reversed(chain[-24:]):
                        if p.op_count == 2 and p.op_kind(1) == K.MEMORY and p.memory_index != R.NONE and \
                                p.memory_index_scale == 4 and p.memory_base not in (R.NONE, R.RIP):
                            tab = self.base + (p.memory_displacement & 0xFFFFFFFF)
                            if lo < tab < hi:
                                n = 0
                                while tab + 4 * n + 4 <= hi:
                                    tg = self.base + struct.unpack_from("<I", self.code, tab + 4 * n - tlo)[0]
                                    if not lo <= tg < tab:
                                        break
                                    tables[tab + 4 * n] = tg
                                    work.append(tg)
                                    n += 1
                            break
                elif fc not in (FC.RETURN, FC.UNCONDITIONAL_BRANCH, FC.INTERRUPT, FC.EXCEPTION):
                    ok, why = False, f"flow {fc} at {a:#x}"
                break
        self.trial_why[lo] = why
        if ok and not (set(tables) & used) and not any(x in used for t in tables for x in range(t, t + 4)):
            for f, tg in tables.items():
                self.jt_fields[f] = tg
                self.new_tables[f] = tg
                for k in range(4):
                    own[f - tlo + k] = 3
            out.append(lo)
            return lo, max(max(used), max(tables, default=0) + 3) + 1
        return None, None

    def extent(self, a):
        """The function extent containing a: the .pdata entry, else the function list's; None if neither."""
        j = bisect.bisect_right(self.pd_lo, a) - 1
        if j >= 0 and self.pd[j][0] <= a < self.pd[j][1]:
            return self.pd[j]
        j = bisect.bisect_right(self.fs, a) - 1
        if j >= 0 and self.fs[j] <= a < self.fs[j] + self.sizes[self.fs[j]]:
            return (self.fs[j], self.fs[j] + self.sizes[self.fs[j]])
        return None

    def table_targets(self, chain):
        for p in reversed(chain[-24:]):
            if p.op_count == 2 and p.op_kind(1) == K.MEMORY and p.memory_index != R.NONE and \
                    p.memory_index_scale == 4 and p.memory_base not in (R.NONE, R.RIP):
                tab = self.base + (p.memory_displacement & 0xFFFFFFFF)
                out = []
                while tab in self.jt_fields:
                    out.append(self.jt_fields[tab])
                    tab += 4
                if out:
                    return out
        return []

    def run(self, seeds=None):
        dec = X.Decoder(64, self.code, ip=self.tlo)
        work = sorted(self.seeds if seeds is None else seeds, reverse=True)
        tlo, thi, base, own = self.tlo, self.thi, self.base, self.own
        while work:
            a = work.pop()
            s0 = a
            chain = []
            while True:
                if not tlo <= a < thi:
                    break
                o = a - tlo
                st = own[o]
                if st == 1:
                    break
                if st:
                    self.conflicts.append((a, ("inside an instruction" if st == 2 else "switch table"), s0))
                    break
                dec.position, dec.ip = o, a
                ins = dec.decode()
                if ins.is_invalid:
                    self.conflicts.append((a, "invalid instruction", s0))
                    break
                n = ins.len
                if any(own[o + i] for i in range(1, n)) or o + n > len(own):
                    self.conflicts.append((a, "instruction overlaps decoded bytes", s0))
                    break
                own[o] = 1
                for i in range(1, n):
                    own[o + i] = 2
                self.ilen[a] = n
                co = dec.get_constant_offsets(ins)
                fc = ins.flow_control
                # fields
                if ins.is_ip_rel_memory_operand:
                    f = a + co.displacement_offset
                    self.recs.append(("rip", a, f, a + n - f - 4, ins.ip_rel_memory_address, None, None))
                    if ins.mnemonic == M.LEA and ins.ip_rel_memory_address == base and ins.op0_kind == K.REGISTER:
                        self.iblea.append(a)
                    elif ins.mnemonic == M.LEA:
                        self.lea_t.append(ins.ip_rel_memory_address)
                elif any(ins.op_kind(i) == K.MEMORY for i in range(ins.op_count)) and co.displacement_size == 4:
                    d = ins.memory_displacement & 0xFFFFFFFF
                    if ins.memory_base == R.NONE and ins.memory_index == R.NONE:
                        if ins.memory_segment not in (R.FS, R.GS):   # gs:[58h] is the TEB, not an address
                            self.abs32.append(a)
                    elif ins.memory_base == R.NONE:
                        self.recs.append(("sib", a, a + co.displacement_offset, 0, d, None, g64(ins.memory_index)))
                    elif d < self.size_img:
                        self.recs.append(("disp", a, a + co.displacement_offset, 0, d, g64(ins.memory_base),
                                          g64(ins.memory_index)))
                if fc in (FC.CALL, FC.UNCONDITIONAL_BRANCH, FC.CONDITIONAL_BRANCH) and \
                        ins.op0_kind in (K.NEAR_BRANCH64, K.NEAR_BRANCH32, K.NEAR_BRANCH16):
                    t = ins.near_branch_target
                    if co.immediate_size == 4:
                        f = a + co.immediate_offset
                        self.recs.append(("br", a, f, a + n - f - 4, t, None, None))
                    else:
                        self.rel8.append((a, t))
                    if fc == FC.CALL:
                        self.calls.add(t)
                    else:
                        self.br[a] = [t]
                    work.append(t)
                # flow
                if fc in (FC.NEXT, FC.CALL, FC.INDIRECT_CALL, FC.CONDITIONAL_BRANCH, FC.XBEGIN_XABORT_XEND):
                    self.ft.add(a)
                    chain.append(ins)
                    a += n
                    continue
                if fc == FC.INDIRECT_BRANCH:
                    tg = self.table_targets(chain)
                    if tg:
                        self.br[a] = tg
                        work.extend(tg)
                break
        return self

    # ---- __ImageBase registers --------------------------------------------------------------------------------

    def imagebase_regs(self):
        """(must, may): instruction -> bitmask of registers holding __ImageBase before it, over the instructions
        reachable from a `lea r, [__ImageBase]` (elsewhere none does)."""
        succ = {}

        def succs(a):
            s = succ.get(a)
            if s is None:
                s = list(self.br.get(a, ()))
                if a in self.ft:
                    s.append(a + self.ilen[a])
                s = [t for t in s if t in self.ilen]
                succ[a] = s
            return s
        region, work = set(), list(self.iblea)
        while work:
            a = work.pop()
            if a in region or a not in self.ilen:
                continue
            region.add(a)
            work.extend(succs(a))
        preds = collections.defaultdict(list)
        # predecessors of region nodes (from anywhere: an outside predecessor brings "no register")
        rb = collections.defaultdict(list)
        for a, ts in self.br.items():
            for t in ts:
                if t in region:
                    rb[t].append(a)
        for a in region:
            ps = list(rb.get(a, ()))
            # fallthrough predecessor: the instruction ending at a
            for ln in range(1, 16):
                p = a - ln
                if self.ilen.get(p) == ln and p in self.ft:
                    ps.append(p)
                    break
            preds[a] = ps
        fac = X.InstructionInfoFactory()
        dec = X.Decoder(64, self.code, ip=self.tlo)
        gen, kill, copy = {}, {}, {}
        for a in region:
            dec.position, dec.ip = a - self.tlo, a
            ins = dec.decode()
            w = 0
            for u in fac.info(ins).used_registers():
                if u.access in (X.OpAccess.WRITE, X.OpAccess.READ_WRITE, X.OpAccess.COND_WRITE,
                                X.OpAccess.READ_COND_WRITE):
                    gi = g64(u.register)
                    if gi is not None:
                        w |= 1 << gi
            if ins.flow_control in (FC.CALL, FC.INDIRECT_CALL):
                for r in VOLATILE:
                    w |= 1 << g64(r)
            kill[a] = w
            if ins.mnemonic == M.LEA and ins.is_ip_rel_memory_operand and ins.ip_rel_memory_address == self.base:
                gen[a] = 1 << g64(ins.op0_register)
            elif ins.mnemonic == M.MOV and ins.op_count == 2 and ins.op0_kind == K.REGISTER and \
                    ins.op1_kind == K.REGISTER and RX.size(ins.op0_register) == 8 and RX.size(ins.op1_register) == 8:
                copy[a] = (g64(ins.op1_register), g64(ins.op0_register))
        ALL = 0xFFFF

        def solve(must):
            inn = {}
            out = {a: (ALL if must else 0) for a in region}
            work = collections.deque(sorted(region))
            queued = set(region)
            while work:
                a = work.popleft()
                queued.discard(a)
                ps = preds[a]
                if must:
                    v = ALL
                    if a in self.entries or a in self.calls or not ps:
                        v = 0
                    for p in ps:
                        v &= out[p] if p in region else 0
                else:
                    v = 0
                    for p in ps:
                        v |= out[p] if p in region else 0
                inn[a] = v
                o = v & ~kill[a]
                if a in gen:
                    o |= gen[a]
                if a in copy:
                    s, d = copy[a]
                    if v >> s & 1:
                        o |= 1 << d
                if o != out[a]:
                    out[a] = o
                    for t in succs(a):
                        if t in region and t not in queued:
                            queued.add(t)
                            work.append(t)
            return inn
        return solve(True), solve(False), len(region)


def analyse(rvas_path):
    img = pemod.Image.orig("main.dll")
    base = img.base
    rvas = load_rvas(rvas_path)
    C = Code(img, rvas).run()
    n0 = len(C.ilen)
    C.extra_seeds = set()
    for _ in range(8):
        s = C.more_seeds()
        if not s:
            break
        C.extra_seeds |= s
        C.entries |= s
        C.run(s)
    C.n_first = n0
    n1 = len(C.ilen)
    before = set(C.ilen)
    C.dead_seeds = []
    for _ in range(64):
        s = C.unreferenced_code(C.imagebase_regs()[0])
        if not s:
            break
        C.dead_seeds += s
        C.entries |= set(s)
        C.run(s)
    C.n_dead = len(C.ilen) - n1
    C.dead_ins = set(C.ilen) - before
    C.n_extra = n1 - n0
    must, may, nreg = C.imagebase_regs()
    pe = img.pe
    secs = sorted((base + s.VirtualAddress, s.Name.rstrip(b"\0").decode()) for s in pe.sections)
    tls = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".tls")
    olo, ohi = C.tlo, base + tls.VirtualAddress + tls.Misc_VirtualSize

    def sec_of(va):
        k = bisect.bisect_right([s for s, _ in secs], va) - 1
        return secs[k][1] if k >= 0 else "header"

    fields = []   # (field, type, target, kind)
    C.unreloc = []   # (instruction, target, kind): branches and rip operands that carry no relocation
    rep = collections.Counter()
    notes = collections.defaultdict(list)
    for kind, a, f, k, t, b, i in C.recs:
        if kind in ("rip", "br"):
            t &= (1 << 64) - 1
            if not 0 <= k <= 5:
                notes["rel32 with more than 5 bytes after the field"].append(a)
                continue
            if base <= t < base + 0x1000:
                fields.append((f, 4 + k, t, "imagebase"))
                rep[f"{kind} -> header (__ImageBase)"] += 1
                continue
            if not olo <= t < ohi:
                notes[f"{kind} target outside .text..tls"].append(a)
                continue
            ex = C.extent(a)
            if ex and ex[0] <= t < ex[1] and sec_of(t) == ".text":
                rep[f"{kind} inside own function (no relocation)"] += 1
                C.unreloc.append((a, t, kind))
                continue
            fields.append((f, 4 + k, t, kind))
            if a in C.dead_ins:
                rep[f"{kind} fields in unreferenced code (decoded linearly)"] += 1
        elif kind == "disp":
            mu, ma = must.get(a, 0), may.get(a, 0)
            regs = [r for r in (b, i) if r is not None]
            if any(mu >> r & 1 for r in regs):
                if t < 0x1000:
                    rep["ibdisp below 0x1000 (PE header, stays)"] += 1
                    continue
                fields.append((f, 3, base + t, "ibdisp"))
            elif any(ma >> r & 1 for r in regs) and t >= 0x1000:
                # the must-analysis loses the register where switch cases are shared by dispatchers that hold
                # __ImageBase in different registers (5 sites, each read by hand: RVAs of tables)
                fields.append((f, 3, base + t, "ibdisp_may"))
                notes["displacement with a register holding __ImageBase on some paths only (relocated)"].append(a)
        elif kind == "sib":
            if f in SIB_NOT_RVA:
                rep["sib displacement reviewed: an integer, not an RVA"] += 1
            elif 0x1000 <= t < C.size_img:
                fields.append((f, 3, base + t, "sibdisp"))
            else:
                rep["sib displacement not an RVA"] += 1
    # rel8 branches leaving their function extent
    for a, t in C.rel8:
        C.unreloc.append((a, t, "rel8"))
        ex = C.extent(a)
        if not (ex and ex[0] <= t < ex[1]):
            rep["rel8 branch leaving its function extent (cannot be relocated)"] += 1
    for a in C.abs32:
        notes["absolute [disp32] operand"].append(a)
    # switch tables of unreferenced code (not in rvas.tsv: the lifter never decoded that code)
    for a, t in C.new_tables.items():
        fields.append((a, 3, t, "jumptable_unref"))
    # data RVA fields
    for a, (kind, t) in rvas.items():
        if kind in DATA_KINDS:
            fields.append((a, 3, t, kind))
        else:
            rep[f"rvas.tsv kind {kind} (not relocated)"] += 1
    # duplicates / overlaps
    fields.sort()
    clean, last_end = [], 0
    for fld in fields:
        if fld[0] < last_end:
            notes["overlapping fields"].append(fld[0])
            continue
        clean.append(fld)
        last_end = fld[0] + 4
    # base relocations inside fields?
    br = img.relocs
    for f, *_ in clean:
        if any(x in br for x in range(f - 7, f + 4)):
            notes["field overlaps a base relocation"].append(f)
    # code-targeting RVA fields must hit instruction starts (or a function end)
    ends = {e for _, e in C.pd} | {a + n for a, n in C.sizes.items()}
    for a, (kind, t) in rvas.items():
        if kind in DATA_KINDS and C.tlo <= t < C.thi and t not in C.ilen and t not in ends:
            if C.own[t - C.tlo] == 3:
                rep[f"{kind} field targets the end of code where a switch table follows (fine)"] += 1
            else:
                notes[f"{kind} field targets a non-instruction address in .text"].append(a)
    # coverage of .text
    own = C.own
    gaps, o, n = [], 0, len(own)
    while o < n:
        if own[o]:
            o += 1
            continue
        e = o
        while e < n and not own[e]:
            e += 1
        gaps.append((o, e))
        o = e
    gk = collections.Counter()
    gb = collections.Counter()
    unknown = []
    tables = {t for kind, a, f, k, t, b, i in C.recs if kind in ("disp", "sib")}
    tables = {C.base + t for t in tables} | {f[2] for f in clean if f[3] in ("ibdisp", "sibdisp")}
    tabs = sorted(t for t in tables if C.tlo <= t < C.thi)
    for o, e in gaps:
        b = C.code[o:e]
        if all(x == 0xCC for x in b):
            k = "int3 padding"
        elif all(x == 0 for x in b):
            k = "zero padding"
        elif all(x == 0x90 for x in b) or all_nops(C.code, o, e):
            k = "nop padding"
        elif e - o < 4 and e < n and C.own[e] == 3:
            k = "alignment before a switch table"
        else:
            j = bisect.bisect_right(tabs, C.tlo + e - 1) - 1
            if j >= 0 and C.tlo + o <= tabs[j] < C.tlo + e or (j >= 0 and tabs[j] < C.tlo + o and
                                                                  C.tlo + o - tabs[j] < 0x400):
                k = "data addressed by __ImageBase displacement (byte/index tables)"
            else:
                k = "unknown"
                unknown.append((C.tlo + o, C.tlo + e))
        gk[k] += 1
        gb[k] += e - o
    # base relocation targets inside .text that are no decoded instruction start
    for x in br:
        v = img.u64(x)
        if C.tlo <= v < C.thi and v not in C.ilen:
            notes["absolute pointer into .text at no decoded instruction"].append(x)
    return C, clean, rep, notes, gk, gb, unknown, nreg


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--rvas", default=str(ROOT / "build" / "s3" / "rvas.tsv"))
    a = ap.parse_args()
    C, fields, rep, notes, gk, gb, unknown, nreg = analyse(a.rvas)
    out = ROOT / "build" / "s3"
    out.mkdir(parents=True, exist_ok=True)
    with open(out / "fields.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("field\ttype\ttarget\tkind\n")
        for f, t, tg, k in fields:
            fh.write(f"{f:#x}\t{t}\t{tg:#x}\t{k}\n")
    with open(out / "unreloc.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("ins\ttarget\tkind\n")
        for x, t, k in sorted(C.unreloc):
            fh.write(f"{x:#x}\t{t:#x}\t{k}\n")
    by = collections.Counter(k for *_, k in fields)
    n_ins = len(C.ilen)
    cov = sum(1 for x in C.own if x in (1, 2))
    lines = [f"instructions decoded: {n_ins} (walk from known entries {C.n_first}, from pointers and lea targets "
             f"{C.n_extra}, unreferenced code decoded linearly {C.n_dead} from {len(C.dead_seeds)} ranges); .text bytes in instructions {cov} of {len(C.own)}, switch table bytes "
             f"{sum(1 for x in C.own if x == 3)}",
             f"__ImageBase leas: {len(C.iblea)}; instructions in their reach: {nreg}",
             "fields by kind: " + ", ".join(f"{k} {v}" for k, v in sorted(by.items())),
             "by type: " + ", ".join(f"{k} {v}" for k, v in sorted(collections.Counter(t for _, t, _, _ in
                                                                                       fields).items()))]
    lines += [f"{k}: {v}" for k, v in sorted(rep.items())]
    lines += ["undecoded .text ranges by class (ranges, bytes):"] + \
        [f"  {k}: {gk[k]}, {gb[k]}" for k in sorted(gk)]
    lines += [f"conflicts while decoding: {len(C.conflicts)}"] + \
        [f"  {k}: {v}" for k, v in collections.Counter(w for _, w, _ in C.conflicts).items()]
    for k, v in sorted(notes.items()):
        lines.append(f"{k}: {len(v)}" + ("  first: " + " ".join(f"{x:#x}" for x in sorted(v)[:12]) if v else ""))
    lines.append(f"unknown undecoded ranges: {len(unknown)}")
    lines += [f"  {lo:#x}-{hi:#x} ({hi - lo} bytes)" for lo, hi in unknown[:400]]
    lines += ["conflicts (first 100):"] + [f"  {a:#x} {w} (walk from {s:#x})" for a, w, s in sorted(C.conflicts)[:100]]
    (out / "code.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    print("\n".join(l for l in lines[:60] if not l.startswith("  ") or "padding" in l or ":" in l))


if __name__ == "__main__":
    main()
