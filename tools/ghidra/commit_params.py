# SPDX-License-Identifier: GPL-3.0-or-later
"""Store the parameters that Ghidra worked out for each function in its database.

Run it once between tools/ghidra/analyze.ps1 and tools/ghidra/export.py. Copy ghidra_projects/<name> first if you made
changes there by hand.

    python -I tools/ghidra/commit_params.py <binary in orig/> [--only ADDRESS,ADDRESS...] [--timeout 60]

    example: python -I tools/ghidra/commit_params.py main.dll

After a plain analysis most functions have no stored signature, and the C code of a caller leaves out arguments that it
only passes on. Storing the inferred signatures ("Commit Params/Return") makes every call show all its arguments in the
next export. Signatures that came from you or from an import are not changed.
"""
import argparse
import os
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("binary", help="file name in orig/, for example main.dll")
    ap.add_argument("--only", default="")
    ap.add_argument("--timeout", type=int, default=60)
    args = ap.parse_args()

    os.environ.setdefault("GHIDRA_INSTALL_DIR", str(ROOT / "ghidra"))
    import pyghidra
    pyghidra.start()
    from ghidra.app.decompiler import DecompInterface, DecompileOptions
    from ghidra.program.model.pcode import HighFunctionDBUtil
    from ghidra.program.model.symbol import SourceType
    from ghidra.util.task import ConsoleTaskMonitor

    name = Path(args.binary).stem
    only = {int(a, 16) for a in args.only.split(",") if a}
    keep = (SourceType.USER_DEFINED, SourceType.IMPORTED)
    try:
        from ghidra.program.model.pcode.HighFunctionDBUtil import ReturnCommitOption
        commit_ret = ReturnCommitOption.COMMIT
    except ImportError:
        commit_ret = None

    with pyghidra.open_project(str(ROOT / "ghidra_projects" / name), name) as project:
        with pyghidra.program_context(project, "/" + args.binary) as prog:
            di = DecompInterface()
            di.setOptions(DecompileOptions())
            di.openProgram(prog)
            mon = ConsoleTaskMonitor()
            funcs = [fn for fn in prog.getFunctionManager().getFunctions(True)
                     if not (fn.isThunk() or fn.isExternal())
                     and (not only or fn.getEntryPoint().getOffset() in only)
                     and fn.getSignatureSource() not in keep]
            done = failed = 0
            tx = prog.startTransaction("commit decompiler params")
            ok = False
            try:
                for k, fn in enumerate(funcs):
                    res = di.decompileFunction(fn, args.timeout, mon)
                    hf = res.getHighFunction() if res.decompileCompleted() else None
                    if hf is None:
                        failed += 1
                        continue
                    err = None
                    # untyped first (sizes only); a sub-register parameter needs the decompiler's own types
                    for typed in (False, True):
                        try:
                            if commit_ret is not None:
                                HighFunctionDBUtil.commitParamsToDatabase(hf, typed, commit_ret, SourceType.ANALYSIS)
                            else:
                                HighFunctionDBUtil.commitParamsToDatabase(hf, typed, SourceType.ANALYSIS)
                                HighFunctionDBUtil.commitReturnToDatabase(hf, SourceType.ANALYSIS)
                            err = None
                            break
                        except Exception as e:  # noqa: BLE001 (a Java exception from one function)
                            err = e
                    if err is None:
                        done += 1
                    else:
                        failed += 1
                        if failed <= 20:
                            print(f"  {fn.getEntryPoint()}: {err}", flush=True)
                    if (k + 1) % 1000 == 0:
                        print(f"  {k + 1} of {len(funcs)}", flush=True)
                ok = True
            finally:
                prog.endTransaction(tx, ok)
            di.dispose()
            if ok:
                prog.save("commit decompiler params", mon)
            print(f"{name}: committed {done} signature(s), {failed} failed, of {len(funcs)}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
