# SPDX-License-Identifier: GPL-3.0-or-later
"""Build and package an OpenKami release for Linux: OpenKami-<version>-linux-x86_64.tar.gz (the Linux side of
tools/package_release.py, same gates). Runs on the Linux build machine (`python3 -I tools/package_linux.py`).

Steps (any failure stops, nothing is packed):
  1. build (unless --skip-build): tools/linuxgame.py (the game image `build/linux_game/openkami`, seam check, no
     exported functions);
  2. tools/linux_patch.py: the base executable (every byte of the user's main.dll zeroed) + openkami.patch (round
     trip checked);
  3. audit: 0 original bytes left in the base (as main.base.dll on Windows), a byte scan of every shipped binary
     for windows of the user's main.dll (the patched ranges, and main.dll's game code outside CRT),
     tools/leak_audit.py (every byte that could be the original's),
     no segment both writable and executable, RUNPATH $ORIGIN, only SDL3 and the C library as dependencies, every shipped ELF needs glibc 2.34 at most;
  4. stage build/release/OpenKami-<version>-linux-x86_64/ from an allow-list (plus openkami.desktop and the icons
     drawn by tools/app_icon.py); refuse any file that comes from okami/
     or orig/, that has the hash of a game file, or whose name is not on the list; no store-platform names in
     openkami, openkami.patch or README.txt (a bundled libSDL3.so.0 is third-party and not checked);
  5. pack it with one top folder OpenKami-<version>/ and write <tar.gz>.sha256.

The package holds no game file and no original byte: at every start `openkami` completes its main image in memory
from the player's own main.dll (port/src/launcher/linux_import.cpp).

SDL3: the package bundles libSDL3.so.0 next to the executable (RUNPATH $ORIGIN finds it before any system copy), by
default the portable build of tools/build_sdl3.py (.tools/sdl3/libSDL3.so.0: backends loaded at run time, glibc 2.34);
--sdl3 <file> bundles another one, --system-sdl3 bundles none (the system's SDL 3.2+ is then needed). The bundled
library must have SONAME libSDL3.so.0, no RPATH and link nothing but the C library.
Its store-platform strings (SDL's controller drivers and storage backend name stores) are counted, not refused: SDL is
third-party, as SDL3.dll in the Windows zip.

Usage: python3 -I tools/package_linux.py [--version 1.0.0] [--skip-build] [--sdl3 <libSDL3.so.0> | --system-sdl3]
       [--jobs N]
"""
import argparse
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import leak_audit  # noqa: E402
from main_patch import pe_sections, read_rva  # noqa: E402
from app_icon import icon_png  # noqa: E402
from public_audit import built_paths  # noqa: E402

REL = ROOT / "build" / "release"
# The store-name scan of tools/package_release.py. "valve" counts as a word only (not followed by a letter): the
# executable's read-only constants happen to spell "valver" 21 times (binary data in .rodata, no text).
NOSTORE = (rb"(?i)steam|valve(?![a-z])", rb"(?i)s\0t\0e\0a\0m\0|v\0a\0l\0v\0e\0(?![a-z]\0)")
ALLOWED_NEEDED = {"libSDL3.so.0", "libm.so.6", "libc.so.6", "ld-linux-x86-64.so.2", "libpthread.so.0", "libdl.so.2"}
SDL3_NEEDED = {"libm.so.6", "libc.so.6", "ld-linux-x86-64.so.2", "libpthread.so.0", "libdl.so.2", "librt.so.1"}
GLIBC_FLOOR = (2, 34)  # tools/linuxgame.py and tools/build_sdl3.py bind every reference at or below it
SDL3_DEFAULT = ROOT / ".tools" / "sdl3" / "libSDL3.so.0"
ICON_SIZES = (16, 32, 48, 64, 128, 256)  # icons/openkami-<n>.png; openkami --install-desktop installs them
# The packaged desktop entry starts the openkami next to it (%k: this file's path) when a file manager launches it in
# place; `openkami --install-desktop` writes the menu entry with absolute paths (port/src/launcher/linux_import.cpp).
DESKTOP = r"""[Desktop Entry]
# Run ./openkami --install-desktop to add OpenKami to your applications menu (--uninstall-desktop removes it).
Type=Application
Version=1.5
Name=OpenKami
GenericName=Game
Comment=Okami HD, played with the game files of your own copy
Exec=sh -c "cd \\"\\$(dirname \\"\\$0\\")\\" && exec ./openkami" %k
Icon=openkami
StartupWMClass=openkami
Terminal=false
Categories=Game;AdventureGame;
Keywords=Okami;game;
"""


def version_default() -> str:
    return (ROOT / "config" / "version.txt").read_text(encoding="utf-8").strip()


def run(desc, cmd, expect=None, log=None):
    print(f"== {desc}", flush=True)
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, errors="replace")
    out = r.stdout + r.stderr
    if log:
        REL.mkdir(parents=True, exist_ok=True)
        (REL / log).write_text(out, encoding="utf-8")
    lines = out.strip().splitlines()
    print("   " + (lines[-1] if lines else ""))
    if r.returncode != 0 or (expect and expect not in out):
        raise SystemExit(f"FAILED: {desc}" + (f" (log: build/release/{log})" if log else ""))
    return out


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for c in iter(lambda: f.read(1 << 20), b""):
            h.update(c)
    return h.hexdigest()


def elf_dynamic(elf: bytes):
    """(NEEDED list, RUNPATH, RPATH, highest GLIBC_x.y version needed, SONAME) of an ELF64 executable or library."""
    phoff = struct.unpack_from("<Q", elf, 0x20)[0]
    phentsize, phnum = struct.unpack_from("<HH", elf, 0x36)
    loads, dyn = [], None
    for i in range(phnum):
        p_type, _, p_off, p_vaddr, _, p_filesz = struct.unpack_from("<IIQQQQ", elf, phoff + i * phentsize)
        if p_type == 1:
            loads.append((p_off, p_vaddr, p_filesz))
        elif p_type == 2:
            dyn = (p_off, p_filesz)

    def off(va):
        for o, v, n in loads:
            if v <= va < v + n:
                return o + va - v
        raise SystemExit(f"dynamic address {va:#x} not in the file")

    tags = []
    for k in range(dyn[1] // 16):
        tag, val = struct.unpack_from("<qQ", elf, dyn[0] + k * 16)
        if tag == 0:
            break
        tags.append((tag, val))
    strtab = off(next(v for t, v in tags if t == 5))

    def s(o):
        return elf[strtab + o:elf.index(b"\0", strtab + o)].decode()

    needed = [s(v) for t, v in tags if t == 1]
    soname = [s(v) for t, v in tags if t == 14]
    runpath = [s(v) for t, v in tags if t == 29]
    rpath = [s(v) for t, v in tags if t == 15]
    glibc = sorted({tuple(int(x) for x in m.group(1).split(b"."))
                    for m in re.finditer(rb"GLIBC_(\d+\.\d+(?:\.\d+)?)\0", elf)})
    return needed, runpath, rpath, (".".join(map(str, glibc[-1])) if glibc else "?"), (soname[0] if soname else "")


def segment_problems(elf: bytes) -> list[str]:
    """No part of the program may be writable and executable at once, and the stack must not be executable."""
    phoff = struct.unpack_from("<Q", elf, 0x20)[0]
    phentsize, phnum = struct.unpack_from("<HH", elf, 0x36)
    out, stack = [], False
    for i in range(phnum):
        p_type, flags, _, vaddr = struct.unpack_from("<IIQQ", elf, phoff + i * phentsize)
        if p_type == 1 and flags & 3 == 3:
            out.append(f"segment at {vaddr:#x} is writable and executable")
        if p_type == 0x6474E551:  # PT_GNU_STACK
            stack = True
            if flags & 1:
                out.append("the stack is executable")
    return out if stack else out + ["no PT_GNU_STACK entry (the stack would be executable)"]


def windows(data: bytes, positions, size=32, distinct=12):
    """(position, 32-byte window) at the given positions, for windows distinctive enough to stand for original
    bytes."""
    out = []
    for p in positions:
        w = data[p:p + size]
        if len(w) == size and len(set(w)) >= distinct:
            out.append((p, w))
    return out


def elf_sections(elf: bytes):
    """[(name, file offset, size, flags)] of the file-backed sections, and PT_LOAD [(offset, vaddr, filesz)]."""
    shoff = struct.unpack_from("<Q", elf, 0x28)[0]
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", elf, 0x3A)
    raw = [struct.unpack_from("<IIQQQQIIQQ", elf, shoff + i * shentsize) for i in range(shnum)]
    strt = raw[shstrndx][4]
    secs = [(elf[strt + r[0]:elf.index(b"\0", strt + r[0])].decode(), r[4], r[5], r[2]) for r in raw
            if r[1] not in (0, 8)]
    phoff = struct.unpack_from("<Q", elf, 0x20)[0]
    phentsize, phnum = struct.unpack_from("<HH", elf, 0x36)
    loads = []
    for i in range(phnum):
        t, _, o, v, _, fs = struct.unpack_from("<IIQQQQ", elf, phoff + i * phentsize)
        if t == 1:
            loads.append((o, v, fs))
    return secs, loads


def scan_original_bytes(exe_p: Path, orig: Path, patch: Path, manifest: dict) -> list[str]:
    """Searches the shipped executable for windows of the user's main.dll.

    - Windows of every patched range (they are zero in the base): none may be in the original-data segment
      (.orig.data) or in code. Hits in our own read-only data are string literals and constants of OpenKami's
      source (the decompiled code names the same files and messages) and are listed, not refused.
    - Windows of main.dll's game code (outside CRT, which comes from the patch): none may be anywhere except in
      .orig.data at the window's own original address, where the kept data reproduces original values symbolically
      (switch tables, constants: the symbolic inline bytes main.base.dll ships on Windows too)."""
    from linux_patch import elf_layout  # noqa: PLC0415
    pe = orig.read_bytes()
    _, psecs = pe_sections(pe)
    exe = exe_p.read_bytes()
    secs, loads = elf_sections(exe)
    _, syms = elf_layout(exe)
    # where each kept piece of main.dll sits in the executable: (address, original RVA, length), sorted
    base = manifest["base"]
    pieces = sorted((syms[pc[4]], pc[1] - base, pc[2] - pc[1]) for pc in manifest["pieces"] if pc[4] and pc[4] in syms)

    def orig_rva(va):
        lo_i, hi_i = 0, len(pieces)
        while lo_i < hi_i:
            mid = (lo_i + hi_i) // 2
            if pieces[mid][0] <= va:
                lo_i = mid + 1
            else:
                hi_i = mid
        if lo_i and va < pieces[lo_i - 1][0] + pieces[lo_i - 1][2]:
            return pieces[lo_i - 1][1] + va - pieces[lo_i - 1][0]
        return None

    def where(off):
        for name, o, n, flags in secs:
            if o <= off < o + n:
                va = next((v + off - lo for lo, v, fs in loads if lo <= off < lo + fs), None)
                return name, flags, va
        return "?", 0, None

    def hits(w):
        pos = exe.find(w)
        while pos >= 0:
            yield pos
            pos = exe.find(w, pos + 1)

    p = patch.read_bytes()
    count = struct.unpack_from("<I", p, 8)[0]
    src_windows = []
    for i in range(count):
        _, rva, ln = struct.unpack_from("<III", p, 80 + 12 * i)
        if ln >= 32:
            chunk = read_rva(pe, psecs, rva, ln)
            src_windows += [(rva + k, w) for k, w in windows(chunk, range(0, ln - 31, max(32, ln // 4)))]
    lo, hi = manifest["img_sections"][0]
    lib = manifest.get("library", [])[1:]  # the first range, CRI's library, must not be in the file either
    code = read_rva(pe, psecs, lo - base, hi - lo)
    picks = [k for k in range(0, len(code) - 32, 1024) if not any(a <= lo + k < b + 32 for a, b in lib)]
    code_windows = [(lo - base + k, w) for k, w in windows(code, picks, distinct=16)]
    # a bounded sample keeps the scan to a minute (each window is a full search of the file)
    src_windows = src_windows[::max(1, len(src_windows) // 1500)]
    code_windows = code_windows[::max(1, len(code_windows) // 1000)]

    problems, own_source, symbolic = [], 0, 0
    for rva, w in src_windows:
        for off in hits(w):
            name, flags, va = where(off)
            if name == ".orig.data" or flags & 0x4:
                problems.append(f"patched-range bytes of RVA {rva:#x} in {name} at file offset {off:#x}")
            else:
                own_source += 1
    for rva, w in code_windows:
        for off in hits(w):
            name, flags, va = where(off)
            if name == ".orig.data" and va is not None and orig_rva(va) == rva:
                symbolic += 1
            else:
                problems.append(f"game-code bytes of RVA {rva:#x} in {name} at file offset {off:#x}")
    print(f"   byte scan {exe_p.name}: {len(src_windows)} patched-range windows ({own_source} found in OpenKami's own "
          f"string literals / constants), {len(code_windows)} game-code windows ({symbolic} found as symbolic "
          f"data at their own address), {len(problems)} refused")
    return problems[:20]


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--version", default=version_default(), help="release version (default: config/version.txt)")
    ap.add_argument("--skip-build", action="store_true", help="pack what is already built")
    ap.add_argument("--sdl3", help="bundle this libSDL3.so.0 (default: tools/build_sdl3.py's portable build)")
    ap.add_argument("--system-sdl3", action="store_true", help="bundle no SDL3 (the player's system provides it)")
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 4)
    a = ap.parse_args()
    if os.name == "nt":
        raise SystemExit("run on Linux (python3 -I tools/package_linux.py)")
    if a.sdl3 and a.system_sdl3:
        raise SystemExit("--sdl3 and --system-sdl3 exclude each other")
    sdl3 = None if a.system_sdl3 else Path(a.sdl3 or SDL3_DEFAULT)
    if sdl3 and not sdl3.is_file():
        raise SystemExit(f"FAILED: no {sdl3}: build it with python3 -I tools/build_sdl3.py --download (or pass "
                         "--system-sdl3)")
    py = [sys.executable, "-I"]
    if not a.skip_build:
        run("tools/linuxgame.py", py + ["tools/linuxgame.py", "--keep", "--jobs", str(a.jobs)],
            expect="LINUXGAME executable: ok", log="linux_build.txt")
    run("tools/linux_patch.py", py + ["tools/linux_patch.py"], expect="LINUX PATCH PASSED", log="linux_patch.txt")
    lr = ROOT / "build" / "linux_release"
    info = json.loads((lr / "linux_patch.json").read_text(encoding="utf-8"))
    manifest = json.loads((ROOT / "build" / "s3" / "data_elf" / "manifest.json").read_text(encoding="utf-8"))

    name = f"OpenKami-{a.version}"
    stage = REL / f"{name}-linux-x86_64"
    if stage.exists():
        shutil.rmtree(stage)
    stage.mkdir(parents=True)
    files = {
        "openkami": lr / "openkami",
        "openkami.patch": lr / "openkami.patch",
        "LICENSE": ROOT / "LICENSE",
        "THIRD-PARTY-NOTICES.md": ROOT / "THIRD-PARTY-NOTICES.md",
    }
    if sdl3:
        files["libSDL3.so.0"] = sdl3
    allowed = set(files) | {"README.txt", "portable.txt", "openkami.desktop", "icons"} | \
        {f"icons/openkami-{n}.png" for n in ICON_SIZES}

    # nothing from the game: not from okami/ or orig/, and no file with the hash of a game file
    game_dirs = [(ROOT / d).resolve() for d in ("okami", "orig")]
    for n, src in files.items():
        rs = src.resolve()
        if any(g == rs or g in rs.parents for g in game_dirs):
            raise SystemExit(f"FAILED: {n} comes from the game folder ({src})")
        if not src.exists():
            raise SystemExit(f"FAILED: missing {src}")
        shutil.copyfile(src, stage / n)
    readme = (ROOT / "docs" / "release" / "README-linux.txt").read_text(encoding="utf-8").replace("{version}", a.version)
    (stage / "README.txt").write_text(readme, encoding="utf-8", newline="\n")
    (stage / "openkami.desktop").write_text(DESKTOP, encoding="utf-8", newline="\n")
    (stage / "icons").mkdir()
    for n in ICON_SIZES:
        (stage / "icons" / f"openkami-{n}.png").write_bytes(icon_png(n))
    (stage / "portable.txt").write_text(
        "OpenKami portable mode: saves, settings and logs are kept in the user folder next to openkami.\n",
        encoding="utf-8", newline="\n")

    problems = []
    if info["nonzero_left_in_base"]:
        problems.append(f"linux_patch: {info['nonzero_left_in_base']} original bytes left in the base")
    staged = sorted(p for p in stage.rglob("*"))
    sizes = {p.stat().st_size for p in staged if p.is_file()}
    game_hashes = set()
    for d in game_dirs:
        if d.exists():
            for p in d.rglob("*"):
                if p.is_file() and (p.parent == d or p.stat().st_size in sizes):
                    game_hashes.add(sha(p))
    for p in staged:
        rp = p.relative_to(stage).as_posix()
        if rp not in allowed or (p.is_dir() and rp != "icons"):
            problems.append(f"not on the allow-list: {rp}")
            continue
        if p.is_file() and sha(p) in game_hashes:
            problems.append(f"identical to a game file: {rp}")
        n = built_paths(p.read_bytes()) if p.is_file() else 0
        if n:
            problems.append(f"{rp}: {n} path(s) into a home folder (they show the builder's user name)")
    # The dock matches the running window to this file by the app id the program gives SDL (launcher_sdl.h kAppId).
    desk = (stage / "openkami.desktop").read_text(encoding="utf-8").splitlines()
    if "StartupWMClass=openkami" not in desk or "Icon=openkami" not in desk:
        problems.append("openkami.desktop needs StartupWMClass=openkami and Icon=openkami")
    if re.search(r'kAppId = "openkami"', (ROOT / "port/src/launcher/launcher_sdl.h").read_text(encoding="utf-8")) is None:
        problems.append("launcher_sdl.h kAppId is not openkami (the .desktop file's StartupWMClass)")
    for n in ("openkami", "openkami.patch", "README.txt", "openkami.desktop"):
        b = (stage / n).read_bytes()
        hits = sum(len(re.findall(rx, b)) for rx in NOSTORE)
        if hits:
            problems.append(f"store-platform names in {n}: {hits}")
    problems += scan_original_bytes(stage / "openkami", ROOT / "orig" / "main.dll", stage / "openkami.patch", manifest)
    leaks, counts = leak_audit.audit_linux(stage / "openkami")
    print(f"   leak audit: {leak_audit.summary(counts)}; {len(leaks)} leaks")
    problems += [f"leak audit: {p}" for p in leaks[:20]]
    needed, runpath, rpath, glibc, _ = elf_dynamic((stage / "openkami").read_bytes())
    print(f"   openkami: NEEDED {needed}, RUNPATH {runpath}, needs glibc {glibc} or newer")
    if runpath != ["$ORIGIN"] or rpath:
        problems.append(f"RUNPATH must be $ORIGIN (got RUNPATH {runpath}, RPATH {rpath})")
    problems += [f"openkami: {p}" for p in segment_problems((stage / "openkami").read_bytes())]
    if set(needed) - ALLOWED_NEEDED:
        problems.append(f"unexpected libraries: {sorted(set(needed) - ALLOWED_NEEDED)}")
    glibc_of = {"openkami": glibc}
    sdl3_info = {"bundled": False}
    if sdl3:
        lib = (stage / "libSDL3.so.0").read_bytes()
        s_needed, s_runpath, s_rpath, s_glibc, s_soname = elf_dynamic(lib)
        glibc_of["libSDL3.so.0"] = s_glibc
        store = sum(len(re.findall(rx, lib)) for rx in NOSTORE)
        bi = sdl3.parent / "build-info.json"
        build_info = json.loads(bi.read_text(encoding="utf-8")) if bi.exists() and sdl3.resolve() == \
            SDL3_DEFAULT.resolve() else {}
        sdl3_info = {"bundled": True, "sha256": sha(stage / "libSDL3.so.0"), "version": build_info.get("version", "?"),
                     "source": build_info.get("url", str(sdl3)), "needed": s_needed, "glibc_min": s_glibc,
                     "store_name_hits_third_party": store}
        print(f"   libSDL3.so.0: SDL {sdl3_info['version']}, SONAME {s_soname}, NEEDED {s_needed}, needs glibc "
              f"{s_glibc} or newer; {store} store-platform strings (third-party controller / storage drivers, "
              "not refused)")
        if s_soname != "libSDL3.so.0":
            problems.append(f"libSDL3.so.0: SONAME {s_soname!r}")
        if s_runpath or s_rpath:
            problems.append(f"libSDL3.so.0 has RPATH/RUNPATH {s_runpath + s_rpath}")
        if set(s_needed) - SDL3_NEEDED:
            problems.append(f"libSDL3.so.0 links backend libraries directly (not portable): "
                            f"{sorted(set(s_needed) - SDL3_NEEDED)}")
    for n, v in glibc_of.items():
        if v == "?" or tuple(int(x) for x in v.split(".")) > GLIBC_FLOOR:
            problems.append(f"{n} needs glibc {v} (the floor is {'.'.join(map(str, GLIBC_FLOOR))})")
    if problems:
        raise SystemExit("FAILED:\n  " + "\n  ".join(problems))

    tpath = REL / f"{name}-linux-x86_64.tar.gz"
    if tpath.exists():
        tpath.unlink()

    def clean(ti: tarfile.TarInfo) -> tarfile.TarInfo:
        ti.uid = ti.gid = 0
        ti.uname = ti.gname = ""
        if ti.isfile():
            ti.mode = 0o755 if ti.name.endswith(("/openkami", ".so.0")) else 0o644
        else:
            ti.mode = 0o755
        return ti

    with tarfile.open(tpath, "w:gz", compresslevel=9) as t:
        t.add(stage, arcname=name, recursive=False, filter=clean)
        for p in sorted(stage.iterdir()):
            t.add(p, arcname=f"{name}/{p.name}", filter=clean)
    digest = sha(tpath)
    (REL / f"{tpath.name}.sha256").write_text(f"{digest}  {tpath.name}\n", encoding="utf-8", newline="\n")
    (REL / "linux_audit.json").write_text(json.dumps({
        "package": tpath.name, "sha256": digest, "files": sorted(allowed & {p.relative_to(stage).as_posix() for p in stage.rglob("*")}),
        "patch": info, "needed": needed, "runpath": runpath, "glibc_min": glibc, "glibc_min_per_elf": glibc_of,
        "sdl3_bundled": bool(sdl3), "sdl3": sdl3_info}, indent=1) + "\n", encoding="utf-8", newline="\n")
    print(f"== {tpath.relative_to(ROOT)}: {tpath.stat().st_size / 1e6:.1f} MB, sha256 {digest}")
    for p in sorted(stage.rglob("*")):
        if p.is_file():
            print(f"   {p.relative_to(stage).as_posix():24} {p.stat().st_size:>12,} B")
    print("SHIPPED ORIGINAL BYTES: 0")
    print("PACKAGE PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
