# SPDX-License-Identifier: GPL-3.0-or-later
"""Compile the sources with the original game's compiler (Visual C++ 2015, version 19.00) into build/obj/.

Use it to see compile errors quickly; tools/check.py and tools/iter.py run it for you.

    python -I tools/build.py                  every module
    python -I tools/build.py MAIN             only the game logic (modules: EXE, KERNEL, MAIN)
    python -I tools/build.py MAIN -- -v       everything after -- goes to ninja

It writes build/build.ninja from config/modules.json and config/flags.json, then runs ninja.
"""
import json
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import extract_blobs  # noqa: E402
import gen_library_code  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def ninja_escape(s):
    return s.replace("$", "$$").replace(" ", "$ ").replace(":", "$:")


def generate(modules):
    mods = json.loads((ROOT / "config" / "modules.json").read_text())
    flags = json.loads((ROOT / "config" / "flags.json").read_text())
    wrapper = ROOT / "tools" / "msvc140.cmd"
    lines = [
        "ninja_required_version = 1.10",
        f"root = {ninja_escape(str(ROOT))}",
        "msvc_deps_prefix = Note: including file:",
        "rule cc",
        f"  command = cmd /c \"{wrapper}\" cl $flags /showIncludes /Fo$out $in",
        "  deps = msvc",
        "  description = CC $in",
        "",
    ]
    for name in modules:
        cfg = mods[name]
        src = ROOT / cfg["src"]
        incs = []
        for inc in flags["includes"]:
            incs += ["/I", str(ROOT / inc)]
        incs += ["/I", str(ROOT / "build" / "gen")]  # extracted data blobs (tools/extract_blobs.py)
        mflags = []
        it = iter(flags[name])
        for f in it:
            if f == "/I":
                mflags += ["/I", str(ROOT / next(it))]
            else:
                mflags.append(f)
        all_flags = " ".join(f'"{f}"' if " " in f else f for f in flags["common"] + incs + mflags)
        f6 = os.environ.get("OPENKAMI_F6") == "1"   # also switch on the 60 Hz code
        for cpp in sorted(src.rglob("*.cpp")):
            rel = cpp.relative_to(src).with_suffix(".obj")
            out = ROOT / cfg["obj"] / rel
            lines.append(f"build {ninja_escape(out.as_posix())}: cc {ninja_escape(cpp.as_posix())}")
            if f6 and re.search(rb"\bOPENKAMI_F6\b", cpp.read_bytes()):
                lines.append(f"  flags = {all_flags} /DOPENKAMI_F6")
            else:
                lines.append(f"  flags = {all_flags}")
    (ROOT / "build").mkdir(exist_ok=True)
    (ROOT / "build" / "build.ninja").write_text("\n".join(lines) + "\n")


def main():
    args = sys.argv[1:]
    if "-h" in args or "--help" in args:
        print(__doc__.strip())
        return 0
    extra = []
    if "--" in args:
        i = args.index("--")
        args, extra = args[:i], args[i + 1:]
    mods = json.loads((ROOT / "config" / "modules.json").read_text())
    modules = args or list(mods)
    extract_blobs.extract(modules)
    if "MAIN" in modules:
        gen_library_code.ensure()
    generate(modules)
    tools_dir = Path(os.environ["OPENKAMI_TOOLS"]) if os.environ.get("OPENKAMI_TOOLS") else (ROOT / ".tools")
    ninja = tools_dir / "bin" / "ninja.exe"
    return subprocess.call([str(ninja), "-C", str(ROOT / "build")] + extra)


if __name__ == "__main__":
    sys.exit(main())
