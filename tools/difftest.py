# SPDX-License-Identifier: GPL-3.0-or-later
"""Test a function: run the original and our version on the same inputs and compare what they do.

Use it for every function you write or change. Build first (tools/check.py builds everything it needs).
Optional developer tool: it needs the Python package `unicorn` (not part of pyproject.toml; install it yourself). The
release, the build and the other tools do not use it.

    python -I tools/difftest.py all --addr 0x18017be00 --directed 24 -v
        the function as compiled by tools/build.py (any source folder)
    python -I tools/difftest.py obj <file.obj> <src.cpp> --addr 0x<address> --other-compiler --f6-30hz
        an object of the play build (build/clang/MAIN/obj), with its 60 Hz code set to 30 Hz
    python -I tools/difftest.py learn
        once: collect the names of data that the compiler created itself

Useful options: --seeds N (default 8), --trace (print both lists of events), --out FILE.

Behaviour, not bytes: both versions run in Unicorn (x86-64) from the same initial state. Memory is lazy: an untouched
page gets deterministic pseudo-random content (pointers into an arena, small integers, floats, zeros) derived from
its address and the seed, so both runs read identical values wherever they read. Image pages come from orig/main.dll
(.bss is zero for half the seeds and pseudo-random for the rest). Arguments come from the Ghidra signature (pointers
into the arena, integers, floats).

Calls leaving the function are not executed: every call or tail jump is an event (target, the argument registers its
Ghidra signature uses, stack pointers normalised) and returns a value derived from (target, call index).
memset/memcpy/memmove are performed (inlined copies and library calls must agree); the /GS cookie check and __chkstk
are ignored. Observed per seed: the call sequence, the bytes written outside the function's own frame (as a final
state between calls), the return value (width from the signature), or the fault that ended the run.

Status per function: VERIFIED (all seeds equal), FAIL (first difference), ERROR (harness problem). `cov` is the share
of the original's bytes executed over all seeds; low coverage means the seeds did not reach most branches.
Never prints data bytes of the image: differences are reported as event kind, address and size, without values.
"""
import argparse
import json
import os
import bisect
import collections
import csv
import hashlib
import random
import re
import struct
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import numpy as np  # noqa: E402
from unicorn import Uc, UcError, UC_ARCH_X86, UC_MODE_64, UC_HOOK_BLOCK, UC_HOOK_MEM_WRITE, \
    UC_HOOK_MEM_UNMAPPED, UC_HOOK_MEM_READ, UC_HOOK_CODE, UC_PROT_ALL, UC_MEM_WRITE, UC_MEM_WRITE_UNMAPPED  # noqa: E402
from unicorn.x86_const import *  # noqa: E402,F403

import coff  # noqa: E402
import pe  # noqa: E402
from compare import Comparer, scan_annotations, Annotation  # noqa: E402

PAGE = 0x1000
ARENA = 0x200000000000          # lazily filled "heap"; pointers in lazy pages point here
STACK_LO, STACK_SIZE = 0x7ff000000000, 0x100000
STACK_HI = STACK_LO + STACK_SIZE
RET_MAGIC = 0x7ffe00000000      # return address of the entry frame
IMP_BASE = 0x7ffd00000000       # import slots point here (one 16-byte stub each)
UNRES_GAP = 0x80000             # unresolved external symbols of our object: stubs just past the image
LIMIT = int(os.environ.get("OK_DT_LIMIT", "200000"))   # instructions per run (OK_DT_LIMIT: more for long functions)
# Budgets are counts of emulator events (Run.work: blocks entered, memory writes, and the reads a learning run
# logs), never wall-clock time: a result must not depend on the machine's load (the old caps were 2 s
# per run, 20 s per function and 15 s of learning, and long functions changed verdict between runs).
FUNC_WORK = 10000000            # no further seeds once a function's runs have used this much
LEARN_WORK = 8000000            # --directed: budget of the learning pass of one function
RUN_WORK = 2000                 # what every run costs besides its events (setup)
PAGE_WORK = 500                 # one page mapped on demand (Unicorn's cost per region grows with their number)
RUN_PAGES = 4096                # pages one run may map on demand; beyond it the run ends like the instruction limit
                                # (four functions that walk memory took 4 h each without it)
MAX_FIX = 24                    # --directed: pointers repaired per candidate seed
FLIP_SITES = 96                 # --directed: compare instructions of the original watched for branch inputs
FLIP_TRIES = 48                 # --directed: compared inputs logged per learned seed
FLIP_SEEDS = 6                  # --directed: learned seeds whose compares are explored
FLIP_DEPTH = 3                  # --directed: rounds of compare-guided inputs built on the previous round's
INT_REGS = [UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_R8, UC_X86_REG_R9]
XMM_REGS = [UC_X86_REG_XMM0, UC_X86_REG_XMM1, UC_X86_REG_XMM2, UC_X86_REG_XMM3]
STATE_RET = 0x300000000000      # the same for runs from a recorded state (0x7ffe... may be a real module there)
GPR_REGS = [UC_X86_REG_RAX, UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RBX, UC_X86_REG_RSP, UC_X86_REG_RBP,
            UC_X86_REG_RSI, UC_X86_REG_RDI, UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_R10, UC_X86_REG_R11,
            UC_X86_REG_R12, UC_X86_REG_R13, UC_X86_REG_R14, UC_X86_REG_R15]
SKIP_NAMES = {"__security_check_cookie", "__chkstk", "_chkstk", "__GSHandlerCheck"}
SECURITY_CHECK_COOKIE = 0x18065c8a0
CHKSTK = 0x18065ced0   # __chkstk of the MSVC runtime in main.dll (prologue sub rsp,10h; mov [rsp],r10; ...)
SECURITY_COOKIE = 0x1807dc040        # __security_cookie (its cmp in __security_check_cookie)
MEMFUNCS = {"memset", "memcpy", "memmove"}
MATHFUNCS = {"fabsf", "fabs", "sqrtf", "sqrt"}
MATHF1 = {"tanf": np.tan, "sinf": np.sin, "cosf": np.cos, "atanf": np.arctan, "asinf": np.arcsin, "acosf": np.arccos,
          "expf": np.exp, "logf": np.log, "log10f": np.log10, "floorf": np.floor, "ceilf": np.ceil}
MATHF2 = {"atan2f": np.arctan2, "powf": np.power, "fmodf": np.fmod}
PUREFUNCS = {"strlen", "strcmp", "strncmp", "memcmp"}
NORETURN = re.compile(r"(\?_X(bad_alloc|length_error|out_of_range|bad_function_call|invalid_argument)@std@@"
                      r"|^_invalid_parameter_noinfo_noreturn$|^__report_rangecheckfailure$|^_CxxThrowException$"
                      r"|^abort$|^terminate$)")   # --other-compiler: error paths end a run as ("abort",)
CVEC_CTORS = {"??0cVec@math@wk@@QEAA@XZ", "??0cVec@math@wk@@QEAA@MMMM@Z"}   # --other-compiler: Run._cvec   # --other-compiler: computed, not compared (inlined or not)
# m2::LargeBitElement<JOY_ACTIDX,N> / LargeBitValue<JOY_ACTIDX,121>: pure bit-set helpers imported from
# flower_kernel; d2auto inlines them (include/auto/d2auto.h d2_lbe_*), so both runs perform them instead of calling.
LARGEBIT_RE = re.compile(r"\?\?(?P<op>[0-9A-Z])\?\$LargeBit(?P<cls>Element|Value)@W4JOY_ACTIDX@@\$0(?P<n>[0-9]|[A-P]+@)@m2@@"
                         r"QE(?P<c>[AB])A(?P<rest>.*)Z$")
CALLEE_SAVED = (UC_X86_REG_RBX, UC_X86_REG_RBP, UC_X86_REG_RSI, UC_X86_REG_RDI, UC_X86_REG_R12, UC_X86_REG_R13,
                UC_X86_REG_R14, UC_X86_REG_R15)
SARG_BOTH = False               # --other-compiler (main sets it)
F6_30HZ = False                 # --f6-30hz: pin F6 step globals to 30 Hz (s = 1.0)
SARG_WIN = 0x100                # SArg: bytes compared behind a stack-pointer argument
INLINE_MAX = 0x800             # --other-compiler: largest original helper executed in both runs
LEAF_MAX = 0x100                # callees up to this size without calls are executed, not stubbed
OUT = ROOT / "build" / "difftest"
GHIDRA_FUNCS = pe.ghidra_dir() / "functions.csv"
POINTER_FUNCS = ROOT / "config" / "pointer_functions.csv"   # reached only through tables of pointers: not in the export


# ---- signatures ---------------------------------------------------------------------------------------------

def type_kind(t):
    """('i', bytes) | ('f', bytes) | None for void."""
    t = t.strip()
    t = re.sub(r"\b(const|struct|class|enum|unsigned|signed)\b", "", t).strip()
    if not t or t == "void":
        return None
    if "*" in t:
        return ("i", 8)
    base = t.split()[-1] if t.split() else t
    if base == "float":
        return ("f", 4)
    if base == "double":
        return ("f", 8)
    if base in ("undefined1", "bool", "char", "byte", "uchar", "undefined", "BOOL8"):
        return ("i", 1)
    if base in ("undefined2", "short", "ushort", "word", "wchar_t", "wchar16"):
        return ("i", 2)
    if base in ("undefined4", "int", "uint", "dword", "long", "ulong", "BOOL", "HRESULT"):
        return ("i", 4)
    return ("i", 8)


def split_params(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "(<":
            depth += 1
        elif ch in ")>":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return out


def parse_sig(sig, callconv):
    """(return kind, [param kinds]) from a Ghidra signature string."""
    i = sig.find("(")
    if i < 0:
        return None, []
    head, params = sig[:i], sig[i + 1:sig.rfind(")")]
    ret = type_kind(re.sub(r"[\w:~<>]+\s*$", "", head.strip()))
    ps = []
    for p in split_params(params):
        p = p.strip()
        if p in ("", "void"):
            continue
        if p == "...":
            break
        p = re.sub(r"\s*\w+\s*$", "", p) if re.search(r"[\w\*]\s+\w+$", p) else p
        ps.append(type_kind(p) or ("i", 8))
    return ret, ps


def load_sigs():
    """(signatures, names, thunks, untyped): `untyped` = functions whose Ghidra return type is a bare `undefined`,
    `undefined4`, ... (Ghidra guessed it from the register, it may as well be a float in xmm0)."""
    sigs, names, thunks, untyped = {}, {}, {}, set()
    with open(POINTER_FUNCS, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            a = int(r["address"], 16)
            sigs[a], names[a] = parse_sig(r["signature"], ""), f"FUN_{a:x}"
    if not GHIDRA_FUNCS.exists():
        return sigs, names, thunks, untyped
    with open(GHIDRA_FUNCS, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            a = int(r["address"], 16)
            sigs[a] = parse_sig(r["signature"], r["callconv"])
            names[a] = r["name"]
            if r["thunk"] == "1":
                thunks[a] = r["name"]
            if re.match(r"undefined\d*\s+[\w:~<>]+\s*\(", r["signature"]):
                untyped.add(a)
    return sigs, names, thunks, untyped


# ---- lazy memory --------------------------------------------------------------------------------------------

DEFAULT_DICT = (0, 1, 2, 3, 4, 7)


def lazy_page(page, seed, dic=DEFAULT_DICT):
    """4 KB of deterministic content: per qword a pointer into the arena (35%), else two dwords that are each a
    value from the function's constant dictionary, a float in [-10, 10] or zero."""
    h = int.from_bytes(hashlib.blake2b(struct.pack("<QQ", page, seed), digest_size=8).digest(), "little")
    rng = np.random.default_rng(h)
    kind = rng.integers(0, 100, 512)
    ptr = (ARENA + (rng.integers(0, 1 << 32, 512, dtype=np.uint64) & np.uint64(~0xF & 0xFFFFFFFF))).astype(np.uint64)
    d = np.array(dic, dtype=np.uint64) & np.uint64(0xFFFFFFFF)
    dk = rng.integers(0, 100, 1024)
    dv = np.where(dk < 55, d[rng.integers(0, len(d), 1024)],
                  np.where(dk < 85, rng.uniform(-10.0, 10.0, 1024).astype(np.float32).view(np.uint32).astype(np.uint64),
                           np.uint64(0)))
    pairs = dv[0::2] | (dv[1::2] << np.uint64(32))
    q = np.where(kind < 35, ptr, pairs)
    if seed >= 1000:
        # directed seeds: 16-bit and 8-bit fields get dictionary values too (state bytes at odd offsets are
        # always zero in the dword layout above)
        gk = rng.integers(0, 100, 512)
        w = np.where(rng.integers(0, 100, 2048) < 60, d[rng.integers(0, len(d), 2048)] & np.uint64(0xFFFF), np.uint64(0))
        words = w[0::4] | (w[1::4] << np.uint64(16)) | (w[2::4] << np.uint64(32)) | (w[3::4] << np.uint64(48))
        b = np.where(rng.integers(0, 100, 4096) < 60, d[rng.integers(0, len(d), 4096)] & np.uint64(0xFF), np.uint64(0))
        byts = np.zeros(512, dtype=np.uint64)
        for k in range(8):
            byts |= b[k::8] << np.uint64(8 * k)
        q = np.where(kind < 35, ptr, np.where(gk < 55, pairs, np.where(gk < 78, words, byts)))
    return q.astype("<u8").tobytes()


FLIPS = True    # --no-flips: directed inputs without the compare-guided ones (for before/after measurements)


def _reg_size(name):
    if name in ("AH", "BH", "CH", "DH") or name.endswith(("L", "B")):
        return 1
    if name.endswith("W") or name in ("AX", "BX", "CX", "DX", "SI", "DI", "SP", "BP"):
        return 2
    if (name.startswith("E") and len(name) == 3) or name.endswith("D"):
        return 4
    return 8


def const_dict(t, va, end):
    """Immediates the original compares or masks with (and their neighbours): values that steer its branches."""
    import iced_x86
    from iced_x86 import Mnemonic as M, OpKind as K
    vals = set(DEFAULT_DICT)
    code = bytes(t.img.buf[va - t.img.base:end - t.img.base])
    for ins in iced_x86.Decoder(64, code, ip=va):
        if ins.mnemonic not in (M.CMP, M.TEST, M.AND, M.SUB, M.BT):
            continue
        for i in range(ins.op_count):
            if ins.op_kind(i) in (K.IMMEDIATE8, K.IMMEDIATE8TO32, K.IMMEDIATE8TO64, K.IMMEDIATE16, K.IMMEDIATE32,
                                  K.IMMEDIATE32TO64):
                v = ins.immediate(i) & 0xFFFFFFFF
                if ins.mnemonic == M.BT:
                    v = 1 << (v & 31)
                vals |= {v, (v + 1) & 0xFFFFFFFF, (v - 1) & 0xFFFFFFFF}
    return tuple(sorted(vals))[:64]


class Image:
    """The original image as one buffer, IAT slots redirected to import stubs, .bss tails known."""

    def __init__(self, c):
        self.c = c
        img = c.img
        self.base = img.base
        self.size = img.pe.OPTIONAL_HEADER.SizeOfImage
        self.buf = bytearray(img.mem[:self.size].ljust(self.size, b"\0"))
        self.bss = []   # (lo, hi) uninitialised tails
        # read-only sections (.text, .rdata, ...): constants our objects carry copies of, so an input override
        # there would change the original's value only (compare-guided inputs skip them)
        self.ro = [(self.base + s.VirtualAddress, self.base + s.VirtualAddress + max(s.Misc_VirtualSize,
                                                                                    s.SizeOfRawData))
                   for s in img.pe.sections if not s.Characteristics & 0x80000000]
        for s in img.pe.sections:
            lo = self.base + s.VirtualAddress + s.SizeOfRawData
            hi = self.base + s.VirtualAddress + s.Misc_VirtualSize
            if hi > lo:
                self.bss.append((lo, hi))
        self.imp = {}   # stub address -> import name
        for k, (slot, full) in enumerate(sorted(img.imports.items())):
            stub = IMP_BASE + 16 * k
            struct.pack_into("<Q", self.buf, slot - self.base, stub)
            self.imp[stub] = full.split("!", 1)[1]
        self.text_lo = self.base + c.text.VirtualAddress
        self.text_hi = self.text_lo + c.text.Misc_VirtualSize

    def page(self, page, seed, dic=DEFAULT_DICT):
        off = page - self.base
        data = bytearray(self.buf[off:off + PAGE].ljust(PAGE, b"\0"))
        if seed % 2 == 1:
            for lo, hi in self.bss:
                a, b = max(lo, page), min(hi, page + PAGE)
                if a < b:
                    lz = lazy_page(page, seed, dic)
                    data[a - page:b - page] = lz[a - page:b - page]
        if F6_30HZ and page <= 0x180B6AC20 < page + PAGE:
            p0 = 0x180B6AC20 - page
            ac20 = struct.unpack_from("<I", data, p0)[0]
            struct.pack_into("<I", data, p0 + 0x04, ac20)       # AC24 F30 = AC20
            struct.pack_into("<f", data, p0 + 0x18, 1.0)        # AC38 step s = 1.0 (30 Hz)
            struct.pack_into("<I", data, p0 + 0x1C, 0)          # AC3C phase = 0
            data[p0 + 0x20] = 0                                 # AC40 shift = 0
            data[p0 + 0x24] = 30                                # AC44 fps = 30
            data[p0 + 0x25] = 2                                 # AC45 frames/tick = 2 (30 Hz)
            data[p0 + 0x26] = 1                                 # AC46 N30 = 1
            data[p0 + 0x27] = 1                                 # AC47 N30End = 1
        return bytes(data)


# ---- linking our object --------------------------------------------------------------------------------------

class LinkError(Exception):
    pass


def _thunk_bytes(name):
    t = (ROOT / "src" / "main" / "fix" / "lift_thunk.cpp").read_text(encoding="utf-8")
    m = re.search(name + r"\[\]\s*=\s*\{([^}]*)\}", t)
    return bytes(int(x, 16) for x in m.group(1).replace(",", " ").split()) if m else b"\xcc"


# lifted code's thunks (include/auto/lift.h): their machine code runs as part of the function under test
THUNKS = {"lift_icall": _thunk_bytes("lift_icall"), "lift_enter": _thunk_bytes("lift_enter")}


DATA_BIND = {}   # --other-compiler: "obj path below obj/|name" -> original VA (tools/hybrid/hlink.py writes it)


def bound_data(o, sym):
    """The original address of another compiler's data symbol (vtables, statics), as the clang link binds it."""
    parts = [x.lower() for x in o.path.parts]
    if "obj" not in parts:
        return None
    rel = "/".join(parts[len(parts) - parts[::-1].index("obj"):])
    va = DATA_BIND.get(f"{rel}|{sym.name}")
    if va is None:
        idx = next((i for i, s in o.symbols.items() if s is sym), None)
        cv = o.data_names().get(idx)
        if cv is not None:
            va = DATA_BIND.get(f"{rel}|cv:{cv[0]}")
            if va is not None:
                va -= cv[1]
    return va


def link(c, o, p, fake_lo, known, va=None, delta=0):
    """Place our function's section (and every private section it references) at fake addresses past the image.
    Returns (entry, [(addr, bytes)], [(lo, hi) code ranges], {unresolved addr: name})."""
    placed, regions, code_ranges, unres = {}, [], [], {}
    thunk = {}
    nxt = [fake_lo]
    queue = []

    def place(si):
        sec = o.sections[si]
        base = nxt[0]
        nxt[0] += (len(sec.data) + 2 * PAGE - 1) & ~(PAGE - 1)
        placed[si] = base
        queue.append(si)
        return base

    def target_of(rel):
        sym = o.symbols[rel.sym]
        if sym.storage == 105 and sym.weak_default is not None and sym.section == 0:
            sym = o.symbols[sym.weak_default]
        if sym.section > 0:
            if sym.section == p.section:
                return placed[p.section] + sym.value
            if DATA_BIND and not o.sections[sym.section].is_code:
                b = bound_data(o, sym)
                if b is not None:
                    return b + delta
            if sym.storage == 2 and sym.name != fn_name:
                e = known.get(sym.name)
                if e is None:
                    e = c.expected(sym.name)
                if e is not None:
                    e = c.follow(e)
                    return entry() if e == va else e + delta
            if sym.section in placed:
                return placed[sym.section] + sym.value
            return place(sym.section) + sym.value
        e = known.get(sym.name)
        if e is None:
            e = c.expected(sym.name)
        if e is not None:
            e = c.follow(e)
            return entry() if e == va else e + delta
        if sym.name == "__ImageBase":
            return c.img.base + delta
        if sym.name in THUNKS:
            # lifted code's thunks (include/auto/lift.h): their machine code runs here as part of our function, so
            # the call lift_icall makes is an event like the original's
            if sym.name not in thunk:
                base = nxt[0]
                nxt[0] += 2 * PAGE
                thunk[sym.name] = base
                regions.append((base, THUNKS[sym.name]))
                code_ranges.append((base, base + len(THUNKS[sym.name])))
            return thunk[sym.name]
        k = [a for a, n in unres.items() if n == sym.name]
        if k:
            return k[0]
        a = fake_lo - UNRES_GAP + 16 * len(unres)
        unres[a] = sym.name
        return a

    fsym = o.function_symbol(p)
    fn_name = fsym.name if fsym else p.name
    place(p.section)
    # a lifted function (tools/lift.py) is entered through its stub FUN_<addr> (mov rax, body;
    # jmp [lift_enter]), which gives the body the caller's whole register file
    stub = None
    if fn_name.endswith("_lbody"):
        stub = next((x for x in o.symbols.values() if x.name == fn_name[:-6] and x.section > 0), None)

    def entry():
        if stub is None:
            return placed[p.section] + p.offset
        if stub.section not in placed:
            place(stub.section)
        return placed[stub.section] + stub.value
    e0 = entry()
    while queue:
        si = queue.pop(0)
        sec = o.sections[si]
        base = placed[si]
        data = bytearray(sec.data)
        for rel in sec.relocs:
            t = rel.type
            tgt = target_of(rel)
            if tgt is None:
                raise LinkError("unresolved section symbol")
            f = rel.offset
            if coff.REL_REL32 <= t <= coff.REL_REL32_5:
                add = struct.unpack_from("<i", data, f)[0]
                v = tgt + add - (base + f + 4 + (t - coff.REL_REL32))
                if not -2**31 <= v < 2**31:
                    raise LinkError(f"rel32 out of range at +{f:#x}")
                struct.pack_into("<i", data, f, v)
            elif t == coff.REL_ADDR64:
                add = struct.unpack_from("<q", data, f)[0]
                struct.pack_into("<Q", data, f, (tgt + add) & (2**64 - 1))
            elif t == coff.REL_ADDR32NB:
                add = struct.unpack_from("<i", data, f)[0]
                struct.pack_into("<I", data, f, (tgt + add - c.img.base - delta) & 0xFFFFFFFF)
            elif t in (coff.REL_SECTION, coff.REL_SECREL):
                pass
            else:
                raise LinkError(f"relocation type {t}")
        regions.append((base, bytes(data)))
        if sec.is_code or (stub is not None and si == stub.section):
            code_ranges.append((base, base + len(data)))
    return e0, regions, code_ranges, unres


# ---- one run ------------------------------------------------------------------------------------------------

class SArg:
    """A stack-pointer argument: equal to another when the bytes this run wrote at the same offsets from it (first
    SARG_WIN bytes) agree wherever both runs wrote. Catches a structure passed with its fields in other places
    (Ghidra split it into locals; our compiler laid them out on its own), not uninitialised or unrelated bytes."""

    def __init__(self, p, fw, limit=SARG_WIN):
        d = {a - p: (("sp", b[1] - p, b[2]) if isinstance(b, tuple) else b)
             for a, b in fw.items() if p <= a < p + limit}
        # the object behind the pointer: written bytes from offset 0, gaps of up to 8 bytes (padding, an unset
        # field) allowed; a larger gap ends it (what follows is another local, laid out freely by each compiler)
        end, last = 0, -1
        for o in sorted(d):
            if o - last > 9:
                break
            last = end = o
        self.d = {o: v for o, v in d.items() if o <= end}

    def __eq__(self, o):
        # asymmetric on purpose: the events are compared original == ours, and every byte the original wrote
        # behind the pointer must be there in ours (ours may write more: padding, other locals)
        if not isinstance(o, SArg):
            return False
        if SARG_BOTH:   # --other-compiler: only where both wrote (one-sided bytes: stale slots, other locals),
            lim = getattr(o, "objsize", None) or (1 << 30)   # within the object ours points at (Run._sarg)
            return all(o.d[k] == v for k, v in self.d.items() if k in o.d and k < lim)
        return all(o.d.get(k) == v for k, v in self.d.items())

    def __hash__(self):
        return 0

    def __repr__(self):
        return "S"


class Run:
    def __init__(self, t, seed, entry, code_ranges, regions, unres, rec=None, over=None, learn=False,
                 flips=None):
        self.t, self.seed = t, seed
        # directed inputs (--directed): `over` = values the learning pass fixed for this seed: ("m", address) a
        # qword of memory, ("a", i) argument i, ("r", k) the return value of the k-th stubbed call. With `over`
        # (even empty) stubbed calls return 0/1/2 as well as pointers. `learn` logs the 8-byte reads.
        self.over = over
        self.over_pages = {}
        for (kind, a), v in (over or {}).items():
            if kind[0] == "m":
                # ("m", a) a qword; ("m1"/"m2"/"m4", a) a narrower field (compare-guided inputs, Tester.flips)
                n = int(kind[1:] or 8)
                for k, b in enumerate((v & ((1 << 8 * n) - 1)).to_bytes(n, "little")):
                    self.over_pages.setdefault((a + k) & ~(PAGE - 1), []).append((a + k, b))
        self.rlog = collections.deque(maxlen=50000) if learn else None
        self.argv, self.rets = [], []
        self.rec = rec              # a recorded call (--state): real registers, stack and memory
        self.snap = t.state.snaps[int(rec["epoch"])] if rec is not None else None
        self.delta = t.delta if rec is not None else 0
        self.img_lo = t.img.base + self.delta
        self.img_hi = self.img_lo + t.img.size
        self.ret_magic = RET_MAGIC if rec is None else STATE_RET
        self.stack_lo, self.stack_hi = STACK_LO, STACK_HI
        self.callee = None          # --deep: (return address, rsp after the return) of the callee being executed
        self.code_ranges = code_ranges
        self.regions = regions
        self.unres = unres
        self.events = []          # ("call", target, args) | ("w", {addr: byte}) segments | ("fault", ...)
        self.writes = {}
        self.fwrites = {}         # bytes written in the own frame (for stack-pointer arguments)
        self.saved = set()        # entry values of the callee-saved registers (set in go())
        self.cov = set()
        self.work = RUN_WORK      # emulator events of this run (the budgets FUNC_WORK / LEARN_WORK)
        self.calls = 0
        self.ipoison, self.xpoison = {}, {}   # --strict: argument registers holding no value of this function
        self.fresh = set()        # --strict: frame bytes written since the previous call event
        self.is_orig = not regions   # the original's run (ours brings its object's sections)
        self.x0_entry = -1        # --strict entry: the value of xmm0 on entry when it is no float parameter
        self.done = False
        self.fault = None
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        self.mapped = set()
        if rec is None:
            uc.mem_map(STACK_LO, STACK_SIZE)
            uc.mem_map(IMP_BASE, 0x10000)
            uc.mem_write(IMP_BASE, b"\xcc" * 0x10000)
        uc.mem_map(self.ret_magic, PAGE)
        uc.mem_write(self.ret_magic, b"\xcc" * PAGE)
        ub = t.fake_lo - UNRES_GAP
        uc.mem_map(ub, PAGE)
        uc.mem_write(ub, b"\xcc" * PAGE)
        self.mapped.add(ub)
        for base, data in regions:
            lo, hi = base & ~(PAGE - 1), (base + len(data) + PAGE - 1) & ~(PAGE - 1)
            for pg in range(lo, hi, PAGE):
                self._map(pg)
            uc.mem_write(base, data)
        uc.hook_add(UC_HOOK_BLOCK, self._block)
        uc.hook_add(UC_HOOK_MEM_WRITE, self._write)
        uc.hook_add(UC_HOOK_MEM_UNMAPPED, self._unmapped)
        if learn:
            uc.hook_add(UC_HOOK_MEM_READ, self._read)
        self.flog = collections.deque(maxlen=12) if flips else None   # (address, size, value) of recent reads
        self.cmplog = {}
        if flips:
            for ip in flips:
                uc.hook_add(UC_HOOK_CODE, self._cmp, flips[ip], ip, ip)
        self.entry = entry
        # our function's own address (the lifted stub) stored or passed counts as the original's
        # (0x18054dc60 registers itself as a callback). Game note: original code comparing a stored callback with
        # these addresses sees the stub.
        self.own = t.va + self.delta if t.va else entry
        self.oldv = {}            # value of each byte outside the frame before the segment's first write to it
        self.cslots = set()       # frame slots holding the /GS cookie
        self.stopped = False      # the original's run was stopped at an input the game cannot produce
        self.fills = {}           # (call index, argument register) -> offsets of the out-parameter a stub filled
        self.replay = None        # our run: the original's fills, the only ones made
        self.filled = set()       # frame bytes a stub filled
        self.savedat = set()      # frame bytes holding a saved callee-saved register

    def _read(self, uc, access, addr, size, value, _):
        self.work += 1
        if size == 8:
            self.rlog.append((addr, struct.unpack("<Q", uc.mem_read(addr, 8))[0]))
        if self.flog is not None and size in (1, 2, 4, 8):
            self.flog.append((addr, size, int.from_bytes(uc.mem_read(addr, size), "little")))

    def _cmp(self, uc, addr, size, site):
        """A watched compare of the original (Tester.flip_sites): the input its value came from and the values
        that take the other branch, logged once per (instruction, input) for Tester.flips."""
        self.work += 1
        if len(self.cmplog) >= FLIP_TRIES:
            return
        op, mem, reg, n, other = site
        mask = (1 << 8 * n) - 1
        if op == "fcmp":
            self._fcmp(uc, addr, mem, reg, n, other, mask)
            return
        if mem is not None:
            base, index, scale, disp = mem
            ea = disp + (uc.reg_read(base) if base else 0) + (uc.reg_read(index) * scale if index else 0)
            ea &= 2**64 - 1
            if not self._shared(ea) or not self.ensure(ea, n):
                return   # (ensure: the hook runs before the access maps a lazy page; it maps the same content)
            try:
                cur = int.from_bytes(uc.mem_read(ea, n), "little")
            except UcError:
                return
            key = ("m" if n == 8 else f"m{n}", ea)

            def back(t):
                return t
        else:
            cur = uc.reg_read(reg) & mask
            # the input it came from: a recent read, the last stubbed call's result or an argument, as loaded, minus
            # a small constant (switch chains: sub ecx, 1 / je / cmp ecx, 1) or shifted right (bit tests: shr eax,
            # 6 / test al, 1); back(t) is the input that gives the compared value t
            srcs = [(("m" if k == 8 else f"m{k}", a), v, (1 << 8 * k) - 1) for a, k, v in reversed(self.flog)
                    if k >= n and self._shared(a)]
            if self.rets:
                srcs.append((("r", len(self.rets) - 1), self.rets[-1], 2**64 - 1))
            srcs += [(("a", i), v, 2**64 - 1) for i, v in enumerate(self.argv) if v is not None]
            key = back = None
            for kind in ("same", "off", "shr"):
                for k2, v, fm in srcs:
                    if kind == "same" and v & mask == cur:
                        key, back = k2, (lambda t, v=v, fm=fm: (v & ~mask | t) & fm)
                    elif kind == "off":
                        d = (v - cur) & mask
                        if 0 < d <= 32:
                            key, back = k2, (lambda t, d=d, fm=fm: (t + d) & fm)
                    elif kind == "shr":
                        for sh in range(1, min(32, 8 * n + 24)):
                            if (v >> sh) & mask == cur:
                                key, back = k2, (lambda t, v=v, sh=sh, fm=fm: (v & ~(mask << sh) | t << sh) & fm)
                                break
                    if key is not None:
                        break
                if key is not None:
                    break
            if key is None:
                return
        if isinstance(other, tuple):     # a register operand: its value now
            other = uc.reg_read(other[0]) & mask
        if op == "test":
            if other is None:            # test r, r: zero or not
                vals = [0] if cur else [1]
            else:
                vals = [cur & ~other & mask] if cur & other else [cur | other]
        else:
            vals = [other] if cur != other else [(other + 1) & mask, (other - 1) & mask]
        vals = [back(t) for t in vals]
        if (addr, key) not in self.cmplog:
            self.cmplog[(addr, key)] = vals

    def _shared(self, a):
        """An address both versions read the same bytes from: not the stack, not the original's read-only image."""
        if STACK_LO <= a < STACK_HI:
            return False
        a -= self.delta
        return not any(lo <= a < hi for lo, hi in self.t.img.ro)

    def _fcmp(self, uc, addr, mem, reg, n, other, mask):
        """A float compare (ucomiss/comiss and the double forms): the input behind the register operand, else the
        memory operand, set equal to the other side and one above and below it."""
        fmt = "<f" if n == 4 else "<d"
        a = uc.reg_read(reg) & mask
        if other is not None:
            b = uc.reg_read(other[0]) & mask
            bkey = None
        else:
            base, index, scale, disp = mem
            ea = (disp + (uc.reg_read(base) if base else 0) + (uc.reg_read(index) * scale if index else 0)) & (2**64 - 1)
            if not self._shared(ea) or not self.ensure(ea, n):
                return
            try:
                b = int.from_bytes(uc.mem_read(ea, n), "little")
            except UcError:
                return
            bkey = ("m" if n == 8 else f"m{n}", ea)

        def near(bits):
            f = struct.unpack(fmt, bits.to_bytes(n, "little"))[0]
            if f != f or f in (float("inf"), float("-inf")):
                f = 0.0
            return [int.from_bytes(struct.pack(fmt, x), "little") for x in (f, f + 1.0, f - 1.0)]

        key = None
        for (ad, k, v) in reversed(self.flog):   # the read that loaded the register operand
            if k == n and v == a and self._shared(ad):
                key = ("m" if k == 8 else f"m{k}", ad)
                break
        if key is not None:
            vals = [x for x in near(b) if x != a]
        elif bkey is not None:
            key, vals = bkey, [x for x in near(a) if x != b]
        else:
            return
        if (addr, key) not in self.cmplog and vals:
            self.cmplog[(addr, key)] = vals

    def culprit(self):
        """After a fault at an invalid address: the input that supplied the bad pointer (the latest 8-byte read
        of a value next to the faulting address; through a stack spill to its source), as a key for `over`."""
        if not self.fault or self.rlog is None:
            return None
        bad = self.fault[1]
        over = self.over or {}

        def near(v):
            d = (bad - v) % 2**64
            return d < 0x10000 or d > 2**64 - 0x100

        target = None
        for addr, v in reversed(self.rlog):
            if not near(v) or (target is not None and v != target):
                continue
            if self.stack_lo <= addr < self.stack_hi:
                target = v   # a spilled value: look for where it came from
                continue
            if ("m", addr) not in over:
                return ("m", addr)
        for i, v in enumerate(self.argv):
            if v is not None and near(v) and (target is None or v == target) and ("a", i) not in over:
                return ("a", i)
        for k in range(len(self.rets) - 1, -1, -1):
            if near(self.rets[k]) and ("r", k) not in over:
                return ("r", k)
        return None

    def _content(self, pg):
        t = self.t
        if self.snap is not None:
            d = self.snap.page(pg)
            d = d if d is not None else lazy_page(pg, self.seed, t.dic)
            dead = getattr(self, "dead", None)
            if dead and dead[0] <= pg < dead[1]:
                # below the entry rsp nothing is defined: zero, as in the lazy runs, so that a version whose frame
                # lies deeper (lifted code: its frame is a local array) reads the same "uninitialised" bytes
                n = min(PAGE, dead[1] - pg)
                d = bytes(n) + bytes(d[n:])
            return d
        if t.img.base <= pg < t.img.base + t.img.size:
            return t.img.page(pg, self.seed, t.dic)
        return lazy_page(pg, self.seed, t.dic)

    def _map(self, pg):
        if pg in self.mapped:
            return
        self.uc.mem_map(pg, PAGE, UC_PROT_ALL)
        self.uc.mem_write(pg, self._content(pg))
        self.mapped.add(pg)
        self.work += PAGE_WORK
        for a, b in self.over_pages.get(pg, ()):
            self.uc.mem_write(a, bytes([b]))

    def _unmapped(self, uc, access, addr, size, value, _):
        lo, hi = addr & ~(PAGE - 1), (addr + max(size, 1) - 1) & ~(PAGE - 1)
        if addr < 0x10000 or hi >= 0x800000000000:
            self.fault = ("unmapped", addr)
            if self.t.other_compiler and size == 8 and access in (UC_MEM_WRITE_UNMAPPED, UC_MEM_WRITE):
                self.fault_wval = self.norm(value & (2**64 - 1))   # what the faulting store writes (Tester.relax)
            return False
        self.demand = getattr(self, "demand", 0) + (hi - lo) // PAGE + 1
        if self.demand > RUN_PAGES:
            self.pagecap = True
            return False
        for pg in range(lo, hi + PAGE, PAGE):
            self._map(pg)
        return True

    def ensure(self, addr, n):
        if n <= 0:
            return True
        if addr < 0x10000 or addr + n >= 0x800000000000:
            return False
        new = [pg for pg in range(addr & ~(PAGE - 1), (addr + n - 1 & ~(PAGE - 1)) + PAGE, PAGE)
               if pg not in self.mapped and (self.rec is not None or not (STACK_LO <= pg < STACK_HI))]
        if new:
            # the run's page budget counts these too: a loop of emulated memset/memcpy calls (clang turns zeroing
            # loops into memset) maps up to 256 pages per instruction and spun past the instruction limit for hours
            #; beyond it the run ends like the instruction limit
            self.demand = getattr(self, "demand", 0) + len(new)
            if self.demand > RUN_PAGES:
                self.pagecap = True
                self.uc.emu_stop()
                return False
        for pg in new:
            self._map(pg)
        return True

    def _record(self, addr, size, value):
        if size == 8 and value == self.entry:
            value = self.own
        if self.t.other_compiler and size == 8 and self.stack_lo <= addr < self.stack_hi and \
                (self.t.img.text_lo + self.delta <= value < self.t.img.text_hi + self.delta or self.internal(value)):
            # a code address on the stack (the return address a call pushes): a frame ends there (see _sarg)
            self.__dict__.setdefault("retslots", set()).add(addr)
        if self.frame_lo <= addr < self.frame_hi:
            # own frame: not an observable effect by itself, but what a stack-pointer argument points at is
            # (a config struct Ghidra split into 40 locals passed scrambled; see SArg)
            if size == 8 and value ^ self.uc.reg_read(UC_X86_REG_RSP) == self.cookie():
                self.cslots.add(addr)
                return   # the /GS cookie (__security_cookie ^ rsp): only the original's frame has one
            if size in (8, 16) and value & 0xFFFFFFFFFFFFFFFF in self.saved:
                self.savedat.update(range(addr, addr + size))   # (the fills leave these bytes alone)
                return   # a saved callee-saved register (prologue push / home-space spill, movaps of xmm6-15)
            self.fresh.update(range(addr, addr + size))
            if size == 8 and self.stack_lo <= value < self.stack_hi:
                for k in range(8):   # a stack pointer stored in the frame: compared relative to the argument
                    self.fwrites[addr + k] = ("sp", value, k)
                return
            for k in range(size):
                self.fwrites[addr + k] = (value >> (8 * k)) & 0xFF
            return
        for k in range(size):
            self.writes[addr + k] = (value >> (8 * k)) & 0xFF
        if size == 8:
            tok = self.norm(value)
            if tok != value:
                for k in range(8):
                    self.writes[addr + k] = tok

    def cookie(self):
        """The value of __security_cookie this run sees (snapshot for real state, else the image's)."""
        if not hasattr(self, "_cookie"):
            v = self.snap.read(SECURITY_COOKIE + self.delta, 8) if self.snap is not None else None
            if v is None:
                o = SECURITY_COOKIE - self.t.img.base
                v = bytes(self.t.img.buf[o:o + 8])
            self._cookie = struct.unpack("<Q", v)[0]
        return self._cookie

    def norm(self, v):
        """Stack pointers -> "S"; pointers to constant data (the image's .rdata, or our private data placed past the
        image) -> a hash of the 32 bytes they point to, so equal string/constant arguments compare equal."""
        if v == self.entry:
            v = self.own
        if self.stack_lo <= v < self.stack_hi:
            return "S"
        t = self.t
        data = None
        if self.rec is not None:
            if t.rdata_lo + self.delta <= v < t.rdata_hi + self.delta - 32:
                # the relocated constant. Never map pages here: norm() runs inside write hooks, and mapping memory
                # from a Unicorn hook crashes the process. Mapped -> Unicorn, else the snapshot/image.
                if {v & ~(PAGE - 1), (v + 31) & ~(PAGE - 1)} <= self.mapped:
                    data = bytes(self.uc.mem_read(v, 32))
                else:
                    data = self.snap.read(v, 32) if self.snap is not None else None
                    if data is None:
                        o = v - self.delta - t.img.base
                        data = bytes(t.img.buf[o:o + 32])
        elif t.rdata_lo <= v < t.rdata_hi:
            data = bytes(t.img.buf[v - t.img.base:v - t.img.base + 32])
            if t.other_compiler and v - 8 >= t.rdata_lo:
                # a vtable (slot 0 in .text, the RTTI locator pointer before it in .rdata): see Tester.relax
                s0, col = struct.unpack_from("<QQ", t.img.buf, v - 8 - t.img.base)[::-1]
                if t.img.text_lo <= s0 < t.img.text_hi and t.rdata_lo <= col < t.rdata_hi:
                    d = data[:data.index(0) + 1] if 0 in data else data[:16]
                    t.vtags.add("C" + hashlib.blake2b(d, digest_size=6).hexdigest())
        if data is None:
            for base, blob in self.regions:
                if base <= v < base + len(blob):
                    data = blob[v - base:v - base + 32]
                    break
        if data is None:
            return v
        data = data[:data.index(0) + 1] if 0 in data else data[:16]   # a string up to its NUL
        return "C" + hashlib.blake2b(data, digest_size=6).hexdigest()

    def _write(self, uc, access, addr, size, value, _):
        self.work += 1
        self._old(addr, size)
        self._record(addr, size, value & ((1 << (8 * size)) - 1))

    def _old(self, addr, size):
        """remember the value bytes outside the frame had before this segment first wrote them
        (called before the write). The page is mapped here, so that a store to a page this run never read maps it in
        both versions alike; an old value holding our own address counts as the original's.
        Lifted code only: readable code that stores a global back unchanged where the original does not store
        (0x1805848f0) stays a difference there."""
        if not (self.t.lifted or self.t.other_compiler) or size <= 0 or self.frame_lo <= addr < self.frame_hi or not self.ensure(addr, size):
            return
        try:
            old = bytes(self.uc.mem_read(addr, size))
        except UcError:
            return
        if size == 8 and int.from_bytes(old, "little") == self.entry:
            old = self.own.to_bytes(8, "little")
        for k in range(size):
            self.oldv.setdefault(addr + k, old[k])

    def _flush(self):
        # silent stores: MSVC if-conversion stores unconditionally, the old value when the condition
        # is false (cmov + mov [x], reg; 0x18023aba0, 0x1803f1830); bytes whose value at the end of the segment is the
        # one they had before it are no effect (lifted code only, see _old)
        drop = [a for a, v in self.writes.items() if isinstance(v, int) and self.oldv.get(a) == v]
        for a in drop:
            del self.writes[a]
        self.oldv = {}
        if self.writes:
            self.events.append(("w", self.writes))
            self.writes = {}

    def internal(self, a):
        return any(lo <= a < hi for lo, hi in self.code_ranges)

    def _block(self, uc, addr, size, _):
        self.work += 1
        if addr == self.ret_magic:
            self.done = True
            uc.emu_stop()
            return
        if self.callee is not None:
            if addr == self.callee[0] and uc.reg_read(UC_X86_REG_RSP) == self.callee[1]:
                self.callee = None
            elif self.img_lo <= addr < self.img_hi:
                return
            else:
                self._external(uc, addr, nested=True)
                return
        if self.internal(addr):
            self.cov.add((addr, size))
            return
        if self.img_lo <= addr < self.img_hi and self.t.is_ret(addr - self.delta):
            return
        self._external(uc, addr)

    def _external(self, uc, addr, nested=False):
        t = self.t
        in_img = self.img_lo <= addr < self.img_hi
        if self.rec is not None and not in_img and addr not in self.unres:
            # outside the recorded image: an import (named through the recorded IAT) or some other module / pointer
            name, tgt = t.snap_imp.get(addr) or f"ext_{addr:#x}", None
        else:
            pa = addr - self.delta if in_img else addr
            name, tgt = t.name_of(pa, self.unres), t.c.follow(pa)
        rsp = uc.reg_read(UC_X86_REG_RSP)
        ret = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
        skip = name in SKIP_NAMES or tgt == SECURITY_CHECK_COOKIE
        if name in ("__chkstk", "_chkstk") or tgt == CHKSTK:
            # the stack probe keeps every register but r10/r11; its caller then does `sub rsp, rax` with the frame
            # size it passed in rax; run for real it reads the TEB through gs (lifted CRI bodies over 4 KB faulted)
            uc.reg_write(UC_X86_REG_RSP, rsp + 8)
            uc.reg_write(UC_X86_REG_RIP, ret)
            return
        leaf =t.leaf_range(tgt) if tgt is not None and not nested and not skip and name not in MEMFUNCS else None
        if leaf:   # a small leaf: executed in both runs (one side may have inlined it)
            self.code_ranges.append((leaf[0] + self.delta, leaf[1] + self.delta))
            return
        if self.is_orig and self.rec is None and not nested and not skip:
            # B2, lazy runs: a callee that receives a stack address past the function's frame and stack
            # arguments: a count from a stubbed callee walked a local array off the frame (0x1801872d0), an input the
            # game cannot produce. The original's run ends here like at the instruction limit.
            if any(self.frame_hi <= uc.reg_read(r) < STACK_HI for r in INT_REGS):
                self.stopped = True
                uc.emu_stop()
                return
        if t.other_compiler and not nested and NORETURN.search(name):
            # an error path for an input the game does not pass (a size past max_size): which no-return function
            # each compiler's STL calls differs; the run ends here for both
            self._flush()
            self.forced = ("abort",)
            uc.emu_stop()
            return
        if name in MEMFUNCS:
            self._memfunc(uc, name)
        elif name in PUREFUNCS and t.other_compiler and self._purefunc(uc, name):
            pass
        elif LARGEBIT_RE.match(name) and self._largebit(uc, LARGEBIT_RE.match(name)):
            pass
        elif name in MATHFUNCS:
            x = uc.reg_read(UC_X86_REG_XMM0)
            if name == "fabsf":
                v = x & 0x7FFFFFFF
            elif name == "fabs":
                v = x & 0x7FFFFFFFFFFFFFFF
            elif name == "sqrtf":
                v = int(np.sqrt(np.array([x & 0xFFFFFFFF], dtype=np.uint32).view(np.float32)).view(np.uint32)[0])
            else:
                v = int(np.sqrt(np.array([x & (2**64 - 1)], dtype=np.uint64).view(np.float64)).view(np.uint64)[0])
            uc.reg_write(UC_X86_REG_XMM0, v)
        elif t.other_compiler and name in CVEC_CTORS and self._cvec(uc, name, rsp):
            pass
        elif t.other_compiler and name in MATHF1 or t.other_compiler and name in MATHF2:
            # --other-compiler: a C math function one compiler folds (tanf of a constant) and the other calls: its
            # value (float32, numpy), no event; what is done with it is still compared
            x0 = np.array([uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF], dtype=np.uint32).view(np.float32)
            with np.errstate(all="ignore"):
                if name in MATHF2:
                    x1 = np.array([uc.reg_read(UC_X86_REG_XMM1) & 0xFFFFFFFF], dtype=np.uint32).view(np.float32)
                    r = MATHF2[name](x0, x1).astype(np.float32)
                else:
                    r = MATHF1[name](x0).astype(np.float32)
            uc.reg_write(UC_X86_REG_XMM0, int(r.view(np.uint32)[0]))
        elif not skip:
            if not nested:
                self._flush()
                sig = mangled_sig(name) or t.sigs.get(tgt) or t.sig_by_name.get(name)
                if sig is None and re.fullmatch(r"0x[0-9a-f]+", name):
                    sig = t.sigs.get(int(name, 16))
                args = self._args(uc, sig, rsp, tgt, name)
                if name.startswith("??0") and args and isinstance(args[0], SArg):
                    args = ("S",) + tuple(args[1:])   # a constructor's `this` is output only: old bytes are noise
                self.events.append(("call", name, args))
                self.fresh = set()
                dt = int(name, 16) if addr in self.unres and re.fullmatch(r"0x[0-9a-f]+", name) else tgt
                if t.deep and dt is not None and t.img.text_lo <= dt < t.img.text_hi:
                    self.callee = (ret, rsp + 8)   # run the original callee; the next blocks belong to it
                    uc.reg_write(UC_X86_REG_RIP, dt + self.delta)
                    return
                if t.lifted:
                    self._fill_out(uc, rsp, tgt, name)
            h = int.from_bytes(hashlib.blake2b(f"{name}:{self.calls}".encode(), digest_size=8).digest(), "little")
            rv = ARENA + (h & 0xFFFFFFF0)
            if self.over is not None:
                if ("r", self.calls) in self.over:
                    rv = self.over[("r", self.calls)]
                else:   # directed runs: results that steer the caller's branches (false/null, true, small)
                    h2 = int.from_bytes(hashlib.blake2b(f"{name}:{self.calls}:{self.seed}".encode(),
                                                        digest_size=8).digest(), "little") % 10
                    rv = rv if h2 < 5 else 0 if h2 < 7 else 1 if h2 < 9 else 2
                self.rets.append(rv)
            if name.startswith(("??0", "??4")):
                # MSVC: a constructor returns `this` and operator= returns *this; code may use either register
                # (16 false FAILs where our code reused the ctor's rax for the temporary)
                rv = uc.reg_read(UC_X86_REG_RCX)
            elif "@@" in name:
                # MSVC: a function returning a class by value (`?A` + U/V after the calling convention) writes it
                # through a hidden pointer (rcx, or rdx behind `this`) and returns that pointer in rax; the original
                # may read the result through either (lifted OSGetTick callers failed on recorded state)
                tail = name.split("@@", 1)[1]
                if re.match(r"[YSKC]A\?A[UV]", tail):
                    rv = uc.reg_read(UC_X86_REG_RCX)
                elif re.match(r"[A-Z]E[AB]A\?A[UV]", tail):
                    rv = uc.reg_read(UC_X86_REG_RDX)
                elif t.other_compiler and re.match(r"(?:[YSKC]A|[A-Z]E[AB]A|[A-Z][AB]A)_N", tail):
                    # a `bool` result is 0 or 1 in al (the ABI; clang does arithmetic on it, MSVC tests al != 0):
                    # the stub's al becomes al != 0, which keeps the original's branch
                    rv = (rv & ~0xFF) | int(rv & 0xFF != 0)
            if t.other_compiler and tgt is not None and "@@" not in name:
                k1 = t.retw.get(tgt) if tgt in t.retw else (t.sigs.get(tgt) or (None,))[0]
                if k1 and k1[0] == "i" and k1[1] == 1:   # a byte result (often bool): 0/1, the same for both runs
                    rv = (rv & ~0xFF) | int(rv & 0xFF != 0)
            uc.reg_write(UC_X86_REG_RAX, rv)
            x0 = struct.unpack("<I", struct.pack("<f", (h % 2000) / 100.0 - 10.0))[0]
            uc.reg_write(UC_X86_REG_XMM0, x0)
            # the xmm0 a stubbed main.dll callee leaves, when that callee returns no float: a function that "returns"
            # it (a void function tools/retcheck.py took for a float one) returns nothing
            kt = t.retw.get(tgt) if tgt in t.retw else (t.sigs.get(tgt) or (None,))[0]
            self.left_x0 = x0 if tgt is not None and in_img and tgt not in t.fret and not (kt and kt[0] == "f") \
                else None
            # a real callee does not preserve the volatile registers: code that relies on rcx surviving a call
            # (an argument Ghidra dropped) must not pass by luck
            # In the original's run, an internal callee keeps the volatile registers it never writes (itself or
            # through its callees, tools/regwrites.py): the original is built with LTCG and its callers may rely on
            # that (0x180187dc0 reads rdx after FUN_18048ae10). Our code's run is scrambled as before.
            keepm = t.regkeep(tgt) if self.is_orig and tgt is not None else 0
            self.keptv = {}
            for k, (g, r) in enumerate(((1, UC_X86_REG_RCX), (2, UC_X86_REG_RDX), (8, UC_X86_REG_R8),
                                        (9, UC_X86_REG_R9), (10, UC_X86_REG_R10), (11, UC_X86_REG_R11))):
                if not keepm >> g & 1:
                    # (low byte 0xD0 + k: a `mov dl, 1` over it must not look untouched)
                    uc.reg_write(r, 0xDEAD0000_0000_0000 + (self.calls << 8) + 0xD0 + k)
                elif k < 4:
                    self.keptv[k] = uc.reg_read(r)   # an argument register the callee keeps (see _args, icall)
            if "icall" in t.strict:   # and xmm1-5 (volatile); xmm0 holds the stub's float result
                for k in range(1, 6):
                    # a register the original's callee keeps (LTCG, regkeep) keeps its old marker too: it still holds
                    # no argument (57 readable sweep FAILs passed the kept entry markers of xmm1-3)
                    if not keepm >> (16 + k) & 1:
                        self.xpoison[k] = 0xDEAF0000_0000_0000 + (self.calls << 8) + k
                        uc.reg_write(UC_X86_REG_XMM0 + k, self.xpoison[k])
                    elif k < 4:
                        self.keptv[4 + k] = uc.reg_read(UC_X86_REG_XMM0 + k) & (2**64 - 1)
                self.xpoison[0] = x0
            self.calls += 1
        uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(UC_X86_REG_RIP, ret)

    def _fill_out(self, uc, rsp, tgt, name):
        """B3, lifted code: a stubbed callee writes its out-parameters (0x18019ece0 reads back a struct
        its callee fills, and the original's frame and lifted code's frame held different leftovers there). Behind an
        argument register that points into the caller's frame, the bytes the callee's code is known to store through
        that argument (build/lift/outwrites.json, tools/outwrites.py) get deterministic content; an unknown callee
        fills nothing (filling a fixed 32 bytes overwrote live locals next to small out-parameters, 0x180165070).
        The original's run records the positions (call index, register, offsets); ours fills exactly those."""
        for k, r in enumerate(INT_REGS):
            p = uc.reg_read(r)
            if not (rsp + 8 <= p < self.frame_hi - 8 and self.frame_lo <= p):
                continue
            if self.is_orig:
                # only the function's own locals: never the return address and stack arguments above them, the saved
                # registers or the /GS cookie (the original returns through them)
                known = self.t.outwrites(tgt, name, k)
                offs = [q for q in known or () if q < self.rsp0 - p and p + q not in self.savedat and
                        not any(c <= p + q < c + 8 for c in self.cslots)]
                self.fills[(self.calls, k)] = offs
            else:
                offs = [q for q in (self.replay or {}).get((self.calls, k), ())
                        if p + q < self.rsp0 and p + q not in self.savedat]
            if not offs or not self.ensure(p, offs[-1] + 1):
                continue
            h = hashlib.blake2b(f"{self.calls}:{k}".encode(), digest_size=64).digest()
            for q in offs:
                uc.mem_write(p + q, h[q:q + 1])
                self.filled.add(p + q)

    def _guard(self):
        """the original's run stops (like at the instruction limit: only the events before it are
        compared) where its input is one the game cannot produce, an index past a local array (0x1801c7db0,
        0x1803d3e80): an indexed access [rsp/rbp + reg*s + d] whose base is in the frame and that falls outside
        [rsp, frame_hi) or on the /GS cookie's slot, or an indexed read of a local this run never wrote."""
        import iced_x86
        from iced_x86 import Register as R, OpAccess as A
        names = {v: k for k, v in vars(R).items() if k.isupper()}
        fac = iced_x86.InstructionInfoFactory()
        img = self.t.img
        reads = (A.READ, A.READ_WRITE, A.COND_READ, A.READ_COND_WRITE)
        for lo, hi in list(self.code_ranges):
            code = bytes(img.buf[lo - self.delta - img.base:hi - self.delta - img.base])
            for ins in iced_x86.Decoder(64, code, ip=lo):
                if ins.memory_index == R.NONE or ins.memory_base not in (R.RSP, R.RBP):
                    continue
                um = [m for m in fac.info(ins).used_memory() if m.index != R.NONE]
                base = globals().get("UC_X86_REG_" + names.get(ins.memory_base, "?"))
                index = globals().get("UC_X86_REG_" + names.get(ins.memory_index, "?"))
                if not um or base is None or index is None:
                    continue   # lea: no access
                disp = ins.memory_displacement
                disp = disp - (1 << 64) if disp >= 1 << 63 else disp
                n = max(1, iced_x86.MemorySizeExt.size(um[0].memory_size))
                site = (base, index, ins.memory_index_scale, disp, n, um[0].access in reads)
                self.uc.hook_add(UC_HOOK_CODE, self._guard_hit, site, ins.ip, ins.ip)

    def _guard_hit(self, uc, addr, size, site):
        base, index, scale, disp, n, rd = site
        b = uc.reg_read(base)
        if not self.frame_lo <= b < self.frame_hi:
            return   # rbp as a general register (an object pointer)
        ea = (b + uc.reg_read(index) * scale + disp) & (2**64 - 1)
        rsp = uc.reg_read(UC_X86_REG_RSP)
        bad = not rsp <= ea < self.frame_hi or any(s - n < ea < s + 8 for s in self.cslots)
        if not bad and rd and ea < self.rsp0 + 0x28:
            # a read of the function's own locals (and home space; above it are the stack arguments, inputs)
            bad = any(ea + q not in self.fwrites and ea + q not in self.filled for q in range(n))
        if bad:
            self.stopped = True
            uc.emu_stop()

    def _call_base(self, ret):
        """Argument position (1-3) of the register an indirect call goes through (`call [rdx+disp]`), from the
        instruction that ends at the return address; None for any other call."""
        import iced_x86
        from iced_x86 import Register as R
        pos = {R.RDX: 1, R.R8: 2, R.R9: 3}
        try:
            raw = bytes(self.uc.mem_read(ret - 7, 7))
        except UcError:
            return None
        for n in (2, 3, 4, 6, 7):
            dec = iced_x86.Decoder(64, raw[7 - n:], ip=ret - n)
            ins = dec.decode()
            if ins.len == n and ins.mnemonic == iced_x86.Mnemonic.CALL and \
                    ins.op0_kind == iced_x86.OpKind.MEMORY and ins.memory_index == R.NONE:
                return pos.get(ins.memory_base)
        return None

    def _sarg(self, raw, limit, rsp):
        """A stack-pointer argument. --other-compiler, our run: the object's extent from our CodeView (the local the
        pointer is in, Tester.slocals; offsets from rsp after the prologue = rsp at the callee's entry + 8), so that
        neither run's neighbouring locals are compared (each compiler lays its frame out on its own)."""
        sa = SArg(raw, self.fwrites, self._sarg_limit(raw, limit))
        if self.t.other_compiler and not self.is_orig and self.t.slocals:
            off = raw - (rsp + 8)
            for lo, sz in self.t.slocals:
                if lo <= off < lo + sz:
                    sa.objsize = lo + sz - off
                    break
        return sa

    def _sarg_limit(self, p, limit):
        """--other-compiler: a stack-pointer argument's window ends at the first return address above it (the end
        of the frame that owns the object; past it lies the caller's frame, laid out by each compiler on its own)."""
        rs = getattr(self, "retslots", None)
        if not rs:
            return limit
        return min([limit] + [s - p for s in rs if p <= s < p + limit])

    def _args(self, uc, sig, rsp, target=None, name=""):
        out = []
        # imported (named) callees take small objects by pointer (cVec 16 bytes): compare no more than that
        limit = 16 if name.startswith("?") else SARG_WIN
        params = sig[1] if sig else [("i", 8)]
        use = arg_usage(self.t, target) if isinstance(target, int) else None
        if use is not None:
            params = [u if u else ("-", 0) for u in use] + list(params[4:])
            while params and params[-1][0] == "-":
                params.pop()
        # the callers' evidence (tools/callargs.py: registers the original's call sites set): a parameter the callee
        # only passes on (`this` in a destructor chain) is invisible in its own code and in Ghidra's signature
        ev = self.t.callargs.get(target) if isinstance(target, int) else None
        if ev:
            params = list(params)
            for i, k in enumerate(ev[:4]):
                if i >= len(params):
                    params.append((k, 8 if k == "i" else 4))
                elif params[i][0] == "-":
                    params[i] = (k, 8 if k == "i" else 4)
        if isinstance(target, int) and self.t.img.text_lo <= target < self.t.img.text_hi:
            # a position whose integer register the callee never reads but whose xmm register it
            # does is a float, whatever the signature says (0x180133d10: rdx compared, the callee reads xmm1)
            lv = self.t.read_args(target)
            if lv:
                params = list(params)
                for i in range(min(4, len(params))):
                    if params[i][0] == "i" and not lv[i] and lv[4 + i]:
                        params[i] = ("f", 4)
        if isinstance(target, int):
            dead = self.t.unused_args(target)
            if dead:
                params = [("-", 0) if i in dead else p for i, p in enumerate(params)]
        strict = self.t.strict
        if "live" in strict and isinstance(target, int) and self.t.img.text_lo <= target < self.t.img.text_hi:
            # --strict: the argument registers the callee reads as entry values, itself or through the callees it
            # hands them to (tools/lift.py), whatever Ghidra's signature says: a translation that drops such an
            # argument shows the register's leftover here
            lv = self.t.read_args(target)
            if lv:
                params = list(params)
                for i in range(4):
                    if not (lv[i] or lv[4 + i]):
                        continue
                    while len(params) <= i:
                        params.append(("-", 0))
                    if params[i][0] == "-":
                        params[i] = ("i", 8) if lv[i] else ("f", 4)
        icall = False
        scratch = set()
        in_text = isinstance(target, int) and self.t.img.text_lo <= target < self.t.img.text_hi
        if "icall" in strict and sig is None and use is None and not ev and not in_text and \
                re.fullmatch(r"0x[0-9a-f]+", name):
            # --strict: a callee nobody knows (a virtual or pointer call into lazy memory): every argument
            # register the function itself loaded, integer and xmm, and the outgoing stack slots it wrote
            params = [("i", 8)] * 4 + [("x", 4)] * 4 + [("i", 8)] * 8
            icall = True
        elif "stack" in strict and in_text:
            # --strict: the stack arguments the callee reads (its own code, tools/lift.py), not Ghidra's count
            n = min(self.t.stack_params(target), 8)
            if n and len(params) < 4 + n:
                params = list(params) + [("-", 0)] * (4 - len(params))
                params += [("i", 8)] * (4 + n - len(params))
        if icall and self.is_orig:
            # registers of the original that hold no argument although the function loaded them (only the
            # original's side: ours must still show what it passes):
            # - the register the call goes through (`call [rdx+60h]`: the vtable);
            # - an address inside the function's own code (the target of its switch dispatch, `jmp rdx`);
            # - xmm0 next to a loaded rcx (position 0 is the object; xmm0 is scratch).
            base = self._call_base(struct.unpack("<Q", uc.mem_read(rsp, 8))[0])
            if base is not None:
                scratch.add(base)
            for i in range(1, 4):
                if self.internal(uc.reg_read(INT_REGS[i])):
                    scratch.add(i)
                # the original's run: still the value it had at the previous stubbed call, kept there because that
                # callee never writes the register (LTCG, regkeep): no evidence of an argument to a callee of unknown
                # signature (before regkeep both runs scrambled it)
                elif self.is_orig and uc.reg_read(INT_REGS[i]) == getattr(self, "keptv", {}).get(i, -1):
                    scratch.add(i)
            v0 = uc.reg_read(INT_REGS[0])
            if not (v0 >> 48 == 0xDEAD or v0 == self.ipoison.get(0, -1)):
                scratch.add(4)
        for i, kind in enumerate(params[:16]):
            k, w = kind
            if k == "-":
                out.append("-")
                continue
            if icall and i in scratch:
                out.append(POISON)
                continue
            if k == "x":   # xmm register i - 4 of an unknown callee: its low 32 bits unless it is a leftover
                x = uc.reg_read(XMM_REGS[i - 4]) & (2**64 - 1)
                kept = icall and self.is_orig and x == getattr(self, "keptv", {}).get(i, -1)   # (LTCG, as rdx-r9)
                out.append(POISON if x == self.xpoison.get(i - 4) or kept else x & 0xFFFFFFFF)
                continue
            if len(params) == 16 and i >= 8:
                # the stack slots follow the eight registers. Whether the callee takes them is unknown, and without
                # outgoing arguments the same slots are locals: a slot counts when it was stored since the previous
                # call, and is compared when both versions stored it (WEAK otherwise)
                i -= 4
                sa = rsp + 8 * (i + 1)
                fr = [sa + b in self.fresh for b in range(8)]
                if not any(fr):
                    out.append(WEAK)
                    continue
                v = struct.unpack("<Q", uc.mem_read(sa, 8))[0]
                if not all(fr):
                    m = sum(0xFF << (8 * b) for b in range(8) if fr[b])
                    out.append(Masked(v & m, m))
                    continue
                raw, v = v, self.norm(v)
                out.append(self._sarg(raw, limit, rsp) if v == "S" else v)
                continue
            if i < 4:
                v = uc.reg_read(XMM_REGS[i] if k == "f" else INT_REGS[i])
                if k == "i" and v == self.ipoison.get(i, -1):
                    out.append(POISON)
                    continue
                if k == "i" and self.t.other_compiler and self.is_orig and isinstance(target, int) and \
                        v == target:
                    out.append(POISON)   # `jmp rcx`: the register holds the callee itself, not an argument
                    continue
                if k == "i" and v >> 48 == 0xDEAD and v & 0xFF == 0xD0 + i and (v >> 8) & 0xFFFFFFFFFF < self.calls:
                    out.append(POISON)   # still the value the previous stubbed call left: not an argument
                    continue
                # (any parameter width; an enum parameter typed int gets `mov dl, 4` too, 0x180187dc0)
                if k == "i" and v >> 48 == 0xDEAD and (v >> 8) & 0xFFFFFFFFFF < self.calls:
                    out.append(PoisonLow(v & 0xFF))   # `mov dl, 8` over the leftover: only the low byte is set
                    continue
            else:
                sa = rsp + 8 * (i + 1)
                v = struct.unpack("<Q", uc.mem_read(sa, 8))[0]
                if self.frame_lo <= sa < self.frame_hi:
                    wr = [sa + k in self.fwrites for k in range(w)]
                    if not any(wr):
                        # a stack slot this run never wrote: leftover stack contents, not an argument the function
                        # passes (a slot only the original writes still differs: ours is POISON, theirs a value)
                        out.append(POISON)
                        continue
                    if not all(wr):
                        # partly written (`mov dword [rsp+30h], eax` for an int): only the written bytes count
                        m = sum(0xFF << (8 * k) for k in range(w) if wr[k])
                        out.append(Masked(v & m, m))
                        continue
            v &= (1 << (8 * w)) - 1
            if k == "i" and w == 8:
                raw, v = v, self.norm(v)
                if v == "S":
                    v = self._sarg(raw, limit, rsp)
            out.append(v)
        return tuple(out)

    def _largebit(self, uc, m):
        """Perform a LargeBit helper (see LARGEBIT_RE); False if the form is unknown (then it is a call event)."""
        n = m.group("n").rstrip("@")
        n = int(n) + 1 if n.isdigit() else int("".join("%x" % (ord(ch) - 65) for ch in n), 16)
        words = 2 if m.group("cls") == "Value" else n
        op, rest = m.group("op"), m.group("rest")
        rcx, rdx, r8, r9 = (uc.reg_read(r) for r in INT_REGS[:4])

        def rd(a):
            return struct.unpack(f"<{words}Q", bytes(uc.mem_read(a, 8 * words))) if self.ensure(a, 8 * words) else None

        def wr(a, ws):
            if ws is None or not self.ensure(a, 8 * words):
                return False
            data = struct.pack(f"<{words}Q", *ws)
            self._old(a, len(data))
            uc.mem_write(a, data)
            for k, b in enumerate(data):
                self._record(a + k, 1, b)
            uc.reg_write(UC_X86_REG_RAX, a)
            return True

        if op == "0" and rest.startswith("@W4JOY_ACTIDX@@"):        # ctor(bit)
            bit = rdx & 0xFFFFFFFF
            return wr(rcx, [(1 << (bit % 64)) if bit // 64 == k else 0 for k in range(words)])
        if op == "0" and rest.startswith(("@UAnd@", "@UOr@", "@UXor@")):   # ctor(And|Or|Xor, a, b)
            a, b = rd(r8), rd(r9)
            f = {"A": lambda x, y: x & y, "O": lambda x, y: x | y, "X": lambda x, y: x ^ y}[rest[2]]
            return a is not None and b is not None and wr(rcx, [f(x, y) for x, y in zip(a, b)])
        if op == "0" and rest.startswith("@UEmpty@"):
            return wr(rcx, [0] * words)
        if op == "0" and rest.startswith("@UInvert@"):
            a = rd(r8)
            return a is not None and wr(rcx, [~x & (2**64 - 1) for x in a])
        if op == "0" and rest == "@X":                              # default ctor: no effect
            uc.reg_write(UC_X86_REG_RAX, rcx)
            return True
        if op in "04" and rest.startswith(("@AEBV01@@", "AEBV01@AEBV01@@")):   # copy ctor / operator=
            return wr(rcx, rd(rdx))
        if op in "7B89":                                            # operator! / bool / == / !=
            a = rd(rcx)
            if a is None:
                return False
            if op in "7B":
                v = any(a) if op == "B" else not any(a)
            else:
                b = rd(rdx)
                if b is None:
                    return False
                v = (a == b) if op == "8" else (a != b)
            uc.reg_write(UC_X86_REG_RAX, (uc.reg_read(UC_X86_REG_RAX) & ~0xFF) | int(v))
            return True
        return False

    def _cvec(self, uc, name, rsp):
        """--other-compiler: the kernel's inline wk::math::cVec constructors (include/wk/Math.h), which one compiler
        calls through the import and the other inlines: their stores, no event. False when `this` is unmappable."""
        dst = uc.reg_read(UC_X86_REG_RCX)
        if not self.ensure(dst, 16):
            return False
        if name == "??0cVec@math@wk@@QEAA@XZ":            # *this = identity (0, 0, 0, 1)
            data = struct.pack("<ffff", 0.0, 0.0, 0.0, 1.0)
        else:                                              # cVec(x, y, z, w): xmm1-3, w on the stack
            x, y, z = (uc.reg_read(r) & 0xFFFFFFFF for r in (UC_X86_REG_XMM1, UC_X86_REG_XMM2, UC_X86_REG_XMM3))
            w = struct.unpack("<I", uc.mem_read(rsp + 0x28, 4))[0]
            data = struct.pack("<IIII", x, y, z, w)
        self._old(dst, 16)
        uc.mem_write(dst, data)
        for k, b in enumerate(data):
            self._record(dst + k, 1, b)
        uc.reg_write(UC_X86_REG_RAX, dst)
        return True

    def _purefunc(self, uc, name):
        """--other-compiler: a pure C library function one compiler inlines and another calls: its result, without an
        event. A pointer to unmappable memory faults like the inlined loop would (the run ends with a read fault);
        False (compared as a call) for a string longer than 64 KiB or past the page budget."""
        a, b, n = (uc.reg_read(r) for r in INT_REGS[:3])

        def cstr(p):
            out = bytearray()
            while len(out) < 0x10000:
                q = p + len(out)
                if q < 0x10000 or q >= 0x800000000000:
                    self.forced = ("Invalid memory read", q)
                    uc.emu_stop()
                    return b""
                if not self.ensure(q, 1):
                    return None
                c = uc.mem_read(p + len(out), 1)[0]
                if c == 0:
                    return bytes(out)
                out += bytes([c])
            return None
        if name == "strlen":
            sa = cstr(a)
            if getattr(self, "forced", None):
                return True
            if sa is None:
                return False
            v = len(sa)
        elif name in ("strcmp", "strncmp"):
            sa = cstr(a)
            sb = None if getattr(self, "forced", None) else cstr(b)
            if getattr(self, "forced", None):
                return True
            if sa is None or sb is None:
                return False
            if name == "strncmp":
                sa, sb = sa[:n], sb[:n]
            v = (sa > sb) - (sa < sb)
        else:   # memcmp
            if n > 0x10000 or not (self.ensure(a, n) and self.ensure(b, n)):
                return False
            x, y = bytes(uc.mem_read(a, n)), bytes(uc.mem_read(b, n))
            v = (x > y) - (x < y)
        uc.reg_write(UC_X86_REG_RAX, v & (2**64 - 1))
        return True

    def _memfunc(self, uc, name):
        dst, a2, n = (uc.reg_read(r) for r in INT_REGS[:3])
        if self.t.other_compiler and 0 < n <= 0x100000 and (dst < 0x10000 or dst + n >= 0x800000000000):
            # --other-compiler: a memset/memcpy to unmappable memory faults like the stores another compiler
            # inlines in its place (0x1803e5590: memset of a wild node pointer)
            self._flush()
            self.forced = ("Invalid memory write", dst)
            uc.emu_stop()
            return
        if n > 0x100000 or not self.ensure(dst, n):
            self._flush()
            self.events.append(("call", name, (dst if not self.stack_lo <= dst < self.stack_hi else "S", n)))
            return
        if name == "memset":
            data = bytes([a2 & 0xFF]) * n
        else:
            if not self.ensure(a2, n):
                if self.t.other_compiler and not getattr(self, "pagecap", False):
                    self._flush()
                    self.forced = ("Invalid memory read", a2)   # like the loads an inlined copy makes
                    uc.emu_stop()
                    return
                self.events.append(("call", name, ("bad src", n)))
                return
            data = bytes(uc.mem_read(a2, n))
        self._old(dst, n)
        uc.mem_write(dst, data)
        for k, b in enumerate(data):
            self._record(dst + k, 1, b)
        uc.reg_write(UC_X86_REG_RAX, dst)

    def _start_state(self):
        """Registers and memory windows of the recorded call."""
        uc, rec = self.uc, self.rec
        g = [int(x) for x in rec["gpr"]]
        rsp0 = g[4]
        self.dead = (rsp0 - 0x100000 & ~(PAGE - 1), rsp0)
        for r, v in zip(GPR_REGS, g):
            uc.reg_write(r, v)
        for i in range(4):
            uc.reg_write(XMM_REGS[i], int.from_bytes(rec["xmm"][i].tobytes(), "little"))
        for i, a in enumerate((rsp0, g[1], g[2], g[8], g[9])):
            n = int(rec["wlen"][i])
            data = rec["win"][i][:n].tobytes()
            if self.dead[0] <= a < self.dead[1]:
                # a register holding a stale stack address below the entry rsp: that memory is dead by the ABI (no
                # red zone on Windows) and lifted code has its own frame there; only the part from rsp up is restored
                k = min(n, self.dead[1] - a)
                a, n, data = a + k, n - k, data[k:]
            if n and self.ensure(a, n):
                uc.mem_write(a, data)
        self.ensure(rsp0 - 8, 0x30)
        uc.mem_write(rsp0, struct.pack("<Q", self.ret_magic))
        # the 32-byte home space above the return address belongs to the callee and is undefined on entry (Windows
        # x64 ABI): zero, as in the lazy runs. Lifted code keeps its own copy of the frame, and the recorded bytes
        # there are the caller's leftovers (a stubbed constructor left its object unwritten, and the
        # original read the recorded garbage where lifted code read zero)
        uc.mem_write(rsp0 + 8, bytes(0x20))
        self.frame_lo, self.frame_hi = rsp0 - 0x100000, rsp0 + 0x28 + 8 * self.t.argslots
        self.stack_lo, self.stack_hi = self.frame_lo, self.frame_hi
        if int(rec["teb"]):
            try:
                uc.reg_write(UC_X86_REG_GS_BASE, int(rec["teb"]))
            except UcError:
                pass

    def go(self, ret_kind, params):
        uc = self.uc
        rsp0 = STACK_HI - 0x10000
        self.frame_lo, self.frame_hi = STACK_LO, rsp0 + 0x28 + 8 * self.t.argslots
        self.rsp0 = rsp0
        if self.rec is not None:
            self._start_state()
            self.rsp0 = int(self.rec["gpr"][4])
            params = None
        else:
            uc.mem_write(rsp0, struct.pack("<Q", RET_MAGIC))
        if self.is_orig:
            self._guard()
        rng = random.Random(self.seed * 7919 + 1)
        for i, (k, w) in enumerate((params + [("i", 8)] * 4)[:max(4, len(params))] if params is not None else []):
            if k == "f":
                v = struct.unpack("<I", struct.pack("<f", rng.uniform(-10, 10)))[0] if w == 4 else \
                    struct.unpack("<Q", struct.pack("<d", rng.uniform(-10, 10)))[0]
            elif w == 8 and (self.seed % 4 != 3 or i == 0):
                v = ARENA + (rng.getrandbits(32) & ~0xF)
            else:
                v = rng.choice([0, 1, 2, 3, 7, rng.getrandbits(w * 8 - 1)])
            if self.over and ("a", i) in self.over:
                v = self.over[("a", i)]
            if k == "i" and i in self.t.boolp:   # --other-compiler: a bool parameter is 0 or 1 (the ABI)
                v = (v & ~0xFF) | int(v & 0xFF != 0)
            self.argv.append(v if k == "i" else None)
            if i < 4:
                uc.reg_write(XMM_REGS[i] if k == "f" else INT_REGS[i], v)
            else:
                uc.mem_write(rsp0 + 8 * (i + 1), struct.pack("<Q", v & (2**64 - 1)))
        if self.rec is None:
            uc.reg_write(UC_X86_REG_RSP, rsp0)
        if "entry" in self.t.strict and self.rec is None:
            # --strict: the register Ghidra's parameter type does not name gets a value too (xmm_i of an integer
            # parameter, the integer register of a float one): code that reads the other one must differ. A
            # register the original never reads (tools/lift.py) is marked as holding no argument.
            rng2 = random.Random(self.seed * 104729 + 11)
            kinds = [k for k, _ in (params + [("i", 8)] * 4)[:4]]
            live = self.t.entry_live
            for i in range(4):
                fv = struct.unpack("<I", struct.pack("<f", rng2.uniform(-10, 10)))[0]
                iv = ARENA + (rng2.getrandbits(32) & ~0xF)
                if kinds[i] == "f":
                    if live is not None and not live[i]:
                        iv = self.ipoison[i] = 0xDEAE0000_0000_0000 + i
                    uc.reg_write(INT_REGS[i], iv)
                else:
                    if live is not None and not live[4 + i]:
                        fv = self.xpoison[i] = 0xDEAF0000_0000_0000 + 0xFF00 + i
                    uc.reg_write(XMM_REGS[i], fv)
                    if i == 0:
                        self.x0_entry = fv   # not a parameter: a path that returns it returns no float
                    if live is not None and not live[i] and not (self.over and ("a", i) in self.over):
                        self.ipoison[i] = uc.reg_read(INT_REGS[i])
        for r in (UC_X86_REG_RAX, UC_X86_REG_R10, UC_X86_REG_R11):
            if self.rec is None:
                uc.reg_write(r, 0)
        # callee-saved registers: distinctive entry values (lazy mode), so that their saves in the frame (push rbp,
        # mov [rsp+8], rbx) are recognised and left out of stack-argument comparisons (SArg)
        # (the recorded values are often small, and lifted code saves its own 0 there;
        # a function that follows the ABI never reads a callee-saved register before writing it)
        for k, r in enumerate(CALLEE_SAVED):
            uc.reg_write(r, 0x5AFE0000_0000_0000 + 0x100 * (k + 1))
        self.saved = {v for v in (uc.reg_read(r) for r in CALLEE_SAVED) if v >= 0x10000}
        for r in range(UC_X86_REG_XMM6, UC_X86_REG_XMM15 + 1):   # both halves: a save may arrive as two writes
            v = uc.reg_read(r)
            self.saved |= {h for h in (v & 0xFFFFFFFFFFFFFFFF, v >> 64) if h >= 0x10000}
        try:
            uc.emu_start(self.entry, 0, count=LIMIT)
        except UcError as e:
            self._flush()
            if getattr(self, "pagecap", False) or self.stopped:
                self.events.append(("limit",))
                return self.events
            f = self.fault
            if os.environ.get("DT_PC"):
                print(f"  fault pc {uc.reg_read(UC_X86_REG_RIP):#x} rsp {uc.reg_read(UC_X86_REG_RSP):#x} "
                      f"rax {uc.reg_read(UC_X86_REG_RAX):#x} rbx {uc.reg_read(UC_X86_REG_RBX):#x}", file=sys.stderr)
            if self.t.other_compiler and "Unhandled CPU exception" in str(e):
                self.events.append(("abort",))   # int3/ud2 after a no-return call the stub returned from
                return self.events
            self.events.append(("fault", str(e).split("(")[0].strip(), f[1] if f else None))
            return self.events
        self._flush()
        if getattr(self, "forced", None):   # _purefunc/_memfunc: a fault an inlined loop would take; NORETURN
            self.events.append(("abort",) if self.forced == ("abort",) else ("fault",) + self.forced)
            return self.events
        if not self.done:
            self.events.append(("limit",))
            return self.events
        if ret_kind:
            k, w = ret_kind
            v = uc.reg_read(UC_X86_REG_XMM0 if k == "f" else UC_X86_REG_RAX) & ((1 << (8 * w)) - 1)
            if k == "i" and w == 8:
                v = self.norm(v)
            if k == "f" and getattr(self, "left_x0", None) is not None and \
                    v == self.left_x0 & ((1 << (8 * w)) - 1):
                v = POISON   # the leftover of a stubbed call that returns no float
            if k == "f" and uc.reg_read(UC_X86_REG_XMM0) & (2**64 - 1) in (self.xpoison.get(0, -1), self.x0_entry):
                v = POISON   # --strict: xmm0 as it was on entry or after a call: the function returns no float
            if self.t.sret and k == "i":   # --other-compiler: the returned struct's final bytes (see Tester.relax)
                p0 = uc.reg_read(UC_X86_REG_RAX)
                try:
                    self.events.append(("sret", bytes(uc.mem_read(p0, self.t.sret))))
                except UcError:
                    pass
            self.events.append(("ret", v))
        return self.events


# ---- tester -------------------------------------------------------------------------------------------------

def describe(ev):
    """An event without values (never prints image data)."""
    if ev is None:
        return "nothing"
    if ev[0] == "call":
        return f"call {ev[1]}({len(ev[2])} args)"
    if ev[0] == "w":
        a = sorted(ev[1])
        return f"writes {len(a)} byte(s) from {a[0]:#x}"
    if ev[0] == "fault":
        return f"fault {ev[1]} at {ev[2]:#x}" if ev[2] is not None else f"fault {ev[1]}"
    if ev[0] == "ret":
        return "return"
    return ev[0]


def safe(v):
    """A value shown only when it is an address of ours or small (never image data)."""
    if isinstance(v, SArg):
        return f"S[{len(v.d)}]"   # a stack pointer and how many bytes behind it were written
    if v is POISON or v is WEAK:
        return "undef"
    if isinstance(v, PoisonLow):
        return repr(v)
    if isinstance(v, Masked):
        return "M" + safe(v.v)
    if isinstance(v, str) or v < 0x10000 or v >= ARENA:
        return f"{v:#x}" if not isinstance(v, str) else v
    return "#"


def masked(ev):
    if ev[0] == "call":
        return f"call {ev[1]}(" + ",".join(safe(v) for v in ev[2]) + ")"
    if ev[0] == "ret":
        return "ret " + safe(ev[1])
    return describe(ev)


def trim(ev):
    """Events of a run that hit the instruction limit, without the limit marker and the unfinished write segment."""
    ev = [e for e in ev if e != ("limit",)]
    while ev and ev[-1][0] == "w":
        ev = ev[:-1]
    return ev


class _Poison:
    def __repr__(self):
        return "undef"


POISON = _Poison()
WEAK = _Poison()   # --strict: a stack slot of an unknown callee one version did not store before the call


class Masked:
    """An argument of which only the bytes in `mask` were written (the rest is leftover stack contents)."""
    def __init__(self, v, mask):
        self.v, self.mask = v, mask

    def __eq__(self, o):
        if isinstance(o, Masked):
            o = o.v
        return isinstance(o, int) and (o & self.mask) == self.v

    def __ne__(self, o):
        return not self == o

    def __hash__(self):
        return hash(self.v)

    def __repr__(self):
        return f"{self.v:#x}/{self.mask:#x}"
# --fault-near (statically recompiled code, tools/lift.py): two runs that end in a fault at the same wild pointer
# are equal even when the faulting field differs. Off by default: it would hide a wrong field offset that only
# shows as the fault address.
FAULT_NEAR = False


class PoisonLow:
    """An argument register of the original whose low byte was set over a stubbed call's leftover: equal to any
    value with that low byte (only the original's side is ever one)."""

    def __init__(self, lo):
        self.lo = lo

    def __eq__(self, o):
        return isinstance(o, PoisonLow) and o.lo == self.lo or isinstance(o, int) and o & 0xFF == self.lo

    def __ne__(self, o):
        return not self.__eq__(o)

    def __hash__(self):
        return hash(("lo", self.lo))

    def __repr__(self):
        return f"lo8:{self.lo:#x}"


def _nan(v):
    """A float32 or float64 NaN bit pattern (int values only)."""
    if not isinstance(v, int) or isinstance(v, bool):
        return False
    if v >> 32 == 0:
        return (v >> 23) & 0xFF == 0xFF and v & 0x7FFFFF != 0
    return (v >> 52) & 0x7FF == 0x7FF and v & 0xFFFFFFFFFFFFF != 0


def first_diff(ea, eb):
    for i in range(max(len(ea), len(eb))):
        a = ea[i] if i < len(ea) else None
        b = eb[i] if i < len(eb) else None
        if a and b and a[0] == b[0] == "call" and a[1] == b[1] and len(a[2]) == len(b[2]) and POISON in a[2]:
            # the original passes a register a previous call clobbered: whatever we pass there is as good
            b = (b[0], b[1], tuple(POISON if x is POISON else y for x, y in zip(a[2], b[2])))
        if a and b and a[0] == b[0] == "call" and a[1] == b[1] and len(a[2]) == len(b[2]) and \
                (WEAK in a[2] or WEAK in b[2]):
            wk = [x is WEAK or y is WEAK for x, y in zip(a[2], b[2])]
            a = (a[0], a[1], tuple(WEAK if w else x for w, x in zip(wk, a[2])))
            b = (b[0], b[1], tuple(WEAK if w else y for w, y in zip(wk, b[2])))
        if a and b and a[0] == b[0] == "ret" and a[1] is POISON:
            continue   # the original returns a callee's leftover xmm0: no value to compare
        if a == b:
            continue
        if FAULT_NEAR and ea and eb and ea[-1][0] == eb[-1][0] == "fault" and \
                all(e[0] == "w" for e in ea[i:-1]) and all(e[0] == "w" for e in eb[i:-1]):
            # both crash here, with only stores left before the crash: which store or load (or a divide) comes
            # first is the compiler's choice, and the game dies either way (lifted code)
            return None
        if FAULT_NEAR and a and b and a[0] == b[0] == "fault" and a[1] == b[1] and a[2] is not None and \
                b[2] is not None and abs(a[2] - b[2]) < 0x1000:
            continue   # both end at the same wild pointer; which of its fields is read first is the compiler's choice
        if a and b and a[0] == b[0] == "call" and a[1] == b[1] and len(a[2]) != len(b[2]):
            return f"event {i}: call {a[1]}: {len(a[2])} argument(s) compared in the original, {len(b[2])} in ours"
        if a and b and a[0] == b[0] == "call" and a[1] == b[1]:
            bad = [k for k in range(len(a[2])) if a[2][k] != b[2][k]]
            if SARG_BOTH:   # --other-compiler: NaN encodings (sign, payload) differ between sqrtss and a CRT
                bad = [k for k in bad if not (_nan(a[2][k]) and _nan(b[2][k]))]
                if not bad:
                    continue
            if os.environ.get("DT_WDEBUG"):
                print(f"  adebug {a[1]}: original {[a[2][k] for k in bad]!r} ours {[b[2][k] for k in bad]!r}",
                      file=sys.stderr)
            extra = ""
            for k in bad:
                if isinstance(a[2][k], SArg) and isinstance(b[2][k], SArg):
                    offs = sorted(o for o, v in a[2][k].d.items() if b[2][k].d.get(o) != v)
                    missing = sum(1 for o in offs if o not in b[2][k].d)
                    extra += (f"; arg {k}: stack bytes differ at +{offs[0]:#x}..+{offs[-1]:#x} ({len(offs)} byte(s), "
                              f"{missing} not written by ours)")
            return f"event {i}: call {a[1]}: argument(s) {bad} differ{extra}"
        if a and b and a[0] == b[0] == "w":
            ka, kb = set(a[1]), set(b[1])
            only = sorted(ka ^ kb)
            if only:
                return f"event {i}: written bytes differ in place, first {only[0]:#x} ({len(only)} byte(s))"
            vals = sorted(k for k in ka if a[1][k] != b[1][k])
            if SARG_BOTH and vals:   # --other-compiler: a 4-byte word that is a NaN on both sides is equal
                def word(d, w0):
                    bs = [d.get(w0 + j) for j in range(4)]
                    return int.from_bytes(bytes(bs), "little") if all(isinstance(x, int) for x in bs) else None
                def qnan_top(d, w0):   # the top two bytes of a quiet float32 NaN (lower bytes may be silent stores)
                    b2, b3 = d.get(w0 + 2), d.get(w0 + 3)
                    return isinstance(b2, int) and isinstance(b3, int) and b3 & 0x7F == 0x7F and b2 & 0xC0 == 0xC0
                vals = [k for k in vals if not any((_nan(word(a[1], w0)) and _nan(word(b[1], w0))) or
                                                   (qnan_top(a[1], w0) and qnan_top(b[1], w0))
                                                   for w0 in range(k - 3, k + 1))]   # floats may sit unaligned
                if not vals:
                    continue
            if os.environ.get("DT_WDEBUG"):   # which bytes differ and whether either side is zero (no values)
                lo = min(ka)
                print("  wdebug: " + " ".join(f"+{k - lo:x}:{a[1][k]!r}/{b[1][k]!r}" for k in vals), file=sys.stderr)
                if os.environ.get("DT_WDEBUG") == "2":
                    print("  wfull: " + " ".join(f"+{k - lo:x}:{a[1][k]!r}/{b[1][k]!r}" for k in sorted(ka)), file=sys.stderr)
            return f"event {i}: written values differ at {vals[0]:#x} ({len(vals)} byte(s))"
        if a and b and a[0] == b[0] == "ret":
            if SARG_BOTH and _nan(a[1]) and _nan(b[1]):
                continue
            if os.environ.get("DT_WDEBUG"):
                print(f"  rdebug: original {a[1]!r} ours {b[1]!r}", file=sys.stderr)
            return f"event {i}: return value differs"
        return f"event {i}: original {describe(a)}, ours {describe(b)}"
    return None


class Tester:
    argslots = 0
    va = 0                 # the function under test (Run.own)
    vtags = set()          # --other-compiler: constant tags (Run.norm) that stand for vtable addresses
    other_compiler = False  # --other-compiler: our objects come from another compiler (clang): silent stores and
    #                        load order before a crash are its choice for every function, not only lifted ones
    lifted = False         # it is lifted code (tools/lift.py: our body FUN_<addr>_lbody behind a stub)
    _unused = {}
    strict = frozenset()   # --strict: entry, icall, stack, ret (see main())
    entry_live = None      # --strict entry: [rcx rdx r8 r9 xmm0-3 read by the function under test] or None
    def __init__(self):
        self.c = Comparer("MAIN")
        self.known0 = dict(self.c.known)
        self.img = Image(self.c)
        self.sigs, self.names, self.thunks, self.untyped = load_sigs()
        self.pdata = self.c.pdata
        self.starts = sorted(set(self.pdata) | set(self.names))
        self.sig_by_name = {}
        for a, n in self.names.items():
            self.sig_by_name.setdefault(n, self.sigs[a])
        self.retw = ret_widths(self.c, self.img)
        rd = self.c.img.section(".rdata")
        self.rdata_lo = self.c.img.base + rd.VirtualAddress
        self.rdata_hi = self.rdata_lo + rd.Misc_VirtualSize
        lf = OUT / "learned.json"
        self.learned = {k: int(v, 16) for k, v in json.loads(lf.read_text()).items()} if lf.exists() else {}
        self.fake_lo = self.c.img.base + self.img.size + 0x100000
        self.trace = False
        self.argcache = {}
        self.fret = set()   # functions whose original returns a float in xmm0 (tools/retcheck.py, kind f)
        rc = OUT / "retcheck.tsv"
        if rc.exists():
            with open(rc, encoding="utf-8") as fh:
                self.fret = {int(r["address"], 16) for r in csv.DictReader(fh, delimiter="\t") if r["kind"] == "f"}
        self.callargs = {}   # callee -> ["i"|"f", ...] from tools/callargs.py (build/d2auto/callargs.tsv)
        ca = ROOT / "build" / "d2auto" / "callargs.tsv"
        if ca.exists():
            with open(ca, encoding="utf-8") as fh:
                for r in csv.DictReader(fh, delimiter="\t"):
                    self.callargs[int(r["address"], 16)] = ["f" if k in ("float", "double") else "i"
                                                            for k in r["kinds"].split(",")]
        self.leafcache = {}
        self.use_dict = True
        self.dic = DEFAULT_DICT
        self.annot_known = {}   # decorated names of annotated functions in the objects under test -> address
        self.known_of = {}      # mode objs: that table per object (id of the ObjFile)
        self.state, self.delta, self.deep, self.snap_imp = None, 0, False, {}
        self.directed, self.learn_work = 0, LEARN_WORK

    def use_state(self, d, deep=False):
        """Runs start from the recorded calls of a recording of the running game (--state)."""
        try:
            import gamestate
        except ImportError:
            raise SystemExit("--state needs recordings of the running game and the tool that makes them; neither is "
                             "part of the public repository") from None
        st = gamestate.State(d)
        if st.size != self.img.size or st.stamp != self.c.img.pe.FILE_HEADER.TimeDateStamp:
            raise SystemExit(f"{d}: recorded from another main.dll")
        if not st.snaps:
            raise SystemExit(f"{d}: no snapshot")
        self.state, self.delta, self.deep = st, st.base - self.img.base, deep
        self.fake_lo = st.free_gap(st.base, self.img.size, UNRES_GAP + PAGE, 0x4000000)
        snap = st.snaps[max(st.snaps)]
        for slot, full in self.c.img.imports.items():
            v = snap.read(slot + self.delta, 8)
            if v is not None:
                self.snap_imp[struct.unpack("<Q", v)[0]] = full.split("!", 1)[1]

    def outwrites(self, tgt, name, k):
        """Byte offsets (below 32) the callee stores through argument k (rcx, rdx, r8, r9), or None when unknown:
        build/lift/outwrites.json for main.dll functions, the demangled prototype for imports."""
        if not hasattr(self, "_outw"):
            p = ROOT / "build" / "lift" / "outwrites.json"
            self._outw = {int(a, 16): v for a, v in json.loads(p.read_text(encoding="utf-8")).items()} \
                if p.exists() else {}
        if tgt is not None and tgt in self._outw:
            return self._outw[tgt][k]
        if name and name.startswith("?"):
            import outwrites
            return outwrites.import_writes(name, k)
        return None

    def regkeep(self, tgt):
        """Volatile registers (tools/lift.py bits: rcx 1, rdx 2, r8-r11 8-11, xmm1-5 17-21) the original function at
        tgt never writes, itself or through its callees (build/lift/regwrites.json, tools/regwrites.py); 0 when
        unknown."""
        if not hasattr(self, "_regw"):
            p = ROOT / "build" / "lift" / "regwrites.json"
            self._regw = {int(k, 16): v for k, v in json.loads(p.read_text(encoding="utf-8")).items()} \
                if p.exists() else {}
        w = self._regw.get(tgt)
        if w is None:
            return 0
        vol = sum(1 << g for g in (1, 2, 8, 9, 10, 11, 17, 18, 19, 20, 21))
        return vol & ~w

    def name_of(self, addr, unres):
        if addr in unres:
            n = unres[addr]
            m = re.search(r"(?:FUN|thunk_FUN)_([0-9a-fA-F]{9})", n)
            return f"{int(m.group(1), 16):#x}" if m else n
        if addr in self.img.imp:
            return self.img.imp[addr]
        a = self.c.follow(addr)
        if a in self.thunks:
            return self.thunks[a]
        return f"{a:#x}"

    def orig_ranges(self, va, hint):
        end = self.pdata.get(va)
        if not end and self.other_compiler:
            # a leaf without .pdata: `hint` is our function's length, which says nothing about the original under
            # another compiler (clang's 0x180651750 is shorter: the original's tail looked like a call). The next
            # known function start, less the int3 padding before it.
            k = bisect.bisect_right(self.starts, va)
            end = self.starts[k] if k < len(self.starts) else va + hint
            end = min(end, va + 0x4000)
            buf = self.img.buf
            while end > va + 1 and buf[end - 1 - self.img.base] == 0xCC:
                end -= 1
        if not end:
            import equiv
            end = va + len(equiv.leaf_code(self.c.img, va, hint))
            k = bisect.bisect_right(self.starts, va)
            if k < len(self.starts):
                end = min(end, self.starts[k])
        return [(va, end)]

    def msvc_compgen(self, o, sym):
        """The MSVC object built from the same source (config obj dir): is `sym` a compiler-generated method there?
        (clang-cl leaves implicit methods out of the class's CodeView method list, MSVC marks them compgenx.)"""
        parts = [x.lower() for x in o.path.parts]
        if "obj" not in parts:
            return False
        rel = Path(*o.path.parts[len(parts) - parts[::-1].index("obj"):])   # below the last obj/ directory
        mpath = ROOT / json.loads((ROOT / "config" / "modules.json").read_text())["MAIN"]["obj"] / rel
        if not mpath.exists():
            return False
        cache = self.__dict__.setdefault("_msvc_objs", {})
        if mpath not in cache:
            from coff import ObjFile
            mo = ObjFile(mpath)
            cache[mpath] = {fs.name: mo.compiler_generated(pr) for pr in mo.procs
                            for fs in [mo.function_symbol(pr)] if fs}
        return cache[mpath].get(sym, False)

    def relax(self, ea, eb, this=None, fwv=None):
        """--other-compiler rules that need the function's kind (set in test()): see self.cgen / self.dtor.
        Any function: the original ends reading through a wild pointer (an input the game does not pass) and ours
        does not read it (a load the other compiler dropped or moved): both are compared up to that point, like at
        the instruction limit; seeds with valid pointers compare everything."""
        if self.other_compiler and ea and ea[-1][0] == "fault" and "read" in str(ea[-1][1]) and \
                not (eb and eb[-1][0] == "fault"):
            ea = list(ea[:-1])
            eb = list(eb)[:len(ea)]
        if self.other_compiler and ((ea and ea[-1] == ("abort",)) != (eb and eb[-1] == ("abort",))):
            # one side reached an error path (an input past the limits the STL checks; each compiler's STL checks
            # in its own order): both are compared up to it
            na = len(ea) - (1 if ea and ea[-1] == ("abort",) else 0)
            nb = len(eb) - (1 if eb and eb[-1] == ("abort",) else 0)
            n = min(na, nb)
            ea, eb = list(ea[:n]), list(eb[:n])
        if self.sret and ea and eb and ea[-1][0] == eb[-1][0] == "ret" and isinstance(ea[-1][1], int) and \
                ea[-1][1] == eb[-1][1]:
            # a struct returned through the hidden buffer whose address comes back in rax: nothing sees the buffer
            # before the return, so its final bytes count, not when they were written (FileLoader 0x1801b0560)
            p0 = ea[-1][1]

            def strip(ev):   # the writes into the buffer go; the ("sret", bytes) event before the ret compares it
                out = []
                for e in ev:
                    if e[0] == "w":
                        keep = {k: v for k, v in e[1].items() if not p0 <= k < p0 + self.sret}
                        if keep:
                            out.append(("w", keep))
                    else:
                        out.append(e)
                return out
            ea, eb = strip(list(ea)), strip(list(eb))
        if not (self.cgen or self.dtor):
            return ea, eb
        ea = list(ea)
        if self.dtor and ea and ea[-1][0] == "fault" and "write" in str(ea[-1][1]) and \
                ((this is not None and ea[-1][2] == this) or fwv in self.vtags):
            # the original's dead vptr store hits an invalid object (`this`, or an array element of a vector
            # deleting destructor; an input the game never passes): compare up to it, like at the instruction limit
            ea = ea[:-1]
            eb = list(eb)[:len(ea)]
        if self.dtor:
            ours = collections.defaultdict(set)   # every value ours stores at each byte (a destructor stores the
            for e in eb:                           # vptr twice: its own class's, later the base's)
                if e[0] == "w":
                    for k, v in e[1].items():
                        ours[k].add(v)
            for i, e in enumerate(ea):
                if e[0] != "w":
                    continue
                w = dict(e[1])
                if os.environ.get("DT_RELAX"):
                    print("  relax dtor:", len(self.vtags), [(hex(k), v) for k, v in sorted(w.items())[:8:8]],
                          file=sys.stderr)
                for a in [a for a in w if a % 8 == 0]:
                    bs = [w.get(a + k) for k in range(8)]
                    if bs[0] in self.vtags and all(b == bs[0] for b in bs) \
                            and any(bs[k] not in ours.get(a + k, ()) for k in range(8)):
                        for k in range(8):
                            del w[a + k]
                if this is not None:
                    # any other store into the dying object that ours does not make: dead (clang removes stores to
                    # an object whose lifetime ends; MSVC resets members, e.g. a string's size, cMcBoot 0x1805fdf40)
                    for a in [a for a in w if this <= a < this + 0x4000 and a not in ours]:
                        del w[a]
                ea[i] = ("w", w)
            ea = [e for e in ea if e[0] != "w" or e[1]]
            if this is not None:   # and the same for stores only ours makes: dead on either side
                theirs = {k for e in ea if e[0] == "w" for k in e[1]}
                eb = [("w", {k: v for k, v in e[1].items() if not (this <= k < this + 0x4000 and k not in theirs)})
                      if e[0] == "w" else e for e in eb]
                eb = [e for e in eb if e[0] != "w" or e[1]]
        if self.cgen:
            # memberwise copy: both sides write every member, so a byte only one side writes is padding; the
            # bytes both write must agree (first_diff compares them)
            eb = list(eb)
            for i in range(min(len(ea), len(eb))):
                a, b = ea[i], eb[i]
                if a[0] == b[0] == "w":
                    both = set(a[1]) & set(b[1])
                    if both:
                        ea[i] = ("w", {k: a[1][k] for k in both})
                        eb[i] = ("w", {k: b[1][k] for k in both})
        return ea, eb

    def leaf_range(self, a):
        """(lo, hi) of a small original function without calls or indirect jumps, else None.
        --other-compiler: any original function up to INLINE_MAX bytes, calls and switches included: which helper a
        compiler inlines or outlines is its choice, so both runs execute the original's helper and the comparison
        happens at the calls that leave the game's code (each helper is tested on its own)."""
        deep = self.deep_helpers
        if (a, deep) in self.leafcache:
            return self.leafcache[(a, deep)]
        r = None
        lim = INLINE_MAX if deep else LEAF_MAX
        if self.img.text_lo <= a < self.img.text_hi and (a in self.pdata or a in self.names or deep):
            # (retry: any call target in .text, e.g. a frameless helper nobody named, ut9e::think 0x18022aa20)
            import iced_x86
            from iced_x86 import FlowControl as F
            (lo, hi), = self.orig_ranges(a, lim)
            if hi - lo <= lim:
                code = bytes(self.img.buf[lo - self.img.base:hi - self.img.base])
                ok = True
                for ins in iced_x86.Decoder(64, code, ip=lo):
                    fc = ins.flow_control
                    if fc in ((F.EXCEPTION,) if deep else   # (retry: int3 after a no-return call ends as "abort")
                              (F.CALL, F.INDIRECT_CALL, F.INDIRECT_BRANCH, F.INTERRUPT, F.EXCEPTION)):
                        ok = False
                        break
                r = (lo, hi) if ok else None
        self.leafcache[(a, deep)] = r
        return r

    def is_ret(self, a):
        """A shared epilogue (ret, or zeroing + ret) the original jumps to: executed, not a call."""
        if not self.img.text_lo <= a < self.img.text_hi:
            return False
        b = bytes(self.img.buf[a - self.img.base:a - self.img.base + 3])
        return b[:1] == b"\xc3" or b in (b"\xc2\x00\x00", b"\x32\xc0\xc3", b"\x33\xc0\xc3")

    def stack_params(self, va):
        """Stack-argument slots the original function addresses (tools/lift.py: rsp tracking of its own code).
        A callee owns them like its home space: a compiler may spill into them, so writes there are frame writes."""
        try:
            if getattr(self, "_lift", None) is None:
                import lift
                self._lift = lift.Prog()
            g = self._lift.sig(va)
            return min(g[1], 12) if g else 0
        except Exception:
            return 0

    def unused_args(self, va):
        """Argument positions 0..3 a main.dll function provably never reads, neither the integer nor the xmm
        register, itself or through a callee (tools/lift.py: entry values reaching reads and unknown call sites).
        The callers' leftovers in those registers are not arguments (tools/callargs.py counts them as evidence)."""
        if va not in self._unused:
            out = ()
            try:
                self.stack_params(va)
                import lift
                g = self._lift.sig(va) if self.img.text_lo <= va < self.img.text_hi else None
                if g and not g[2]:
                    m = g[0] | g[3]
                    out = tuple(i for i in range(4) if not m >> lift.ARGI[i] & 1 and not m >> lift.ARGX[i] & 1)
            except Exception:
                out = ()
            self._unused[va] = out
        return self._unused[va]

    def live_args(self, va):
        """[bool] * 8: which of rcx rdx r8 r9 xmm0-3 the original function reads as entry values, itself or by
        handing them on (tools/lift.py); None when unknown."""
        try:
            self.stack_params(va)
            import lift
            g = self._lift.sig(va)
            if not g:
                return None
            m = g[0] | g[3]
            return [bool(m >> r & 1) for r in lift.ARGI + lift.ARGX]
        except Exception:
            return None

    def read_args(self, va):
        """[bool] * 8: which of rcx rdx r8 r9 xmm0-3 the original function certainly reads as entry values, itself
        or through a known callee (not the ones that only reach a callee nobody knows); None when unknown."""
        try:
            self.stack_params(va)
            import lift
            g = self._lift.sig(va)
            if not g or g[2]:
                return None
            return [bool(g[0] >> r & 1) for r in lift.ARGI + lift.ARGX]
        except Exception:
            return None

    def ret_static(self, va):
        """Width (1, 2, 4, 8) of the integer the original leaves in rax, from its own code: the narrowest last
        write of al/ax/eax/rax before a `ret` over all return blocks; None when a return block does not write it
        (the value comes from an earlier block or a callee, or there is none)."""
        import iced_x86
        from iced_x86 import Register as R, OpAccess as A, Mnemonic as M, FlowControl as F
        end = self.pdata.get(va)
        if not end:
            return None
        wid = {R.AL: 1, R.AX: 2, R.EAX: 4, R.RAX: 8}
        code = bytes(self.img.buf[va - self.img.base:end - self.img.base])
        fac = iced_x86.InstructionInfoFactory()
        last, out = None, []
        for ins in iced_x86.Decoder(64, code, ip=va):
            if ins.mnemonic == M.RET:
                if last is None:
                    return None
                out.append(last)
                last = None
                continue
            if ins.flow_control != F.NEXT:
                last = None
                continue
            for u in fac.info(ins).used_registers():
                if u.register in wid and u.access in (A.WRITE, A.READ_WRITE):
                    last = wid[u.register]
        return min(out) if out else None

    def ret_float(self, va, hint):
        """True when the original's return blocks leave a value in xmm0 (tools/retcheck.py's back-walk from each
        `ret` to the last write of rax/xmm0 finds an xmm0 write)."""
        import retcheck
        (lo, hi), = self.orig_ranges(va, hint)
        img = self.img

        class _Code:
            @staticmethod
            def read(a, n):
                return bytes(img.buf[a - img.base:a - img.base + n])
        try:
            # every return path: a function that returns al on one path is not a float function (0x1801a3b50)
            return retcheck.returns(_Code, lo, hi - lo, kinds=True) == {"f"}
        except Exception:
            return False

    slocals = []           # --other-compiler: [(rsp offset, size)] of our function's stack locals (CodeView)
    sret = False           # --other-compiler: our function returns a struct by value (CodeView; see relax)
    boolp = frozenset()    # --other-compiler: bool parameter positions of the function under test (CodeView)
    deep_helpers = False   # --other-compiler retry: original helpers run in both versions (see leaf_range)

    def test(self, o, p, va, seeds):
        """_test; under --other-compiler a FAIL is retried with the original's helpers executed in both versions
        (one compiler inlined what the other calls). Only as a retry: a helper may read a register its caller left
        (each compiler leaves its own), which the stubbed call masks (POISON) and the executed helper does not."""
        st, cov, why = self._test(o, p, va, seeds)
        if st == "FAIL" and self.other_compiler:
            self.deep_helpers = True
            try:
                st2, cov2, why2 = self._test(o, p, va, seeds)
            finally:
                self.deep_helpers = False
            if st2 != "FAIL":
                return st2, cov2, "helpers executed in both" + ("; " + why2 if why2 else "")
            why = f"{why} | with helpers: {why2}"
        return st, cov, why

    def _test(self, o, p, va, seeds):
        c = self.c
        self.va = va
        fsym = o.function_symbol(p)
        self.lifted = (fsym.name if fsym else p.name).endswith("_lbody")
        # --other-compiler: compiler-generated copy/move members copy memberwise (padding is the compiler's
        # choice); a destructor's reset of the dying object's vptr is a dead store a compiler may drop
        self.cgen = self.other_compiler and self.msvc_compgen(o, fsym.name if fsym else "")
        self.dtor = self.other_compiler and (fsym.name if fsym else "").startswith(("??1", "??_G", "??_E"))
        self.boolp = o.bool_params(p) if self.other_compiler else set()
        self.sret = self.other_compiler and o.returns_struct(p)
        self.slocals = o.stack_locals(p) if self.other_compiler else []
        if self.other_compiler and (fsym.name if fsym else "").startswith(("??_G", "??_E")) and \
                bytes(o.sections[p.section].data[p.offset:p.offset + p.length]) == b"\x0f\x0b":
            # clang: the deleting destructor of an abstract class is a lone ud2. Its vtable is live only while a
            # derived object is constructed or destroyed, when nothing deletes through it
            return "UNREACHABLE", 1.0, "abstract class: our deleting destructor is a trap"
        if os.environ.get("DT_RELAX"):
            print(f"  relax kind {va:#x}: sym={fsym.name if fsym else None} cgen={self.cgen} dtor={self.dtor} "
                  f"obj={o.path} objdir={self.c.obj_dir}", file=sys.stderr)
        self.argslots = self.stack_params(va)
        self.entry_live = self.live_args(va) if "entry" in self.strict else None
        try:
            entry, regions, ours_code, unres = link(c, o, p, self.fake_lo, {**self.learned, **self.annot_known}, va,
                                                    self.delta)
        except LinkError as e:
            return "ERROR", 0.0, f"link: {e}"
        recs = None
        if self.state is not None:
            recs = self.state.pick(va - self.img.base, seeds)
            if not recs:
                return "NOSTATE", 0.0, ""
            seeds = len(recs)
        sig = self.sigs.get(va, (None, []))
        ret_kind, params = sig
        if va in self.retw and self.retw[va]:
            ret_kind = tuple(self.retw[va])
        elif va in self.fret:
            ret_kind = ("f", 4)   # returns a float only pointer-table callers read (tools/retcheck.py)
        elif va in self.retw:
            ret_kind = None
        elif va in self.untyped and self.ret_float(va, p.length):
            # no direct caller reads the result and Ghidra typed it `undefined4` from rax; the
            # original's return blocks load xmm0 (0x180463390): a float return
            ret_kind = ("f", 4)
        elif ret_kind:
            w1 = 1
            if "ret" in self.strict and ret_kind[0] == "i":
                # --strict: no caller is seen reading the result (pointer-table callers): as wide as the
                # original's own last write of rax, at most Ghidra's type
                w1 = max(1, min(self.ret_static(va) or 1, ret_kind[1]))
            ret_kind = (ret_kind[0], min(ret_kind[1], w1 if ret_kind[0] == "i" else ret_kind[1]))
        if self.other_compiler and not self.retw.get(va) and ret_kind and o.ret_size(p) == 0:
            ret_kind = None   # void in our source and no direct caller reads rax/xmm0: a leftover, either kind
        elif self.other_compiler and not self.retw.get(va) and ret_kind and ret_kind[0] == "i":
            # no caller is seen reading rax: compare only as many bytes as our declared return type has (void:
            # none; bool: al). The rest is whatever the other compiler left there. A caller that reads more keeps
            # the full comparison: then our declaration is the bug.
            rs = o.ret_size(p)
            if rs == 0:
                ret_kind = None
            elif rs and rs < ret_kind[1]:
                ret_kind = ("i", rs)
        orig_code = self.orig_ranges(va, p.length)
        self.dic = const_dict(self, *orig_code[0]) if self.use_dict else DEFAULT_DICT
        orig_code = [(lo + self.delta, hi + self.delta) for lo, hi in orig_code]
        cov = set()
        part = stopped = False
        c0 = time.process_time()
        work = 0
        done = 0
        for s in range(seeds):
            if done and work > FUNC_WORK:
                break
            done += 1
            rec = recs[s] if recs is not None else None
            ra = Run(self, s, va + self.delta, orig_code, [], {}, rec)
            ea = ra.go(ret_kind, list(params))
            cov |= ra.cov
            rb = Run(self, s, entry, ours_code, regions, unres, rec)
            rb.replay = ra.fills
            eb = rb.go(ret_kind, list(params))
            stopped = stopped or ra.stopped
            work += ra.work + rb.work
            if self.trace:
                for nm, ev in (("orig", ea), ("ours", eb)):
                    print(f"  seed {s} {nm}:", "; ".join(masked(e) for e in ev))
            if ea[-1:] == [("limit",)] or eb[-1:] == [("limit",)]:
                part = True
                ea, eb = trim(ea), trim(eb)
                n = min(len(ea), len(eb))
                ea, eb = ea[:n], eb[:n]
            d = first_diff(*self.relax(ea, eb, ra.argv[0] if ra.argv else None, getattr(ra, "fault_wval", None)))
            if d:
                return "FAIL", self._cov(cov, orig_code), f"seed {s}: {d}"
        if self.directed and recs is None and self._cov(cov, orig_code) < 0.9:
            # directed inputs: candidate seeds whose bad pointers the learning pass repaired on the original; the
            # ones that reach new blocks are run on both versions like any seed
            cands, self.lwork = [], 0
            for s in range(1000, 1000 + self.directed):
                if self.lwork > self.learn_work:
                    break
                cands.append((s,) + self.learn(va, orig_code, s, ret_kind, params))
            if FLIPS:
                # compare-guided inputs from the learned seeds that reach the most blocks
                sites = self.flip_sites(orig_code)
                have = set(cov)
                for c in cands:
                    have |= c[2]
                frontier = sorted(cands, key=lambda c: -len(c[2]))[:FLIP_SEEDS]
                for _ in range(FLIP_DEPTH):
                    # each round explores the compares of the inputs the last round found (a branch behind a
                    # branch needs both set)
                    if not sites or not frontier or self._cov(have, orig_code) >= 0.995:
                        break
                    found = []
                    for c in frontier:
                        if self.lwork > self.learn_work:
                            break
                        for o2, b2 in self.flips(va, orig_code, c[0], ret_kind, params, c[1], have, sites):
                            cands.append((c[0], o2, b2))
                            found.append((c[0], o2, b2))
                            have |= b2
                    frontier = found[:FLIP_SEEDS]
            work += self.lwork
            have, extra = set(cov), 0
            while cands and extra < max(seeds, self.directed // 2):
                best = max(cands, key=lambda c: len(c[2] - have))
                if not best[2] - have:
                    break
                cands.remove(best)
                have |= best[2]
                extra += 1
                s, over = best[0], best[1]
                ra = Run(self, s, va + self.delta, orig_code, [], {}, None, over)
                ea = ra.go(ret_kind, list(params))
                cov |= ra.cov
                rb = Run(self, s, entry, ours_code, regions, unres, None, over)
                rb.replay = ra.fills
                eb = rb.go(ret_kind, list(params))
                stopped = stopped or ra.stopped
                if self.trace:
                    for nm, ev in (("orig", ea), ("ours", eb)):
                        print(f"  directed {s} {nm}:", "; ".join(masked(e) for e in ev))
                if ea[-1:] == [("limit",)] or eb[-1:] == [("limit",)]:
                    part = True
                    ea, eb = trim(ea), trim(eb)
                    n = min(len(ea), len(eb))
                    ea, eb = ea[:n], eb[:n]
                d = first_diff(*self.relax(ea, eb, ra.argv[0] if ra.argv else None, getattr(ra, "fault_wval", None)))
                if d:
                    return "FAIL", self._cov(cov, orig_code), f"directed {s} ({len(over)} fixed): {d}"
        note = ["partial: a run hit the instruction limit"] if part else []
        if stopped:
            note.append("the original stopped at an input the game cannot produce")   # (counted as partial)
        if recs is not None:
            note.append(f"{done} recorded call(s)")
        if done < seeds:
            note.append(f"time cap after {done} seed(s)")   # (the work budget; the wording is what the tools match)
        if os.environ.get("DT_WORK"):
            print(f"  work {va:#x} {work} {time.process_time() - c0:.2f}s cpu", file=sys.stderr)
        if os.environ.get("DT_COVDIR"):
            # the original's bytes executed by this VERIFIED function's runs, as offsets from its start: callers
            # take the union over directed and recorded runs, each compared in full
            self._dump_cov(va, cov, orig_code)
        return "VERIFIED", self._cov(cov, orig_code), "; ".join(note)

    @staticmethod
    def _dump_cov(va, blocks, ranges):
        lo, hi = ranges[0]
        spans = sorted((max(lo, a), min(hi, a + n)) for a, n in blocks if a < hi and a + n > lo)
        merged = []
        for a, b in spans:
            if merged and a <= merged[-1][1]:
                merged[-1][1] = max(merged[-1][1], b)
            else:
                merged.append([a, b])
        d = Path(os.environ["DT_COVDIR"])
        d.mkdir(parents=True, exist_ok=True)
        with open(d / f"cov_{os.getpid()}.tsv", "a", encoding="utf-8", newline="\n") as fh:
            fh.write(f"{va:#x}\t{hi - lo}\t" + ",".join(f"{a - lo:x}-{b - lo:x}" for a, b in merged) + "\n")

    def flip_sites(self, orig_code):
        """{address: (op, mem, reg, size, other)} of the original's cmp/test instructions whose first operand is a
        register or memory: `mem` = (base, index, scale, disp) with unicorn registers (0: none), `other` = an
        immediate, a (register,) tuple, or None for test r, r."""
        import iced_x86
        from iced_x86 import Mnemonic as M, OpKind as K, Register as R
        names = {v: k for k, v in vars(R).items() if k.isupper()}

        def ureg(r):
            return globals().get("UC_X86_REG_" + names.get(r, "?"))

        imm_kinds = (K.IMMEDIATE8, K.IMMEDIATE8TO16, K.IMMEDIATE8TO32, K.IMMEDIATE8TO64, K.IMMEDIATE16,
                     K.IMMEDIATE32, K.IMMEDIATE32TO64)
        sites = {}
        for lo, hi in orig_code:
            code = bytes(self.img.buf[lo - self.img.base:hi - self.img.base])
            for ins in iced_x86.Decoder(64, code, ip=lo):
                if len(sites) >= FLIP_SITES:
                    continue
                if ins.mnemonic in (M.UCOMISS, M.COMISS, M.UCOMISD, M.COMISD) and ins.op0_kind == K.REGISTER:
                    # float compares: op0 an xmm register; op1 a register or memory
                    n = 4 if ins.mnemonic in (M.UCOMISS, M.COMISS) else 8
                    x0 = ureg(ins.op0_register)
                    if x0 is None:
                        continue
                    if ins.op1_kind == K.REGISTER:
                        x1 = ureg(ins.op1_register)
                        if x1 is None:
                            continue
                        sites[ins.ip] = ("fcmp", None, x0, n, (x1,))
                    elif ins.op1_kind == K.MEMORY:
                        if ins.memory_base == R.RIP:
                            m1 = (0, 0, 1, ins.memory_displacement)
                        else:
                            b = ureg(ins.memory_base) if ins.memory_base != R.NONE else 0
                            x = ureg(ins.memory_index) if ins.memory_index != R.NONE else 0
                            if b is None or x is None:
                                continue
                            m1 = (b, x, ins.memory_index_scale, ins.memory_displacement)
                        sites[ins.ip] = ("fcmp", m1, x0, n, None)
                    continue
                if ins.mnemonic not in (M.CMP, M.TEST, M.SUB):
                    continue
                if ins.mnemonic == M.SUB and not (ins.op0_kind == K.REGISTER and ins.op1_kind in imm_kinds):
                    continue   # sub r, imm then je: a compare with imm (the hook runs before the instruction)
                if ins.op0_kind == K.REGISTER and ins.op0_register in (R.RSP, R.ESP, R.RBP):
                    continue   # the frame, not an input
                mem = reg = None
                if ins.op0_kind == K.MEMORY:
                    n = iced_x86.MemorySizeExt.size(ins.memory_size)
                    if ins.memory_base == R.RIP:
                        mem = (0, 0, 1, ins.memory_displacement)   # iced gives the absolute target
                    else:
                        b = ureg(ins.memory_base) if ins.memory_base != R.NONE else 0
                        x = ureg(ins.memory_index) if ins.memory_index != R.NONE else 0
                        if b is None or x is None:
                            continue
                        mem = (b, x, ins.memory_index_scale, ins.memory_displacement)
                elif ins.op0_kind == K.REGISTER:
                    reg = ureg(ins.op0_register)
                    if reg is None:
                        continue
                    n = _reg_size(names.get(ins.op0_register, ""))
                else:
                    continue
                if n not in (1, 2, 4, 8):
                    continue
                if ins.op1_kind in imm_kinds:
                    other = ins.immediate(1) & ((1 << 8 * n) - 1)
                elif ins.op1_kind == K.REGISTER:
                    if ins.mnemonic == M.TEST and ins.op0_kind == K.REGISTER and ins.op1_register == ins.op0_register:
                        other = None
                    else:
                        r1 = ureg(ins.op1_register)
                        if r1 is None:
                            continue
                        other = (r1,)
                else:
                    continue
                sites[ins.ip] = ("test" if ins.mnemonic == M.TEST else "cmp", mem, reg, n, other)
        return sites

    def flips(self, va, orig_code, seed, ret_kind, params, over, have, sites):
        """Compare-guided inputs (--directed): the original runs with `over` and its watched compares log where
        each compared value came from; that input set to a value taking the other branch is a new candidate
        (over, blocks) when the original then reaches blocks outside `have`. Both versions run on it like on any
        directed seed: this widens the inputs, never the verdict."""
        r = Run(self, seed, va, list(orig_code), [], {}, None, over, learn=True, flips=sites)
        r.go(ret_kind, list(params))
        self.lwork = getattr(self, "lwork", 0) + r.work
        if os.environ.get("DT_FLIPDEBUG"):
            print(f"  flips {va:#x} seed {seed}: {len(sites)} sites, logged {len(r.cmplog)}, fault {r.fault}, "
                  f"lwork {self.lwork}", file=sys.stderr)
        out = []
        for (ip, key), vals in r.cmplog.items():
            for v in vals:
                if self.lwork > self.learn_work:
                    return out
                if STACK_LO <= v < STACK_HI:
                    # a compare with an address in the original's frame (0x1806009b0): as an input
                    # it would point into one version's frame only
                    continue
                o2 = dict(over)
                o2[key] = v
                r2 = Run(self, seed, va, list(orig_code), [], {}, None, o2)
                r2.go(ret_kind, list(params))
                self.lwork += r2.work
                if r2.cov - have:
                    out.append((o2, r2.cov))
                    have = have | r2.cov
        return out

    def learn(self, va, orig_code, seed, ret_kind, params):
        """(over, blocks) for one candidate seed: the original is run alone; each time it faults on an invalid
        address, the input that supplied the pointer becomes an arena pointer and the run starts again."""
        over, cov = {}, set()
        for _ in range(MAX_FIX):
            r = Run(self, seed, va, list(orig_code), [], {}, None, over, learn=True)
            ev = r.go(ret_kind, list(params))
            self.lwork = getattr(self, "lwork", 0) + r.work
            cov = r.cov
            if ev[-1:] and ev[-1][0] == "fault":
                key = r.culprit()
                if key is not None:
                    h = hashlib.blake2b(f"{key}:{seed}".encode(), digest_size=8).digest()
                    over = dict(over)
                    over[key] = ARENA + (int.from_bytes(h, "little") & 0xFFFFFFF0)
                    continue
            break
        return over, cov

    @staticmethod
    def _cov(blocks, ranges):
        lo, hi = ranges[0]
        hit = bytearray(hi - lo)
        for a, n in blocks:
            for k in range(max(0, a - lo), min(hi - lo, a - lo + n)):
                hit[k] = 1
        return sum(hit) / max(1, hi - lo)


# ---- argument registers a callee reads ---------------------------------------------------------------------

ARG_INT = None


_MSIG = {}
_BUILTIN = {"float": ("f", 4), "double": ("f", 8), "bool": ("i", 1), "char": ("i", 1), "signed char": ("i", 1),
            "unsigned char": ("i", 1), "short": ("i", 2), "unsigned short": ("i", 2), "wchar_t": ("i", 2),
            "int": ("i", 4), "unsigned int": ("i", 4), "long": ("i", 4), "unsigned long": ("i", 4)}


def mangled_sig(name):
    """(None, [(kind, width)...]) for an MSVC-mangled import name (this, hidden return buffer, parameters), from its
    demangled prototype; None if it does not parse. The Ghidra signatures of imports are often wrong (a static
    `GetGlobalGxPacket()` listed with one parameter compares a stale rcx)."""
    if not name.startswith("?"):
        return None
    if name in _MSIG:
        return _MSIG[name]
    out = None
    try:
        import pydemumble
        d = pydemumble.demangle(name)
        m = re.match(r"^(?:(public|protected|private): )?(static |virtual )?(.*?)__cdecl [^(]*\((.*)\)( const)?$", d)
        if m:
            ret = " ".join(m.group(3).replace("const ", "").split())
            ps = []
            if m.group(1) and (m.group(2) or "").strip() != "static":
                ps.append(("i", 8))
            if ret and ret != "void" and ret not in _BUILTIN and not ret.endswith(("*", "&")) and                     not ret.startswith(("enum ", "unsigned __int64", "__int64")):
                ps.append(("i", 8))   # class returned by value: hidden buffer pointer
            args = m.group(4).strip()
            if args not in ("", "void"):
                depth, cur, parts = 0, "", []
                for ch in args:
                    depth += ch in "<(" and 1 or ch in ">)" and -1 or 0
                    if ch == "," and depth == 0:
                        parts.append(cur); cur = ""
                    else:
                        cur += ch
                parts.append(cur)
                for a in parts:
                    a = " ".join(a.replace("const ", "").split())
                    if a == "...":
                        return None
                    ps.append(("i", 4) if a.startswith("enum ") else _BUILTIN.get(a, ("i", 8)))
            out = (None, ps)
    except Exception:
        out = None
    _MSIG[name] = out
    return out


def arg_usage(t, addr):
    """[(kind, width) or None per position 0..3] from the callee's own code: the first access to rcx/rdx/r8/r9 or
    xmm0-3 in a linear scan of its body decides (read first: an argument; written first: not one). None for code
    we cannot scan; then the Ghidra signature is used."""
    if addr in t.argcache:
        return t.argcache[addr]
    import iced_x86
    from iced_x86 import Register as R, OpAccess as A
    end = t.pdata.get(addr)
    if not end or not t.img.text_lo <= addr < t.img.text_hi:
        t.argcache[addr] = None
        return None
    fam = {}
    for pos, regs in enumerate([(R.CL, R.CX, R.ECX, R.RCX), (R.DL, R.DX, R.EDX, R.RDX),
                                (R.R8L, R.R8W, R.R8D, R.R8), (R.R9L, R.R9W, R.R9D, R.R9)]):
        for w, r in zip((1, 2, 4, 8), regs):
            fam[r] = ("i", pos, w)
    for pos, r in enumerate((R.XMM0, R.XMM1, R.XMM2, R.XMM3)):
        fam[r] = ("f", pos, 0)
    code = bytes(t.img.buf[addr - t.img.base:end - t.img.base])
    fac = iced_x86.InstructionInfoFactory()
    out = [None] * 4
    done = set()
    for ins in iced_x86.Decoder(64, code, ip=addr):
        info = fac.info(ins)
        for u in info.used_registers():
            f = fam.get(u.register)
            if not f:
                continue
            k, pos, w = f
            key = (k, pos)
            if key in done:
                continue
            if u.access in (A.READ, A.READ_WRITE, A.COND_READ, A.READ_COND_WRITE):
                if k == "f":
                    mn = iced_x86.Formatter(iced_x86.FormatterSyntax.INTEL).format_mnemonic(ins)
                    w = 8 if mn.endswith(("sd", "pd")) else 4
                cur = out[pos]
                if cur is None or (cur[0] == k and w > cur[1]):
                    out[pos] = (k, w)
                if k == "i" and w in (4, 8) or k == "f":
                    done.add(key)
            elif u.access in (A.WRITE, A.COND_WRITE):
                if k == "f" or w >= 4:
                    done.add(key)
        if ins.mnemonic in (iced_x86.Mnemonic.RET, iced_x86.Mnemonic.CALL):
            break   # after a call the argument registers hold the callee's leftovers, not this function's arguments
    t.argcache[addr] = out
    return out


# ---- return widths from the callers ---------------------------------------------------------------------

def ret_widths(c, img):
    """{callee: [kind, width] | None}: how the original's callers read rax/xmm0 right after a direct call
    (the widest read wins; None: no caller reads it). Cached in build/difftest/retwidth.json."""
    import json
    cache = OUT / "retwidth.json"
    if cache.exists():
        return {int(k, 16): v for k, v in json.loads(cache.read_text()).items()}
    import iced_x86
    from iced_x86 import Register as R, OpAccess as A, Mnemonic as M, FlowControl as F
    ints = {R.AL: 1, R.AH: 1, R.AX: 2, R.EAX: 4, R.RAX: 8}
    code = bytes(img.buf[img.text_lo - img.base:img.text_hi - img.base])
    ins = list(iced_x86.Decoder(64, code, ip=img.text_lo))
    fac = iced_x86.InstructionInfoFactory()
    seen = {}
    for i, x in enumerate(ins):
        if x.mnemonic != M.CALL or x.op0_kind != iced_x86.OpKind.NEAR_BRANCH64:
            continue
        tgt = c.follow(x.near_branch_target)
        got = None
        for y in ins[i + 1:i + 9]:
            reads, writes = {}, set()
            if (y.mnemonic in (M.XOR, M.SUB) and y.op_count == 2 and y.op0_kind == y.op1_kind == iced_x86.OpKind.REGISTER
                    and y.op0_register == y.op1_register) or \
                    (y.mnemonic == M.OR and y.op_count == 2 and y.op1_kind in (iced_x86.OpKind.IMMEDIATE8TO32,
                     iced_x86.OpKind.IMMEDIATE8TO64, iced_x86.OpKind.IMMEDIATE32, iced_x86.OpKind.IMMEDIATE32TO64,
                     iced_x86.OpKind.IMMEDIATE8) and y.immediate(1) & 0xFFFFFFFF == 0xFFFFFFFF):
                # `xor eax, eax` / `or eax, -1` set a value without reading the old one (iced reports a read):
                # a write, not the callee's result (60 void functions taken for value returns)
                if y.op0_register in ints:
                    got = None
                    break
            for u in fac.info(y).used_registers():
                acc = u.access
                if acc in (A.READ, A.READ_WRITE, A.COND_READ, A.READ_COND_WRITE):
                    reads[u.register] = True
                if acc in (A.WRITE, A.READ_WRITE, A.COND_WRITE, A.READ_COND_WRITE):
                    writes.add(u.register)
            r = [ints[k] for k in reads if k in ints]
            if r:
                got = ("i", max(r))
                break
            if R.XMM0 in reads:
                mn = iced_x86.Formatter(iced_x86.FormatterSyntax.INTEL).format_mnemonic(y)
                got = ("f", 8 if mn.endswith(("sd", "pd")) else 4)
                break
            # a write of al/ah/ax ends the scan too (`call; sete al` sets a new value: the
            # `movzx eax, al` after it reads that one, not the callee's result; 0x1803f6660)
            if writes & {R.AL, R.AH, R.AX, R.EAX, R.RAX} or R.XMM0 in writes or y.flow_control != F.NEXT:
                got = "pass" if y.mnemonic == M.RET or y.flow_control == F.UNCONDITIONAL_BRANCH else None
                break
        if got == "pass":
            seen.setdefault(tgt, "pass")
            continue
        prev = seen.get(tgt)
        if got and (not isinstance(prev, tuple) or got[1] > prev[1]):
            seen[tgt] = got
        elif tgt not in seen:
            seen[tgt] = None
    out = {a: (list(v) if isinstance(v, tuple) else None) for a, v in seen.items() if v != "pass"}
    OUT.mkdir(parents=True, exist_ok=True)
    cache.write_text(json.dumps({f"{a:#x}": v for a, v in out.items()}))
    return out


# ---- inputs -------------------------------------------------------------------------------------------------

def procs_by_name(o):
    out = {}
    for p in o.procs:
        out.setdefault(p.name, p)
    return out


def draft_jobs(args):
    if not (ROOT / "src" / "main" / "draft").exists():
        raise SystemExit("mode drafts: there is no folder src/main/draft. Use: difftest.py obj <file.obj> <src.cpp>")
    from compile_tu import compile_all
    work = OUT / "draft"
    work.mkdir(parents=True, exist_ok=True)
    cpps = []
    for src in sorted((ROOT / "src" / "main" / "draft").glob("*.cpp")):
        if args.range and src.stem != args.range:
            continue
        dst = work / src.name
        if not dst.exists() or dst.read_bytes() != src.read_bytes():
            dst.write_bytes(src.read_bytes())
            obj = dst.with_suffix(".obj")
            if obj.exists():
                obj.unlink()
        cpps.append(dst)
    todo = [c for c in cpps if not c.with_suffix(".obj").exists()]
    if todo:
        print(f"compiling {len(todo)} draft TU(s)...", flush=True)
        compile_all(todo, len(todo), work)
    jobs = []
    for cpp in cpps:
        obj = cpp.with_suffix(".obj")
        if not obj.exists():
            print(f"{cpp.name}: compile failed, see {obj}.log")
            continue
        o = coff.ObjFile(obj)
        for name, p in procs_by_name(o).items():
            m = re.fullmatch(r"DRAFT_FUN_([0-9a-f]+)", name)
            if m:
                jobs.append((int(m.group(1), 16), o, p))
    return jobs


def annotated_jobs(t, pairs, apart=False):
    """[(addr, obj, proc)] for the FUNCTION annotations of (obj, src) pairs. `apart` (mode objs): every object
    keeps its own table of annotated names (t.known_of), as if it were tested by a process of its own."""
    jobs = []
    c = t.c
    scans = {}
    for objp, srcp in pairs:
        o = coff.ObjFile(objp)
        c.objs = [o]
        d = srcp.parent.resolve()
        if d not in scans:   # one directory scan for all its files
            by = {}
            for a in scan_annotations(srcp.parent, "MAIN"):
                by.setdefault(a.file.resolve(), []).append(a)
            scans[d] = by
        c.annots = scans[d].get(srcp.resolve(), [])
        c.known = dict(t.known0)
        own = t.known_of.setdefault(id(o), {}) if apart else t.annot_known
        for a, hit in c.map_annotations():
            if hit:
                jobs.append((a.addr, hit[0], hit[1]))
                own[hit[2]] = a.addr
        c.known = dict(t.known0)
    return jobs


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("mode", choices=["drafts", "auto", "all", "obj", "objs", "learn"],
                    help="obj: one <obj> <cpp>; objs: a list file of `obj<TAB>cpp` lines, each tested as by a "
                         "process of its own; all: every source folder, use --addr or --range; auto: src/main/auto; "
                         "learn: collect names once")
    ap.add_argument("files", nargs="*", help="for mode obj and objs")
    ap.add_argument("--addr", nargs="*", default=[], help="only these functions")
    ap.add_argument("--addr-file", default="", help="addresses, one per line (first column of a tsv works)")
    ap.add_argument("--range", default="", help="only the source file with this name")
    ap.add_argument("--sample", type=int, default=0, help="only N functions, chosen at random")
    ap.add_argument("--shard", default="", help="k/n: only every n-th function starting at k (parallel runs)")
    ap.add_argument("--seeds", type=int, default=8, help="number of random inputs (default 8)")
    ap.add_argument("--out", default="", help="result table (default: build/difftest/<name>.tsv)")
    ap.add_argument("-v", action="store_true", help="print the first difference of each function")
    ap.add_argument("--no-dict", action="store_true", help="plain lazy memory (no constants from the function)")
    ap.add_argument("--trace", action="store_true", help="print both event lists (values masked)")
    ap.add_argument("--fault-near", action="store_true",
                    help="faults at different offsets of the same wild pointer are equal (lifted code: load order)")
    ap.add_argument("--other-compiler", action="store_true",
                    help="our objects come from another compiler (clang-cl): --fault-near, and stores that leave "
                         "a byte's value unchanged are no effect in every function (store narrowing/widening)")
    ap.add_argument("--f6-30hz", action="store_true",
                    help="pin the F6 step globals (0x180B6AC38..AC47) to 30 Hz (s = 1.0) on every seed so F6-converted "
                         "clang objects are checked for exact 30 Hz behavioural identity against orig/main.dll")
    ap.add_argument("--watchdog", type=int, default=900,
                    help="seconds one function may take before a traceback is dumped to stderr (0: off)")
    ap.add_argument("--state", default="", help="start from recorded calls and memory of the running game (recordings are not public)")
    ap.add_argument("--deep", action="store_true", help="with --state: execute the original's callees in main.dll")
    ap.add_argument("--directed", type=int, default=0,
                    help="N candidate seeds with repaired pointers and varied callee results, on top of --seeds; "
                         "those that reach new code are run on both versions (lazy memory only)")
    ap.add_argument("--no-flips", action="store_true",
                    help="--directed without the compare-guided inputs (an input a compare of the original reads, "
                         "set to the value that takes the other branch)")
    ap.add_argument("--learn-work", type=int, default=LEARN_WORK,
                    help="--directed: budget of the learning pass per function, in emulator events")
    ap.add_argument("--strict", nargs="?", const="entry,icall,stack,ret,live", default="",
                    help="stricter comparison, a comma list (all of them when given without a value): entry (both the integer and the xmm register of each parameter "
                         "position hold a value), icall (a call to an unknown callee compares every argument "
                         "register and stack slot the original loaded), stack (the stack slots a known callee "
                         "reads), ret (return width from the original's code when no caller is seen), live (the "
                         "argument registers a known callee reads, beyond Ghidra's signature)")
    args = ap.parse_args()
    t0 = time.time()
    if args.mode == "learn":   # symbol -> address table from a full comparer run (names the comparer resolved)
        c = Comparer("MAIN")
        c.run()
        # vtables/RTTI the comparer bound; constants and strings stay private (compared by content), and names from
        # non-matching code are not trusted for anything else
        tab = {n: f"{a:x}" for a, n in c.names.items() if n and n.startswith(("??_7", "??_R"))}
        tab.update({n: f"{a:x}" for n, a in c.known.items()})
        tab.update({n: f"{a:x}" for n, a in c.learned.items()})
        tab = {n: a for n, a in tab.items() if c.img.section_of(int(a, 16)) is not None}
        OUT.mkdir(parents=True, exist_ok=True)
        (OUT / "learned.json").write_text(json.dumps(tab))
        print(f"{len(tab)} symbols -> build/difftest/learned.json ({time.time() - t0:.0f}s)")
        return
    global FAULT_NEAR, SARG_BOTH, F6_30HZ
    FAULT_NEAR = args.fault_near or args.other_compiler
    SARG_BOTH = args.other_compiler
    F6_30HZ = args.f6_30hz
    if args.other_compiler:
        global DATA_BIND
        db = ROOT / "build" / "hybrid" / "data_bind_MAIN.json"
        if not db.exists():
            sys.exit(f"--other-compiler needs {db.relative_to(ROOT).as_posix()}: link the other compiler's objects "
                     f"once (OPENKAMI_OBJ_MAIN=... tools/s3link.py or hlink.py)")
        DATA_BIND = json.loads(db.read_text())
    t = Tester()
    t.other_compiler = args.other_compiler
    t.trace = args.trace
    t.use_dict = not args.no_dict
    t.directed = args.directed
    t.learn_work = args.learn_work
    if args.no_flips:
        global FLIPS
        FLIPS = False
    t.strict = frozenset(x for x in args.strict.split(",") if x)
    if args.state:
        t.use_state(ROOT / args.state, args.deep)
    if args.mode == "drafts":
        jobs = draft_jobs(args)
    elif args.mode == "auto":
        pairs = []
        for src in sorted((ROOT / "src" / "main" / "auto").glob("*.cpp")):
            obj = ROOT / "build" / "obj" / "main" / "auto" / (src.stem + ".obj")
            if obj.exists():
                pairs.append((obj, src))
        jobs = annotated_jobs(t, pairs)
    elif args.mode == "all":   # every annotated main.dll source except the drafts
        pairs = []
        srcroot = ROOT / "src" / "main"
        want = [a.lower().replace("0x", "") for a in args.addr]
        if args.addr_file:
            want += [l.split()[0].lower().replace("0x", "") for l in Path(args.addr_file).read_text(
                encoding="utf-8").splitlines() if l.strip().startswith("0x")]
        for src in sorted(srcroot.rglob("*.cpp")):
            if "draft" in src.relative_to(srcroot).parts:
                continue
            if want:
                text = src.read_text(encoding="utf-8", errors="replace").lower()
                if not any(f"main 0x{w}" in text for w in want):
                    continue
            obj = ROOT / "build" / "obj" / "main" / src.relative_to(srcroot).with_suffix(".obj")
            if obj.exists():
                pairs.append((obj, src))
        jobs = annotated_jobs(t, pairs)
    elif args.mode == "objs":
        pairs = [tuple(Path(x) for x in l.split("\t")[:2]) for l in Path(args.files[0]).read_text(
            encoding="utf-8").splitlines() if "\t" in l]
        if args.addr_file:   # objects without a wanted function are not even read
            want = {int(l.split()[0], 16) for l in Path(args.addr_file).read_text(encoding="utf-8").splitlines()
                    if l.strip().startswith("0x")}
            ann = re.compile(r"^// FUNCTION: MAIN 0x([0-9a-f]+)", re.M)
            pairs = [pr for pr in pairs if want & {int(x, 16) for x in ann.findall(
                pr[1].read_text(encoding="utf-8", errors="replace"))}]
        jobs = annotated_jobs(t, pairs, apart=True)
    else:
        jobs = annotated_jobs(t, [(Path(args.files[0]), Path(args.files[1]))])
    if args.addr_file:
        args.addr += [l.split()[0] for l in Path(args.addr_file).read_text(encoding="utf-8").splitlines()
                      if l.strip().startswith("0x")]
    if args.addr:
        want = {int(a, 16) for a in args.addr}
        jobs = [j for j in jobs if j[0] in want]
    if args.sample and len(jobs) > args.sample:
        jobs = random.Random(1).sample(sorted(jobs, key=lambda j: j[0]), args.sample)
    jobs.sort(key=lambda j: j[0])
    if args.shard:
        k, n = (int(x) for x in args.shard.split("/"))
        jobs = jobs[k::n]
    print(f"{len(jobs)} function(s), setup {time.time() - t0:.0f}s", flush=True)
    rows, counts = [], {}
    out = (ROOT / args.out) if args.out else OUT / (f"{args.mode}_state.tsv" if args.state else f"{args.mode}.tsv")
    out.parent.mkdir(parents=True, exist_ok=True)
    live = None
    if args.mode == "objs":   # a long run over many objects: every row reaches the file at once
        live = out.open("w", encoding="utf-8", newline="\n")
        live.write("address\tstatus\tcov\tsecs\tdetail\n")
    # watchdog: a function running past --watchdog seconds is reported on stderr (address, seconds), repeated (a
    # shard spun 2.5h once). A plain timer thread: faulthandler's stack dump of the busy main thread
    # crashed python312.dll in 3 of 12 shards (access violation), losing their remaining rows.
    import threading
    cur = [None, 0.0]
    if args.watchdog:
        def _watch():
            while True:
                time.sleep(args.watchdog)
                a_, t_ = cur
                if a_ is not None and time.time() - t_ >= args.watchdog:
                    print(f"watchdog: {a_:#x} running {time.time() - t_:.0f}s", file=sys.stderr, flush=True)
        threading.Thread(target=_watch, daemon=True).start()
    for a, o, p in jobs:
        ts = time.time()
        cur[:] = [a, ts]
        if args.mode == "objs":
            t.annot_known = t.known_of.get(id(o), {})
        try:
            st, cov, why = t.test(o, p, a, args.seeds)
        except Exception as e:  # harness problems are reported, not fatal
            st, cov, why = "ERROR", 0.0, f"{type(e).__name__}: {e}"
        cur[0] = None
        counts[st] = counts.get(st, 0) + 1
        rows.append((f"{a:#x}", st, f"{cov:.2f}", f"{time.time() - ts:.2f}", why))
        if live:
            live.write("\t".join(rows[-1]) + "\n")
            live.flush()
        if args.v and st != "VERIFIED":
            print(f"{a:#x} {st} cov={cov:.2f} {why}", flush=True)
    if live:
        live.close()
    else:
        with out.open("w", encoding="utf-8", newline="\n") as f:
            f.write("address\tstatus\tcov\tsecs\tdetail\n")
            for r in rows:
                f.write("\t".join(r) + "\n")
    ver = [float(r[2]) for r in rows if r[1] == "VERIFIED"]
    print(" ".join(f"{k} {v}" for k, v in sorted(counts.items())),
          f"| VERIFIED mean cov {sum(ver) / max(1, len(ver)):.2f} | {time.time() - t0:.0f}s -> {out.relative_to(ROOT).as_posix()}")


if __name__ == "__main__":
    main()
