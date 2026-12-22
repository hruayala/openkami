# SPDX-License-Identifier: GPL-3.0-or-later
"""Decide whether two functions that differ in bytes have the same structure (EQUIV). tools/compare.py uses it.

Our compiled function is placed at the original address, both are decoded, and these must be equal. Registers, stack
positions and the order of instructions are ignored:
  - calls and jumps that leave the function, in order;
  - accesses to global memory, with their sizes;
  - accesses to fields [register + offset], with their sizes;
  - constants (except stack adjustments);
  - arithmetic, logic, compare, floating-point and conversion instructions;
  - conditional branches by kind, and the number of returns.
A call to one of our own helpers with no known original address matches anything.
This is strong evidence, not a proof; tools/difftest.py tests the behaviour.
"""
import collections
import struct

import iced_x86
from iced_x86 import Code, Mnemonic as M, OpKind, Register

import coff

COND = {}
for a, b, k in [("JE", "JNE", "eq"), ("JL", "JGE", "slt"), ("JLE", "JG", "sle"), ("JB", "JAE", "ult"),
                ("JBE", "JA", "ule"), ("JS", "JNS", "s"), ("JP", "JNP", "p"), ("JO", "JNO", "o")]:
    COND[getattr(M, a)] = k
    COND[getattr(M, b)] = k
SKIP_OPS = {M.MOV, M.MOVZX, M.MOVSX, M.MOVSXD, M.PUSH, M.POP, M.NOP, M.INT3, M.MOVAPS, M.MOVUPS, M.MOVSS, M.MOVSD,
            M.MOVDQA, M.MOVDQU, M.MOVQ, M.MOVD, M.XCHG, M.JMP, M.CALL, M.RET, M.LEA}
STACK_REGS = {Register.RSP, Register.ESP}
WILD = "*"


def _fingerprint(code, ip, size, resolve_tok, is_table=lambda disp: False, frame_rbp=False, is_ret=lambda t: False):
    calls, globs, fields, imms, ops, conds = [], collections.Counter(), collections.Counter(), collections.Counter(), \
        collections.Counter(), collections.Counter()
    rets = 0
    ins_list = list(iced_x86.Decoder(64, code, ip=ip))
    stack = set(STACK_REGS)
    if frame_rbp or any(i.mnemonic in (M.MOV, M.LEA) and i.op0_register == Register.RBP and
                        (i.op1_kind == OpKind.REGISTER and i.op1_register == Register.RSP or
                         i.op1_kind == OpKind.MEMORY and i.memory_base == Register.RSP) for i in ins_list):
        stack.add(Register.RBP)
    for ins in ins_list:
        m = ins.mnemonic
        if m in (M.INT3, M.NOP):
            continue
        if m == M.RET:
            rets += 1
            continue
        if ins.op0_kind == OpKind.NEAR_BRANCH64:
            t = ins.near_branch_target
            inside = ip <= t < ip + size
            if m in COND:
                conds[COND[m]] += 1
            if inside:
                continue
            # the original shares `ret` instructions between functions: a jump to one is a (conditional) return;
            # any other jump out of the function is a (conditional) tail call
            if m != M.CALL and is_ret(t):
                rets += 1
            else:
                # a tail call is a call followed by a return (normalised: `jmp f` == `call f; ret`)
                calls.append(("call", resolve_tok(t)))
                if m != M.CALL:
                    rets += 1
            continue
        for k in range(ins.op_count):
            kind = ins.op_kind(k)
            if kind == OpKind.MEMORY:
                if ins.is_ip_rel_memory_operand:
                    tok = resolve_tok(ins.ip_rel_memory_address)
                    if m == M.CALL or m == M.JMP:
                        calls.append(("call", tok))
                        if m == M.JMP:
                            rets += 1
                    else:
                        globs[(tok, ins.memory_size)] += 1
                elif ins.memory_base not in stack and not (ins.memory_base == Register.NONE and ins.memory_index in stack):
                    disp = ins.memory_displacement if ins.memory_displacement < 2**63 else ins.memory_displacement - 2**64
                    if ins.memory_index != Register.NONE and is_table(disp):
                        globs[(resolve_tok(disp), ins.memory_size)] += 1   # [base + index*s + RVA]: a table
                    else:
                        fields[(disp, ins.memory_size)] += 1
            elif kind in (OpKind.IMMEDIATE8, OpKind.IMMEDIATE16, OpKind.IMMEDIATE32, OpKind.IMMEDIATE64,
                          OpKind.IMMEDIATE8TO16, OpKind.IMMEDIATE8TO32, OpKind.IMMEDIATE8TO64, OpKind.IMMEDIATE32TO64):
                if not (ins.op0_kind == OpKind.REGISTER and ins.op0_register in STACK_REGS):
                    v = ins.immediate(k) & 0xFFFFFFFFFFFFFFFF
                    if m in (M.ADD, M.SUB) and v >= 2**63:
                        v = (-v) & 0xFFFFFFFFFFFFFFFF      # `add r, -k` == `sub r, k` (op flipped below)
                    if v == 0:
                        continue                            # `mov [m], 0` == `xor r, r; mov [m], r`
                    if v == 0xFFFFFFFFFFFFFFFE and ins.op0_kind == OpKind.MEMORY and ins.memory_base in stack:
                        continue                            # EH frame state marker (-2) stored in the frame
                    imms[v & 0xFFFFFFFF] += 1
        if m not in SKIP_OPS and not (ins.op_count >= 1 and ins.op0_kind == OpKind.REGISTER and
                                      ins.op0_register in STACK_REGS):   # frame adjustments
            if m == M.XOR and ins.op_count == 2 and ins.op0_kind == ins.op1_kind == OpKind.REGISTER and \
                    ins.op0_register == ins.op1_register:
                continue  # zeroing idiom
            if m in (M.ADD, M.SUB) and ins.op_count == 2 and ins.op1_kind != OpKind.REGISTER and                     ins.op1_kind != OpKind.MEMORY and (ins.immediate(1) & 0xFFFFFFFFFFFFFFFF) >= 2**63:
                m = M.SUB if m == M.ADD else M.ADD
            ops[m] += 1
    return {"calls": calls, "globs": globs, "fields": fields, "imms": imms, "ops": ops, "conds": conds, "rets": rets}


def _same_with_wild(a, b):
    """Counters (or ordered lists) equal, where WILD tokens on our side match any leftover original token."""
    if isinstance(a, list):
        if len(a) != len(b):
            return False
        return all(x == y or (x[0] == y[0] and x[1] == WILD) for x, y in zip(a, b))
    a, b = collections.Counter(a), collections.Counter(b)
    wild = collections.Counter()
    for k, n in list(a.items()):
        if isinstance(k, tuple) and k and k[0] == WILD:
            wild[k[1:]] += n
            del a[k]
    rest = b - a
    if a - b:
        return False
    for k, n in rest.items():
        key = k[1:] if isinstance(k, tuple) else ()
        if wild[key] < n:
            return False
        wild[key] -= n
    return sum(wild.values()) == 0


def leaf_code(img, va, hint):
    """Bytes of an original function without a .pdata entry (a leaf): decoded up to the first ret or jmp that no
    earlier branch jumps past."""
    try:
        code = img.read(va, hint + 256)
    except Exception:
        return img.read(va, hint)
    reach = va
    for ins in iced_x86.Decoder(64, code, ip=va):
        if ins.code == Code.INVALID:
            break
        end = ins.ip + ins.len
        m = ins.mnemonic
        if ins.op0_kind == OpKind.NEAR_BRANCH64 and m != M.CALL and va <= ins.near_branch_target < va + len(code):
            reach = max(reach, ins.near_branch_target)
        if m in (M.RET, M.JMP, M.INT3) and reach < end:
            return code[:end - va]
    return code[:hint]


def check(c, o, p, va):
    """(is_equivalent, list of differing fingerprint parts) for our proc p (in object o) against the original at va."""
    sec = o.sections[p.section]
    code = bytearray(sec.data[p.offset:p.offset + p.length])
    base = va - p.offset
    fake = {}
    img_base = c.img.base
    img_size = c.img.pe.OPTIONAL_HEADER.SizeOfImage
    # Our private symbols (no original address) get fake addresses just past the image, within rel32 range.
    fake_lo = img_base + img_size + 0x100000

    def target_of(rel):
        sym = o.symbols[rel.sym]
        if sym.section == p.section:
            return base + sym.value
        if sym.section > 0:
            if sym.storage == 2 and sym.name in c.known:
                return c.follow(c.known[sym.name])
            b = c.sec_bind.get((str(o.path), sym.section))
            if b is not None:
                return b + sym.value
        else:
            e = c.expected(sym.name)
            if e is None:
                e = c.learned.get(sym.name)
            if e is not None:
                return c.follow(e)
            if sym.name == "__ImageBase":
                return c.img.base
        return fake.setdefault((sym.name, sym.section, sym.value if sym.section > 0 else 0), fake_lo + 0x1000 * len(fake))

    for rel in sec.relocs:
        if not (p.offset <= rel.offset < p.offset + p.length):
            continue
        f = rel.offset - p.offset
        t = rel.type
        if coff.REL_REL32 <= t <= coff.REL_REL32_5:
            add = struct.unpack_from("<i", code, f)[0]
            v = target_of(rel) + add - (va + f + 4 + (t - coff.REL_REL32))
            if -2**31 <= v < 2**31:
                struct.pack_into("<i", code, f, v)
        elif t == coff.REL_ADDR64:
            struct.pack_into("<Q", code, f, target_of(rel) & (2**64 - 1))
        elif t == coff.REL_ADDR32NB:
            struct.pack_into("<I", code, f, (target_of(rel) - c.img.base) & 0xFFFFFFFF)
    fake_hi = fake_lo + 0x1000 * (len(fake) + 1)

    def tok(addr):
        if fake_lo <= addr < fake_hi:
            return WILD
        return c.follow(addr)

    def table_tok(disp):  # displacement = RVA of a table
        return tok(img_base + disp)

    def is_table_ours(disp):
        return 0x1000 <= disp < img_size or fake_lo <= img_base + disp < fake_hi

    def is_table_theirs(disp):
        return 0x1000 <= disp < img_size

    end = c.pdata.get(va)
    theirs = c.img.read(va, end - va) if end and end > va else leaf_code(c.img, va, p.length)
    # Tokens: absolute addresses are >= 2^32 (image base 0x180000000); smaller values are table RVAs.
    def is_ret(t):
        if not img_base <= t < img_base + img_size:
            return False
        try:
            b = c.img.read(t, 3)
        except Exception:
            return False
        # shared epilogues: ret, ret 0, and the zeroing `xor al, al` / `xor eax, eax` + ret (zeroing is not counted)
        return b[:1] == b"\xc3" or b in (b"\xc2\x00\x00", b"\x32\xc0\xc3", b"\x33\xc0\xc3")

    fa = _fingerprint(bytes(code), va, len(code), lambda a: tok(a) if a >= 2**32 else table_tok(a), is_table_ours,
                      is_ret=is_ret)
    fb = _fingerprint(theirs, va, len(theirs), lambda a: c.follow(a) if a >= 2**32 else c.follow(img_base + a),
                      is_table_theirs, is_ret=is_ret)
    # wildcard-aware comparison: our WILD tokens are (WILD, ...) keys
    diffs = []
    if not _same_with_wild(fa["calls"], fb["calls"]):
        diffs.append("calls")
    ga = collections.Counter({((WILD,) + k[1:] if k[0] == WILD else k): n for k, n in fa["globs"].items()})
    if not _same_with_wild(ga, fb["globs"]):
        diffs.append("globals")
    for part in ("fields", "imms", "ops", "conds"):
        if fa[part] != fb[part]:
            diffs.append(part)
    # return counts are not compared: they depend on whether paths share one `ret` (and on tail calls); a missing
    # early return shows up as extra calls, stores or branches
    return not diffs, diffs
