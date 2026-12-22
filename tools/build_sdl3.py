# SPDX-License-Identifier: GPL-3.0-or-later
"""Build the SDL3 shared library that OpenKami's Linux release bundles (libSDL3.so.0 next to `openkami`, which finds it
first through RUNPATH $ORIGIN), so the game runs on distributions without SDL 3. Runs on the Linux build machine
(`python3 -I tools/build_sdl3.py`; `tools/package_linux.py` runs it before packing).

Portable build:
- every platform backend SDL can load at run time is loaded at run time (SDL_DEPS_SHARED: X11, Wayland, libdecor,
  PulseAudio, PipeWire, ALSA, udev, D-Bus, IBus, KMS/DRM, Vulkan, EGL), so the library needs nothing but the C library
  directly. A backend whose development headers are missing on the build machine is left out of the library (the
  configure summary is kept in BUILD-INFO.txt);
- every C library reference is bound to a version at or below glibc 2.34, the executable's floor: functions glibc
  re-versioned later are bound to their older version (hidden __wrap_<name> tail jumps, as tools/linuxgame.py does for
  the executable); C library functions that only newer glibc has are not used (SDL's own implementation instead:
  NEWER_THAN_FLOOR below);
- no RPATH, stripped.

Source: the official release tarball (pinned version and SHA-256, the digest GitHub publishes for the release asset),
kept in .tools/downloads/; --download fetches it when it is missing. It is unpacked into its own empty folder. Nothing
is installed outside .tools/sdl3/ (delete that folder to remove everything).

Output: .tools/sdl3/<version>/ (install tree), .tools/sdl3/libSDL3.so.0 (what tools/package_linux.py bundles),
.tools/sdl3/BUILD-INFO.txt and build-info.json.

Usage: python3 -I tools/build_sdl3.py [--download] [--force] [--jobs N]
"""
import argparse
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import tarfile
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TOOLS = ROOT / ".tools"
OUT = TOOLS / "sdl3"

SDL_VERSION = "3.4.22"
SDL_SHA256 = "60311d7eb782ba4db8dcf29c01c25e04071973a464a31dd96016dcdbe3ec9427"
SDL_URL = f"https://github.com/libsdl-org/SDL/releases/download/release-{SDL_VERSION}/SDL3-{SDL_VERSION}.tar.gz"

GLIBC_FLOOR = (2, 34)
# Libraries the bundled SDL may link directly (everything else is loaded at run time).
ALLOWED_NEEDED = {"libc.so.6", "libm.so.6", "ld-linux-x86-64.so.2", "libpthread.so.0", "libdl.so.2", "librt.so.1"}
# C library functions that exist only in glibc newer than the floor (2.38): SDL's configure would find them on the build
# machine, so its check is answered "no" up front and SDL uses its own implementation.
NEWER_THAN_FLOOR = ["LIBC_HAS_STRLCAT", "LIBC_HAS_STRLCPY", "LIBC_HAS_WCSLCAT", "LIBC_HAS_WCSLCPY"]
# glibc 2.38 headers redirect strtol, sscanf, ... to __isoc23_<name> (C23 adds "0b" prefixes, nothing SDL parses):
# those references are bound to the classic <name>.
ISOC23 = "__isoc23_"
CMAKE_OPTIONS = [
    "-DCMAKE_BUILD_TYPE=Release",
    "-DSDL_SHARED=ON", "-DSDL_STATIC=OFF", "-DSDL_TEST_LIBRARY=OFF", "-DSDL_TESTS=OFF", "-DSDL_EXAMPLES=OFF",
    "-DSDL_INSTALL_DOCS=OFF",
    "-DSDL_DEPS_SHARED=ON",  # every backend library through dlopen
    "-DSDL_RPATH=OFF", "-DCMAKE_SKIP_RPATH=ON",
    "-DSDL_VENDOR_INFO=OpenKami",
]


def sha256(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for c in iter(lambda: f.read(1 << 20), b""):
            h.update(c)
    return h.hexdigest()


def run(cmd, cwd=None, log=None):
    r = subprocess.run(cmd, cwd=cwd, capture_output=True, text=True, errors="replace")
    out = r.stdout + r.stderr
    if log:
        log.write_text(out, encoding="utf-8")
    if r.returncode:
        tail = "\n".join(out.strip().splitlines()[-30:])
        raise SystemExit(f"BUILD_SDL3 FAILED: {' '.join(map(str, cmd[:3]))} ...\n{tail}")
    return out


def fetch(dst: Path, download: bool):
    if not dst.exists():
        if not download:
            raise SystemExit(f"BUILD_SDL3: {dst} is missing; run with --download to fetch {SDL_URL}")
        dst.parent.mkdir(parents=True, exist_ok=True)
        part = dst.with_name(dst.name + ".partial")
        print(f"== download {SDL_URL}", flush=True)
        req = urllib.request.Request(SDL_URL, headers={"User-Agent": "build-script"})
        with urllib.request.urlopen(req, timeout=120) as r, part.open("wb") as f:
            shutil.copyfileobj(r, f)
        if sha256(part) != SDL_SHA256:
            part.unlink()
            raise SystemExit("BUILD_SDL3: the download does not have the published SHA-256; deleted")
        part.rename(dst)
    got = sha256(dst)
    if got != SDL_SHA256:
        raise SystemExit(f"BUILD_SDL3: {dst} has SHA-256 {got}, expected {SDL_SHA256}")
    print(f"== {dst.name}: SHA-256 {got} (published digest)", flush=True)


def unpack(tgz: Path, dst: Path):
    if dst.exists():
        return
    part = dst.with_name(dst.name + ".partial")
    if part.exists():
        shutil.rmtree(part)
    part.mkdir(parents=True)
    with tarfile.open(tgz, "r:gz") as t:
        t.extractall(part, filter="data")
    tops = list(part.iterdir())
    if len(tops) != 1 or not (tops[0] / "CMakeLists.txt").exists():
        raise SystemExit(f"BUILD_SDL3: unexpected tarball layout: {[p.name for p in tops]}")
    tops[0].rename(dst)
    part.rmdir()


def glibc_refs(lib: Path) -> dict[str, tuple[int, ...]]:
    """{symbol: GLIBC version} of the library's undefined dynamic references."""
    out = run(["nm", "-D", "--undefined-only", str(lib)])
    refs = {}
    for ln in out.splitlines():
        m = re.search(r"\s([A-Za-z_][\w.]*)@+GLIBC_([\d.]+)", ln)
        if m:
            refs[m.group(1)] = tuple(int(x) for x in m.group(2).split("."))
    return refs


def older_versions(names: set[str]) -> dict[str, str]:
    """For each name, "<name>@GLIBC_<newest version at or below GLIBC_FLOOR>" that libc / libm define (the classic
    function for the __isoc23_ names)."""
    base = {n: n[len(ISOC23):] if n.startswith(ISOC23) else n for n in names}
    found: dict[str, tuple[int, ...]] = {}
    for lib in ("libm.so.6", "libc.so.6"):
        path = next((d / lib for d in (Path("/lib/x86_64-linux-gnu"), Path("/usr/lib64"), Path("/usr/lib"))
                     if (d / lib).exists()), None)
        if not path:
            continue
        for ln in run(["nm", "-D", "--defined-only", str(path)]).splitlines():
            m = re.search(r"\s([A-Za-z_][\w.]*)@+GLIBC_([\d.]+)$", ln)
            if m and m.group(1) in base.values():
                v = tuple(int(x) for x in m.group(2).split("."))
                if v <= GLIBC_FLOOR and v > found.get(m.group(1), ()):
                    found[m.group(1)] = v
    return {n: f"{b}@GLIBC_{'.'.join(map(str, found[b]))}" for n, b in base.items() if b in found}


def compat_object(build: Path, names: dict[str, str]) -> Path:
    lines = ["# Generated by tools/build_sdl3.py: older glibc symbol versions for libSDL3.so.0.", ".text"]
    for n, target in sorted(names.items()):
        lines += [f".globl __wrap_{n}", f".hidden __wrap_{n}", f".type __wrap_{n},@function", f"__wrap_{n}:",
                  f"    jmp {n}_ok_glibc_old@PLT", f".symver {n}_ok_glibc_old, {target}"]
    src = build / "ok_glibc_compat.s"
    src.write_text("\n".join(lines) + "\n", encoding="utf-8")
    obj = build / "ok_glibc_compat.o"
    run(["cc", "-c", str(src), "-o", str(obj)])
    return obj


def dynamic(lib: Path):
    """(NEEDED, SONAME, RPATH/RUNPATH) from readelf -d."""
    out = run(["readelf", "-d", str(lib)])
    needed = re.findall(r"\(NEEDED\)\s+Shared library: \[([^\]]+)\]", out)
    soname = re.findall(r"\(SONAME\)\s+Library soname: \[([^\]]+)\]", out)
    paths = re.findall(r"\((?:RPATH|RUNPATH)\)\s+Library r(?:un)?path: \[([^\]]+)\]", out)
    return needed, (soname[0] if soname else ""), paths


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--download", action="store_true", help="fetch the pinned SDL release tarball when missing")
    ap.add_argument("--force", action="store_true", help="rebuild even when the library is up to date")
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 4)
    a = ap.parse_args()
    if os.name == "nt":
        raise SystemExit("run on Linux (python3 -I tools/build_sdl3.py)")

    info_p = OUT / "build-info.json"
    lib_out = OUT / "libSDL3.so.0"
    me = sha256(Path(__file__))
    if not a.force and lib_out.exists() and info_p.exists():
        info = json.loads(info_p.read_text(encoding="utf-8"))
        if info.get("version") == SDL_VERSION and info.get("script_sha256") == me and \
                info.get("lib_sha256") == sha256(lib_out):
            print(f"BUILD_SDL3: up to date ({lib_out.relative_to(ROOT)}, SDL {SDL_VERSION})")
            print("BUILD_SDL3 PASSED")
            return 0

    tgz = TOOLS / "downloads" / f"SDL3-{SDL_VERSION}.tar.gz"
    fetch(tgz, a.download)
    src = OUT / f"src-{SDL_VERSION}"
    unpack(tgz, src)
    build = OUT / f"build-{SDL_VERSION}"
    prefix = OUT / SDL_VERSION
    for d in (build, prefix):
        if d.exists():
            shutil.rmtree(d)
    build.mkdir(parents=True)

    cache = [f"-D{v}:INTERNAL=" for v in NEWER_THAN_FLOOR]
    base = ["cmake", "-S", str(src), "-B", str(build), "-G", "Ninja", f"-DCMAKE_INSTALL_PREFIX={prefix}",
            *CMAKE_OPTIONS, *cache]
    print(f"== configure SDL {SDL_VERSION}", flush=True)
    conf = run(base, log=build / "ok_configure.txt")
    compat: dict[str, str] = {}
    for attempt in range(2):
        print(f"== build ({'relink with older glibc versions' if attempt else 'first pass'})", flush=True)
        run(["cmake", "--build", str(build), "--parallel", str(a.jobs)], log=build / "ok_build.txt")
        lib = next(p for p in sorted(build.glob("libSDL3.so.0*")) if p.is_file() and not p.is_symlink())
        newer = {n: v for n, v in glibc_refs(lib).items() if v > GLIBC_FLOOR}
        if not newer:
            break
        if attempt:
            raise SystemExit(f"BUILD_SDL3: libSDL3 still needs glibc newer than 2.34: {sorted(newer)}")
        compat = older_versions(set(newer))
        missing = sorted(set(newer) - set(compat))
        if missing:
            raise SystemExit(f"BUILD_SDL3: no glibc 2.34 version of {missing}: add their configure checks to "
                             "NEWER_THAN_FLOOR")
        obj = compat_object(build, compat)
        flags = " ".join([str(obj)] + [f"-Wl,--wrap={n}" for n in sorted(compat)])
        run(base + [f"-DCMAKE_SHARED_LINKER_FLAGS={flags}"], log=build / "ok_configure2.txt")
    run(["cmake", "--install", str(build)], log=build / "ok_install.txt")

    installed = next(p for p in sorted((prefix / "lib").glob("libSDL3.so.0.*")) if not p.is_symlink())
    tmp = OUT / "libSDL3.so.0.partial"
    shutil.copyfile(installed, tmp)
    run(["strip", "--strip-unneeded", str(tmp)])
    tmp.chmod(0o755)
    tmp.replace(lib_out)

    needed, soname, paths = dynamic(lib_out)
    refs = glibc_refs(lib_out)
    glibc_max = ".".join(map(str, max(refs.values()))) if refs else "?"
    exported = [ln.split()[-1] for ln in run(["nm", "-D", "--defined-only", str(lib_out)]).splitlines()
                if len(ln.split()) == 3]
    problems = []
    if soname != "libSDL3.so.0":
        problems.append(f"SONAME {soname!r}")
    if set(needed) - ALLOWED_NEEDED:
        problems.append(f"links backend libraries directly: {sorted(set(needed) - ALLOWED_NEEDED)}")
    if paths:
        problems.append(f"has RPATH/RUNPATH {paths}")
    if refs and max(refs.values()) > GLIBC_FLOOR:
        problems.append(f"needs glibc {glibc_max}")
    if any(s.startswith("__wrap_") for s in exported):
        problems.append("exports __wrap_ symbols")
    if problems:
        raise SystemExit("BUILD_SDL3 FAILED: " + "; ".join(problems))

    # the configure summary: which backends are in the library (and which the build machine lacked)
    marker = "SDL3 was configured with the following options:"
    summary = conf[conf.find(marker):].strip() if marker in conf else conf[-4000:]
    info = {
        "version": SDL_VERSION, "url": SDL_URL, "tarball_sha256": SDL_SHA256, "script_sha256": me,
        "lib_sha256": sha256(lib_out), "lib_size": lib_out.stat().st_size, "soname": soname, "needed": needed,
        "glibc_max": glibc_max, "glibc_bound_older": compat, "cmake_options": CMAKE_OPTIONS + cache,
        "compiler": run(["cc", "--version"]).splitlines()[0], "license": "zlib (LICENSE.txt in the source)",
    }
    info_p.write_text(json.dumps(info, indent=1) + "\n", encoding="utf-8")
    (OUT / "BUILD-INFO.txt").write_text(
        f"SDL {SDL_VERSION} for OpenKami's Linux release (tools/build_sdl3.py)\n"
        f"source: {SDL_URL}\nsha256: {SDL_SHA256}\nlibrary: libSDL3.so.0 sha256 {info['lib_sha256']}\n"
        f"NEEDED: {', '.join(needed)}\nglibc: {glibc_max} or newer; bound to older versions: "
        f"{', '.join(f'{k} -> {v}' for k, v in sorted(compat.items())) or 'none'}\n\n{summary}\n", encoding="utf-8")
    shutil.copyfile(src / "LICENSE.txt", OUT / "LICENSE.txt")
    print(f"   libSDL3.so.0: {lib_out.stat().st_size:,} B, NEEDED {needed}, glibc {glibc_max}, "
          f"{len(compat)} functions bound to older glibc versions: {', '.join(sorted(compat)) or 'none'}")
    print("BUILD_SDL3 PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
