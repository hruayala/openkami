# SPDX-License-Identifier: GPL-3.0-or-later
"""Translate main.dll functions from machine code to C, one statement for each instruction.

src/main/lifted was made with it, for functions that nobody has written by hand yet. tools/odis.py, tools/difftest.py
and the link tools use its decoder. Run it yourself only to look at a translation again:

    python -I tools/lift.py 0x<address> [0x<address> ...] [--asm]     into build/lift/work; --asm adds the assembly

    other options: --list FILE, --targets (every function of tools/lift_targets.py), --test (also run tools/difftest.py),
                   --no-compile, --install (copy the compiled files to src/main/lifted),
                   --bucket BITS (address bits per file, default 16)

The output is behaviour-identical by construction: a local register file (u64 rax..r15, __m128 xmm0..15, the
flags a later instruction reads), the function's own stack frame as a local byte array (rsp points into it; the
stack arguments are copied in at the original offsets), every instruction as one C statement, branches as gotos,
jump tables as a switch over the table's targets, calls as real calls through ext::FUN_<addr> / pointers.

Signatures come from the code, not from Ghidra:
- a function takes its four register arguments always; position i is a double (the low 64 bits of xmm_i) when
  xmm_i is read before it is written (own code, or passed on untouched to a direct callee that reads it); when
  the entry value only reaches a callee we cannot see, the callers' setup (tools/callargs.py) or Ghidra decides;
- stack arguments: the highest [entry rsp + 0x28 + 8k] the function addresses (rsp/frame-pointer tracking);
- a call returns a double when the code after it reads xmm0 before writing it and not rax, else rax (both read:
  what the callee is known to return); a leaf that never writes rax leaves the caller's rax alone;
- the function itself returns xmm0 with the precedence of tools/difftest.py: what its direct callers read
  (build/difftest/retwidth.json), a float return found by tools/retcheck.py, Ghidra's type; else rax;
- an imported callee: its decorated name (difftest.mangled_sig) or the C math table; any other unknown callee:
  per position the register written last since the previous call (integer, or xmm not yet stored to memory);
  stack arguments: the contiguous [rsp+0x20+8k] slots the function stores to.
Not lifted (reason in build/lift/report.tsv): unsupported instructions (x87, rare string forms), dynamic stack
allocation, code that cannot be decoded. C++ exception tables are not carried over: a lifted function does not
unwind its objects when an exception passes through it. Acceptance is tools/difftest.py VERIFIED (--fault-near),
as for any other source.
"""
import argparse
import bisect
import collections
import csv
import json
import re
import subprocess
import sys
from pathlib import Path

import iced_x86 as X
from iced_x86 import Mnemonic as M, OpKind as K, Register as R, FlowControl as FC, RegisterExt as RX, OpAccess as A

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import pe  # noqa: E402
import lift_targets  # noqa: E402

WORK = ROOT / "build" / "lift" / "work"
T = {1: "u8", 2: "u16", 4: "u32", 8: "u64"}
ST = {1: "s8", 2: "s16", 4: "s32", 8: "s64"}
GP = ["rax", "rcx", "rdx", "rbx", "rsp", "rbp", "rsi", "rdi", "r8", "r9", "r10", "r11", "r12", "r13", "r14", "r15"]
HIGH = {R.AH: 0, R.CH: 1, R.DH: 2, R.BH: 3}
ACC = {1: R.AL, 2: R.AX, 4: R.EAX, 8: R.RAX}
ARGI = [1, 2, 8, 9]            # rcx rdx r8 r9
ARGX = [16, 17, 18, 19]        # xmm0-3
ARGMASK = sum(1 << r for r in ARGI + ARGX)
VOL = sum(1 << r for r in (0, 1, 2, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21))
IMM_W = {K.IMMEDIATE8: 1, K.IMMEDIATE16: 2, K.IMMEDIATE32: 4, K.IMMEDIATE64: 8, K.IMMEDIATE8TO16: 2,
         K.IMMEDIATE8TO32: 4, K.IMMEDIATE8TO64: 8, K.IMMEDIATE32TO64: 8}
COOKIE_CHECK = 0x18065c8a0   # __security_check_cookie (tools/difftest.py SECURITY_CHECK_COOKIE)
F_OF, F_SF, F_ZF, F_AF, F_CF, F_PF = 1, 2, 4, 8, 16, 32
F_ALL = 63
XMM0BIT = 64
RAXBIT = 128
LIFT_VARIADIC = True   # variadic functions are lifted; False: refused as before
VARIADIC_SLOTS = 64    # stack slots a lifted variadic function copies from its caller
MN = {v: k for k, v in vars(M).items() if isinstance(v, int)}
RN = {v: k for k, v in vars(R).items() if isinstance(v, int)}
CC = {1: "of", 2: "!of", 3: "cf", 4: "!cf", 5: "zf", 6: "!zf", 7: "(cf | zf)", 8: "!(cf | zf)", 9: "sf", 10: "!sf",
      11: "pf", 12: "!pf", 13: "(sf != of)", 14: "(sf == of)", 15: "(zf | (sf != of))", 16: "(!zf & (sf == of))"}
MERGE = {M.MOVSS, M.MOVSD, M.CVTSI2SS, M.CVTSI2SD, M.SQRTSS, M.SQRTSD, M.CVTSS2SD, M.CVTSD2SS, M.RCPSS, M.RSQRTSS,
         M.ROUNDSS, M.ROUNDSD}
READS = (A.READ, A.READ_WRITE, A.COND_READ, A.READ_COND_WRITE)
SSE41 = re.compile(r"\b_mm_(mullo_epi32|cvtep[iu]\d+_epi\d+|blendv?_\w+|insert_epi(8|32|64)|extract_epi(8|32|64)|"
                   r"(min|max)_ep[iu](8|16|32)|test[zc]_si128|round_\w+|floor_\w+|ceil_\w+|packus_epi32|cmpeq_epi64|"
                   r"mul_epi32|dp_p[sd]|minpos_epu16)\b")
STR_KINDS = (K.MEMORY_SEG_RSI, K.MEMORY_ESRDI, K.MEMORY_SEG_ESI, K.MEMORY_ESEDI, K.MEMORY_SEG_SI, K.MEMORY_ESDI)


CMATH1 = "sqrt sin cos tan asin acos atan sinh cosh tanh exp log log10 floor ceil fabs round trunc"
CMATH = {n + sfx: [True] for n in CMATH1.split() for sfx in ("", "f")}
CMATH.update({n + sfx: [True, True] for n in ("atan2", "fmod", "pow", "hypot", "fmin", "fmax") for sfx in ("", "f")})
CMATH.update({n: [True, False] for n in ("ldexp", "ldexpf", "frexp", "frexpf", "modf", "modff")})


class Unsupported(Exception):
    pass


def opw(ins, i):
    k = ins.op_kind(i)
    if k == K.REGISTER:
        return RX.size(ins.op_register(i))
    if k == K.MEMORY:
        return X.MemorySizeExt.size(ins.memory_size)
    if k in IMM_W:
        return IMM_W[k]
    raise Unsupported(f"operand kind {k}")


def gidx(reg):
    """Index 0..15 of a general register (any width), 16..31 of an xmm register, None otherwise."""
    if reg in HIGH:
        return HIGH[reg]
    if RX.is_gpr(reg):
        return RX.number(RX.full_register(reg))
    if RX.is_xmm(reg):
        return 16 + RX.number(reg)
    return None


def sdisp(ins):
    d = ins.memory_displacement
    return d - (1 << 64) if d >= 1 << 63 else d


class Func:
    def __init__(self, start, end):
        self.start, self.end = start, end
        self.ins = {}
        self.kind = {}
        self.target = {}
        self.callee = {}       # direct call / tail jump -> the function behind `jmp` thunks
        self.labels = set()
        self.jt = {}
        self.chk = {}          # `sub rsp, rax` after __chkstk -> frame bytes
        self.chkcall = set()
        self.err = None

    def finish(self, fac):
        self.order = sorted(self.ins)
        self.idx = {a: i for i, a in enumerate(self.order)}
        self.rw = []
        self.wfull = []       # registers written whole (32/64-bit general registers, xmm)
        self.succ = []
        for a in self.order:
            ins = self.ins[a]
            rd = wr = wf = 0
            for u in fac.info(ins).used_registers():
                g = gidx(u.register)
                if g is None:
                    continue
                if u.access in READS:
                    rd |= 1 << g
                if u.access in (A.WRITE, A.READ_WRITE):
                    wr |= 1 << g
                    if u.access == A.WRITE and (g >= 16 or RX.size(u.register) >= 4):
                        wf |= 1 << g
            self.wfull.append(wf)
            if ins.op_count == 2 and ins.op0_kind == K.REGISTER and ins.op1_kind in IMM_W and \
                    ins.mnemonic in (M.OR, M.AND):
                # `or r, -1` / `and r, 0` set the register: no read of its old value
                w = RX.size(ins.op0_register)
                v = ins.immediate(1) & ((1 << (8 * w)) - 1)
                if v == ((1 << (8 * w)) - 1 if ins.mnemonic == M.OR else 0) and gidx(ins.op0_register) is not None:
                    rd &= ~(1 << gidx(ins.op0_register))
            if ins.op_count == 2 and ins.op0_kind == K.REGISTER and ins.op1_kind == K.REGISTER:
                same = ins.op0_register == ins.op1_register
                g = gidx(ins.op0_register)
                if g is not None and (ins.mnemonic == M.SBB and same or ins.mnemonic in MERGE and not same):
                    rd &= ~(1 << g)
            elif ins.mnemonic in MERGE and ins.op_count == 2 and ins.op0_kind == K.REGISTER:
                g = gidx(ins.op0_register)
                if g is not None and g >= 16:
                    rd &= ~(1 << g)
            self.rw.append((rd, wr))
            k = self.kind.get(a)
            nxt = ins.next_ip
            if k == "jmp":
                s = [self.target[a]]
            elif k == "jcc":
                s = [nxt, self.target[a]]
            elif k == "jt":
                s = list(self.jt[a])
            elif k in ("ret", "tail", "itail", "trap"):
                s = []
            else:
                s = [nxt]
            self.succ.append([self.idx[t] for t in s if t in self.idx])


class Prog:
    def __init__(self, fields=None):
        """fields: address -> image address for rvadisp(). With it, only main.dll and config/main_functions.csv are
        read, no other build output, so the result is the same on every machine (tools/gen_library_code.py)."""
        self.img = pe.Image.orig("main.dll")
        self.base = self.img.base
        text = self.img.section(".text")
        self.tlo = self.base + text.VirtualAddress
        self.thi = self.tlo + text.Misc_VirtualSize
        self.size_img = self.img.pe.OPTIONAL_HEADER.SizeOfImage
        self.sizes = lift_targets.all_functions(self.img)
        self.starts = sorted(self.sizes)
        self.pd = [(b, e) for b, e, _ in self.img.pdata]
        self.pd_lo = [b for b, _ in self.pd]
        self.code = self.img.read(self.tlo, self.thi - self.tlo)
        self.fac = X.InstructionInfoFactory()
        self.funcs = {}
        self.summ = {}
        self.sigs = {}
        self.skip = []
        self._rvadisp = fields
        if fields is not None:
            self.msig = lambda name: None
            self.gsig, self.gvararg, self.cargs, self.retf = {}, set(), {}, set()
            self.fstarts = set(self.sizes)
            with open(ROOT / "config" / "main_functions.csv", newline="", encoding="utf-8") as f:
                self.fstarts.update(int(row["address"], 16) for row in csv.DictReader(f))
            return
        sk = ROOT / "build" / "coverage" / "main_skip.txt"
        if sk.exists():
            for line in sk.read_text().splitlines():
                p = line.split()
                if len(p) == 2 and not line.startswith("#"):
                    self.skip.append((self.base + int(p[0], 16), self.base + int(p[1], 16)))
        # Ghidra's signatures: return kind, parameter kinds (hints where the code itself does not decide), "..."
        import difftest
        self.msig = difftest.mangled_sig
        self.gsig = difftest.load_sigs()[0]
        self.gvararg = set()
        self.fstarts = set(self.sizes)   # every function start, thunks included (never part of another function)
        self.cargs = {}   # callers' register setup (tools/callargs.py), where it differs from Ghidra
        ca = ROOT / "build" / "d2auto" / "callargs.tsv"
        if ca.exists():
            with open(ca, encoding="utf-8") as fh:
                for r in csv.DictReader(fh, delimiter="\t"):
                    self.cargs[int(r["address"], 16)] = [k in ("float", "double") for k in r["kinds"].split(",")]
        with open(ROOT / "config" / "main_functions.csv", newline="", encoding="utf-8") as f:
            for row in csv.DictReader(f):
                self.fstarts.add(int(row["address"], 16))
                if "v" in row["flags"]:
                    self.gvararg.add(int(row["address"], 16))
        # the function's own return register, with the precedence tools/difftest.py uses: what direct callers read
        # (retwidth.json), a float only pointer-table callers read (retcheck.tsv), Ghidra's type
        self.retf = {a for a, (ret, _) in self.gsig.items() if ret and ret[0] == "f"}
        rc = ROOT / "build" / "difftest" / "retcheck.tsv"
        if rc.exists():
            with open(rc, encoding="utf-8") as fh:
                for r in csv.DictReader(fh, delimiter="\t"):
                    if r["kind"] == "f":
                        self.retf.add(int(r["address"], 16))
        rwj = ROOT / "build" / "difftest" / "retwidth.json"
        if rwj.exists():
            for k, v in json.loads(rwj.read_text()).items():
                if v and v[0] == "f":
                    self.retf.add(int(k, 16))
                elif v and v[0] == "i":
                    self.retf.discard(int(k, 16))

    # ---- decoding ---------------------------------------------------------------------------------------

    def follow(self, a):
        """The function a `jmp rel32` thunk chain ends at."""
        for _ in range(4):
            if a in self.sizes or not self.tlo <= a < self.thi - 5:
                break
            b = self.img.read(a, 5)
            if b[0] != 0xE9:
                break
            a = (a + 5 + int.from_bytes(b[1:5], "little", signed=True)) & (1 << 64) - 1
        return a

    def thunk_slot(self, a):
        """The IAT slot of an import thunk (`jmp [rip+slot]`), else None."""
        if not self.tlo <= a < self.thi - 7:
            return None
        b = self.img.read(a, 7)
        if b[0] == 0x48:
            b, a = b[1:], a + 1
        if b[0] == 0xFF and b[1] == 0x25:
            return a + 6 + int.from_bytes(b[2:6], "little", signed=True)
        return None

    def rvadisp(self, ins):
        """the image address an instruction's displacement stands for when that displacement is an
        RVA added to __ImageBase (`[B + idx*s + RVA]` with B = __ImageBase, `lea r, [idx*s + RVA]` later added to
        it): build/s3/fields.tsv kinds ibdisp, ibdisp_may, sibdisp (tools/s3fields.py). None otherwise."""
        if self._rvadisp is None:
            p = ROOT / "build" / "s3" / "fields.tsv"
            if not p.exists():
                raise SystemExit("build/s3/fields.tsv missing: run python -I tools/s3rvas.py; python -I tools/s3fields.py")
            self._rvadisp = {}
            with open(p, encoding="utf-8") as fh:
                for row in csv.DictReader(fh, delimiter="\t"):
                    if row["kind"] in ("ibdisp", "ibdisp_may", "sibdisp"):
                        self._rvadisp[int(row["field"], 16)] = int(row["target"], 16)
        for a in range(ins.ip, ins.ip + ins.len):
            if a in self._rvadisp:
                return self._rvadisp[a]
        return None

    def jump_table(self, f, chain, reg):
        for p in reversed(chain[-24:]):
            if p.op_count == 2 and p.op_kind(1) == K.MEMORY and p.memory_index != R.NONE and \
                    p.op0_kind == K.REGISTER and gidx(p.op0_register) == gidx(reg) and \
                    p.memory_index_scale == 4 and p.memory_base not in (R.NONE, R.RIP):
                tab = self.base + p.memory_displacement
                if not self.tlo <= tab < self.thi:
                    continue
                cap = 1024
                # `cmp idx, N` / `ja default` before the table: N + 1 entries (a longer extent must not take in the
                # next table). The index is followed back through register copies (`movsxd rax, ebx`);
                # any other write to it, or a compare not followed by ja/jae, gives no cap (0x1803db9c0)
                ip = next(k for k in range(len(chain) - 1, -1, -1) if chain[k] is p)
                idx = gidx(p.memory_index)
                for k in range(ip - 1, max(-1, ip - 25), -1):
                    q = chain[k]
                    if q.mnemonic == M.CMP and q.op0_kind == K.REGISTER and q.op1_kind in IMM_W and \
                            gidx(q.op0_register) == idx:
                        nx = chain[k + 1] if k + 1 < len(chain) else None
                        if nx is not None and nx.mnemonic in (M.JA, M.JBE):
                            cap = min(cap, (q.immediate(1) & 0xFFFFFFFF) + 1)
                        elif nx is not None and nx.mnemonic in (M.JAE, M.JB):
                            cap = min(cap, q.immediate(1) & 0xFFFFFFFF)
                        break
                    if q.op_count and q.op0_kind == K.REGISTER and gidx(q.op0_register) == idx and \
                            q.mnemonic not in (M.CMP, M.TEST):
                        if q.mnemonic in (M.MOV, M.MOVSXD, M.MOVZX, M.MOVSX) and q.op1_kind == K.REGISTER:
                            idx = gidx(q.op1_register)
                            continue
                        break
                out = []   # entries until one is not code of this function (the byte index table, padding, ...)
                while len(out) < cap:
                    t = self.base + self.img.u32(tab)
                    if not f.start <= t < f.end or (t in self.fstarts and t != f.start) or tab in self.fstarts:
                        break
                    out.append(t)
                    tab += 4
                if out:
                    return out
        return None

    def chunk_end(self, a):
        """End of the code run containing a: the next function start, or the end of its .pdata entry."""
        i = bisect.bisect_right(self.starts, a)
        end = self.starts[i] if i < len(self.starts) else self.thi
        j = bisect.bisect_right(self.pd_lo, a) - 1
        if j >= 0 and self.pd[j][0] <= a < self.pd[j][1]:
            end = min(end, self.pd[j][1])
        return end

    def decode(self, start):
        if start in self.funcs:
            return self.funcs[start]
        size = self.sizes.get(start)
        if not size and self.tlo <= start < self.thi:
            # a leaf missing from the function list (no .pdata, no Ghidra function), in the gap after the previous
            # function: it runs to the next function start at most
            i = bisect.bisect_right(self.starts, start)
            prev = self.starts[i - 1] if i else None
            if prev is None or prev + self.sizes[prev] <= start:
                size = (self.starts[i] if i < len(self.starts) else self.thi) - start
        if size and self.tlo <= start + size < self.thi and start + size not in self.fstarts and                 self.code[start + size - self.tlo] != 0xCC:
            # the recorded size ends inside the code (Ghidra stopped at a switch it could not resolve, 0x1803144b0,
            #): the extent runs to the next function start
            k = bisect.bisect_right(self.starts, start + size)
            nx = self.starts[k] if k < len(self.starts) else self.thi
            size = min([x for x in self.fstarts if start + size < x <= nx] + [nx]) - start
        f = Func(start, start + (size or 0))
        self.funcs[start] = f
        if not size or not self.tlo <= start < self.thi:
            f.err = "not a function start"
            return f
        dec = X.Decoder(64, self.code, ip=self.tlo)
        work = [start]

        def inside(t):
            # a branch target inside the extent is this function's code; one outside is a tail call (as
            # tools/difftest.py sees it: a jump leaving the function's range is a call event)
            return f.start <= t < f.end and (t == f.start or t not in self.fstarts)
        while work and not f.err:
            a = work.pop()
            chain = []
            lim = f.end if f.start <= a < f.end else self.chunk_end(a)
            while True:
                if a in f.ins:
                    break
                if a >= lim and f.end <= a < f.end + 16 and lim == f.end and a not in self.fstarts and \
                        self.tlo <= a < self.thi and self.code[a - self.tlo] != 0xCC:
                    # the recorded size ends too early (seen: one byte short of the final ret;: inside
                    # the last instruction decoded, 0x1801c6020): the code goes on to the next function start
                    k = bisect.bisect_right(self.starts, a)
                    f.end = lim = self.starts[k] if k < len(self.starts) else self.thi
                if a >= lim:
                    break
                dec.position = a - self.tlo
                dec.ip = a
                ins = dec.decode()
                if ins.is_invalid:
                    f.err = f"invalid instruction at {a:#x}"
                    break
                f.ins[a] = ins
                fc = ins.flow_control
                if fc == FC.NEXT:
                    if ins.mnemonic == M.SUB and ins.op0_kind == K.REGISTER and ins.op0_register == R.RSP and \
                            ins.op1_kind == K.REGISTER:
                        if ins.op1_register == R.RAX and len(chain) >= 2 and chain[-1].mnemonic == M.CALL and \
                                chain[-2].mnemonic == M.MOV and chain[-2].op0_kind == K.REGISTER and \
                                chain[-2].op0_register == R.EAX and chain[-2].op1_kind == K.IMMEDIATE32:
                            f.chk[a] = chain[-2].immediate(1) & 0xffffffff
                            f.chkcall.add(chain[-1].ip)
                        else:
                            f.err = "dynamic stack allocation"
                elif fc == FC.CALL:
                    f.kind[a] = "call"
                    f.target[a] = ins.near_branch_target
                    f.callee[a] = self.follow(ins.near_branch_target)
                elif fc == FC.INDIRECT_CALL:
                    f.kind[a] = "icall"
                elif fc == FC.RETURN:
                    f.kind[a] = "ret"
                    break
                elif fc == FC.UNCONDITIONAL_BRANCH:
                    t = ins.near_branch_target
                    f.target[a] = t
                    if inside(t):
                        f.kind[a] = "jmp"
                        f.labels.add(t)
                        work.append(t)
                        break
                    f.kind[a] = "tail"
                    f.callee[a] = self.follow(t)
                    break
                elif fc == FC.CONDITIONAL_BRANCH:
                    t = ins.near_branch_target
                    f.target[a] = t
                    if inside(t):
                        f.kind[a] = "jcc"
                        f.labels.add(t)
                        work.append(t)
                    else:
                        f.kind[a] = "ctail"
                        f.callee[a] = self.follow(t)
                elif fc == FC.INDIRECT_BRANCH:
                    tg = self.jump_table(f, chain, ins.op0_register) if ins.op0_kind == K.REGISTER else None
                    if tg:
                        f.kind[a] = "jt"
                        f.jt[a] = tg
                        f.labels.update(tg)
                        work.extend(tg)
                    else:
                        f.kind[a] = "itail"
                    break
                elif fc in (FC.INTERRUPT, FC.EXCEPTION):
                    f.kind[a] = "trap"
                    break
                else:
                    f.err = f"flow control {fc} at {a:#x}"
                    break
                chain.append(ins)
                a = ins.next_ip
        if not f.err:
            f.finish(self.fac)
        return f

    # ---- signatures -------------------------------------------------------------------------------------

    def summary(self, addr):
        """Local facts of one function: argument registers read before written, call sites reached with
        untouched argument registers, stack arguments addressed."""
        if addr in self.summ:
            return self.summ[addr]
        f = self.decode(addr)
        s = dict(ok=not f.err, local=0, deps=[], nstack=0, tails=[], thunk=False, addr_taken=False, unk=0,
                 keeps_rax=False, import_slot=None)
        self.summ[addr] = s
        if f.err:
            return s
        n = len(f.order)
        # argument registers still holding their entry value (may)
        st = [None] * n
        st[0] = ARGMASK
        work = [0]
        deps = {}
        local = 0
        while work:
            i = work.pop()
            cur = st[i]
            a = f.order[i]
            k = f.kind.get(a)
            rd, wr = f.rw[i]
            local |= rd & cur
            if k in ("call", "tail", "ctail"):
                deps[i] = (f.callee[a], cur)
                out = cur & ~VOL
            elif k == "icall":
                s["unk"] |= cur
                out = cur & ~VOL
            else:
                if k == "itail":
                    s["unk"] |= cur
                    if cur == ARGMASK:
                        s["thunk"] = True
                        ins = f.ins[a]
                        if i == 0 and ins.op0_kind == K.MEMORY and ins.memory_base == R.RIP:
                            s["import_slot"] = ins.memory_displacement
                out = cur & ~wr
            for j in f.succ[i]:
                if st[j] is None or (st[j] | out) != st[j]:
                    st[j] = out if st[j] is None else st[j] | out
                    work.append(j)
        s["local"] = local & ARGMASK
        s["keeps_rax"] = not any(w & 1 for _, w in f.rw) and \
            not any(f.kind.get(a) in ("call", "icall", "tail", "itail", "ctail") for a in f.order)
        s["deps"] = [d for d in deps.values() if d[1]]
        s["tails"] = [f.callee[a] for a in f.order if f.kind.get(a) in ("tail", "ctail")]
        # rsp and its aliases relative to the entry rsp
        sp = [None] * n
        sp[0] = {4: 0}
        work = [0]
        while work:
            i = work.pop()
            a = f.order[i]
            ins = f.ins[a]
            cur = dict(sp[i])
            mn = ins.mnemonic
            k = f.kind.get(a)
            if k in ("call", "icall"):
                for g in (0, 1, 2, 8, 9, 10, 11):
                    cur.pop(g, None)
            elif mn == M.PUSH:
                if 4 in cur:
                    cur[4] -= 8
            elif mn == M.POP:
                if ins.op0_kind == K.REGISTER:
                    cur.pop(gidx(ins.op0_register), None)
                if 4 in cur:
                    cur[4] += 8
            elif mn in (M.SUB, M.ADD) and ins.op0_kind == K.REGISTER and ins.op0_register == R.RSP:
                if ins.op1_kind in IMM_W and 4 in cur:
                    v = ins.immediate(1)
                    v = v - (1 << 64) if v >= 1 << 63 else v
                    cur[4] += v if mn == M.ADD else -v
                elif a in f.chk and 4 in cur:
                    cur[4] -= f.chk[a]
                else:
                    cur.pop(4, None)
            elif mn == M.MOV and ins.op0_kind == K.REGISTER and ins.op1_kind == K.REGISTER and \
                    RX.size(ins.op0_register) == 8 and gidx(ins.op1_register) in cur:
                cur[gidx(ins.op0_register)] = cur[gidx(ins.op1_register)]
            elif mn == M.LEA and ins.memory_index == R.NONE and gidx(ins.memory_base) in cur and \
                    RX.size(ins.op0_register) == 8:
                cur[gidx(ins.op0_register)] = cur[gidx(ins.memory_base)] + sdisp(ins)
            else:
                wr = f.rw[i][1]
                for g in list(cur):
                    if wr >> g & 1:
                        del cur[g]
            for j in f.succ[i]:
                if sp[j] is None:
                    sp[j] = cur
                    work.append(j)
                else:
                    m = {g: v for g, v in sp[j].items() if cur.get(g) == v}
                    if m != sp[j]:
                        sp[j] = m
                        work.append(j)
        nst = 0
        for i, a in enumerate(f.order):
            ins = f.ins[a]
            if sp[i] is None or not any(ins.op_kind(k) == K.MEMORY for k in range(ins.op_count)):
                continue
            g = gidx(ins.memory_base) if ins.memory_base != R.NONE else None
            if g in sp[i]:
                off = sp[i][g] + sdisp(ins)
                if off >= 0x28 and (off - 0x28) // 8 < 40:
                    nst = max(nst, (off - 0x28) // 8 + 1)
                    if ins.mnemonic == M.LEA:
                        s["addr_taken"] = True
        s["nstack"] = nst
        s["sp"] = sp
        return s

    def sig(self, addr):
        """(live argument-register mask, stack argument count, thunk) of a function, or None when unknown."""
        if addr in self.sigs:
            return self.sigs[addr]
        # closure over the pass-through dependencies, then a fixpoint
        clo, todo = {}, [addr]
        while todo:
            a = todo.pop()
            if a in clo or a in self.sigs:
                continue
            s = self.summary(a)
            clo[a] = s
            if s["ok"]:
                todo.extend(t for t, _ in s["deps"])
                todo.extend(s["tails"])
        live = {a: s["local"] for a, s in clo.items()}
        nst = {a: s["nstack"] for a, s in clo.items()}
        may = {a: s["unk"] for a, s in clo.items()}   # entry values that reach a callee we know nothing about

        def get(t):
            if t in live:
                return (live[t], nst[t], may[t]) if clo[t]["ok"] else None
            g = self.sigs.get(t)
            return (g[0], g[1], g[3]) if g else None
        changed = True
        while changed:
            changed = False
            for a, s in clo.items():
                if not s["ok"]:
                    continue
                lv, ns, my = live[a], nst[a], may[a]
                for t, reach in s["deps"]:
                    g = get(t)
                    lv |= reach & (g[0] if g else 0)
                    my |= reach & (g[2] if g else ARGMASK)
                for t in s["tails"]:
                    g = get(t)
                    if g:
                        ns = max(ns, g[1])
                if lv != live[a] or ns != nst[a] or my != may[a]:
                    live[a], nst[a], may[a] = lv, ns, my
                    changed = True
        for a, s in clo.items():
            self.sigs[a] = (live[a], nst[a], s["thunk"], may[a]) if s["ok"] else None
        return self.sigs[addr]

    def import_sig(self, slot):
        """(kinds, nstack) of an imported function from its decorated name, or None."""
        name = self.img.imports.get(slot, "").partition("!")[2]
        if name in CMATH:
            return (CMATH[name] + [False] * 4)[:4], 0
        if not name.startswith("?"):
            return None
        g = self.msig(name)
        if not g:
            return None
        ps = [k == "f" for k, _ in g[1]]
        return (ps[:4] + [False] * 4)[:4], max(0, len(ps) - 4)

    def kinds(self, addr):
        """[is_double] * 4 for a function with a known signature. A position is a double when the function reads
        xmm_i and not the integer register; when it reads neither but hands the entry values on to a callee we
        cannot see (a virtual call), the callers' register setup (tools/callargs.py) or Ghidra's parameter type
        decides."""
        live, _, _, may = self.sig(addr)
        gp = [k[0] == "f" for k in self.gsig.get(addr, (None, []))[1]]
        gp = self.cargs.get(addr, gp)
        out = []
        for i in range(4):
            x, n = live >> ARGX[i] & 1, live >> ARGI[i] & 1
            if x or n:
                out.append(bool(x and not n))
            else:
                out.append(bool(may >> ARGX[i] & 1) and i < len(gp) and gp[i])
        return out


def P_keeps(P, t):
    s = P.summary(t)
    return s["ok"] and s["keeps_rax"]


class Lifter:
    def __init__(self, P, addr, asm=False):
        self.P = P
        self.addr = addr
        self.asm = asm
        self.f = P.decode(addr)
        if self.f.err:
            raise Unsupported(self.f.err)
        self.vararg = addr in P.gvararg
        self.sg = P.sig(addr)
        self.own_kinds = [False] * 4 if self.vararg else P.kinds(addr)
        self.retf = addr in P.retf
        self.ext = set()
        self.notes = []
        self.fmt = X.Formatter(X.FormatterSyntax.INTEL)
        self.analyse()

    # ---- analyses -----------------------------------------------------------------------------------------

    def site_sig(self, i):
        """(kinds, nstack) of the call or tail jump at instruction index i."""
        f, P = self.f, self.P
        a = f.order[i]
        k = f.kind[a]
        ins = f.ins[a]
        if k in ("call", "tail", "ctail"):
            t = f.callee[a]
            slot = P.thunk_slot(t)
            g = P.sig(t) if slot is None else None
            if g and t in P.gvararg:   # floats are passed in the integer registers too
                return [False] * 4, max(g[1], self.kstack)
            if g and not g[2]:
                # at least the slots this function stores to: a callee may leave a stack argument to its
                # exception handler (__ehvec_ctor), and passing more than it reads is harmless
                return P.kinds(t), g[1] if k != "call" else max(g[1], self.kstack)
            if g:
                slot = P.summary(t)["import_slot"]
        else:
            slot = ins.memory_displacement if ins.op0_kind == K.MEMORY and ins.memory_base == R.RIP else None
        if slot is not None:
            g = P.import_sig(slot)   # the decorated name of an import says everything
            if g:
                # (imports go through lift_icall too since: a struct return's hidden pointer is not in
                # the decorated parameter list)
                return g[0], max(g[1], self.kstack) if k in ("call", "icall") else g[1]
        # unknown callee: the caller's register setup. Per position, the register written last since the previous
        # call (self.mr: 1 integer, 2 xmm, 3 xmm and then stored to memory, 4 differs between paths)
        self.unk.add(i)
        kinds = []
        virt = k in ("icall", "itail") and ins.op0_kind == K.MEMORY and ins.memory_base not in (R.NONE, R.RIP)
        for s in range(4):
            m = self.mr[i][s]
            if s == 0 and virt:
                fl = False
            elif m == 0:
                fl = bool(self.reach[i] & (1 << ARGX[s])) and self.own_kinds[s]
            elif virt and m == 1 and self.mx[i] >> s & 1 and ARGI[s] in (gidx(ins.memory_base), gidx(ins.memory_index)):
                fl = True   # the integer register only addresses the target (call [rsi+r8*8]): the xmm is the argument
            elif m == 4:
                fl = False
                self.notes.append(f"ambiguous arg {s} at {a:#x}")
            else:
                fl = m == 2
            kinds.append(fl)
        return kinds, self.kstack

    def analyse(self):
        f = self.f
        n = len(f.order)
        s = self.P.summary(self.addr)
        # stack slots [rsp+0x20+8k] the function stores to (outgoing arguments of unknown callees)
        disps = set()
        for a in f.order:
            ins = f.ins[a]
            if ins.op_count and ins.op0_kind == K.MEMORY and ins.memory_base == R.RSP and \
                    ins.memory_index == R.NONE and ins.mnemonic != M.LEA:
                disps.add(sdisp(ins) & ~7)
        ks = 0
        while ks < 10 and 0x20 + 8 * ks in disps:
            ks += 1
        self.kstack = ks
        # forward: argument registers written since the last call (may), entry values still reaching
        wr_in = [None] * n
        reach = [0] * n
        wr_in[0] = 0
        reach[0] = ARGMASK
        work = [0]
        while work:
            i = work.pop()
            k = f.kind.get(f.order[i])
            rd, wr = f.rw[i]
            if k in ("call", "icall"):
                ow, orc = 0, reach[i] & ~VOL
            else:
                ow, orc = (wr_in[i] | wr) & ARGMASK, reach[i] & ~wr
            for j in f.succ[i]:
                if wr_in[j] is None or (wr_in[j] | ow) != wr_in[j] or (reach[j] | orc) != reach[j]:
                    wr_in[j] = ow if wr_in[j] is None else wr_in[j] | ow
                    reach[j] |= orc
                    work.append(j)
        self.wr_in = [w or 0 for w in wr_in]
        self.reach = reach
        # forward: per argument position, which register was written last since the previous call
        mr = [None] * n
        mr[0] = (0, 0, 0, 0)
        mx = [0] * n
        work = [0]
        while work:
            i = work.pop()
            a = f.order[i]
            k = f.kind.get(a)
            rd, wr = f.rw[i]
            ins = f.ins[a]
            if k in ("call", "icall"):
                out = (0, 0, 0, 0)
            else:
                cur = list(mr[i])
                for s_ in range(4):
                    if wr >> ARGX[s_] & 1:
                        cur[s_] = 2
                    elif wr >> ARGI[s_] & 1:
                        cur[s_] = 1
                    elif cur[s_] == 2 and ins.op_count == 2 and ins.op0_kind == K.MEMORY and \
                            ins.op1_kind == K.REGISTER and gidx(ins.op1_register) == ARGX[s_]:
                        cur[s_] = 3
                out = tuple(cur)
            # xmm_s written since the previous call, whatever came last (bits, merged by OR)
            ox = 0 if k in ("call", "icall") else (mx[i] | sum(1 << s_ for s_ in range(4) if wr >> ARGX[s_] & 1))
            for j in f.succ[i]:
                if mx[j] | ox != mx[j]:
                    mx[j] |= ox
                    if mr[j] is not None and j not in work:
                        work.append(j)
                if mr[j] is None:
                    mr[j] = out
                    work.append(j)
                else:
                    m = tuple(x if x == y or y == 0 else y if x == 0 else 4 for x, y in zip(mr[j], out))
                    if m != mr[j]:
                        mr[j] = m
                        work.append(j)
        self.mr = [m or (0, 0, 0, 0) for m in mr]
        self.mx = mx
        # call signatures
        self.csig = {}
        self.unk = set()   # call sites whose callee signature is unknown: lift_icall passes the whole register file
        self.imp = set()   # calls of imports (decorated name: exact signature)
        for i, a in enumerate(f.order):
            if f.kind.get(a) in ("call", "icall", "tail", "itail", "ctail") and a not in f.chkcall:
                self.csig[i] = self.site_sig(i)
        # backward: flags and xmm0 live after each instruction
        live_out = [0] * n
        live_in = [0] * n
        pred = [[] for _ in range(n)]
        for i in range(n):
            for j in f.succ[i]:
                pred[j].append(i)
        work = list(range(n))
        inq = [True] * n
        while work:
            i = work.pop()
            inq[i] = False
            a = f.order[i]
            ins = f.ins[a]
            k = f.kind.get(a)
            lo = 0
            for j in f.succ[i]:
                lo |= live_in[j]
            live_out[i] = lo
            rd, wr = f.rw[i]
            if k in ("call", "icall") and i in self.csig:
                li = XMM0BIT if self.csig[i][0][0] else 0
            elif k in ("tail", "itail"):
                li = XMM0BIT if self.csig[i][0][0] else 0
            elif k == "ret":
                li = XMM0BIT if self.retf else RAXBIT
            else:
                use = ins.rflags_read & F_ALL
                de = ins.rflags_modified & F_ALL
                if ins.mnemonic in (M.SHL, M.SHR, M.SAR, M.SAL, M.ROL, M.ROR) and ins.op1_kind == K.REGISTER:
                    de = 0
                if rd >> 16 & 1:
                    use |= XMM0BIT
                if wr >> 16 & 1:
                    de |= XMM0BIT
                if rd & 1:
                    use |= RAXBIT
                if wr & 1:
                    de |= RAXBIT   # also `mov al, 1`: what is read afterwards is the part just written
                li = (lo & ~de) | use
                if k == "ctail":
                    li |= XMM0BIT if self.csig[i][0][0] else 0
            if li != live_in[i]:
                live_in[i] = li
                for p in pred[i]:
                    if not inq[p]:
                        inq[p] = True
                        work.append(p)
        self.live_out = live_out
        self.nstack = 12 if self.vararg else self.sg[1]
        if s["addr_taken"]:
            self.notes.append("address of a stack argument taken")
        # frame depth below the entry rsp
        depth = 0
        for a in f.order:
            ins = f.ins[a]
            mn = ins.mnemonic
            if mn == M.PUSH:
                depth += 8
            elif ins.op_count == 2 and ins.op0_kind == K.REGISTER and ins.op0_register == R.RSP:
                if mn == M.SUB and ins.op1_kind in IMM_W:
                    depth += ins.immediate(1) & 0x7fffffff
                elif mn == M.ADD and ins.op1_kind in IMM_W:
                    v = ins.immediate(1)
                    if v >= 1 << 63:
                        depth += (1 << 64) - v
                elif mn == M.SUB:
                    depth += f.chk[a]
                elif mn == M.AND:
                    depth += 256
                elif mn == M.LEA and ins.memory_base == R.RSP and sdisp(ins) < 0:
                    depth += -sdisp(ins)
                elif mn in (M.MOV, M.LEA):
                    pass
                else:
                    raise Unsupported(f"rsp written by {MN[mn]}")
        self.depth = (depth + 64 + 15) // 16 * 16 + 8

    # ---- operands -----------------------------------------------------------------------------------------

    def sym(self, va):
        if self.P.img.section_of(va) is None and self.P.base <= va < self.P.base + 0x1000:
            # the PE header: from the linker's __ImageBase, not from a .text symbol
            d = va - self.P.base
            return f"((u64)&__ImageBase + 0x{d:x})" if d else "((u64)&__ImageBase)"
        if self.P.img.section_of(va) is None:
            self.ext.add("DAT_180001000")
            d = va - 0x180001000
            return f"((u64)ext::DAT_180001000 {'+' if d >= 0 else '-'} 0x{abs(d):x})"
        self.ext.add(f"DAT_{va:x}")
        return f"(u64)ext::DAT_{va:x}"

    def ea(self, ins):
        base, idx, sc = ins.memory_base, ins.memory_index, ins.memory_index_scale
        if base == R.RIP:
            return self.sym(ins.memory_displacement)
        parts = []
        for r, m in ((base, 1), (idx, sc)):
            if r == R.NONE:
                continue
            if not RX.is_gpr(r) or RX.size(r) != 8:
                raise Unsupported("address register " + RN[r])
            parts.append(GP[RX.number(r)] + (f" * {m}" if m > 1 else ""))
        d = sdisp(ins)
        if not parts:
            if self.base_ok(d):
                return self.sym(d)
            return f"0x{d & (1 << 64) - 1:x}ull"
        e = " + ".join(parts)
        if d:
            e += f" + 0x{d:x}" if d > 0 else f" - 0x{-d:x}"
        t = self.P.rvadisp(ins)
        if t is not None and t >= 0x180001000:   # (below: the PE header, which does not move)
            # an RVA added to __ImageBase: plus how far the target's own symbol moved from its original RVA; 0 while
            # the image keeps its original layout
            e += f" + ({self.sym(t)} - (u64)&__ImageBase - 0x{t - self.P.base:x})"
        return f"({e})"

    def base_ok(self, va):
        return self.P.base <= va < self.P.base + self.P.size_img

    def mem(self, ins, w):
        seg = ins.segment_prefix
        if seg == R.GS:
            return f"__readgs{ {1: 'byte', 2: 'word', 4: 'dword', 8: 'qword'}[w] }((unsigned long){self.ea(ins)})"
        if seg not in (R.NONE, R.DS, R.SS, R.ES, R.CS):
            raise Unsupported("segment " + RN[seg])
        return f"M{w * 8}({self.ea(ins)})"

    def rreg(self, reg):
        if reg in HIGH:
            return f"(u8)({GP[HIGH[reg]]} >> 8)"
        if not RX.is_gpr(reg):
            raise Unsupported("register " + RN[reg])
        w = RX.size(reg)
        n = GP[RX.number(RX.full_register(reg))]
        return n if w == 8 else f"({T[w]}){n}"

    def wreg(self, reg, e):
        if reg in HIGH:
            n = GP[HIGH[reg]]
            return f"{n} = ({n} & ~0xff00ull) | ((u64)(u8)({e}) << 8);"
        if not RX.is_gpr(reg):
            raise Unsupported("register " + RN[reg])
        w = RX.size(reg)
        n = GP[RX.number(RX.full_register(reg))]
        if w == 8:
            return f"{n} = {e};"
        if w == 4:
            return f"{n} = (u32)({e});"
        m = "0xffffull" if w == 2 else "0xffull"
        return f"{n} = ({n} & ~{m}) | ({T[w]})({e});"

    def imm(self, ins, i, w):
        v = ins.immediate(i) & ((1 << (8 * w)) - 1)
        return f"({T[w]})0x{v:x}{'ull' if w == 8 else 'u'}"

    def rd(self, ins, i, w=None):
        k = ins.op_kind(i)
        if k == K.REGISTER:
            return self.rreg(ins.op_register(i))
        if k == K.MEMORY:
            return self.mem(ins, opw(ins, i))
        if k in IMM_W:
            return self.imm(ins, i, w or IMM_W[k])
        raise Unsupported(f"operand kind {k}")

    def wr(self, ins, i, e):
        k = ins.op_kind(i)
        if k == K.REGISTER:
            return self.wreg(ins.op_register(i), e)
        if k == K.MEMORY:
            if ins.segment_prefix not in (R.NONE, R.DS, R.SS, R.ES, R.CS):
                raise Unsupported("segment write")
            w = opw(ins, i)
            return f"M{w * 8}({self.ea(ins)}) = ({T[w]})({e});"
        raise Unsupported(f"write operand kind {k}")

    def xr(self, ins, i):
        """xmm operand i as an __m128 expression (memory: as many bytes as the instruction reads)."""
        k = ins.op_kind(i)
        if k == K.REGISTER:
            r = ins.op_register(i)
            if not RX.is_xmm(r):
                raise Unsupported("register " + RN[r])
            return f"xmm{RX.number(r)}"
        if k == K.MEMORY:
            w = X.MemorySizeExt.size(ins.memory_size)
            e = self.ea(ins)
            if w == 4:
                return f"_mm_load_ss(MF({e}))"
            if w == 8:
                return f"DP(_mm_load_sd(MD({e})))"
            if w == 16:
                return f"_mm_loadu_ps(MF({e}))"
        raise Unsupported("xmm operand")

    def need(self, i, ins):
        return self.live_out[i] & ins.rflags_modified & F_ALL

    # ---- flags --------------------------------------------------------------------------------------------

    @staticmethod
    def fl_common(need, bits):
        o = []
        if need & F_ZF:
            o.append("zf = r_ == 0;")
        if need & F_SF:
            o.append(f"sf = (u8)(r_ >> {bits - 1});")
        if need & F_PF:
            o.append("pf = lift_par(r_);")
        if need & F_AF:
            o.append("af = (u8)(((a_ ^ b_ ^ r_) >> 4) & 1);")
        return o

    # ---- instructions -------------------------------------------------------------------------------------

    def arith(self, i, ins):
        mn = ins.mnemonic
        w = opw(ins, 0)
        t, bits = T[w], w * 8
        need = self.need(i, ins)
        a = self.rd(ins, 0)
        b = self.rd(ins, 1, w)
        op = {M.ADD: "+", M.ADC: "+", M.SUB: "-", M.SBB: "-", M.CMP: "-", M.AND: "&", M.TEST: "&", M.OR: "|",
              M.XOR: "^"}[mn]
        store = mn not in (M.CMP, M.TEST)
        lock = ins.has_lock_prefix
        if lock:
            if ins.op0_kind != K.MEMORY or mn in (M.ADC, M.SBB):
                raise Unsupported("lock " + MN[mn])
            sfx = {1: "8", 2: "16", 4: "", 8: "64"}[w]
            p = f"LP{bits}({self.ea(ins)})"
            fn = {M.ADD: "ExchangeAdd", M.SUB: "ExchangeAdd", M.AND: "And", M.OR: "Or", M.XOR: "Xor"}[mn]
            arg = f"({ST[w]})b_" if mn != M.SUB else f"({ST[w]})(0 - b_)"
            o = [f"{t} b_ = {b};", f"{t} a_ = ({t})_Interlocked{fn}{sfx}({p}, {arg});", f"{t} r_ = ({t})(a_ {op} b_);"]
        elif not need and mn not in (M.ADC, M.SBB):
            return [self.wr(ins, 0, f"{a} {op} {b}")] if store else []
        elif mn in (M.ADC, M.SBB):
            o = [f"{t} a_ = {a}, b_ = {b}; u8 c_ = cf;", f"{t} t_ = ({t})(a_ {op} b_);", f"{t} r_ = ({t})(t_ {op} c_);"]
        else:
            o = [f"{t} a_ = {a}, b_ = {b};", f"{t} r_ = ({t})(a_ {op} b_);"]
        if mn in (M.AND, M.TEST, M.OR, M.XOR):
            if need & F_CF:
                o.append("cf = 0;")
            if need & F_OF:
                o.append("of = 0;")
            need &= ~F_AF
        elif mn == M.ADD:
            if need & F_CF:
                o.append("cf = r_ < a_;")
            if need & F_OF:
                o.append(f"of = (u8)(((a_ ^ r_) & (b_ ^ r_)) >> {bits - 1});")
        elif mn == M.ADC:
            if need & F_CF:
                o.append("cf = (t_ < a_) | (r_ < t_);")
            if need & F_OF:
                o.append(f"of = (u8)(((a_ ^ r_) & (b_ ^ r_)) >> {bits - 1});")
        elif mn in (M.SUB, M.CMP):
            if need & F_CF:
                o.append("cf = a_ < b_;")
            if need & F_OF:
                o.append(f"of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> {bits - 1});")
        elif mn == M.SBB:
            if need & F_CF:
                o.append("cf = (a_ < b_) | (t_ < c_);")
            if need & F_OF:
                o.append(f"of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> {bits - 1});")
        o += self.fl_common(need, bits)
        if store and not lock:
            o.append(self.wr(ins, 0, "r_"))
        return ["{ " + " ".join(o) + " }"]

    def incdec(self, i, ins):
        mn = ins.mnemonic
        w = opw(ins, 0)
        t, bits = T[w], w * 8
        need = self.need(i, ins)
        op = "+" if mn == M.INC else "-"
        smin = f"({t})0x{1 << (bits - 1):x}ull"
        if ins.has_lock_prefix:
            sfx = {1: "8", 2: "16", 4: "", 8: "64"}[w]
            v = "1" if mn == M.INC else "-1"
            o = [f"{t} b_ = 1; {t} a_ = ({t})_InterlockedExchangeAdd{sfx}(LP{bits}({self.ea(ins)}), {v});",
                 f"{t} r_ = ({t})(a_ {op} 1);"]
        elif not need:
            return [self.wr(ins, 0, f"{self.rd(ins, 0)} {op} 1")]
        else:
            o = [f"{t} a_ = {self.rd(ins, 0)}, b_ = 1;", f"{t} r_ = ({t})(a_ {op} 1);"]
        if need & F_OF:
            o.append(f"of = {'r_' if mn == M.INC else 'a_'} == {smin};")
        o += self.fl_common(need, bits)
        if not ins.has_lock_prefix:
            o.append(self.wr(ins, 0, "r_"))
        return ["{ " + " ".join(o) + " }"]

    def shift(self, i, ins):
        mn = ins.mnemonic
        w = opw(ins, 0)
        t, bits = T[w], w * 8
        need = self.need(i, ins)
        mask = 63 if w == 8 else 31
        if ins.op_count == 1:
            cnt = "1"
            const = 1
        elif ins.op1_kind in IMM_W:
            const = ins.immediate(1) & mask
            cnt = str(const)
        else:
            const = None
            cnt = f"((u8)rcx & {mask})"
        if const == 0:
            return []
        a = self.rd(ins, 0)
        if mn in (M.ROL, M.ROR):
            fn = {1: "8", 2: "16", 4: "", 8: "64"}[w]
            e = f"_rot{'l' if mn == M.ROL else 'r'}{fn}(a_, c_)"
        elif mn in (M.SHL, M.SAL):
            e = f"({t})(a_ << c_)"
        elif mn == M.SHR:
            e = f"({t})(a_ >> c_)"
        else:
            e = f"({t})(({ST[w]})a_ >> c_)"
        if const is not None and const >= bits:
            raise Unsupported("shift count")
        o = [f"{t} a_ = {a}; u8 c_ = {cnt};", f"{t} r_ = {e};"]
        fl = []
        if mn in (M.SHL, M.SAL):
            if need & (F_CF | F_OF):
                fl.append(f"u8 k_ = (u8)((a_ >> ({bits} - c_)) & 1);")
            if need & F_CF:
                fl.append("cf = k_;")
            if need & F_OF:
                fl.append(f"of = (u8)(r_ >> {bits - 1}) ^ k_;")
        elif mn == M.SHR:
            if need & F_CF:
                fl.append("cf = (u8)((a_ >> (c_ - 1)) & 1);")
            if need & F_OF:
                fl.append(f"of = (u8)(a_ >> {bits - 1});")
        elif mn == M.SAR:
            if need & F_CF:
                fl.append(f"cf = (u8)((({ST[w]})a_ >> (c_ - 1)) & 1);")
            if need & F_OF:
                fl.append("of = 0;")
        elif mn == M.ROL:
            if need & F_CF:
                fl.append("cf = (u8)(r_ & 1);")
            if need & F_OF:
                fl.append(f"of = (u8)(r_ >> {bits - 1}) ^ (u8)(r_ & 1);")
        else:
            if need & F_CF:
                fl.append(f"cf = (u8)(r_ >> {bits - 1});")
            if need & F_OF:
                fl.append(f"of = (u8)(r_ >> {bits - 1}) ^ (u8)((r_ >> {bits - 2}) & 1);")
        if mn not in (M.ROL, M.ROR):
            fl += self.fl_common(need & ~F_AF, bits)
        if fl:
            o.append(" ".join(fl) if const is not None else "if (c_) { " + " ".join(fl) + " }")
        o.append(self.wr(ins, 0, "r_"))
        return ["{ " + " ".join(o) + " }"]

    def muldiv(self, i, ins):
        mn = ins.mnemonic
        need = self.need(i, ins)
        cfof = [x for x, b in (("cf", F_CF), ("of", F_OF)) if need & b]
        if mn == M.IMUL and ins.op_count >= 2:
            w = opw(ins, 0)
            a = self.rd(ins, 1 if ins.op_count == 3 else 0)
            b = self.rd(ins, 2, w) if ins.op_count == 3 else self.rd(ins, 1, w)
            if not cfof:
                return [self.wr(ins, 0, f"{a} * {b}")]
            fl = " = ".join(cfof)
            if w == 8:
                return ["{ s64 h_; s64 l_ = _mul128((s64)" + a + ", (s64)" + b + ", &h_); " +
                        f"{fl} = h_ != (l_ >> 63); " + self.wr(ins, 0, "(u64)l_") + " }"]
            return [f"{{ s64 p_ = (s64)({ST[w]}){a} * (s64)({ST[w]}){b}; {fl} = p_ != (s64)({ST[w]})p_; " +
                    self.wr(ins, 0, f"({T[w]})p_") + " }"]
        w = opw(ins, 0)
        v = self.rd(ins, 0)
        if w not in (4, 8):
            raise Unsupported(f"{MN[mn]} width {w}")
        fl = (" = ".join(cfof) + " = ") if cfof else ""
        if mn == M.MUL:
            if w == 4:
                return [f"{{ u64 p_ = (u64)(u32)rax * (u64){v}; " + (f"{fl}(p_ >> 32) != 0; " if fl else "") +
                        "rax = (u32)p_; rdx = (u32)(p_ >> 32); }"]
            return [f"{{ u64 h_; u64 l_ = _umul128(rax, {v}, &h_); " + (f"{fl}h_ != 0; " if fl else "") +
                    "rax = l_; rdx = h_; }"]
        if mn == M.IMUL:
            if w == 4:
                return [f"{{ s64 p_ = (s64)(s32)rax * (s64)(s32){v}; " + (f"{fl}p_ != (s64)(s32)p_; " if fl else "") +
                        "rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }"]
            return [f"{{ s64 h_; s64 l_ = _mul128((s64)rax, (s64){v}, &h_); " +
                    (f"{fl}h_ != (l_ >> 63); " if fl else "") + "rax = (u64)l_; rdx = (u64)h_; }"]
        if mn == M.DIV:
            if w == 4:
                return [f"{{ u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = {v}; "
                        "rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }"]
            return [f"{{ u64 v_ = {v}; lift_div64(rax, rdx, v_); }}"]
        if w == 4:
            return [f"{{ s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32){v}; "
                    "rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }"]
        return [f"{{ u64 v_ = {v}; lift_idiv64(rax, rdx, v_); }}"]

    def bittest(self, i, ins):
        mn = ins.mnemonic
        w = opw(ins, 0)
        bits = w * 8
        need = self.need(i, ins) & F_CF
        if w not in (4, 8):
            raise Unsupported("bt width")
        idx = self.rd(ins, 1, 1) if ins.op1_kind in IMM_W else self.rd(ins, 1)
        if ins.op0_kind == K.REGISTER:
            a = self.rd(ins, 0)
            o = [f"{T[w]} a_ = {a}; u8 n_ = (u8)({idx}) & {bits - 1};"]
            if need:
                o.append("cf = (u8)((a_ >> n_) & 1);")
            one = f"(({T[w]})1 << n_)"
            if mn == M.BTS:
                o.append(self.wr(ins, 0, f"a_ | {one}"))
            elif mn == M.BTR:
                o.append(self.wr(ins, 0, f"a_ & ~{one}"))
            elif mn == M.BTC:
                o.append(self.wr(ins, 0, f"a_ ^ {one}"))
            return ["{ " + " ".join(o) + " }"]
        lock = ins.has_lock_prefix
        fn = {M.BT: "_bittest", M.BTS: "_bittestandset", M.BTR: "_bittestandreset", M.BTC: "_bittestandcomplement"}[mn]
        if lock:
            if mn not in (M.BTS, M.BTR):
                raise Unsupported("lock " + MN[mn])
            fn = "_interlocked" + fn[1:]
        if w == 8:
            fn += "64"
        pt = "__int64" if w == 8 else "long"
        if ins.op1_kind in IMM_W:
            idx = str(ins.immediate(1) & (bits - 1))
        e = f"{fn}(({pt} *){self.ea(ins)}, ({pt})({ST[w]})({idx}))"
        return [f"cf = {e};" if need else f"(void){e};"]

    def xchg(self, i, ins):
        mn = ins.mnemonic
        w = opw(ins, 0)
        t, bits = T[w], w * 8
        sfx = {1: "8", 2: "16", 4: "", 8: "64"}[w]
        need = self.need(i, ins)
        if mn == M.XCHG:
            if ins.op0_kind == K.MEMORY or ins.op1_kind == K.MEMORY:
                m, r = (0, 1) if ins.op0_kind == K.MEMORY else (1, 0)
                e = f"({t})_InterlockedExchange{sfx}(LP{bits}({self.ea(ins)}), ({ST[w]}){self.rd(ins, r)})"
                return [self.wr(ins, r, e)]
            return [f"{{ {t} t_ = {self.rd(ins, 0)}; " + self.wr(ins, 0, self.rd(ins, 1)) + " " +
                    self.wr(ins, 1, "t_") + " }"]
        if mn == M.XADD:
            if ins.op0_kind != K.MEMORY:
                raise Unsupported("xadd reg")
            o = [f"{t} b_ = {self.rd(ins, 1)};",
                 f"{t} a_ = ({t})_InterlockedExchangeAdd{sfx}(LP{bits}({self.ea(ins)}), ({ST[w]})b_);",
                 f"{t} r_ = ({t})(a_ + b_);"]
            if need & F_CF:
                o.append("cf = r_ < a_;")
            if need & F_OF:
                o.append(f"of = (u8)(((a_ ^ r_) & (b_ ^ r_)) >> {bits - 1});")
            o += self.fl_common(need, bits)
            o.append(self.wr(ins, 1, "a_"))
            return ["{ " + " ".join(o) + " }"]
        # cmpxchg: a_ = accumulator, b_ = the destination's old value
        acc = ACC[w]
        if ins.op0_kind == K.MEMORY:
            o = [f"{t} a_ = {self.rreg(acc)};",
                 f"{t} b_ = ({t})_InterlockedCompareExchange{sfx}(LP{bits}({self.ea(ins)}), "
                 f"({ST[w]}){self.rd(ins, 1)}, ({ST[w]})a_);"]
            tail = "if (b_ != a_) { " + self.wreg(acc, "b_") + " }"
        else:
            o = [f"{t} a_ = {self.rreg(acc)}, b_ = {self.rd(ins, 0)};"]
            tail = "if (b_ == a_) { " + self.wr(ins, 0, self.rd(ins, 1)) + " } else { " + self.wreg(acc, "b_") + " }"
        o.append(f"{t} r_ = ({t})(a_ - b_);")
        if need & F_CF:
            o.append("cf = a_ < b_;")
        if need & F_OF:
            o.append(f"of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> {bits - 1});")
        o += self.fl_common(need, bits)
        o.append(tail)
        return ["{ " + " ".join(o) + " }"]

    def string(self, i, ins):
        mn = ins.mnemonic
        w = {M.MOVSB: 1, M.MOVSW: 2, M.MOVSD: 4, M.MOVSQ: 8, M.STOSB: 1, M.STOSW: 2, M.STOSD: 4, M.STOSQ: 8}.get(mn)
        if w is None or ins.has_repne_prefix:
            raise Unsupported("string " + MN[mn])
        if mn in (M.MOVSB, M.MOVSW, M.MOVSD, M.MOVSQ):
            body = f"M{w * 8}(rdi) = M{w * 8}(rsi); rsi += {w}; rdi += {w};"
        else:
            body = f"M{w * 8}(rdi) = ({T[w]})rax; rdi += {w};"
        if ins.has_rep_prefix:
            return ["while (rcx) { " + body + " --rcx; }"]
        return ["{ " + body + " }"]

    SS = {M.ADDSS: "add", M.SUBSS: "sub", M.MULSS: "mul", M.DIVSS: "div", M.MINSS: "min", M.MAXSS: "max"}
    SD = {M.ADDSD: "add", M.SUBSD: "sub", M.MULSD: "mul", M.DIVSD: "div", M.MINSD: "min", M.MAXSD: "max"}
    PS = {M.ADDPS: "add", M.SUBPS: "sub", M.MULPS: "mul", M.DIVPS: "div", M.MINPS: "min", M.MAXPS: "max",
          M.ANDPS: "and", M.ANDNPS: "andnot", M.ORPS: "or", M.XORPS: "xor", M.UNPCKLPS: "unpacklo",
          M.UNPCKHPS: "unpackhi", M.MOVLHPS: "movelh", M.MOVHLPS: "movehl"}
    PDM = {M.ADDPD: "add", M.SUBPD: "sub", M.MULPD: "mul", M.DIVPD: "div", M.MINPD: "min", M.MAXPD: "max",
           M.ANDPD: "and", M.ANDNPD: "andnot", M.ORPD: "or", M.XORPD: "xor", M.UNPCKLPD: "unpacklo",
           M.UNPCKHPD: "unpackhi"}
    PIM = {M.PXOR: "xor_si128", M.PAND: "and_si128", M.PANDN: "andnot_si128", M.POR: "or_si128",
           M.PADDB: "add_epi8", M.PADDW: "add_epi16", M.PADDD: "add_epi32", M.PADDQ: "add_epi64",
           M.PSUBB: "sub_epi8", M.PSUBW: "sub_epi16", M.PSUBD: "sub_epi32", M.PSUBQ: "sub_epi64",
           M.PCMPEQB: "cmpeq_epi8", M.PCMPEQW: "cmpeq_epi16", M.PCMPEQD: "cmpeq_epi32",
           M.PCMPGTB: "cmpgt_epi8", M.PCMPGTW: "cmpgt_epi16", M.PCMPGTD: "cmpgt_epi32",
           M.PUNPCKLBW: "unpacklo_epi8", M.PUNPCKLWD: "unpacklo_epi16", M.PUNPCKLDQ: "unpacklo_epi32",
           M.PUNPCKLQDQ: "unpacklo_epi64", M.PUNPCKHBW: "unpackhi_epi8", M.PUNPCKHWD: "unpackhi_epi16",
           M.PUNPCKHDQ: "unpackhi_epi32", M.PUNPCKHQDQ: "unpackhi_epi64", M.PMULUDQ: "mul_epu32",
           M.PMULLW: "mullo_epi16", M.PACKSSDW: "packs_epi32", M.PACKSSWB: "packs_epi16",
           M.PACKUSWB: "packus_epi16", M.PMINUB: "min_epu8", M.PMAXUB: "max_epu8", M.PMINSW: "min_epi16",
           M.PMAXSW: "max_epi16", M.PAVGB: "avg_epu8", M.PAVGW: "avg_epu16", M.PMADDWD: "madd_epi16",
           M.PMULLD: "mullo_epi32", M.PMULDQ: "mul_epi32", M.PMINSD: "min_epi32", M.PMAXSD: "max_epi32",
           M.PMINUD: "min_epu32", M.PMAXUD: "max_epu32", M.PCMPEQQ: "cmpeq_epi64",
           # saturating and high-half forms (CRI)
           M.PADDUSB: "adds_epu8", M.PADDUSW: "adds_epu16", M.PSUBUSB: "subs_epu8", M.PSUBUSW: "subs_epu16",
           M.PADDSB: "adds_epi8", M.PADDSW: "adds_epi16", M.PSUBSB: "subs_epi8", M.PSUBSW: "subs_epi16",
           M.PMULHW: "mulhi_epi16", M.PMULHUW: "mulhi_epu16", M.PSADBW: "sad_epu8"}
    PMOV = {M.PMOVSXBW: "epi8_epi16", M.PMOVSXBD: "epi8_epi32", M.PMOVSXBQ: "epi8_epi64", M.PMOVSXWD: "epi16_epi32",
            M.PMOVSXWQ: "epi16_epi64", M.PMOVSXDQ: "epi32_epi64", M.PMOVZXBW: "epu8_epi16", M.PMOVZXBD: "epu8_epi32",
            M.PMOVZXBQ: "epu8_epi64", M.PMOVZXWD: "epu16_epi32", M.PMOVZXWQ: "epu16_epi64",
            M.PMOVZXDQ: "epu32_epi64"}
    PSHIFT = {M.PSLLW: "sll{}_epi16", M.PSLLD: "sll{}_epi32", M.PSLLQ: "sll{}_epi64", M.PSRLW: "srl{}_epi16",
              M.PSRLD: "srl{}_epi32", M.PSRLQ: "srl{}_epi64", M.PSRAW: "sra{}_epi16", M.PSRAD: "sra{}_epi32"}
    CMPP = ["eq", "lt", "le", "unord", "neq", "nlt", "nle", "ord"]

    def wrote32_before(self, i, reg):
        """The instruction that last wrote `reg` before instruction i, on the straight path (no branch lands in
        between), writes its 32-bit form (so its upper half is zero)."""
        f = self.f
        if not hasattr(self, "_landing"):
            self._landing = set(f.target.values()) | {t for v in f.jt.values() for t in v}
        g = gidx(reg)
        for j in range(i - 1, max(-1, i - 16), -1):
            if f.order[j + 1] in self._landing:
                return False
            if f.rw[j][1] >> g & 1:
                p = f.ins[f.order[j]]
                return p.op_count >= 1 and p.op0_kind == K.REGISTER and gidx(p.op0_register) == g and                     RX.size(p.op0_register) == 4
        return False

    def sse(self, i, ins):
        mn = ins.mnemonic
        k0 = ins.op0_kind
        k1 = ins.op1_kind if ins.op_count > 1 else None
        d = self.xr(ins, 0) if k0 == K.REGISTER and RX.is_xmm(ins.op0_register) else None
        ea = self.ea(ins) if K.MEMORY in (k0, k1) else None
        if mn == M.MOVSS:
            if k0 == K.MEMORY:
                return [f"_mm_store_ss(MF({ea}), {self.xr(ins, 1)});"]
            return [f"{d} = _mm_load_ss(MF({ea}));" if k1 == K.MEMORY else f"{d} = _mm_move_ss({d}, {self.xr(ins, 1)});"]
        if mn == M.MOVSD:
            if k0 == K.MEMORY:
                return [f"_mm_store_sd(MD({ea}), PD({self.xr(ins, 1)}));"]
            return [f"{d} = DP(_mm_load_sd(MD({ea})));" if k1 == K.MEMORY
                    else f"{d} = DP(_mm_move_sd(PD({d}), PD({self.xr(ins, 1)})));"]
        if mn in (M.MOVAPS, M.MOVUPS, M.MOVAPD, M.MOVUPD, M.MOVDQA, M.MOVDQU, M.MOVNTPS, M.MOVNTDQ, M.MOVNTPD):
            if k0 == K.MEMORY:
                return [f"_mm_storeu_ps(MF({ea}), {self.xr(ins, 1)});"]
            return [f"{d} = {self.xr(ins, 1)};"]
        if mn == M.MOVD:
            if d:
                return [f"{d} = IP(_mm_cvtsi32_si128((int){self.rd(ins, 1)}));"]
            return [self.wr(ins, 0, f"(u32)_mm_cvtsi128_si32(PI({self.xr(ins, 1)}))")]
        if mn == M.MOVQ:
            if d and k1 == K.REGISTER and RX.is_xmm(ins.op1_register):
                return [f"{d} = IP(_mm_move_epi64(PI({self.xr(ins, 1)})));"]
            if d:
                return [f"{d} = IP(_mm_cvtsi64_si128((s64){self.rd(ins, 1)}));"]
            return [self.wr(ins, 0, f"(u64)_mm_cvtsi128_si64(PI({self.xr(ins, 1)}))")]
        if mn in (M.MOVLPS, M.MOVLPD, M.MOVHPS, M.MOVHPD):
            h = "h" if mn in (M.MOVHPS, M.MOVHPD) else "l"
            if k0 == K.MEMORY:
                return [f"_mm_store{h}_pi((__m64 *){ea}, {self.xr(ins, 1)});"]
            return [f"{d} = _mm_load{h}_pi({d}, (__m64 *){ea});"]
        if mn in self.SS:
            return [f"{d} = _mm_{self.SS[mn]}_ss({d}, {self.xr(ins, 1)});"]
        if mn in self.SD:
            return [f"{d} = DP(_mm_{self.SD[mn]}_sd(PD({d}), PD({self.xr(ins, 1)})));"]
        if mn in self.PS:
            return [f"{d} = _mm_{self.PS[mn]}_ps({d}, {self.xr(ins, 1)});"]
        if mn in self.PDM:
            return [f"{d} = DP(_mm_{self.PDM[mn]}_pd(PD({d}), PD({self.xr(ins, 1)})));"]
        if mn in self.PIM:
            return [f"{d} = IP(_mm_{self.PIM[mn]}(PI({d}), PI({self.xr(ins, 1)})));"]
        if mn in self.PMOV:
            if k1 == K.MEMORY:
                w = X.MemorySizeExt.size(ins.memory_size)
                src = {2: f"_mm_cvtsi32_si128(M16({ea}))", 4: f"_mm_cvtsi32_si128((int)M32({ea}))",
                       8: f"_mm_loadl_epi64((__m128i *){ea})"}[w]
            else:
                src = f"PI({self.xr(ins, 1)})"
            return [f"{d} = IP(_mm_cvt{self.PMOV[mn]}({src}));"]
        if mn in self.PSHIFT:
            if k1 in IMM_W:
                return [f"{d} = IP(_mm_{self.PSHIFT[mn].format('i')}(PI({d}), {ins.immediate(1) & 0xff}));"]
            return [f"{d} = IP(_mm_{self.PSHIFT[mn].format('')}(PI({d}), PI({self.xr(ins, 1)})));"]
        if mn in (M.PSRLDQ, M.PSLLDQ):
            return [f"{d} = IP(_mm_{'srli' if mn == M.PSRLDQ else 'slli'}_si128(PI({d}), {ins.immediate(1) & 0xff}));"]
        if mn in (M.SQRTPS, M.RSQRTPS, M.RCPPS):
            return [f"{d} = _mm_{MN[mn][:-2].lower()}_ps({self.xr(ins, 1)});"]
        if mn in (M.SQRTSS, M.RSQRTSS, M.RCPSS):
            return [f"{d} = _mm_move_ss({d}, _mm_{MN[mn][:-2].lower()}_ss({self.xr(ins, 1)}));"]
        if mn == M.SQRTSD:
            return [f"{d} = DP(_mm_sqrt_sd(PD({d}), PD({self.xr(ins, 1)})));"]
        if mn == M.SQRTPD:
            return [f"{d} = DP(_mm_sqrt_pd(PD({self.xr(ins, 1)})));"]
        if mn in (M.CVTSI2SS, M.CVTSI2SD):
            w = opw(ins, 1)
            c = f"({'int' if w == 4 else 's64'}){self.rd(ins, 1)}"
            if w == 8 and ins.op1_kind == K.REGISTER and self.wrote32_before(i, ins.op1_register):
                # u32 -> float (mov eax, r32 / cvtsi2ss xmm, rax): VS2015 dropped the zero-extension of the C
                # `(u32)` here when it merged two overlapping loads (0x1801647f0); through xmm the
                # optimiser cannot fold it
                c = f"(s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32){self.rd(ins, 1)}))"
            fn = "si32" if w == 4 else "si64"
            if mn == M.CVTSI2SS:
                return [f"{d} = _mm_cvt{fn}_ss({d}, {c});"]
            return [f"{d} = DP(_mm_cvt{fn}_sd(PD({d}), {c}));"]
        if mn in (M.CVTTSS2SI, M.CVTSS2SI, M.CVTTSD2SI, M.CVTSD2SI):
            w = opw(ins, 0)
            fn = MN[mn].lower().replace("2si", "").replace("cvt", "")   # tss, ss, tsd, sd
            src = self.xr(ins, 1)
            if fn.endswith("sd"):
                src = f"PD({src})"
            return [self.wr(ins, 0, f"({T[w]})_mm_cvt{fn}_si{w * 8}({src})")]
        if mn == M.CVTSS2SD:
            return [f"{d} = DP(_mm_cvtss_sd(PD({d}), {self.xr(ins, 1)}));"]
        if mn == M.CVTSD2SS:
            return [f"{d} = _mm_cvtsd_ss({d}, PD({self.xr(ins, 1)}));"]
        if mn == M.CVTDQ2PS:
            return [f"{d} = _mm_cvtepi32_ps(PI({self.xr(ins, 1)}));"]
        if mn == M.CVTPS2DQ:
            return [f"{d} = IP(_mm_cvtps_epi32({self.xr(ins, 1)}));"]
        if mn == M.CVTTPS2DQ:
            return [f"{d} = IP(_mm_cvttps_epi32({self.xr(ins, 1)}));"]
        if mn == M.CVTTPD2DQ:
            return [f"{d} = IP(_mm_cvttpd_epi32(PD({self.xr(ins, 1)})));"]
        if mn == M.PEXTRW and k0 == K.REGISTER and not RX.is_xmm(ins.op0_register):
            # pextrw r32, xmm, imm8: the word, zero-extended
            return [self.wr(ins, 0, f"(u32)(u16)_mm_extract_epi16(PI({self.xr(ins, 1)}), {ins.immediate(2) & 7})")]
        if mn == M.PINSRW and d:
            src = f"M16({ea})" if k1 == K.MEMORY else f"(u16){self.rd(ins, 1)}"
            return [f"{d} = IP(_mm_insert_epi16(PI({d}), (int){src}, {ins.immediate(2) & 7}));"]
        if mn == M.CVTPS2PD:
            return [f"{d} = DP(_mm_cvtps_pd({self.xr(ins, 1)}));"]
        if mn == M.CVTPD2PS:
            return [f"{d} = _mm_cvtpd_ps(PD({self.xr(ins, 1)}));"]
        if mn == M.CVTDQ2PD:
            return [f"{d} = DP(_mm_cvtepi32_pd(PI({self.xr(ins, 1)})));"]
        if mn in (M.COMISS, M.UCOMISS, M.COMISD, M.UCOMISD):
            need = self.need(i, ins)
            if mn in (M.COMISS, M.UCOMISS):
                e = f"lift_fcmp(_mm_cvtss_f32({d}), _mm_cvtss_f32({self.xr(ins, 1)}))"
            else:
                e = f"lift_fcmp(_mm_cvtsd_f64(PD({d})), _mm_cvtsd_f64(PD({self.xr(ins, 1)})))"
            o = [f"int c_ = {e};"]
            for b, s in ((F_ZF, "zf = c_ >= 2;"), (F_PF, "pf = c_ == 3;"), (F_CF, "cf = (u8)(c_ & 1);"),
                         (F_OF, "of = 0;"), (F_SF, "sf = 0;")):
                if need & b:
                    o.append(s)
            return ["{ " + " ".join(o) + " }"] if need else []
        if mn in (M.SHUFPS, M.SHUFPD):
            if mn == M.SHUFPS:
                return [f"{d} = _mm_shuffle_ps({d}, {self.xr(ins, 1)}, {ins.immediate(2) & 0xff});"]
            return [f"{d} = DP(_mm_shuffle_pd(PD({d}), PD({self.xr(ins, 1)}), {ins.immediate(2) & 3}));"]
        if mn in (M.PSHUFD, M.PSHUFLW, M.PSHUFHW):
            fn = {M.PSHUFD: "shuffle_epi32", M.PSHUFLW: "shufflelo_epi16", M.PSHUFHW: "shufflehi_epi16"}[mn]
            return [f"{d} = IP(_mm_{fn}(PI({self.xr(ins, 1)}), {ins.immediate(2) & 0xff}));"]
        if mn in (M.CMPSS, M.CMPPS, M.CMPPD) or mn == M.CMPSD and d:
            p = self.CMPP[ins.immediate(2) & 7]
            if mn in (M.CMPSS, M.CMPPS):
                return [f"{d} = _mm_cmp{p}_{MN[mn][3:].lower()}({d}, {self.xr(ins, 1)});"]
            return [f"{d} = DP(_mm_cmp{p}_{MN[mn][3:].lower()}(PD({d}), PD({self.xr(ins, 1)})));"]
        if mn == M.MOVMSKPS:
            return [self.wr(ins, 0, f"(u32)_mm_movemask_ps({self.xr(ins, 1)})")]
        if mn == M.MOVMSKPD:
            return [self.wr(ins, 0, f"(u32)_mm_movemask_pd(PD({self.xr(ins, 1)}))")]
        if mn == M.PMOVMSKB:
            return [self.wr(ins, 0, f"(u32)_mm_movemask_epi8(PI({self.xr(ins, 1)}))")]
        if mn == M.LDMXCSR:
            return [f"_mm_setcsr(M32({ea}));"]
        if mn == M.STMXCSR:
            return [f"M32({ea}) = _mm_getcsr();"]
        raise Unsupported(MN[mn])

    def call(self, i, ins, tail=False):
        f = self.f
        a = f.order[i]
        k = f.kind[a]
        kinds, nst = self.csig[i]
        if k in ("call", "tail", "ctail"):
            t = f.target[a]
            self.ext.add(f"FUN_{t:x}")
            tgt = f"ext::FUN_{t:x}"
        elif ins.op0_kind == K.REGISTER:
            tgt = self.rreg(ins.op0_register)
        else:
            tgt = self.mem(ins, 8)
        keep = False
        if tail:
            rf = self.retf
        else:
            xl, rl = self.live_out[i] & XMM0BIT, self.live_out[i] & RAXBIT
            ks = k == "call" and P_keeps(self.P, f.callee[a])
            if xl and rl:   # both read later: what the callee is known to return, else the nearer read
                if k == "call":
                    rf = f.callee[a] in self.P.retf or ks
                else:
                    rf = True   # undecided: xmm0 (a stale rax is read on paths that set only al)
                    j, steps = i + 1, 0
                    while j < len(f.order) and steps < 64:
                        steps += 1
                        if f.rw[j][0] & 1 or f.rw[j][0] >> 16 & 1:
                            rf = not f.rw[j][0] & 1
                            break
                        kj = f.kind.get(f.order[j])
                        if kj == "jmp":
                            j = f.idx[f.target[f.order[j]]]
                            continue
                        if kj:
                            break
                        j += 1
            else:
                rf = bool(xl)
            keep = ks and not rf   # a leaf that never writes rax: the caller's rax survives the call
        if i not in self.imp and not (k == "call" and f.target[a] == COOKIE_CHECK):
            # unknown signature: the original's whole argument-register file and stack slots, through the thunk
            off = 0x28 if tail else 0x20
            nst = max(nst, 16)   # the callee reads what it needs; extra slots are harmless
            # one register block per function (lr_) and the stack slots read in place: a block per call site gave
            # big functions multi-kilobyte frames (__chkstk, deep lifted call chains)
            # after the call the caller keeps its own rcx, rdx, r8, r9, xmm1-3: the original is built with LTCG, which
            # lets a caller rely on registers an internal callee is known not to touch; our callees do not follow
            # those private conventions, so taking over what they leave broke boot (tried and reverted)
            call = f"{{ u64 v_ = LIFT_CALL({tgt}, 0x{off:x}, {nst}); rax = v_; xmm0 = lr_.ret; "
            if tail:
                return call + "LIFT_RET }"
            return call + "}"
        types = ["double" if x else "u64" for x in kinds] + ["u64"] * nst
        args = [f"LIFT_TOD(xmm{s})" if x else GP[ARGI[s]] for s, x in enumerate(kinds)]
        off = 0x28 if tail else 0x20
        args += [f"M64(rsp + 0x{off + 8 * s:x})" for s in range(nst)]
        e = f"(({'double' if rf else 'u64'} (*)({', '.join(types)})){tgt})({', '.join(args)})"
        if k == "call" and f.target[a] == COOKIE_CHECK and not tail:
            return f"((void (*)(u64)){tgt})(rcx);"   # __security_check_cookie preserves every register
        if tail:
            return (f"{{ xmm0 = LIFT_FROMD({e}); LIFT_RET }}" if rf else f"{{ rax = {e}; LIFT_RET }}")
        if keep:
            return f"{e};"
        return f"xmm0 = LIFT_FROMD({e});" if rf else f"rax = {e};"

    def one(self, i, ins):
        f = self.f
        a = f.order[i]
        mn = ins.mnemonic
        k = f.kind.get(a)
        if a in f.chkcall:
            return []
        if k in ("call", "icall"):
            return [self.call(i, ins)]
        if k in ("tail", "itail"):
            return [self.call(i, ins, tail=True)]
        if k == "ret":
            if ins.op_count and ins.immediate(0) != 0:   # `ret 0` (older compilers: CRI) is a plain ret
                raise Unsupported("ret imm")
            return ["LIFT_RET"]
        if k == "trap":
            return ["LIFT_TRAP();", "return;"]
        if k == "jmp":
            return [f"goto L_{f.target[a]:x};"]
        if k in ("jcc", "ctail"):
            if mn == M.JRCXZ:
                cond = "rcx == 0"
            elif mn in (M.LOOP, M.LOOPE, M.LOOPNE, M.JECXZ):
                raise Unsupported(MN[mn])
            else:
                cond = CC[ins.condition_code]
            if k == "ctail":
                return [f"if ({cond}) {self.call(i, ins, tail=True)}"]
            return [f"if ({cond}) goto L_{f.target[a]:x};"]
        if k == "jt":
            base = self.sym(self.P.base)
            cases = " ".join(f"case 0x{t - self.P.base:x}: goto L_{t:x};" for t in sorted(set(f.jt[a])))
            return [f"switch ((u32)({self.rreg(ins.op0_register)} - {base})) {{ {cases} default: LIFT_TRAP(); return; }}"]
        if any(ins.op_kind(j) in STR_KINDS for j in range(ins.op_count)):
            return self.string(i, ins)
        if mn == M.MOV:
            if ins.op0_kind == K.REGISTER and not RX.is_gpr(ins.op0_register) or \
                    ins.op1_kind == K.REGISTER and not RX.is_gpr(ins.op1_register):
                raise Unsupported("mov special register")
            return [self.wr(ins, 0, self.rd(ins, 1, opw(ins, 0)))]
        if mn == M.MOVZX:
            return [self.wr(ins, 0, self.rd(ins, 1))]
        if mn in (M.MOVSX, M.MOVSXD):
            return [self.wr(ins, 0, f"({ST[opw(ins, 0)]})({ST[opw(ins, 1)]}){self.rd(ins, 1)}")]
        if mn == M.LEA:
            if ins.segment_prefix not in (R.NONE, R.DS, R.SS, R.CS, R.ES):
                raise Unsupported("lea segment")
            return [self.wr(ins, 0, self.ea(ins))]
        if mn in (M.ADD, M.ADC, M.SUB, M.SBB, M.CMP, M.AND, M.TEST, M.OR, M.XOR):
            return self.arith(i, ins)
        if mn in (M.INC, M.DEC):
            return self.incdec(i, ins)
        if mn == M.NEG:
            w = opw(ins, 0)
            t, bits = T[w], w * 8
            need = self.need(i, ins)
            if ins.has_lock_prefix:
                raise Unsupported("lock neg")
            o = [f"{t} a_ = 0, b_ = {self.rd(ins, 0)};", f"{t} r_ = ({t})(0 - b_);"]
            if need & F_CF:
                o.append("cf = b_ != 0;")
            if need & F_OF:
                o.append(f"of = b_ == ({t})0x{1 << (bits - 1):x}ull;")
            o += self.fl_common(need, bits)
            o.append(self.wr(ins, 0, "r_"))
            return ["{ " + " ".join(o) + " }"]
        if mn == M.NOT:
            if ins.has_lock_prefix:
                raise Unsupported("lock not")
            return [self.wr(ins, 0, f"~{self.rd(ins, 0)}")]
        if mn in (M.SHL, M.SAL, M.SHR, M.SAR, M.ROL, M.ROR):
            return self.shift(i, ins)
        if mn in (M.IMUL, M.MUL, M.DIV, M.IDIV):
            return self.muldiv(i, ins)
        if mn in (M.BT, M.BTS, M.BTR, M.BTC):
            return self.bittest(i, ins)
        if mn in (M.XCHG, M.XADD, M.CMPXCHG):
            return self.xchg(i, ins)
        if mn == M.PUSH:
            if ins.op0_kind == K.REGISTER and RX.size(ins.op0_register) != 8:
                raise Unsupported("push 16")
            return [f"rsp -= 8; M64(rsp) = {self.rd(ins, 0, 8)};"]
        if mn == M.POP:
            if ins.op0_kind != K.REGISTER or RX.size(ins.op0_register) != 8:
                raise Unsupported("pop operand")
            return [f"{GP[RX.number(ins.op0_register)]} = M64(rsp); rsp += 8;"]
        if mn == M.LEAVE:
            return ["rsp = rbp; rbp = M64(rsp); rsp += 8;"]
        if mn in (M.NOP, M.PREFETCHW, M.PREFETCH, M.PREFETCHNTA, M.PREFETCHT0, M.PREFETCHT1, M.PREFETCHT2, M.PAUSE,
                  M.LFENCE, M.MFENCE, M.SFENCE):
            return []
        if mn == M.CDQ:
            return ["rdx = (u32)((s32)rax >> 31);"]
        if mn == M.CQO:
            return ["rdx = (u64)((s64)rax >> 63);"]
        if mn == M.CDQE:
            return ["rax = (u64)(s64)(s32)rax;"]
        if mn == M.CWDE:
            return ["rax = (u32)(s32)(s16)rax;"]
        if mn == M.CBW:
            return ["rax = (rax & ~0xffffull) | (u16)(s16)(s8)rax;"]
        if ins.condition_code and MN[mn].startswith("SET"):
            return [self.wr(ins, 0, f"(u8)({CC[ins.condition_code]})")]
        if ins.condition_code and MN[mn].startswith("CMOV"):
            return [self.wr(ins, 0, f"{CC[ins.condition_code]} ? {self.rd(ins, 1)} : {self.rd(ins, 0)}")]
        if mn in (M.BSF, M.BSR):
            w = opw(ins, 0)
            if w not in (4, 8):
                raise Unsupported("bsf width")
            need = self.need(i, ins)
            fn = ("_BitScanForward" if mn == M.BSF else "_BitScanReverse") + ("64" if w == 8 else "")
            return [f"{{ {T[w]} v_ = {self.rd(ins, 1)}; unsigned long n_ = 0; " + ("zf = v_ == 0; " if need & F_ZF else "") +
                    f"if ({fn}(&n_, v_)) {{ " + self.wr(ins, 0, "n_") + " } }"]
        if mn == M.BSWAP:
            w = opw(ins, 0)
            return [self.wr(ins, 0, f"{'_byteswap_uint64' if w == 8 else '_byteswap_ulong'}({self.rd(ins, 0)})")]
        if mn in (M.STC, M.CLC, M.CMC):
            return [{M.STC: "cf = 1;", M.CLC: "cf = 0;", M.CMC: "cf = !cf;"}[mn]]
        if mn in (M.CLD,):
            return []
        if mn == M.CPUID:   # __isa_available_init
            return ["{ int r_[4]; __cpuidex(r_, (int)rax, (int)rcx); rax = (u32)r_[0]; rbx = (u32)r_[1]; "
                    "rcx = (u32)r_[2]; rdx = (u32)r_[3]; }"]
        if mn == M.XGETBV:
            return ["{ u64 v_ = _xgetbv((unsigned)rcx); rax = (u32)v_; rdx = (u32)(v_ >> 32); }"]
        return self.sse(i, ins)

    def lift(self):
        f = self.f
        # variadic functions (MSVC va_start: r8 and r9 spilled to their home slots at entry) walk a variable argument
        # list past the slots a lifted function receives (lifted 0x180151770 crashed the boot)
        home = set()
        for ins in [f.ins[a] for a in f.order[:10]]:
            if ins.mnemonic == M.MOV and ins.op0_kind == K.MEMORY and ins.memory_base == R.RSP and \
                    ins.op1_kind == K.REGISTER:
                home.add((ins.memory_displacement, ins.op1_register))
        if (0x18, R.R8) in home and (0x20, R.R9) in home:
            #: lifted with the caller's home space (q_[-4..-1]) and VARIADIC_SLOTS stack slots copied,
            # so the argument walk reads the caller's real values; --no-variadic keeps the old refusal
            if not LIFT_VARIADIC:
                raise Unsupported("variadic (va_list)")
            self.nstack = max(self.nstack, VARIADIC_SLOTS)
        body = []
        for i, a in enumerate(f.order):
            ins = f.ins[a]
            try:
                st = self.one(i, ins)
            except Unsupported as e:
                raise Unsupported(f"{e} at {a:#x}") from None
            except KeyError as e:
                raise Unsupported(f"{MN[ins.mnemonic]} form ({e}) at {a:#x}") from None
            if a in f.labels:
                body.append(f"L_{a:x}:;")
            if self.asm:
                body.append(f"  // {a:x} {self.fmt.format(ins)}")
            body += ["  " + s for s in st]
            k = f.kind.get(a)
            if k not in ("jmp", "jt", "ret", "tail", "itail", "trap") and ins.next_ip not in f.ins:
                body.append("  LIFT_TRAP(); return;")
        text = "\n".join(body)
        regs = [g for g in GP if g != "rsp" and re.search(rf"\b{g}\b", text)]
        xmms = [f"xmm{n}" for n in range(16) if re.search(rf"\bxmm{n}\b", text)]
        flags = [x for x in ("cf", "zf", "sf", "of", "pf", "af") if re.search(rf"\b{x}\b", text)]
        nslots = max(16, self.nstack)   # stack arguments copied in (more than the function reads is harmless)
        size = self.depth + 8 + 32 + 8 * nslots + 72
        size = (size + 15) // 16 * 16
        # SSE4.1 intrinsics (pmulld, pmovsx...): clang compiles them only in functions marked for that ISA
        # (include/auto/lift.h LIFT_SSE41; MSVC: nothing)
        isa = "LIFT_SSE41 " if SSE41.search(text) else ""
        head = [f"// FUNCTION: MAIN 0x{self.addr:x}",
                f"extern \"C\" {isa}__declspec(safebuffers) void FUN_{self.addr:x}_lbody(LiftRegs *io_, const u64 *q_)",
                "{"]
        # exact entry: the caller's rcx, rdx, r8, r9 and xmm0-3 as they were, whatever this function
        # reads (lift_enter, include/auto/lift.h)
        # and the caller's rax: a function that never writes rax returns it unchanged, and callers read it
        init = [f"{GP[ARGI[s]]} = io_->g[{s}];" for s in range(4)] + [f"xmm{s} = io_->x[{s}];" for s in range(4)]
        init.append("rax = io_->a;")
        for s in range(4):
            if GP[ARGI[s]] not in regs:
                regs.append(GP[ARGI[s]])
            if f"xmm{s}" not in xmms:
                xmms.append(f"xmm{s}")
        for r in ("rax",):
            if r not in regs:
                regs.append(r)
        head.append(f"  __declspec(align(16)) u8 frame[{size}];")
        head.append("  u64 rsp = (u64)frame + " + str(self.depth) + ";")
        if regs:
            head.append("  u64 " + ", ".join(f"{g} = 0" for g in regs) + ";")
        if xmms:
            head.append("  __m128 " + ", ".join(f"{x} = _mm_setzero_ps()" for x in xmms) + ";")
        if flags:
            head.append("  u8 " + ", ".join(f"{x} = 0" for x in flags) + ";")
        head.append("  " + " ".join(init))
        # the caller's 32-byte home space too (q_[-4..-1], lift_enter): undefined by the ABI, but the original reads
        # what lies there when it reads before writing, and a copy must read the same
        head.append(f"  for (int k_ = -4; k_ < {nslots}; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];")
        head.append("  LiftRegs lr_;")
        return "\n".join(head) + "\n" + text + f"\n}}\nLIFT_STUB(FUN_{self.addr:x})\n"


def write_tu(path, funcs):
    """funcs: [(addr, text, ext names)]"""
    ext = sorted(set().union(*[e for _, _, e in funcs])) if funcs else []
    decl = " ".join((f"extern u8 {n}[];" if n.startswith("DAT_") else f"void {n}();") for n in ext)
    out = ["#include \"auto/lift.h\"",
           "// Statically recompiled from the original's machine code by tools/lift.py: behaviour by",
           "// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by",
           "// function.", "", f"namespace ext {{ {decl} }}", ""]
    for _, text, _ in sorted(funcs):
        out.append(text)
    path.write_text("\n".join(out), encoding="utf-8", newline="\n")


def compile_work(cpps):
    from compile_tu import compile_all
    for c in cpps:
        for suf in (".obj", ".obj.log"):
            p = c.with_suffix(suf) if suf == ".obj" else Path(str(c.with_suffix(".obj")) + ".log")
            if p.exists():
                p.unlink()
    return compile_all(cpps, 12, WORK)


def run_tests(cpps, extra, name, jobs):
    """tools/difftest.py over every compiled work file, `jobs` at a time -> build/lift/<name>_all.tsv."""
    import time
    outdir = ROOT / "build" / "lift" / name
    outdir.mkdir(parents=True, exist_ok=True)
    for old in outdir.glob("*"):
        old.unlink()
    pending, running = sorted(cpps), []
    while pending or running:
        while pending and len(running) < jobs:
            c = pending.pop()
            cmd = [sys.executable, "-I", str(ROOT / "tools" / "difftest.py"), "obj", str(c.with_suffix(".obj")), str(c),
                   "--fault-near", "--out", f"build/lift/{name}/{c.stem}.tsv"] + extra
            running.append(subprocess.Popen(cmd, cwd=ROOT, stdout=open(outdir / f"{c.stem}.log", "w"),
                                            stderr=subprocess.STDOUT))
        time.sleep(0.5)
        running = [p for p in running if p.poll() is None]
    rows = []
    for t in sorted(outdir.glob("*.tsv")):
        with open(t, encoding="utf-8") as fh:
            rows += list(csv.DictReader(fh, delimiter="\t"))
    with open(ROOT / "build" / "lift" / f"{name}_all.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("address\tstatus\tcov\tsecs\tdetail\n")
        for r in sorted(rows, key=lambda r: r["address"]):
            fh.write("\t".join(r[k] for k in ("address", "status", "cov", "secs", "detail")) + "\n")
    c = collections.Counter(r["status"] for r in rows)
    print(f"difftest {' '.join(extra)}: " + ", ".join(f"{k} {v}" for k, v in sorted(c.items())) +
          f" -> build/lift/{name}_all.tsv")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("addrs", nargs="*")
    ap.add_argument("--test", action="store_true", help="difftest --directed 24 of everything lifted (dt_all.tsv)")
    ap.add_argument("--state", default="", help="also test with recordings of the running game (not public)")
    ap.add_argument("--jobs", type=int, default=12)
    ap.add_argument("--list", default="", help="file with one address per line")
    ap.add_argument("--targets", action="store_true", help="every function of tools/lift_targets.py")
    ap.add_argument("--asm", action="store_true", help="add the assembly as comments")
    ap.add_argument("--no-compile", action="store_true", help="write the source only")
    ap.add_argument("--bucket", type=int, default=16, help="address bits per file (default 16)")
    ap.add_argument("--install", action="store_true", help="copy the compiled files to src/main/lifted")
    ap.add_argument("--keep", default="", help="with --install: only the addresses in this file (first column)")
    ap.add_argument("--tag", default="", help="work file prefix (default: bucket names)")
    args = ap.parse_args()
    P = Prog()
    addrs = [int(a, 16) for a in args.addrs]
    if args.list:
        addrs += [int(l.split()[0], 16) for l in Path(args.list).read_text(encoding="utf-8").splitlines()
                  if l.strip().startswith("0x")]
    if args.targets:
        _, tg, _ = lift_targets.targets(P.img)
        addrs += sorted(tg)
    keep = None
    if args.keep:
        keep = {int(l.split()[0], 16) for l in Path(args.keep).read_text(encoding="utf-8").splitlines()
                if l.strip().startswith("0x")}
        addrs = [a for a in addrs if a in keep]
    WORK.mkdir(parents=True, exist_ok=True)
    report = {}
    buckets = collections.defaultdict(list)
    lifters = {}
    for a in sorted(set(addrs)):
        try:
            L = Lifter(P, a, asm=args.asm)
            text = L.lift()
        except Unsupported as e:
            report[a] = ("unsupported", str(e))
            continue
        except RecursionError:
            report[a] = ("unsupported", "recursion")
            continue
        lifters[a] = (text, set(L.ext), L)
        report[a] = ("lifted", "; ".join(L.notes[:3]))
        buckets[a >> args.bucket].append(a)

    def paths():
        out = {}
        for b, lst in buckets.items():
            lo = b << args.bucket
            out[b] = WORK / f"{args.tag}{lo:x}_{lo + (1 << args.bucket):x}.cpp"
        return out
    if not args.tag:
        for old in WORK.glob("*.cpp"):
            old.unlink()
    for rnd in range(6):
        ps = paths()
        for b, lst in buckets.items():
            write_tu(ps[b], [(a, lifters[a][0], lifters[a][1]) for a in lst])
        if args.no_compile:
            break
        todo = [ps[b] for b in buckets if buckets[b]]
        ok = compile_work(todo)
        bad = 0
        for b, p in ps.items():
            if p in ok or not buckets[b]:
                continue
            log = Path(str(p.with_suffix(".obj")) + ".log")
            txt = log.read_text(errors="replace") if log.exists() else ""
            lines = [int(m.group(1)) for m in re.finditer(r"\((\d+)\)\s*:\s*(?:fatal )?error", txt)]
            src = p.read_text(encoding="utf-8").splitlines()
            hit = set()
            for ln in lines:
                for j in range(min(ln, len(src)) - 1, -1, -1):
                    m = re.match(r"// FUNCTION: MAIN 0x([0-9a-f]+)", src[j])
                    if m:
                        hit.add(int(m.group(1), 16))
                        break
            if not hit:
                hit = set(buckets[b])
                msg = next((l for l in txt.splitlines() if "error" in l), txt[:200])
            for a in hit:
                m = re.search(r"error [^\n]*", txt)
                report[a] = ("compile", (m.group(0) if m else "")[:160])
                buckets[b].remove(a)
                bad += 1
            if not buckets[b]:
                p.unlink()
        if not bad:
            break
    rp = ROOT / "build" / "lift" / (f"report_{args.tag}.tsv" if args.tag else "report.tsv")
    with open(rp, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("address\tstatus\tdetail\n")
        for a in sorted(report):
            fh.write(f"0x{a:x}\t{report[a][0]}\t{report[a][1]}\n")
    c = collections.Counter(v[0] for v in report.values())
    print(f"{len(report)} functions: " + ", ".join(f"{k} {v}" for k, v in sorted(c.items())) + f" -> {rp.relative_to(ROOT).as_posix()}")
    why = collections.Counter(re.sub(r" at 0x[0-9a-f]+", "", v[1]) for v in report.values() if v[0] != "lifted")
    for k, v in why.most_common(25):
        print(f"  {v:5d}  {k}")
    done = [p for b, p in paths().items() if buckets[b] and p.with_suffix(".obj").exists()]
    if args.test:
        run_tests(done, ["--directed", "24"], "dt" + (f"_{args.tag}" if args.tag else ""), args.jobs)
    if args.state:
        run_tests(done, ["--state", args.state], "dtstate" + (f"_{args.tag}" if args.tag else ""), args.jobs)
    if args.install:
        dst = ROOT / "src" / "main" / "lifted"
        dst.mkdir(parents=True, exist_ok=True)
        for old in dst.glob("*.cpp"):
            old.unlink()
        n = 0
        for b, p in paths().items():
            if buckets[b]:
                (dst / p.name).write_bytes(p.read_bytes())
                n += len(buckets[b])
        print(f"installed {n} functions in {len(list(dst.glob('*.cpp')))} files -> src/main/lifted")


if __name__ == "__main__":
    main()
