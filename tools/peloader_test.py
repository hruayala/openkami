# SPDX-License-Identifier: GPL-3.0-or-later
"""Build and run the tests of the loader for Windows program files (port/src/peloader).

    python -I tools/peloader_test.py                       build and run everything
    python -I tools/peloader_test.py --variant clang       test DLLs of one compiler only (v143, v140 or clang)
    python -I tools/peloader_test.py --no-build            run the last build again

It loads small test DLLs, built by Visual Studio 2022 (v143), by the game's compiler (v140) and by clang-cl, each once
at its preferred address and once moved. One more run checks that calling a missing import stops the program with exit
code 86 and names the import. Output: build/peloader/. Every run has a time limit. No game data is read. Exit code 0 if
every run passed.
"""
import argparse
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "port" / "src" / "peloader"
TEST = SRC / "test"
OUT = ROOT / "build" / "peloader"
CLANG = ROOT / ".tools" / "llvm" / "bin" / "clang-cl.exe"
TIMEOUT = 90
SLOTS = 8

TOOLCHAIN = {"v143": "msvc143.cmd", "v140": "msvc140.cmd", "clang": "msvc140.cmd"}


def sh(wrapper, args, cwd):
    cmd = ["cmd", "/c", str(ROOT / "tools" / wrapper)] + [str(a) for a in args]
    r = subprocess.run(cmd, cwd=cwd, capture_output=True, text=True, timeout=600)
    if r.returncode:
        sys.stdout.write(r.stdout + r.stderr)
        raise SystemExit(f"build failed: {' '.join(str(a) for a in args[:3])} ...")


def build_host():
    d = OUT / "host"
    d.mkdir(parents=True, exist_ok=True)
    w = "msvc143.cmd"
    sh(w, ["cl", "/nologo", "/O2", "/GS-", "/Zl", "/c", SRC / "peltls.cpp", "/Fo:peltls.obj"], d)
    for i in range(SLOTS):
        sh(w, ["link", "/nologo", "/DLL", "/NODEFAULTLIB", "/ENTRY:pel_tls_entry", "peltls.obj", "kernel32.lib",
               f"/OUT:peltls{i}.dll"], d)
    cxx = ["cl", "/nologo", "/O2", "/MD", "/EHsc", "/Zi", "/W3", "/std:c++17", "/DNOMINMAX"]
    pshim = [SRC / "pshim_crt.cpp", SRC / "pshim_sync.cpp", SRC / "pshim_file.cpp", SRC / "pshim_sys.cpp",
             SRC / "pshim_stdio.cpp", SRC / "pshim_rt.cpp",
             SRC / "pshim_os_win.cpp"]
    pshim_obj = ["pshim_crt.obj", "pshim_sync.obj", "pshim_file.obj", "pshim_sys.obj", "pshim_stdio.obj",
                 "pshim_rt.obj", "pshim_os_win.obj"]
    sh(w, cxx + ["/c", SRC / "peloader.cpp", SRC / "shims_win.cpp"] + pshim, d)
    link = ["/link", "/DEBUG", "/INCREMENTAL:NO"]
    sh(w, cxx + [TEST / "pel_test.cpp", "peloader.obj", "shims_win.obj", "/Fe:pel_test.exe"] + link, d)
    # unit tests of the portable shims against the real UCRT / Win32
    sh(w, cxx + [TEST / "pel_crttest.cpp", "pshim_crt.obj", "/Fe:pel_crttest.exe"] + link, d)
    sh(w, cxx + [TEST / "pel_synctest.cpp", "pshim_sync.obj", "pshim_os_win.obj", "/Fe:pel_synctest.exe"] + link, d)
    sh(w, cxx + [TEST / "pel_filetest.cpp", "pshim_file.obj", "pshim_sync.obj", "pshim_os_win.obj",
                 "/Fe:pel_filetest.exe"] + link, d)
    sh(w, cxx + [TEST / "pel_systest.cpp", "pshim_sys.obj", "pshim_os_win.obj", "/Fe:pel_systest.exe"] + link, d)
    sh(w, cxx + [TEST / "pel_stdiotest.cpp", "pshim_stdio.obj", "pshim_crt.obj", "pshim_os_win.obj",
                 "/Fe:pel_stdiotest.exe"] + link, d)
    sh(w, cxx + [TEST / "pel_rttest.cpp", "pshim_rt.obj", "pshim_crt.obj", "pshim_os_win.obj", "advapi32.lib",
                 "/Fe:pel_rttest.exe"] + link, d)
    # pel_boot.exe: the game host (not run here; tools/runtest.ps1 -Loader, or --map-only below)
    sh(w, cxx + [SRC / "pel_boot.cpp", "peloader.obj", "shims_win.obj"] + pshim_obj + ["/Fe:pel_boot.exe"] + link, d)


def unit_test(exe, label):
    """A unit test of the portable shims against the real UCRT/Win32 (pel_crttest: exact results, error codes,
    buffers; pel_synctest: equal traces of threads/sync/time scenarios plus stress runs)."""
    try:
        r = subprocess.run([str(OUT / "host" / exe)], cwd=OUT / "host", capture_output=True, text=True, timeout=TIMEOUT)
    except subprocess.TimeoutExpired:
        print(f"{label}: TIMEOUT after {TIMEOUT} s")
        return False
    for l in (r.stdout + r.stderr).splitlines():
        print("    " + l)
    ok = r.returncode == 0
    print(f"{label:16s} {'OK  ' if ok else 'FAIL'} exit={r.returncode}")
    return ok


def build_variant(v):
    d = OUT / v
    d.mkdir(parents=True, exist_ok=True)
    w = TOOLCHAIN[v]
    cc = [CLANG, "-fms-compatibility-version=19.00", "-fms-extensions", "-Wno-everything"] if v == "clang" else ["cl"]
    common = ["/nologo", "/O2", "/MD", "/EHs",  # /EHs: extern "C" exports may throw (pel_throw_to_host)
               "/Zi", "/W3", "/I", TEST]
    for lib in ("pelshim", "pelmissing"):
        sh(w, ["lib", "/nologo", f"/def:{TEST / (lib + '.def')}", "/machine:x64", f"/out:{lib}.lib"], d)
    sh(w, cc + common + ["/DPEL_KERN_BUILD", "/c", TEST / "pel_kern.cpp", "/Fo:pel_kern.obj"], d)
    sh(w, ["link", "/nologo", "/DLL", "/DEBUG", "/INCREMENTAL:NO", "/DYNAMICBASE", "/BASE:0x190000000", "pel_kern.obj", "/OUT:pel_kern.dll"], d)
    sh(w, cc + common + ["/c", TEST / "pel_testdll.cpp", "/Fo:pel_testdll.obj"], d)
    sh(w, ["link", "/nologo", "/DLL", "/DEBUG", "/INCREMENTAL:NO", "/DYNAMICBASE", "/BASE:0x180000000", "pel_testdll.obj", "pel_kern.lib",
           "pelshim.lib", "pelmissing.lib", "/OUT:pel_testdll.dll"], d)


def run(args, label):
    exe = OUT / "host" / "pel_test.exe"
    try:
        r = subprocess.run([str(exe)] + args, cwd=OUT, capture_output=True, text=True, timeout=TIMEOUT)
    except subprocess.TimeoutExpired:
        print(f"{label}: TIMEOUT after {TIMEOUT} s")
        return None, ""
    return r.returncode, r.stdout + r.stderr


def map_check(main_dll):
    """pel_boot.exe --map-only over the game folder build/run (prepared by tools/runtest.ps1): maps and binds the three
    images and unmaps them; no code of theirs runs. Prints the bind counts; the log stays in build/run/peloader_map.log
    (a boot's log, build/run/peloader.log, is never overwritten by a map check)."""
    run_dir = ROOT / "build" / "run"
    if not any((run_dir / n).exists() for n in ("OpenKami.exe", "okami.exe")) or not (run_dir / "flower_kernel.dll").exists():
        print("map-check: build/run is not prepared (run tools/runtest.ps1 once); skipped")
        return True
    args = [str(OUT / "host" / "pel_boot.exe"), "--game", str(run_dir), "--main", str(main_dll), "--map-only"]
    try:
        r = subprocess.run(args, cwd=run_dir, capture_output=True, text=True, timeout=TIMEOUT)
    except subprocess.TimeoutExpired:
        print(f"map-check: TIMEOUT after {TIMEOUT} s")
        return False
    lines = (r.stdout + r.stderr).splitlines()
    for l in lines:
        if l.startswith(("mapped", "bound", "map ", "map-only")):
            print("    " + l)
    ok = r.returncode == 0
    print(f"{'map-check':16s} {'OK  ' if ok else 'FAIL'} exit={r.returncode} (build/run/peloader_shims_map.txt)")
    return ok


def lint_shims():
    """The portable shims' two Linux traps (pshim.h): `long` (32 bits on the PE side, 64 on Linux) and pointers to
    the game's code without PEL_MSABI (they must be called with the MS x64 convention on every host)."""
    import re
    bad = []
    for f in sorted(SRC.glob("pshim_*.cpp")):
        if f.name.startswith("pshim_os_"):
            continue
        for n, line in enumerate(f.read_text(encoding="utf-8").splitlines(), 1):
            code = line.split("//")[0]
            if re.search(r"\blong\b(?!\s+long)", code.replace("long long", "")):
                bad.append(f"{f.name}:{n}: long: {line.strip()}")
            if re.search(r"using \w+ = [^;]*\(\s*\*\s*\)\s*\(", code) and "PEL_MSABI" not in code:
                bad.append(f"{f.name}:{n}: function pointer without PEL_MSABI: {line.strip()}")
    print(f"{'shim-lint':16s} {'OK  ' if not bad else 'FAIL'} ({len(bad)} findings)")
    for b in bad:
        print("    " + b)
    return not bad


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--no-build", action="store_true")
    ap.add_argument("--variant", action="append", choices=sorted(TOOLCHAIN))
    ap.add_argument("-v", "--verbose", action="store_true", help="print every PASS line")
    ap.add_argument("--map-check", action="store_true",
                    help="also map (no code runs) flower_kernel.dll + main.dll + the exe of build/run with pel_boot.exe "
                         "--map-only: every import must bind (main.dll = --main)")
    ap.add_argument("--main", default="build/s3/clang/main.dll", help="main.dll for --map-check")
    a = ap.parse_args()
    variants = a.variant or ["v143", "v140", "clang"]
    if not a.no_build:
        build_host()
        for v in variants:
            build_variant(v)
    bad = 0
    for v in variants:
        for mode in ("preferred", "relocated"):
            label = f"{v}/{mode}"
            args = ["--dir", str(OUT / v), "--report", str(OUT / f"shims_{v}_{mode}.txt")]
            if mode == "relocated":
                args.append("--force-reloc")
            code, text = run(args, label)
            lines = text.splitlines()
            summary = next((l for l in lines if l.startswith("PELOADER TEST:")), "no summary")
            ok = code == 0
            bad += not ok
            print(f"{label:16s} {'OK  ' if ok else 'FAIL'} exit={code} {summary}")
            for l in lines:
                if a.verbose or not ok and not l.startswith("PASS"):
                    print("    " + l)
    v = variants[0]
    code, text = run(["--dir", str(OUT / v), "--trap"], "trap")
    ok = code == 86 and "pelmissing.dll!pel_missing_fn" in text
    bad += not ok
    print(f"{v + '/trap':16s} {'OK  ' if ok else 'FAIL'} exit={code} (expect 86 and the import's name)")
    if not ok:
        print("    " + "\n    ".join(text.splitlines()))
    bad += not lint_shims()
    bad += not unit_test("pel_crttest.exe", "crt-test")
    bad += not unit_test("pel_synctest.exe", "sync-test")
    bad += not unit_test("pel_filetest.exe", "file-test")
    bad += not unit_test("pel_systest.exe", "sys-test")
    bad += not unit_test("pel_stdiotest.exe", "stdio-test")
    bad += not unit_test("pel_rttest.exe", "rt-test")
    if a.map_check:
        bad += not map_check(ROOT / a.main)
    print("PELOADER TESTS PASSED" if not bad else f"PELOADER TESTS FAILED ({bad} runs)")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
