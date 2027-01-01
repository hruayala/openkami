# SPDX-License-Identifier: GPL-3.0-or-later
"""Compile the sources with clang-cl (LLVM in .tools/llvm), for the main.dll you play, and sort the errors by kind.

Nothing is linked, and the objects of the comparison build in build/obj are not touched. tools/check.py runs it.

    python -I tools/clangbuild.py                     all of MAIN
    python -I tools/clangbuild.py MAIN --keep         only sources that changed
    python -I tools/clangbuild.py MAIN --files-from list.txt

It uses the same files, include folders and definitions as tools/build.py (config/modules.json, config/flags.json).
Options only the Microsoft compiler knows (/O2 /Oi /GS /Gy /Zc:...) are translated. The headers are those of the 2015
toolchain, and -fms-compatibility-version=19.00 makes clang behave like that compiler.
Output: build/clang/<MODULE>/obj/..., errors.tsv (file, first error), classes.txt (error messages, counted, with
example files) and summary.txt.
"""
import argparse
import collections
import concurrent.futures as cf
import json
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import retired  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
LLVM = (Path(os.environ["OPENKAMI_TOOLS"]) if os.environ.get("OPENKAMI_TOOLS") else (ROOT / ".tools")) / "llvm"
CLANG = LLVM / "bin" / "clang-cl.exe"

# MSVC flag -> clang-cl flag (None: drop). clang-cl accepts most cl.exe flags itself; these are the ones it warns about
# or that only steer MSVC's own codegen
MAP = {"/Zc:implicitNoexcept-": None, "/Zc:inline": None, "/WX-": None, "/W3": "/W0"}   # /Z7 stays: difftest and
# compare.py map annotations to functions through the CodeView line tables


def msvc_env():
    """INCLUDE / LIB as tools/msvc140.cmd sets them."""
    r = subprocess.run(["cmd", "/c", str(ROOT / "tools" / "msvc140.cmd"), "set"], capture_output=True, text=True)
    env = dict(os.environ)
    for line in r.stdout.splitlines():
        k, _, v = line.partition("=")
        if k.upper() in ("INCLUDE", "LIB"):
            env[k.upper()] = v
    return env


def flags_for(name):
    flags = json.loads((ROOT / "config" / "flags.json").read_text())
    out = []
    for f in flags["includes"]:
        out += ["/I", str(ROOT / f)]
    out += ["/I", str(ROOT / "build" / "gen")]
    it = iter(flags["common"] + flags[name])
    for f in it:
        if f == "/I":
            out += ["/I", str(ROOT / next(it))]
            continue
        if f in MAP:
            if MAP[f]:
                out.append(MAP[f])
            continue
        out.append(f)
    # -fno-builtin-strcpy: clang turns sprintf(d, "%s", s) into strcpy, which main.dll does not link (dbClass)
    # -fno-strict-bool (= nonzero): a bool byte is true when != 0, as MSVC tests it (clang's default tests bit 0 and
    # assumes 0/1). tools/difftest.py over everything: 8 FAILs fewer (cOptionCalibration, RespectControl,
    # TextRenderer 0x1803db3b0, ...), 4 new where MSVC copies a non-0/1 byte as it is and clang copies 0/1 (same
    # truth value; game memory holds 0/1): 0x1801462f0 0x180152ca0 0x180163400 0x1805fe4f0. No clang mode copies raw.
    # -fcheck-new: MSVC 19.00 (/Zc:throwingNew- default) tests the result of operator new for null before running the
    # constructor; clang assumes a throwing new never returns null (0x180151f00 stored a constructed null)
    # -fno-lifetime-dse: what a destructor writes stays, as with MSVC; clang drops writes nobody reads before the end of
    # the object, but the game reads some afterwards
    return out + ["-fms-compatibility-version=19.00", "-fms-extensions", "/clang:-ferror-limit=5", "/clang:-fno-builtin-strcpy",
                  "/clang:-fcheck-new", "/clang:-fno-strict-bool", "/clang:-fno-lifetime-dse",
                  "/clang:-fno-color-diagnostics", "-Wno-everything"]


ERR = re.compile(r"^(.*?)\((\d+),(\d+)\):\s+error:\s+(.*)$")


def normalise(msg):
    m = re.sub(r"'[^']*'", "'X'", msg)
    m = re.sub(r"\b0x[0-9a-fA-F]+\b", "N", m)
    m = re.sub(r"\b\d+\b", "N", m)
    return m


def compile_one(cpp, obj, fl, env):
    obj.parent.mkdir(parents=True, exist_ok=True)
    r = subprocess.run([str(CLANG)] + fl + ["/c", f"/Fo{obj}", str(cpp)], capture_output=True, text=True, env=env,
                       errors="replace")
    errs = []
    for line in (r.stdout + r.stderr).splitlines():
        m = ERR.match(line.strip())
        if m:
            errs.append((m.group(1), int(m.group(2)), m.group(4)))
        elif "error:" in line and not errs:
            errs.append(("?", 0, line.split("error:", 1)[1].strip()))
    if r.returncode and not errs:
        errs.append(("?", 0, f"exit {r.returncode} without a parsed error"))
    return r.returncode, errs


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("modules", nargs="*", default=["MAIN"])
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 8)
    ap.add_argument("--files-from", help="only these sources (one path per line, relative to the repo)")
    ap.add_argument("--keep", action="store_true", help="skip sources whose object is newer than the source")
    ap.add_argument("--out", default="build/clang", help="output root (experiments: another tree)")
    ap.add_argument("--extra", default="", help="extra compiler flags, space-separated (experiments)")
    a = ap.parse_args()
    if not CLANG.exists():
        raise SystemExit(f"{CLANG} missing (LLVM goes to .tools/llvm)")
    env = msvc_env()
    mods = json.loads((ROOT / "config" / "modules.json").read_text())
    if "MAIN" in a.modules:
        retired.remove()
    only = None
    if a.files_from:
        only = {str((ROOT / l.strip()).resolve()).lower() for l in Path(a.files_from).read_text().splitlines()
                if l.strip()}
    for name in a.modules:
        cfg = mods[name]
        src = ROOT / cfg["src"]
        out = ROOT / a.out / name
        fl = flags_for(name) + a.extra.split()
        jobs = []
        for cpp in sorted(src.rglob("*.cpp")):
            if only is not None and str(cpp.resolve()).lower() not in only:
                continue
            obj = out / "obj" / cpp.relative_to(src).with_suffix(".obj")
            if a.keep and obj.exists() and obj.stat().st_mtime > cpp.stat().st_mtime:
                continue
            jobs.append((cpp, obj))
        # sources whose annotated inline/COMDAT functions clang would inline away (config/clang_noinline.txt)
        noinl = set()
        lst = ROOT / "config" / "clang_noinline.txt"
        if lst.exists():
            noinl = {str((ROOT / l.strip()).resolve()).lower() for l in lst.read_text(encoding="utf-8").splitlines()
                     if l.strip() and not l.startswith("#")}
        res = {}
        with cf.ThreadPoolExecutor(a.jobs) as ex:
            futs = {ex.submit(compile_one, cpp, obj, fl + (["/Ob0"] if str(cpp.resolve()).lower() in noinl else []),
                              env): cpp for cpp, obj in jobs}
            for f in cf.as_completed(futs):
                res[futs[f]] = f.result()
        bad = {c: e for c, (rc, e) in res.items() if rc}
        classes = collections.Counter()
        examples = collections.defaultdict(list)
        all_cls = collections.Counter()
        for c, errs in bad.items():
            seen = set()
            for _, _, msg in errs:
                k = normalise(msg)
                all_cls[k] += 1
                if k not in seen:
                    seen.add(k)
                    classes[k] += 1
                    if len(examples[k]) < 3:
                        examples[k].append(c.relative_to(ROOT).as_posix())
        out.mkdir(parents=True, exist_ok=True)
        with open(out / "errors.tsv", "w", encoding="utf-8", newline="\n") as fh:
            fh.write("file\tline\terror\n")
            for c in sorted(bad):
                f0, ln, msg = bad[c][0]
                fh.write(f"{c.relative_to(ROOT).as_posix()}\t{ln}\t{msg}\n")
        with open(out / "classes.txt", "w", encoding="utf-8", newline="\n") as fh:
            for k, v in classes.most_common():
                fh.write(f"{v:6d} files {all_cls[k]:6d} errors  {k}\n         e.g. {' '.join(examples[k])}\n")
        summ = (f"{name}: {len(jobs)} sources compiled with clang-cl, {len(jobs) - len(bad)} ok, {len(bad)} failed; "
                f"{len(classes)} error classes (build/clang/{name}/classes.txt)")
        (out / "summary.txt").write_text(summ + "\n", encoding="utf-8", newline="\n")
        print(summ)
        for k, v in classes.most_common(15):
            print(f"  {v:5d}  {k[:150]}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
