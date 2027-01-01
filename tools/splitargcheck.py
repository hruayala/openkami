# SPDX-License-Identifier: GPL-3.0-or-later
"""Find locals passed by address to a function that reads or writes more than the local holds.

    python -I tools/splitargcheck.py [--all]        -> build/port/splitargcheck.tsv; ends with an error when a call is short
    python -I tools/splitargcheck.py --self-test

Ghidra cuts one structure on the stack into separate locals. Our source then sets `local_58` and passes `&local_88`, and
only a compiler that keeps the locals side by side hands over both. clang orders them as it likes and drops the ones nobody
reads. tools/difftest.py does not see it: it compares the pointer, not what lies behind it.

For every call in the readable sources (lifted code keeps the original's frame) that passes the address of a local, this
tool compares the bytes from there to the end of the local (or of its D2Buf) with the bytes the original's function uses
behind that argument: its own reads and writes along every path, and those of the functions it hands the pointer to.
Imported math and button functions use the size of their class. A use that cannot be followed (stored, indexed, passed to
a pointer) is `open`; --all lists these too, with the locals that the original keeps right behind.
"""
import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import iced_x86 as X  # noqa: E402
import lift  # noqa: E402
from bufcheck import split_args  # noqa: E402

R, K, M, A = X.Register, X.OpKind, X.Mnemonic, X.OpAccess
ARGS = [lift.gidx(r) for r in (R.RCX, R.RDX, R.R8, R.R9)]
VOL = {lift.gidx(r) for r in (R.RAX, R.RCX, R.RDX, R.R8, R.R9, R.R10, R.R11)}
SP = lift.gidx(R.RSP)
LIMIT = 0x1000
NONE = frozenset()
NO_POINTER = {"IsProcessorFeaturePresent", "sqrtf", "sinf", "cosf", "tanf", "acosf", "asinf", "atanf", "atan2f", "powf", "fmodf",
              "floorf", "ceilf", "expf", "logf", "rand", "GetCurrentThreadId"}      # what a register still holds is no argument
BASE = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "byte": 1, "u16": 2, "s16": 2, "short": 2, "u32": 4, "s32": 4, "int": 4,
        "float": 4, "u64": 8, "s64": 8, "double": 8, "d2cVec": 16}
COUNTED = {0x1803e6bc0: (0, 1, 16)}       # draws a line through N points: argument 0 holds argument 1 times 16 bytes
CLASS = {"cVec": 16, "cMatrix": 64, "cQuat": 16, "cQuaternion": 16}


def signed(v):
    return v - (1 << 64) if v >> 63 else v


class Extent:
    """(bytes used behind an argument, None or why it is not known to the end)"""

    def __init__(self, P):
        self.P, self.done, self.fac, self.mem = P, {}, X.InstructionInfoFactory(), {}

    def imported(self, name, pos):
        """What an imported function uses: the size of the class behind `this`, a reference or a pointer."""
        import pydemumble
        if name in NO_POINTER:
            return 0, None
        d = pydemumble.demangle(name) if name.startswith("?") else ""
        m = re.match(r"^(?:(?:public|protected|private): )?(static |virtual )?(.*?)(?:__cdecl )([^(]*)\((.*)\)( const)?(?: __ptr64)?$", d)
        if not m:
            return 0, "import " + name[:50]
        params, depth, cur = [], 0, ""
        for ch in m[4] + ",":
            depth += (ch in "<(") - (ch in ">)")
            if ch == "," and not depth:
                params.append(cur.strip())
                cur = ""
            else:
                cur += ch
        params = [x for x in params if x and x != "void"]
        ret, owner = m[2].strip(), m[3].rsplit("::", 1)[0]
        if ret and not ret.endswith(("*", "&")) and re.match(r"(class|struct|union) ", ret):
            params.insert(0, ret + " &")                    # room for the answer
        if (m[1] or "").strip() != "static" and "::" in m[3] and re.match(r"(public|protected|private)", d):
            params.insert(0, owner + " &")
        if pos >= len(params):
            return 0, None                                  # left over in the register, no argument
        t = params[pos]
        if not re.search(r"[*&]", t):
            return 0, None
        k = re.search(r"\bc(Vec|Matrix|Quat|Quaternion)\b", t)
        if k:
            return CLASS["c" + k[1]], None
        k = re.search(r"LargeBitElement<[^,]+,\s*(\d+)>", t)
        if k:
            return int(k[1]) * 8, None
        k = re.search(r"LargeBitValue<[^,]+,\s*(\d+)>", t)
        if k:
            return (int(k[1]) + 63) // 64 * 8, None
        k = re.match(r"(?:const )?(\w+)(?: const)? ?[&*]", t)
        if k and k[1] in ("float", "int"):
            return 4, None
        return 0, "import " + name[:50]

    def of(self, a, pos):
        if (a, pos) not in self.done:
            self.done[a, pos] = (0, None)       # recursion adds nothing of its own
            self.done[a, pos] = self.scan(a, pos)
        return self.done[a, pos]

    def scan(self, start, pos):
        f = self.P.decode(start)
        if f.err:
            return 0, f.err
        used, why = 0, set()
        # state: place (register number or ("s", offset from the entry's rsp)) -> set of ("arg" | "sp", offset)
        first = {SP: {("sp", 0)}}
        first[ARGS[pos] if pos < 4 else ("s", 8 + 8 * pos)] = {("arg", 0)}
        seen, work = {}, [(start, first)]
        joins = {x.near_branch_target for x in f.ins.values() if x.flow_control in
                 (X.FlowControl.CONDITIONAL_BRANCH, X.FlowControl.UNCONDITIONAL_BRANCH)} | {t for v in f.jt.values() for t in v}

        def use(off, n):
            nonlocal used
            if off >= 0:
                used = max(used, off + n)
        steps = 0
        while work:
            a, st = work.pop()
            while a in f.ins:
                steps += 1
                if steps > 400000:
                    return used, "too long"
                if a in joins:
                    old = seen.get(a)
                    if old is None:
                        old = seen[a] = {}
                    elif all(v <= old.get(k, NONE) or len(v | old.get(k, NONE)) > 8 for k, v in st.items()):
                        break
                    for k, v in st.items():
                        if len(old.get(k, NONE) | v) <= 8:
                            old[k] = old.get(k, NONE) | v
                        elif any(w == "arg" for w, _ in v):
                            why.add("moves")            # a loop walks along the structure
                    st = dict(old)
                if not any(w == "arg" for v in st.values() for w, _ in v):
                    break
                ins, kind = f.ins[a], f.kind.get(a)
                fc = ins.flow_control
                if a not in self.mem:
                    self.mem[a] = [m for m in self.fac.info(ins).used_memory() if m.base != R.NONE]
                for m in self.mem[a]:
                    if m.base == R.NONE or m.base == R.RIP or m.access in (A.NONE, A.NO_MEM_ACCESS):
                        continue
                    for what, off in st.get(lift.gidx(m.base), ()):
                        if what == "arg":
                            if m.index != R.NONE:
                                why.add("indexed")
                            use(off + signed(m.displacement), max(X.MemorySizeExt.size(m.memory_size), 1))
                if kind in ("call", "icall", "tail", "ctail", "itail", "jt"):
                    sp = next((o for w, o in st.get(SP, ()) if w == "sp"), None)
                    leaves = kind in ("tail", "ctail", "itail")
                    if kind != "jt":
                        name = None
                        if kind in ("icall", "itail") and ins.op0_kind == K.MEMORY and ins.memory_base == R.RIP:
                            name = self.P.img.imports.get(ins.memory_displacement)
                        for p in range(12):
                            at = ARGS[p] if p < 4 else ("s", (sp or 0) + 8 * p + (8 if leaves else 0))
                            for off in {o for w, o in st.get(at, ()) if w == "arg"}:
                                if kind in ("icall", "itail"):
                                    n, w = self.imported(name.split("!", 1)[-1], p) if name else (0, "through a pointer")
                                else:
                                    n, w = self.of(f.callee[a], p) if f.callee.get(a) else (0, "unknown target")
                                # what a register still holds is no argument when the function does not look at it
                                use(off, n)
                                if w:
                                    why.add(w)
                    for r in VOL:
                        st.pop(r, None)
                elif fc == X.FlowControl.NEXT:
                    self.step(ins, st, why)
                nxt = []
                if fc in (X.FlowControl.CONDITIONAL_BRANCH, X.FlowControl.UNCONDITIONAL_BRANCH) and kind not in ("tail",):
                    nxt.append(ins.near_branch_target)
                if kind == "jt":
                    nxt += list(f.jt.get(a, ()))
                    if not nxt:
                        why.add("jump table")
                if fc in (X.FlowControl.NEXT, X.FlowControl.CONDITIONAL_BRANCH, X.FlowControl.CALL, X.FlowControl.INDIRECT_CALL):
                    nxt.append(a + ins.len)
                if not nxt:
                    break
                for t in nxt[:-1]:
                    work.append((t, dict(st)))
                a = nxt[-1]
        if used > LIMIT:
            return used, "moves"
        return used, "; ".join(sorted(why)) or None

    def step(self, ins, st, why):
        """Follow the pointer and rsp through one instruction."""
        mn, n = ins.mnemonic, ins.op_count
        reg0 = lift.gidx(ins.op0_register) if n and ins.op0_kind == K.REGISTER and ins.op0_register < R.XMM0 and \
            X.RegisterExt.is_gpr(ins.op0_register) else None
        val = lambda r: st.get(lift.gidx(r), set()) if X.RegisterExt.is_gpr64(r) else set()  # noqa: E731
        if mn in (M.PUSH, M.POP):
            sp = {(w, o + (-8 if mn == M.PUSH else 8)) for w, o in st.get(SP, ())}
            if mn == M.PUSH:
                v = val(ins.op0_register) if ins.op0_kind == K.REGISTER else set()
                for _, o in sp:
                    st[("s", o)] = set(v)
            else:
                for _, o in st.get(SP, ()):
                    st[reg0] = set(st.get(("s", o), ()))
            st[SP] = sp
            return
        if n >= 1 and ins.op0_kind == K.MEMORY and mn == M.MOV:
            v = val(ins.op1_register) if ins.op1_kind == K.REGISTER else set()
            to = {o for w, o in st.get(lift.gidx(ins.memory_base), ()) if w == "sp"} if ins.memory_base not in (R.NONE, R.RIP) else set()
            if to and ins.memory_index == R.NONE:
                for o in to:
                    st[("s", o + signed(ins.memory_displacement))] = set(v)
            elif any(w == "arg" for w, _ in v):
                why.add("stored")
            return
        if reg0 is None:
            return
        if mn == M.MOV and ins.op1_kind == K.REGISTER:
            st[reg0] = set(val(ins.op1_register)) if X.RegisterExt.is_gpr64(ins.op0_register) else set()
        elif mn == M.MOV and ins.op1_kind == K.MEMORY:
            got = set()
            if ins.memory_base not in (R.NONE, R.RIP) and ins.memory_index == R.NONE:
                for w, o in st.get(lift.gidx(ins.memory_base), ()):
                    if w == "sp":
                        got |= st.get(("s", o + signed(ins.memory_displacement)), set())
            st[reg0] = got
        elif mn == M.LEA:
            base = st.get(lift.gidx(ins.memory_base), set()) if ins.memory_base not in (R.NONE, R.RIP) else set()
            idx = st.get(lift.gidx(ins.memory_index), set()) if ins.memory_index != R.NONE else set()
            if ins.memory_index != R.NONE:
                if any(w == "arg" for w, _ in base | idx):
                    why.add("indexed")
                st[reg0] = set()
            else:
                st[reg0] = {(w, o + signed(ins.memory_displacement)) for w, o in base}
        elif mn in (M.ADD, M.SUB) and st.get(reg0):
            if ins.op1_kind in (K.IMMEDIATE8TO64, K.IMMEDIATE32TO64):
                d = signed(ins.immediate(1) & (1 << 64) - 1)
                new = {(w, o + (d if mn == M.ADD else -d)) for w, o in st[reg0]}
                if any(w == "arg" and abs(o) > LIMIT for w, o in new):
                    why.add("moves")
                    new = set()
                st[reg0] = new
            else:
                if any(w == "arg" for w, _ in st[reg0]):
                    why.add("indexed")
                if reg0 != SP:
                    st[reg0] = set()
        elif mn in (M.CMP, M.TEST):
            pass
        elif mn == M.AND and reg0 == SP:
            pass
        elif str(ins).startswith("cmov"):
            if ins.op1_kind == K.REGISTER:
                st[reg0] = st.get(reg0, set()) | set(val(ins.op1_register))
        else:
            if any(w == "arg" for w, _ in st.get(reg0, ())) and mn in (M.AND, M.OR, M.INC, M.DEC, M.NEG, M.SHL, M.SHR, M.SAR, M.IMUL):
                why.add("changed")
            st[reg0] = set()


ANN = re.compile(r"^// FUNCTION: MAIN 0x([0-9a-f]+)")
DECL = re.compile(r"^\s+(?:static )?(?:__declspec\(align\(\d+\)\) )?(?:struct )?([A-Za-z_][\w:]*)((?: ?\*)*) ?(\w+)((?: ?\[\w+\])*)(?: = [^;]*)?;")
DBUF = re.compile(r"D2Buf<(\d+)> (\w+);")
REF = re.compile(r"^\s+[\w:]+(?: ?\*)* ?&(\w+) = \*\([\w:]+(?: ?\*)* ?\*\)\((?:\(u8 \*\))?(\w+)(\.w)?\)?(?: \+ (0x[0-9a-f]+|\d+))?\)?;")
PTR = re.compile(r"(\w+) \*const (\w+) = \(\w+ \*\)(\w+)\.w;")
CAST = re.compile(r"\((?:const )?(?:[A-Za-z_][\w:]*(?: const)?(?: ?\*)+|" + "|".join(BASE) + r")\)")
CALL = re.compile(r"ext::(FUN|DAT)_(18[0-9a-f]{7})\)+\(|\b(d2_lb\w+)<(\d+)>\(|\b(memcpy|memset|memmove)\(")


def functions(path):
    lines = path.read_text(encoding="utf-8", errors="replace").split("\n")
    i = 0
    while i < len(lines):
        m = ANN.match(lines[i])
        if not m:
            i += 1
            continue
        j = i + 1
        while j < len(lines) and lines[j] != "}" and not ANN.match(lines[j]):
            j += 1
        yield int(m[1], 16), i + 1, "\n".join(re.sub(r"//.*", "", x) for x in lines[i + 1:j])
        i = j


def locals_of(body):
    """name -> (bytes from its start to the end of its storage, is an array or pointer into it, storage)"""
    out, bufs = {}, {}
    for m in DBUF.finditer(body):
        bufs[m[2]] = (int(m[1]) + 7) // 8 * 8
    for m in re.finditer(r"^\s+(?:wk::math::)?(cVec|cMatrix|cQuat) (\w+)(?:\(.*\))?;", body, re.M):
        out[m[2]] = (CLASS[m[1]], False, m[2], 1)
    for m in re.finditer(r"u64 &(\w+) = (\w+)\[0\];", body):         # a reference to the first of an array
        k = re.search(r"u64 " + m[2] + r"\[(\d+)\]", body)
        if k:
            out[m[1]] = (int(k[1]) * 8, False, m[2], 1)
    ptr = {}
    for m in PTR.finditer(body):
        if m[3] in bufs:
            ptr[m[2]] = m[3]
            out[m[2]] = (bufs[m[3]], True, m[3], BASE.get(m[1], 1))
    for line in body.split("\n"):
        m = REF.match(line)
        if m:
            b = m[2] if m[3] else ptr.get(m[2])
            if b in bufs:
                out[m[1]] = (bufs[b] - int(m[4] or "0", 0), False, b, 1)
            continue
        m = DECL.match(line)
        if m and m[1] not in ("return", "goto", "else", "case", "delete", "break", "continue", "typedef", "using") and m[3] not in out:
            size = 8 if m[2].strip() else BASE.get(m[1])
            if size is None:
                continue
            one = size
            for d in re.findall(r"\[(\w+)\]", m[4]):
                try:
                    size *= int(d, 0)
                except ValueError:
                    size = None
                    break
            if size:
                out[m[3]] = (size, bool(m[4].strip()), m[3], one)
    return out


def passed(arg, loc):
    """(name, bytes left) when the argument is the address of a local."""
    s = CAST.sub("", arg)
    s = s.replace("(", "").replace(")", "").strip()
    m = re.fullmatch(r"(&?)\s*(\w+)(?:\[(0x[0-9a-f]+|\d+)\])?(?: \+ (0x[0-9a-f]+|\d+))?(?:\.([xyzw]))?", s)
    if not m or m[2] not in loc:
        return None
    left, arr, _, one = loc[m[2]]
    if bool(m[1]) == arr and not (m[1] and m[3]):
        return None                                                      # the value, not the address
    off = (int(m[3] or "0", 0) * one if m[1] else 0) + ("xyzw".index(m[5]) * 4 if m[5] else 0)
    if m[4]:
        if not re.search(r"\((?:u8|s8|char|s64|u64) ?\*?\)\s*\(?&?" + m[2], arg):
            return m[2], None
        off += int(m[4], 0)
    return m[2], left - off


def behind(name, loc):
    """Separate locals that the original keeps right behind this one, by Ghidra's names."""
    m = re.fullmatch(r"[a-z]*(?:local|Stack)_([0-9a-f]+)", name)
    if not m:
        return []
    at = int(m[1], 16)
    out = []
    for n, (_, _, st, _) in loc.items():
        k = re.fullmatch(r"[a-z]*(?:local|Stack)_([0-9a-f]+)", n)
        if k and st != loc[name][2] and 0 < at - int(k[1], 16) <= 0x80:
            out.append((at - int(k[1], 16), n))
    return [n for _, n in sorted(out)]


def check(paths, E, rows, count):
    for path in paths:
        for addr, line, body in functions(path):
            loc = locals_of(body)
            if not loc:
                continue
            for m in CALL.finditer(body):
                args, _ = split_args(body, m.end() - 1)
                for pos, arg in enumerate(args):
                    p = passed(arg, loc)
                    if not p:
                        continue
                    count["passed"] += 1
                    name, left = p
                    if m[3]:
                        need, why = (int(m[4]) * 8, None) if pos == 0 or "bit" not in m[3] else (0, None)
                        who = m[3]
                    elif m[5]:
                        k = re.sub(r"\(\w+\)|[()\s]", "", args[2]) if len(args) > 2 else ""
                        need, why = (int(k, 0), None) if re.fullmatch(r"0x[0-9a-f]+|\d+", k) else (0, "size " + k[:30])
                        if pos > 1:
                            continue
                        who = m[5]
                    elif m[1] == "DAT":
                        imp = E.P.img.imports.get(int(m[2], 16))
                        need, why = E.imported(imp.split("!", 1)[-1], pos) if imp else (0, "through a pointer")
                        who = (imp or "0x" + m[2]).split("!", 1)[-1]
                    else:
                        need, why = E.of(int(m[2], 16), pos)
                        c = COUNTED.get(int(m[2], 16))
                        if c and c[0] == pos:
                            k = CAST.sub("", args[c[1]]).strip(" ()")
                            need, why = (int(k, 0) * c[2], None) if re.fullmatch(r"\d+|0x[0-9a-f]+", k) else (c[2], "count " + k[:30])
                        who = "0x" + m[2]
                    if left is None:
                        left, why = 0, "offset"
                        need = 0
                    state = "short" if need > left else "open" if why else "fits"
                    count[state] += 1
                    if state != "fits":
                        rows.append((state, addr, path.relative_to(ROOT).as_posix(), line, name, left, who, pos, need, why or "", ",".join(behind(name, loc))))


def self_test(E):
    body = """
  D2Buf<32> b_;
  u64 &local_20 = *(u64 *)((u8 *)b_.w + 8);
  d2cVec local_88;
  u64 local_70;
  u8 local_60 [24];
  float *pf;"""
    loc = locals_of(body)
    assert passed("(u64)(&local_88)", loc) == ("local_88", 16) and passed("(u64)((u8 *)&local_70)", loc) == ("local_70", 8)
    assert passed("(s64)(local_60)", loc) == ("local_60", 24) and passed("(u64)(&local_20)", loc) == ("local_20", 24)
    assert passed("(u64)(local_70)", loc) is None and passed("(u64)(pf)", loc) is None
    assert passed("(u64)((u8 *)local_60 + 8)", loc) == ("local_60", 16)
    assert passed("(float *)(&local_88.y)", loc) == ("local_88", 12)
    assert E.imported("??7?$LargeBitValue@W4JOY_ACTIDX@@$0HJ@@m2@@QEBA_NXZ", 0) == (16, None)
    assert E.of(0x180134f50, 0)[0] == 0x80, E.of(0x180134f50, 0)            # fills the settings of an effect
    apply = "?Apply@cMatrix@math@wk@@SAXAEAVcVec@23@AEBV123@AEBV423@@Z"
    assert [E.imported(apply, i)[0] for i in range(4)] == [16, 64, 16, 0], [E.imported(apply, i) for i in range(4)]
    assert E.imported("??4cVec@math@wk@@QEAAAEAV012@AEBV012@@Z", 1) == (16, None)
    n, _ = E.of(0x1801989f0, 3)                                            # starts an effect with them
    assert n > 0x60, n
    print("self-test OK")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--all", action="store_true", help="list the open ones, not only the short ones")
    ap.add_argument("--self-test", action="store_true")
    a = ap.parse_args()
    E = Extent(lift.Prog())
    if a.self_test:
        return self_test(E)
    import collections
    rows, count = [], collections.Counter()
    check(sorted(p for p in (ROOT / "src" / "main").rglob("*.cpp") if "lifted" not in p.as_posix()), E, rows, count)
    out = ROOT / "build" / "port" / "splitargcheck.tsv"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text("state\tfunction\tfile\tline\tlocal\tbytes\tcallee\targ\tneeds\twhy\tbehind\n" +
                   "".join("\t".join(f"{x:#x}" if i == 1 else str(x) for i, x in enumerate(r)) + "\n" for r in sorted(rows)), encoding="utf-8", newline="\n")
    for r in sorted(rows, reverse=True):
        if r[0] == "short" or a.all and r[10]:
            print(f"{r[0]} {r[1]:#x} {r[2]}: {r[4]} holds {r[5]} bytes, {r[6]} uses {r[8]} (argument {r[7]}) {r[9]} [{r[10]}]")
    print(f"SPLITARG {'FAIL' if count['short'] else 'OK'}: {count['passed']} locals passed by address: {count['fits']} fit, "
          f"{count['short']} short, {count['open']} open -> {out.relative_to(ROOT).as_posix()}")
    return 1 if count["short"] else 0


if __name__ == "__main__":
    sys.exit(main())
