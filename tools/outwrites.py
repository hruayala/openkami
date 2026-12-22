# SPDX-License-Identifier: GPL-3.0-or-later
"""List the bytes each function of main.dll writes through its pointer arguments -> build/lift/outwrites.json.

Run it once. tools/difftest.py reads the result.

    python -I tools/outwrites.py

tools/difftest.py does not run the functions that a tested function calls. If such a function fills in a structure for
its caller, the test must put something there, and only in the bytes that are really written. This tool finds them: it
follows each argument register and its copies, and records stores to [register + offset] within the first 32 bytes. The
answer is null (unknown) when the pointer is passed on, stored or changed. Output: {"0x<address>": [b0, b1, b2, b3]}, one
list of byte offsets per argument rcx, rdx, r8, r9.
"""
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import lift  # noqa: E402

R, K, M = lift.R, lift.K, lift.M
ARGS = (R.RCX, R.RDX, R.R8, R.R9)
ARGIDX = {lift.gidx(r) for r in ARGS}
VOLIDX = {lift.gidx(r) for r in (R.RAX, R.RCX, R.RDX, R.R8, R.R9, R.R10, R.R11)}
SPAN = 32


def scan(P, f, reg):
    import iced_x86
    fac = iced_x86.InstructionInfoFactory()
    alias = {lift.gidx(reg)}
    out = set()
    passes = set()   # (callee, argument position): the pointer still in that argument register at a direct call
    for x in sorted(f.ins):
        ins = f.ins[x]
        kind = f.kind.get(x)
        if kind in ("call", "icall", "tail", "ctail", "itail", "jt"):
            here = [i for i, r in enumerate(ARGS) if lift.gidx(r) in alias]
            if alias - VOLIDX:
                # a callee-saved copy exists (`mov rdi, r9`): the compiler keeps the pointer there across calls, the
                # incoming argument register still holding it is a dead leftover (0x18019e810); a copy made for
                # the call (`mov rcx, rdi`) is passed on
                here = [i for i in here if lift.gidx(ARGS[i]) != lift.gidx(reg)]
            if here:
                imp = None
                if kind in ("icall", "itail") and ins.op0_kind == K.MEMORY and ins.memory_base == R.RIP:
                    imp = P.img.imports.get(ins.memory_displacement)
                if imp:
                    passes.update((("imp", imp.split("!", 1)[-1]), i) for i in here)
                elif kind not in ("call", "tail", "ctail") or f.callee.get(x) is None:
                    return None   # through a pointer: unknown callee
                else:
                    passes.update((f.callee[x], i) for i in here)
            alias -= VOLIDX
            if not alias:
                break
            continue
        if ins.mnemonic in (M.STOSB, M.STOSW, M.STOSD, M.STOSQ, M.MOVSB, M.MOVSW, M.MOVSD, M.MOVSQ) and \
                lift.gidx(R.RDI) in alias:
            return None
        for m in fac.info(ins).used_memory():
            if m.base == R.NONE or lift.gidx(m.base) not in alias:
                continue
            if m.index != R.NONE:
                return None
            acc = m.access
            if acc in (iced_x86.OpAccess.WRITE, iced_x86.OpAccess.READ_WRITE, iced_x86.OpAccess.COND_WRITE,
                       iced_x86.OpAccess.READ_COND_WRITE):
                d = m.displacement
                d = d - (1 << 64) if d >= 1 << 63 else d
                n = iced_x86.MemorySizeExt.size(m.memory_size)
                if n <= 0:
                    return None
                out.update(q for q in range(d, d + n) if 0 <= q < SPAN)
        # the alias stored to memory escapes; a spill to the own frame (`mov [rsp+8], rcx` in the prologue) only
        # loses track of it (writes through a reloaded copy are missed: fewer bytes filled, never wrong ones)
        if ins.op_count == 2 and ins.op0_kind == K.MEMORY and ins.op1_kind == K.REGISTER and \
                lift.gidx(ins.op1_register) in alias and ins.memory_base not in (R.RSP, R.RBP):
            return None
        if ins.mnemonic == M.LEA and ins.memory_base != R.NONE and lift.gidx(ins.memory_base) in alias:
            if ins.memory_displacement == 0 and ins.memory_index == R.NONE:
                alias.add(lift.gidx(ins.op0_register))
                continue
            return None
        if ins.op_count and ins.op0_kind == K.REGISTER and ins.mnemonic not in (M.CMP, M.TEST, M.PUSH):
            g = lift.gidx(ins.op0_register)
            if ins.mnemonic == M.MOV and ins.op1_kind == K.REGISTER and lift.gidx(ins.op1_register) in alias:
                if iced_x86.RegisterExt.size(ins.op0_register) == 8:
                    alias.add(g)
                    continue
            if g in alias:
                if ins.mnemonic in (M.ADD, M.SUB, M.INC, M.DEC, M.XCHG, M.XADD, M.IMUL, M.SHL, M.OR, M.AND):
                    return None   # pointer arithmetic: the offsets would move
                alias.discard(g)
        elif ins.op_count == 2 and ins.op1_kind == K.REGISTER and lift.gidx(ins.op1_register) in alias and \
                ins.op0_kind == K.REGISTER and ins.mnemonic == M.XCHG:
            return None
    return out, passes


_IMP = {}


def import_writes(name, i):
    """An imported callee (flower_kernel.dll etc.): from the demangled prototype, a non-const reference or pointer
    parameter is written, 16 bytes (the small math objects these imports take, cVec; the size tools/difftest.py
    compares them with); a const one or a value is not; `this`, a hidden return buffer or an undecodable name:
    unknown."""
    if name not in _IMP:
        kinds = None
        if name.startswith("?"):
            try:
                import pydemumble
                import re
                d = pydemumble.demangle(name)
                m = re.match(r"^(?:(public|protected|private): )?(static |virtual )?(.*?)__cdecl [^(]*\((.*)\)"
                             r"( const)?$", d)
                if m:
                    kinds = []
                    if m.group(1) and (m.group(2) or "").strip() != "static":
                        kinds.append(None)   # this
                    ret = m.group(3).strip()
                    if ret and ret != "void" and not ret.endswith(("*", "&")) and " " in ret and \
                            ret.split()[0] in ("class", "struct", "union"):
                        kinds.append(None)   # hidden return buffer
                    args = m.group(4).strip()
                    if args not in ("", "void"):
                        depth, cur, parts = 0, "", []
                        for ch in args:
                            depth += ch in "<(" and 1 or ch in ">)" and -1 or 0
                            if ch == "," and depth == 0:
                                parts.append(cur)
                                cur = ""
                            else:
                                cur += ch
                        parts.append(cur)
                        for a in parts:
                            a = a.strip()
                            if a.endswith(("&", "*")) and not a.startswith("const ") and "const &" not in a and \
                                    "const *" not in a:
                                kinds.append(list(range(16)))
                            else:
                                kinds.append([])
            except Exception:
                kinds = None
        _IMP[name] = kinds
    kinds = _IMP[name]
    if kinds is None:
        return None
    return kinds[i] if i < len(kinds) else []


def compute(P):
    own = {}
    for a in P.starts:
        if not P.tlo <= a < P.thi:
            continue
        f = P.decode(a)
        own[a] = [None] * 4 if f.err else [scan(P, f, r) for r in ARGS]
    res = {}

    def resolve(a, i, stack):
        """Own stores plus those of the callees the pointer is passed to unchanged (same offsets)."""
        if isinstance(a, tuple):
            return import_writes(a[1], i)
        if (a, i) in res:
            return res[(a, i)]
        if a not in own or own[a][i] is None or (a, i) in stack:
            return None   # unknown function (import, outside .text), undecodable, or recursion
        stack.add((a, i))
        offs, passes = own[a][i]
        acc = set(offs)
        for c, j in passes:
            sub = resolve(c, j, stack)
            if sub is None:
                acc = None
                break
            acc.update(sub)
        stack.discard((a, i))
        res[(a, i)] = None if acc is None else sorted(acc)
        return res[(a, i)]

    sys.setrecursionlimit(100000)
    return {a: [resolve(a, i, set()) for i in range(4)] for a in own}


def main():
    P = lift.Prog()
    res = compute(P)
    p = ROOT / "build" / "lift" / "outwrites.json"
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(json.dumps({f"{a:#x}": v for a, v in res.items()}), encoding="utf-8")
    known = sum(1 for v in res.values() for x in v if x is not None)
    some = sum(1 for v in res.values() for x in v if x)
    print(f"{len(res)} functions, {known} argument positions known ({some} write through it) -> "
          f"{p.relative_to(ROOT)}")


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    main()
