# SPDX-License-Identifier: GPL-3.0-or-later
"""Find vectors that are passed to the kernel's math functions but are not aligned to 16 bytes.

    python -I tools/aligncheck.py [OBJDIR ...]     (default: build/clang/MAIN/obj and build/obj/main)

tools/check.py runs it on the clang build. The kernel reads and writes wk::math::cVec and cMatrix (include/wk/Math.h)
with movaps, which crashes on an unaligned address. A plain local such as `float view[4]` cast to cVec may or may not
be aligned, depending on the compiler. For every call of a kernel import whose name mentions cVec, cMatrix, sVec or
sMatrix, the arguments formed as `lea reg, [rsp + X]` must have X % 16 == 0. Prints one row per bad argument: object,
function, call offset, register, displacement. Exit code 1 if there is any.
"""
import sys
from pathlib import Path

import iced_x86

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
ARGS = {iced_x86.Register.RCX: "rcx", iced_x86.Register.RDX: "rdx", iced_x86.Register.R8: "r8",
        iced_x86.Register.R9: "r9"}
VEC = ("cVec@math@wk", "cMatrix@math@wk", "sVec@math@wk", "sMatrix@math@wk", "UsVec@@", "UsMatrix@@")
REL32 = 4   # IMAGE_REL_AMD64_REL32
# checked by hand: the flagged register carries a float*, not a vector (the callee's name mentions cVec elsewhere)
NOT_VECTOR = {("FUN_180335220", "r8"),      # hmbd: FUN_1802ff900(void*, cVec*, float* angle)
              ("utd7::idle", "rdx")}        # FUN_1802de0a0(..., float* yaw, float* pitch): rdx builds &yaw


def iat_names():
    """original main.dll IAT slot VA -> import name (readable code calls imports through `*(void **)DAT_<slot>`)."""
    import pefile
    pe = pefile.PE(str(ROOT / "orig" / "main.dll"), fast_load=True)
    pe.parse_data_directories(directories=[1])
    return {i.address: (i.name or b"").decode("latin-1") for e in pe.DIRECTORY_ENTRY_IMPORT for i in e.imports}


IAT = {}


def sym_import(name):
    """the import a relocation symbol names: __imp_X, or an original IAT slot DAT_/g_unk_ (readable code)."""
    for pre in ("DAT_", "g_unk_", "ext::DAT_"):
        if name.startswith(pre) or ("DAT_" in name and name.split("DAT_")[-1][:9].isalnum()):
            t = name.split("DAT_")[-1] if "DAT_" in name else name[len(pre):]
            try:
                return IAT.get(int(t[:9], 16), "")
            except ValueError:
                return ""
    return name


def fn_of(procs, sec, i):
    return next((q.name for q in procs.get(sec.index, []) if q.offset <= i.ip < q.offset + q.length), "?")


def check(path):
    o = coff.ObjFile(path)
    rows = []
    procs = {}
    for p in o.procs:
        procs.setdefault(p.section, []).append(p)
    for sec in o.sections[1:]:
        if not sec.is_code or not sec.data:
            continue
        rel = {r.offset: r for r in sec.relocs}
        ins = list(iced_x86.Decoder(64, sec.data, ip=0))
        # rbp frames: `lea rbp, [rsp + K]` or `mov rbp, rsp` after the pushes; rbp = rsp + K (rsp 16-aligned
        # after the prologue's sub only if K's base is): track K per function start, conservatively
        rbp_k = None
        for k, i in enumerate(ins):
            if i.mnemonic == iced_x86.Mnemonic.MOV and i.op0_register == iced_x86.Register.RBP and \
                    i.op1_register == iced_x86.Register.RSP:
                rbp_k = 0
            elif i.mnemonic == iced_x86.Mnemonic.LEA and i.op0_register == iced_x86.Register.RBP and \
                    i.memory_base == iced_x86.Register.RSP:
                rbp_k = i.memory_displacement
            if i.flow_control not in (iced_x86.FlowControl.INDIRECT_CALL, iced_x86.FlowControl.CALL):
                continue
            # the import: call [rip + __imp_X] has a REL32 relocation at the displacement
            r = None
            for off in range(i.ip, i.ip + i.len):
                if off in rel:
                    r = rel[off]
            if r is None and i.flow_control == iced_x86.FlowControl.INDIRECT_CALL and i.op0_kind == iced_x86.OpKind.REGISTER:
                # mov reg, [rip + slot]; ... call reg
                for j in range(k - 1, max(-1, k - 12), -1):
                    p = ins[j]
                    if p.op_count and p.op0_register == i.op0_register:
                        if p.mnemonic == iced_x86.Mnemonic.MOV and p.is_ip_rel_memory_operand:
                            for off in range(p.ip, p.ip + p.len):
                                if off in rel:
                                    r = rel[off]
                        break
            if r is None:
                continue
            name = sym_import(o.symbols[r.sym].name)
            if not any(v in name for v in VEC):
                continue
            seen = set()
            for j in range(k - 1, max(-1, k - 16), -1):
                p = ins[j]
                if p.flow_control != iced_x86.FlowControl.NEXT:
                    break
                d = p.op0_register if p.op_count else None
                if d not in ARGS or d in seen:
                    continue
                seen.add(d)
                if p.mnemonic != iced_x86.Mnemonic.LEA:
                    continue
                disp = p.memory_displacement
                if disp >= 1 << 63:
                    disp -= 1 << 64
                if p.memory_base == iced_x86.Register.RSP and p.memory_index == iced_x86.Register.NONE:
                    bad = disp % 16 != 0
                else:
                    continue
                if bad and (fn_of(procs, sec, i), ARGS[d]) not in NOT_VECTOR:
                    fn = fn_of(procs, sec, i)
                    rows.append((Path(path).relative_to(ROOT).as_posix(), fn, i.ip, ARGS[d], disp, name))
    return rows


def main():
    dirs = sys.argv[1:] or ["build/clang/MAIN/obj", "build/obj/main"]
    IAT.update(iat_names())
    bad = 0
    for d in dirs:
        n = 0
        for p in sorted((ROOT / d).rglob("*.obj")):
            if "draft" in p.relative_to(ROOT / d).parts:
                continue
            try:
                rows = check(p)
            except Exception as e:  # noqa: BLE001
                print(f"{p}: {e}", file=sys.stderr)
                continue
            for r in rows:
                print(f"{r[0]}\t{r[1]}\t+{r[2]:#x}\t{r[3]}\t{r[4]:#x}\t{r[5]}")
            n += len(rows)
        print(f"{d}: {n} misaligned vector argument(s)", file=sys.stderr)
        bad += n
    return 1 if bad else 0


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    sys.exit(main())
