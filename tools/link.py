# SPDX-License-Identifier: GPL-3.0-or-later
"""Link one module from our compiled objects with the original toolchain.

Use it after tools/build.py when you only need the launcher or the comparison kernel; tools/check.py runs both.

    python -I tools/link.py EXE        -> build/out/OpenKami.exe
    python -I tools/link.py KERNEL     -> build/out/flower_kernel.dll

Object order follows config/modules.json "link.objs" (the original link order matters for the layout).
"""
import json
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

ROOT = Path(__file__).resolve().parent.parent
WRAPPER = ROOT / "tools" / "msvc140.cmd"


def main():
    module = sys.argv[1]
    cfg = json.loads((ROOT / "config" / "modules.json").read_text())[module]
    ln = cfg["link"]
    out = ROOT / "build" / "out" / ln.get("out", cfg["image"])
    out.parent.mkdir(parents=True, exist_ok=True)
    objdir = ROOT / cfg["obj"]
    objs = [str(objdir / o) for o in ln["objs"]]
    missing = [o for o in objs if not Path(o).exists()]
    if missing:
        raise SystemExit(f"missing objects: {missing}")
    for pre in ln.get("prebuild", []):
        subprocess.check_call([sys.executable, "-I"] + [str(ROOT / pre[0])] + pre[1:], cwd=ROOT)
    libs = [str(ROOT / l) if l.startswith("build/") else l for l in ln["libs"]]
    # Import libs for the game's own DLLs are generated from the reference binaries.
    libdir = ROOT / "build" / "lib"
    if not all((libdir / n).exists() for n in ("flower_kernel.lib", "main.lib")):
        import mkimplib
        mkimplib.main()
    # The object list goes through a response file: absolute paths overflow cmd's 8191-character limit.
    rsp = out.with_suffix(".rsp")
    args = [f"/OUT:{out}", f"/PDB:{out.with_suffix('.pdb')}", f"/LIBPATH:{libdir}"] + ln["flags"] + objs + libs
    rsp.write_text("\n".join(f'"{a}"' if " " in a else a for a in args) + "\n")
    cmd = ["cmd", "/c", str(WRAPPER), "link", "/nologo", f"@{rsp}"]
    r = subprocess.run(cmd, capture_output=True, text=True)
    sys.stdout.write(r.stdout + r.stderr)
    if r.returncode == 0:
        print(f"linked {out}")
    return r.returncode


if __name__ == "__main__":
    if len(sys.argv) < 2 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    sys.exit(main())
