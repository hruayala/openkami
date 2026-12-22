# SPDX-License-Identifier: GPL-3.0-or-later
"""Work out the arguments of main.dll's functions from the code that calls them.

Run it once after exporting from Ghidra. tools/difftest.py and tools/lift.py read the result.

    python -I tools/callargs.py [--export build/ghidra/main] [--out build/d2auto/callargs.tsv] [--min-share 0.6]

Ghidra derives a function's parameters from the function itself, so an argument that the function ignores is missing
from its signature and from every call. This tool reads every direct call in the original and looks back from it, up to
the previous call or branch, for the argument registers that the caller sets: rcx, rdx, r8, r9 or xmm0-3 for the first
four, and the stack for the rest.

A position counts as an argument when at least --min-share of the calls with a visible setup write it. Functions with
more arguments than Ghidra found, or with another kind (integer or floating point), go to the output: address, Ghidra's
count, new count, kinds, number of calls, evidence.
"""
import argparse
import collections
import csv
import re
import sys
from pathlib import Path

import iced_x86
from iced_x86 import InstructionInfoFactory, Mnemonic as M, OpAccess, OpKind, Register as R

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pe  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent

INT_REGS = [
    {R.RCX, R.ECX, R.CX, R.CL, R.CH},
    {R.RDX, R.EDX, R.DX, R.DL, R.DH},
    {R.R8, R.R8D, R.R8W, R.R8L},
    {R.R9, R.R9D, R.R9W, R.R9L},
]
XMM_REGS = [R.XMM0, R.XMM1, R.XMM2, R.XMM3]
INFO = InstructionInfoFactory()
NO_WRITE = {M.CMP, M.TEST, M.UCOMISS, M.COMISS, M.UCOMISD, M.COMISD, M.PUSH, M.BT}
FLOATY = {M.MOVSS: "float", M.CVTSI2SS: "float", M.CVTSD2SS: "float", M.ADDSS: "float", M.SUBSS: "float",
          M.MULSS: "float", M.DIVSS: "float", M.SQRTSS: "float", M.MAXSS: "float", M.MINSS: "float",
          M.MOVSD: "double", M.CVTSI2SD: "double", M.CVTSS2SD: "double", M.ADDSD: "double", M.SUBSD: "double",
          M.MULSD: "double", M.DIVSD: "double", M.SQRTSD: "double"}


GHIDRA_RET = {}


def ghidra_params(export):
    """{addr: list of parameter type strings} from functions.csv (Ghidra signature text); return types into
    GHIDRA_RET."""
    out = {}
    with (export / "functions.csv").open(encoding="utf-8") as f:
        for r in csv.DictReader(f):
            try:
                a = int(r["address"], 16)
            except ValueError:
                continue
            sig = r["signature"]
            m = re.search(r"\((.*)\)\s*$", sig)
            if not m:
                continue
            head = sig[:m.start()].strip()
            GHIDRA_RET[a] = head.rsplit(" ", 1)[0].strip() if " " in head else "undefined"
            inner = m.group(1).strip()
            if inner in ("", "void"):
                out[a] = []
            elif inner == "...":
                out[a] = None
            else:
                ps = [p.strip() for p in inner.split(",")]
                out[a] = None if "..." in ps else [p.rsplit(" ", 1)[0].strip() if " " in p else p for p in ps]
    return out


def func_ranges(img):
    return [(b, e) for b, e, _ in img.pdata]


def scan(img, funcs, ghid):
    """{callee: Counter of evidence} with per-site position sets."""
    sites = collections.defaultdict(list)   # callee -> list of {pos: kind}
    text = img.section(".text")
    tlo = img.base + text.VirtualAddress
    thi = tlo + text.Misc_VirtualSize
    for b, e in funcs:
        if not (tlo <= b < thi):
            continue
        try:
            code = img.read(b, e - b)
        except Exception:
            continue
        ins_list = [i for i in iced_x86.Decoder(64, code, ip=b) if i.code != iced_x86.Code.INVALID]
        targets = set()
        for i in ins_list:
            if i.op0_kind == OpKind.NEAR_BRANCH64 and i.mnemonic != M.CALL and b <= i.near_branch_target < e:
                targets.add(i.near_branch_target)
        for k, i in enumerate(ins_list):
            if i.mnemonic != M.CALL or i.op0_kind != OpKind.NEAR_BRANCH64:
                continue
            callee = i.near_branch_target
            if callee not in ghid:
                continue
            seen = {}
            local = set()      # positions whose register is read between its write and the call (shift counts, temps)
            stack = {}
            j = k - 1
            while j >= 0:
                p = ins_list[j]
                fc = p.flow_control
                if fc not in (iced_x86.FlowControl.NEXT,):
                    break
                m = p.mnemonic
                info = INFO.info(p)
                wrote = set()
                for u in info.used_registers():
                    r, acc = u.register, u.access
                    for pos in range(4):
                        if r in INT_REGS[pos] or r == XMM_REGS[pos]:
                            if acc in (OpAccess.WRITE, OpAccess.COND_WRITE, OpAccess.READ_WRITE,
                                       OpAccess.READ_COND_WRITE) and p.op_count and                                     p.op0_kind == OpKind.REGISTER and p.op0_register == r:
                                wrote.add((pos, r))
                            elif acc in (OpAccess.READ, OpAccess.COND_READ, OpAccess.READ_WRITE,
                                         OpAccess.READ_COND_WRITE):
                                if pos not in seen:
                                    local.add(pos)
                for pos, r in wrote:
                    if pos in seen or pos in local:
                        continue
                    if r in INT_REGS[pos] and m not in NO_WRITE:
                        seen[pos] = "int"
                    elif r == XMM_REGS[pos] and m in FLOATY:
                        # only scalar float/double writes count (`xorps xmm0, xmm0` also zeroes 16-byte stores)
                        seen[pos] = FLOATY[m]
                if p.op_count and p.op0_kind == OpKind.MEMORY and p.memory_base == R.RSP and                         p.memory_index == R.NONE and (m == M.MOV or m in FLOATY):
                    d = p.memory_displacement
                    if 0x20 <= d < 0x20 + 8 * 12 and d % 8 == 0:
                        pos = 4 + (d - 0x20) // 8
                        stack.setdefault(pos, FLOATY.get(m, "int"))
                if p.ip in targets:
                    break
                j -= 1
            # stack slots are outgoing arguments only at a call that also sets all four argument registers
            # (otherwise [rsp+0x20..] is the caller's own locals)
            if all(q in seen for q in range(4)):
                top = 3
                while top + 1 in stack:
                    top += 1
                    seen[top] = stack[top]
            # return kind: the first read of rax or xmm0 after the call (both are volatile: a read before a
            # write is the return value)
            ret = None
            for q in ins_list[k + 1:k + 24]:
                if q.ip in targets and q is not ins_list[k + 1]:
                    break
                info = INFO.info(q)
                rd = wr = None
                for u in info.used_registers():
                    r, acc = u.register, u.access
                    kind = "x" if r == R.XMM0 else "i" if r in (R.RAX, R.EAX, R.AX, R.AL) else None
                    if kind is None:
                        continue
                    if acc in (OpAccess.READ, OpAccess.COND_READ, OpAccess.READ_WRITE, OpAccess.READ_COND_WRITE):
                        rd = rd or kind
                    elif acc in (OpAccess.WRITE, OpAccess.COND_WRITE):
                        wr = wr or kind
                if rd == "x":
                    ret = "double" if q.mnemonic in FLOATY and FLOATY[q.mnemonic] == "double" else "float"
                    break
                if rd == "i":
                    ret = "int"
                    break
                if wr is not None or q.flow_control != iced_x86.FlowControl.NEXT:
                    break
            if ret:
                seen["ret"] = ret
            sites[callee].append(seen)
    return sites


def decide(sites, ghid, min_share):
    rows = []
    for callee, lst in sites.items():
        g = ghid.get(callee)
        if g is None:
            continue
        vis = [s for s in lst if any(k != "ret" for k in s)]
        if len(vis) < 2 and len(lst) < 2:
            # a single call site: accept only an unambiguous register-argument setup
            if not vis:
                continue
        n = len(vis)
        rets_any = any("ret" in s for s in lst)
        if (n == 0 or (len(lst) >= 3 and n < 2)) and not rets_any:
            continue
        count = collections.Counter()
        kinds = collections.defaultdict(collections.Counter)
        rets = collections.Counter(s["ret"] for s in lst if "ret" in s)
        for s in vis:
            for pos, kd in s.items():
                if pos == "ret":
                    continue
                count[pos] += 1
                kinds[pos][kd] += 1
        gret = GHIDRA_RET.get(callee, "")
        nret = None
        rn = sum(rets.values())
        for kd in ("float", "double"):
            if rets[kd] >= max(1, min_share * rn) and kd not in gret:
                nret = kd
        passed = [pos for pos in range(16) if n and count[pos] >= max(1, min_share * n)] \
            if not (len(lst) >= 3 and n < 2) else []
        if not passed and nret is None:
            continue
        top = max(passed) if passed else -1
        # positions above 4 need every position 4..top-1 visible too (stack args are contiguous)
        newk = []
        for pos in range(top + 1):
            kc = kinds[pos]
            if kc.get("float", 0) > kc.get("int", 0):
                newk.append("float")
            elif kc.get("double", 0) > kc.get("int", 0):
                newk.append("double")
            else:
                newk.append("int")
        gk = ["float" if t == "float" else "double" if t == "double" else "int" for t in g]
        grow = len(newk) > len(g)
        kind_fix = any(i < len(gk) and newk[i] in ("float", "double") and gk[i] == "int" for i in range(len(newk)))
        if grow or kind_fix or nret:
            merged = list(gk) + newk[len(gk):]
            for i in range(min(len(gk), len(newk))):
                if newk[i] in ("float", "double") and gk[i] == "int":
                    merged[i] = newk[i]
            rows.append((callee, len(g), len(merged), merged, nret or "-", len(lst), n,
                         " ".join(f"{p}:{count[p]}" for p in sorted(count))))
    rows.sort()
    return rows


def redecompile_list(img, rows, out):
    """The functions to re-decompile with the new signatures: the changed callees and every unwritten function
    (listed in build/d2auto/*.rest.tsv) that calls one of them directly."""
    changed = {r[0] for r in rows}
    unwritten = set()
    for f in (ROOT / "build" / "d2auto").glob("*_*.rest.tsv"):
        if f.name.count("_") != 1:
            continue
        for line in f.read_text(encoding="utf-8").splitlines()[1:]:
            p = line.split("\t")
            if p and p[0].startswith("0x"):
                unwritten.add(int(p[0], 16))
    ends = {b: e for b, e, _ in img.pdata}
    callers = set()
    for a in unwritten:
        e = ends.get(a)
        if not e:
            continue
        try:
            code = img.read(a, e - a)
        except Exception:
            continue
        for i in iced_x86.Decoder(64, code, ip=a):
            if i.op0_kind == OpKind.NEAR_BRANCH64 and i.near_branch_target in changed and \
                    i.flow_control in (iced_x86.FlowControl.CALL, iced_x86.FlowControl.UNCONDITIONAL_BRANCH):
                callers.add(a)
                break
    lst = sorted(changed | callers)
    Path(out).write_text("".join(f"{a:x}\n" for a in lst), encoding="utf-8")
    print(f"re-decompile list: {len(changed)} changed callees + {len(callers - changed)} unwritten callers -> {out}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--export", default=str(pe.ghidra_dir()))
    ap.add_argument("--out", default=str(ROOT / "build" / "d2auto" / "callargs.tsv"))
    ap.add_argument("--min-share", type=float, default=0.6)
    ap.add_argument("--only", default=str(ROOT / "build" / "d2auto" / "callargs.only.txt"),
                    help="also write the list of functions to export from Ghidra again")
    args = ap.parse_args()
    if not (Path(args.export) / "functions.csv").exists():
        raise SystemExit("this needs the Ghidra export of main.dll: run tools/ghidra/analyze.ps1 and tools/ghidra/export.py "
                         "first (docs/decompilation-strategy.md)")
    img = pe.Image.orig("main.dll")
    ghid = ghidra_params(Path(args.export))
    sites = scan(img, func_ranges(img), ghid)
    rows = decide(sites, ghid, args.min_share)
    out = Path(args.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    with out.open("w", encoding="utf-8", newline="\n") as f:
        f.write("address\tghidra\tnew\tkinds\tret\tsites\tvisible\tevidence\n")
        for a, gc, nc, kinds, rt, ns, nv, ev in rows:
            f.write(f"0x{a:x}\t{gc}\t{nc}\t{','.join(kinds)}\t{rt}\t{ns}\t{nv}\t{ev}\n")
    print(f"float/double returns: {sum(1 for r in rows if r[4] != '-')}")
    redecompile_list(img, rows, args.only)
    grow = sum(1 for r in rows if r[2] > r[1])
    print(f"{len(sites)} callees with direct calls; {len(rows)} signatures to change ({grow} gain parameters, "
          f"{len(rows) - grow} only float kinds) -> {out}")


if __name__ == "__main__":
    main()
