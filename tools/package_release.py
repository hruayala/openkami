# SPDX-License-Identifier: GPL-3.0-or-later
"""Build the Windows release zip, OpenKami-<version>-win64.zip. tools/release.py runs it as one of its steps.

Steps (any failure stops, nothing is zipped):
  1. build (unless --skip-build): the SDL_GPU kernel (cmake --build build/port through tools/msvc143.cmd), then
     tools/check.py (builds and links OpenKami.exe and main.dll; must print CHECK PASSED);
  2. tools/main_patch.py: main.base.dll + main.patch from the main.dll just linked (round trip checked);
  3. tools/binary_audit.py --release: 0 original code functions and 0 original data bytes in every shipped binary;
  4. tools/leak_audit.py: every byte of main.base.dll that could be the original's has another reason to be there;
  5. stage build/release/OpenKami-<version>-win64/ from an allow-list; refuse any file that comes from okami/ or
     orig/, that has the hash of a file there, or whose name is not on the list; no store-platform names in
     OpenKami.exe, main.base.dll or the README (SDL3.dll is third-party and not checked: its controller drivers
     name a store's controller);
  6. zip it with one top folder OpenKami-<version>/ and write <zip>.sha256.

The zip holds no game file and no original byte: main.dll is created on the player's PC at the first start
(src/exe/Importer.cpp) from main.base.dll, main.patch and the player's own copy.

Usage: python -I tools/package_release.py [--version 1.0.0] [--skip-build]
"""
import argparse
import hashlib
import os
import re
import shutil
import subprocess
import sys
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from public_audit import built_paths  # noqa: E402

VERSION_FILE = ROOT / "config" / "version.txt"


def version_default() -> str:
    v = VERSION_FILE.read_text(encoding="utf-8").strip()
    if not re.fullmatch(r"\d+\.\d+\.\d+(?:\.\d+)?", v):
        raise SystemExit(f"FAILED: invalid version in {VERSION_FILE}: {v!r}")
    return v

# BuildTools, or the Visual Studio that OPENKAMI_VCVARS points to (...\\VC\\Auxiliary\\Build\\vcvarsall.bat)
VC_REDIST = (Path(os.environ["OPENKAMI_VCVARS"]).parents[2] if os.environ.get("OPENKAMI_VCVARS") else
             Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC")) / "Redist" / "MSVC"
VC_DLLS = ("msvcp140.dll", "vcruntime140.dll", "vcruntime140_1.dll")


def run(desc, cmd, expect=None, log=None):
    print(f"== {desc}")
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, errors="replace")
    out = r.stdout + r.stderr
    if log:
        (ROOT / "build" / "release").mkdir(parents=True, exist_ok=True)
        (ROOT / "build" / "release" / log).write_text(out, encoding="utf-8")
    lines = [ln for ln in out.strip().splitlines() if "vswhere" not in ln and "operable program" not in ln]
    tail = lines[-1] if lines else ""
    print("   " + tail)
    if r.returncode != 0 or (expect and expect not in out):
        raise SystemExit(f"FAILED: {desc}" + (f" (log: build/release/{log})" if log else ""))
    return out


def vc_runtime():
    found = {}
    for ver in sorted(VC_REDIST.glob("14.*"), reverse=True):
        for crt in (ver / "x64").glob("Microsoft.VC14*.CRT"):
            for n in VC_DLLS:
                if n not in found and (crt / n).exists():
                    found[n] = crt / n
    missing = [n for n in VC_DLLS if n not in found]
    if missing:
        raise SystemExit(f"FAILED: Visual C++ runtime DLLs not found under {VC_REDIST}: {missing}")
    return found


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for c in iter(lambda: f.read(1 << 20), b""):
            h.update(c)
    return h.hexdigest()


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--version", default=version_default(), help="release version (default: config/version.txt)")
    ap.add_argument("--skip-build", action="store_true", help="pack what is already built")
    a = ap.parse_args()
    py = [sys.executable, "-I"]

    if not a.skip_build:
        run("kernel (cmake --build build/port)", ["cmd", "/c", str(ROOT / "tools" / "msvc143.cmd"), "cmake",
            "--build", "build/port"], log="build_kernel.txt")
        run("tools/check.py", py + ["tools/check.py"], expect="CHECK PASSED", log="check.txt")
    run("tools/main_patch.py", py + ["tools/main_patch.py"], expect="MAIN PATCH PASSED", log="main_patch.txt")
    run("tools/binary_audit.py --release", py + ["tools/binary_audit.py", "--release"],
        expect="SHIPPED ORIGINAL BYTES: 0", log="binary_audit.txt")
    run("tools/leak_audit.py", py + ["tools/leak_audit.py"], expect="LEAK AUDIT PASSED", log="leak_audit.txt")

    name = f"OpenKami-{a.version}"
    rel = ROOT / "build" / "release"
    stage = rel / f"{name}-win64"
    if stage.exists():
        shutil.rmtree(stage)
    stage.mkdir(parents=True)
    kdir = ROOT / "build" / "port" / "p4" / "gpu11"
    files = {
        "OpenKami.exe": ROOT / "build" / "out" / "OpenKami.exe",
        "flower_kernel.dll": kdir / "flower_kernel.dll",
        "SDL3.dll": kdir / "SDL3.dll",
        "main.base.dll": rel / "main.base.dll",
        "main.patch": rel / "main.patch",
        "LICENSE": ROOT / "LICENSE",
        "THIRD-PARTY-NOTICES.md": ROOT / "THIRD-PARTY-NOTICES.md",
    }
    files.update(vc_runtime())
    allowed = set(files) | {"README.txt", "portable.txt"}

    # nothing from the game: not from okami/ or orig/, and no file with the hash of a file there
    game_dirs = [(ROOT / d).resolve() for d in ("okami", "orig")]
    game_hashes = set()
    for d in game_dirs:
        if d.exists():
            for p in d.iterdir():
                if p.is_file():
                    game_hashes.add(sha(p))
    for n, src in files.items():
        rs = src.resolve()
        if any(g == rs or g in rs.parents for g in game_dirs):
            raise SystemExit(f"FAILED: {n} comes from the game folder ({src})")
        if not src.exists():
            raise SystemExit(f"FAILED: missing {src}")
        shutil.copy2(src, stage / n)
    readme = (ROOT / "docs" / "release" / "README.txt").read_text(encoding="utf-8").replace("{version}", a.version)
    (stage / "README.txt").write_bytes(readme.replace("\n", "\r\n").encode("utf-8"))
    (stage / "portable.txt").write_bytes(
        b"OpenKami portable mode: saves, settings and logs are kept in the user folder next to OpenKami.exe.\r\n")

    problems = []
    for p in sorted(stage.rglob("*")):
        rp = p.relative_to(stage).as_posix()
        if p.is_dir() or rp not in allowed:
            problems.append(f"not on the allow-list: {rp}")
            continue
        if sha(p) in game_hashes:
            problems.append(f"identical to a game file: {rp}")
        n = built_paths(p.read_bytes())
        if n:
            problems.append(f"{rp}: {n} path(s) into a home folder (they show the builder's user name)")
    for n in ("OpenKami.exe", "main.base.dll", "README.txt"):
        b = (stage / n).read_bytes()
        hits = len(re.findall(rb"(?i)steam|valve", b)) + len(re.findall(rb"(?i)s\0t\0e\0a\0m\0|v\0a\0l\0v\0e\0", b))
        if hits:
            problems.append(f"store-platform names in {n}: {hits}")
    if problems:
        raise SystemExit("FAILED:\n  " + "\n  ".join(problems))

    zpath = rel / f"{name}-win64.zip"
    if zpath.exists():
        zpath.unlink()
    with zipfile.ZipFile(zpath, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as z:
        for p in sorted(stage.iterdir()):
            z.write(p, f"{name}/{p.name}")
    digest = sha(zpath)
    (rel / f"{zpath.name}.sha256").write_text(f"{digest}  {zpath.name}\n", encoding="utf-8", newline="\n")
    print(f"== {zpath.relative_to(ROOT)}: {zpath.stat().st_size / 1e6:.1f} MB, {len(allowed)} files, sha256 {digest}")
    for p in sorted(stage.iterdir()):
        print(f"   {p.name:24} {p.stat().st_size:>12,} B")
    print("PACKAGE PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
