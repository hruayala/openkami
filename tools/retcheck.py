# SPDX-License-Identifier: GPL-3.0-or-later
"""Find functions that our source declares `void` although the original returns a value.

Run it once after exporting from Ghidra, and again after adding many functions. tools/difftest.py and tools/lift.py read
the result.

    python -I tools/retcheck.py [--out build/difftest/retcheck.tsv]

Ghidra declares a function `void` when no direct caller uses its result. If it is only called through a pointer, the
returned value is then lost, and tools/difftest.py would not notice. For each `ret` of the original, this tool looks
back to the previous branch for a write to rax or xmm0. Output: address, kind (f: floating point, i: integer), our
source file.
"""
import argparse
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

DEF_RE = re.compile(r"^// FUNCTION: MAIN 0x([0-9a-f]+)\n(?:(?://|namespace)[^\n]*\n)*(?:extern \"C\" )?void\b", re.M)


def returns(img, addr, size, kinds=False):
    import iced_x86
    from iced_x86 import Register as R, OpAccess as A, FlowControl as F
    code = img.read(addr, size)
    ins = list(iced_x86.Decoder(64, code, ip=addr))
    targets = {i.near_branch_target for i in ins if i.flow_control in (F.CONDITIONAL_BRANCH, F.UNCONDITIONAL_BRANCH)}
    fac = iced_x86.InstructionInfoFactory()
    index = {x.ip: k for k, x in enumerate(ins)}
    jumpers = {}
    for k, x in enumerate(ins):
        if x.flow_control in (F.CONDITIONAL_BRANCH, F.UNCONDITIONAL_BRANCH):
            jumpers.setdefault(x.near_branch_target, []).append(k)
    found = set()

    def back(j, depth, seen):
        """Walk back from instruction j to the last write of rax/xmm0 (into the jumps that reach a shared
        epilogue, up to 3 levels)."""
        while j >= 0 and j not in seen:
            seen.add(j)
            y = ins[j]
            if y.flow_control not in (F.NEXT, F.CONDITIONAL_BRANCH):
                return
            for u in fac.info(y).used_registers():
                # (full registers: iced reports a 32-bit write such as `cvttss2si eax, xmm1` as RAX)
                full = iced_x86.RegisterExt.full_register
                if u.access in (A.WRITE, A.READ_WRITE, A.COND_WRITE) and y.op_count and \
                        y.op0_kind == iced_x86.OpKind.REGISTER and full(y.op0_register) == full(u.register):
                    if u.register == R.XMM0 and not (y.op_count > 1 and y.op1_kind == iced_x86.OpKind.MEMORY and
                                                     y.memory_base == R.RSP):
                        found.add("f")
                        return
                    if u.register in (R.EAX, R.RAX, R.AX, R.AL):
                        found.add("i")
                        return
            if y.ip in targets and depth < 3:
                for k in jumpers.get(y.ip, []):
                    back(k - 1, depth + 1, seen)
            j -= 1

    for k, x in enumerate(ins):
        if x.flow_control == F.RETURN:
            back(k - 1, 0, set())
    if kinds:   # every kind seen on some return path ({"f"}, {"i"}, {"f", "i"}, set())
        return found
    return "f" if "f" in found else "i" if "i" in found else None


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="build/difftest/retcheck.tsv")
    args = ap.parse_args()
    import pe
    if not (pe.ghidra_dir() / "functions.csv").exists():
        raise SystemExit("this needs the Ghidra export of main.dll: run tools/ghidra/analyze.ps1 and tools/ghidra/export.py "
                         "first (docs/decompilation-strategy.md)")
    img = pe.Image(ROOT / "orig" / "main.dll")
    with open(pe.ghidra_dir() / "functions.csv", newline="", encoding="utf-8") as fh:
        size = {int(r["address"], 16): int(r["size"]) for r in csv.DictReader(fh)}
    rows = []
    for f in sorted((ROOT / "src" / "main").rglob("*.cpp")):
        for m in DEF_RE.finditer(f.read_text(encoding="utf-8", errors="replace")):
            a = int(m.group(1), 16)
            if a not in size:
                continue
            k = returns(img, a, size[a])
            if k:
                rows.append((a, k, f.relative_to(ROOT).as_posix()))
    out = ROOT / args.out
    out.parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("address\tkind\tsource\n")
        for a, k, s in rows:
            fh.write(f"{a:#x}\t{k}\t{s}\n")
    print(f"{len(rows)} void function(s) whose original returns a value "
          f"({sum(1 for r in rows if r[1] == 'f')} float) -> {args.out}")


if __name__ == "__main__":
    main()
