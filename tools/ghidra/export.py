# SPDX-License-Identifier: GPL-3.0-or-later
"""Export what Ghidra found out about a program to build/ghidra/<name>/.

Run tools/ghidra/analyze.ps1 first. The other tools read the result; it is optional for building.

    python -I tools/ghidra/export.py <binary in orig/> [--decomp] [--only ADDRESS,ADDRESS...]

    example: python -I tools/ghidra/export.py main.dll --decomp

  functions.csv        address, size, name, namespace, source, thunk, calling convention, signature
  symbols.csv          address, type, source, name (data, virtual tables, strings ...)
  decomp/<address>.c   Ghidra's C code of each function (with --decomp; takes long)

The output is derived from the game: keep it in build/, never commit it.
"""
import argparse
import csv
import os
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("binary", help="file name in orig/, for example main.dll")
    ap.add_argument("--decomp", action="store_true")
    ap.add_argument("--only", default="")
    ap.add_argument("--timeout", type=int, default=60)
    args = ap.parse_args()

    os.environ.setdefault("GHIDRA_INSTALL_DIR", str(ROOT / "ghidra"))
    import pyghidra
    pyghidra.start()
    from ghidra.app.decompiler import DecompInterface, DecompileOptions
    from ghidra.util.task import ConsoleTaskMonitor

    name = Path(args.binary).stem
    out = ROOT / "build" / "ghidra" / name
    out.mkdir(parents=True, exist_ok=True)
    only = {int(a, 16) for a in args.only.split(",") if a}

    with pyghidra.open_project(str(ROOT / "ghidra_projects" / name), name) as project:
        with pyghidra.program_context(project, "/" + args.binary) as prog:
            fm = prog.getFunctionManager()
            funcs = list(fm.getFunctions(True))
            if not only:
                with open(out / "functions.csv", "w", newline="", encoding="utf-8") as f:
                    w = csv.writer(f)
                    w.writerow(["address", "size", "name", "namespace", "source", "thunk", "callconv", "signature"])
                    for fn in funcs:
                        sym = fn.getSymbol()
                        w.writerow([
                            "%x" % fn.getEntryPoint().getOffset(),
                            fn.getBody().getNumAddresses(),
                            fn.getName(),
                            fn.getParentNamespace().getName(True),
                            str(sym.getSource()),
                            int(fn.isThunk()),
                            fn.getCallingConventionName(),
                            fn.getPrototypeString(False, False),
                        ])
                st = prog.getSymbolTable()
                with open(out / "symbols.csv", "w", newline="", encoding="utf-8") as f:
                    w = csv.writer(f)
                    w.writerow(["address", "type", "source", "name"])
                    for sym in st.getAllSymbols(True):
                        t = str(sym.getSymbolType())
                        if t in ("Function", "Parameter", "Local Var", "Namespace", "Class", "Library", "Global Var"):
                            continue
                        if not sym.getAddress().isMemoryAddress():
                            continue
                        w.writerow(["%x" % sym.getAddress().getOffset(), t, str(sym.getSource()), sym.getName(True)])
                print(f"{name}: {len(funcs)} functions exported to {out}")

            if args.decomp or only:
                ddir = out / "decomp"
                ddir.mkdir(exist_ok=True)
                di = DecompInterface()
                di.setOptions(DecompileOptions())
                di.openProgram(prog)
                mon = ConsoleTaskMonitor()
                n = 0
                for fn in funcs:
                    ea = fn.getEntryPoint().getOffset()
                    if only and ea not in only:
                        continue
                    if fn.isThunk() or fn.isExternal():
                        continue
                    res = di.decompileFunction(fn, args.timeout, mon)
                    text = res.getDecompiledFunction().getC() if res.decompileCompleted() else f"/* decompile failed: {res.getErrorMessage()} */\n"
                    (ddir / ("%x.c" % ea)).write_text(f"// {fn.getName(True)} @ {ea:x}\n" + text, encoding="utf-8")
                    n += 1
                    if n % 1000 == 0:
                        print(f"  decompiled {n}", flush=True)
                di.dispose()
                print(f"{name}: decompiled {n} functions into {ddir}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
