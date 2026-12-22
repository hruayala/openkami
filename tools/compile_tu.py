# SPDX-License-Identifier: GPL-3.0-or-later
"""Compile single source files with the game's compiler and flags. tools/difftest.py and tools/lift.py import it."""
import json
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


def cl_flags():
    flags = json.loads((ROOT / "config" / "flags.json").read_text())
    out = list(flags["common"])
    for inc in flags["includes"]:
        out += ["/I", str(ROOT / inc)]
    it = iter(flags["MAIN"])
    for f in it:
        out += ["/I", str(ROOT / next(it))] if f == "/I" else [f]
    return " ".join(f'"{f}"' if " " in f else f for f in out)


def ninja_escape(s):
    return s.replace("$", "$$").replace(" ", "$ ").replace(":", "$:")


def compile_all(cpps, jobs, wdir):
    """Compile each .cpp to a .obj next to it, with ninja in the folder wdir. Returns the set that compiled."""
    wrapper = ROOT / "tools" / "msvc140.cmd"
    lines = ["ninja_required_version = 1.10", "rule cc",
             f"  command = cmd /c \"{wrapper}\" cl {cl_flags()} /Fo$out $in > $out.log 2>&1",
             "  description = CC $in", ""]
    for c in cpps:
        lines.append(f"build {ninja_escape(c.with_suffix('.obj').as_posix())}: cc {ninja_escape(c.as_posix())}")
    nf = wdir / "build.ninja"
    nf.write_text("\n".join(lines) + "\n")
    ninja = ROOT / ".tools" / "bin" / "ninja.exe"
    subprocess.run([str(ninja), "-C", str(wdir), "-k", "0", "-j", str(jobs)], capture_output=True, text=True)
    return {c for c in cpps if c.with_suffix(".obj").exists()}
