"""Check your copy of Okami HD, build OpenKami with it and put a playable folder in build/dist.

SPDX-License-Identifier: GPL-3.0-or-later

This is the first command to run after installing the build tools (docs/BUILD.md).

    python -I tools/import_assets.py --game-dir "C:/path/to/Okami HD" --only-validate    only check the game files
    python -I tools/import_assets.py --game-dir "C:/path/to/Okami HD"                    check, build, assemble

It copies the three program files into orig/, links okami/data_pc to your game's data folder (no copy), extracts what
the build needs, builds OpenKami.exe, flower_kernel.dll and main.dll, and collects them in build/dist. Game files only
ever go into folders that Git ignores, and their contents are never printed.
"""
import argparse
import hashlib
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HASHES_PATH = ROOT / "config" / "hashes.json"

# Expected filename in orig/ -> candidate filenames in the user's Okami HD install folder
INSTALL_CANDIDATES = {
    "main.dll": ["main.dll"],
    "flower_kernel.dll": ["flower_kernel.dll"],
    "okami.exe": ["okami.exe"],
    "okami.signed.exe": ["okami.signed.exe"],
}


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def ensure_under_ignored(p: Path, root: Path) -> None:
    """Safety guard: refuse to write user-supplied files outside git-ignored build/ or orig/ or okami/."""
    rp = p.resolve()
    allowed = [(root / d).resolve() for d in ("orig", "okami", "build")]
    if not any(rp == a or a in rp.parents for a in allowed):
        raise SystemExit(f"REFUSED: target path {rp} is outside git-ignored orig/, okami/, or build/")


def link_dir(link_path: Path, target_dir: Path, root: Path) -> None:
    """Create a directory junction (Windows) or symlink (POSIX) without duplicating data_pc."""
    ensure_under_ignored(link_path, root)
    target_dir = target_dir.resolve()
    if link_path.exists() or link_path.is_symlink():
        # Already linked or present
        if link_path.resolve() == target_dir:
            print(f"  [ok] link already points to data_pc: {link_path}")
            return
        print(f"  [keep] existing path at {link_path} (not overwritten)")
        return
    link_path.parent.mkdir(parents=True, exist_ok=True)
    if os.name == "nt":
        r = subprocess.run(["cmd", "/c", "mklink", "/J", str(link_path), str(target_dir)],
                           capture_output=True, text=True)
        if r.returncode != 0:
            raise SystemExit(f"mklink /J failed for {link_path}: {r.stdout + r.stderr}")
    else:
        os.symlink(target_dir, link_path, target_is_directory=True)
    print(f"  [link] {link_path} -> {target_dir}")


def run_step(desc: str, cmd: list[str], cwd: Path = ROOT, env=None) -> None:
    print(f"==> {desc}")
    r = subprocess.run(cmd, cwd=str(cwd), env=env)
    if r.returncode != 0:
        raise SystemExit(f"FAILED ({r.returncode}): {desc}")


def validate_and_import_binaries(game_dir: Path, orig_dir: Path, root: Path, allow_signed_okami: bool) -> dict:
    expected = {k: v for k, v in json.loads((root / "config" / "hashes.json").read_text(encoding="utf-8")).items() if not k.startswith("_")}
    ensure_under_ignored(orig_dir, root)
    orig_dir.mkdir(parents=True, exist_ok=True)

    results = {}
    required = ("main.dll", "flower_kernel.dll", "okami.exe")
    for name, info in expected.items():
        # Search candidate filenames in game_dir
        src = None
        for cand in INSTALL_CANDIDATES.get(name, [name]):
            p = game_dir / cand
            if p.exists():
                src = p
                break
        if src is None:
            # If the okami.exe of the game folder is the signed launcher, it is okami.signed.exe
            if name == "okami.signed.exe" and (game_dir / "okami.exe").exists():
                d_exe = sha256_file(game_dir / "okami.exe")
                if d_exe == info["sha256"]:
                    src = game_dir / "okami.exe"
            if src is None:
                if name in required:
                    print(f"  [MISSING] {name} in {game_dir}")
                    results[name] = "missing"
                else:
                    print(f"  [optional] {name} not present (skipped)")
                    results[name] = "optional_missing"
                continue
        digest = sha256_file(src)
        if digest != info["sha256"]:
            # Special case: okami.exe may match okami.signed.exe's hash (same .rsrc section!)
            if name == "okami.exe" and allow_signed_okami and digest == expected["okami.signed.exe"]["sha256"]:
                print(f"  [OK] {name} is the signed launcher (usable for resource extraction)")
            else:
                print(f"  [MISMATCH] {name}: got {digest[:16]}..., expected {info['sha256'][:16]}...")
                results[name] = "mismatch"
                continue
        else:
            print(f"  [OK] {name}")
        dst = orig_dir / name
        if not dst.exists() or sha256_file(dst) != digest:
            shutil.copy2(src, dst)
        results[name] = "ok"

    bad = [k for k in required if results.get(k) != "ok"]
    if bad:
        raise SystemExit(f"Validation failed for required binaries: {', '.join(bad)}")
    return results


def write_dist_readme(dist_dir: Path) -> None:
    text = """OpenKami Portable Distribution
==============================

This folder was assembled locally from OpenKami's open-source build and your own legal copy of Okami HD
(developer layout: main.dll linked here, data_pc linked in). No Capcom assets, decrypted files, or keys are
distributed by OpenKami. Players use the release zip instead (tools/package_release.py, docs/release/README.txt):
it ships main.base.dll + main.patch, and OpenKami.exe builds main.dll from the player's copy at the first start.

Contents:
  OpenKami.exe       - OpenKami launcher (0 original code functions; built from src/exe/)
  flower_kernel.dll  - Portable SDL3 / SDL_GPU kernel (0 original code functions, 0 original DXBC blobs)
  SDL3.dll           - Simple DirectMedia Layer 3 (zlib license)
  main.dll           - OpenKami game logic (0 original game functions; linked on this PC)
  data_pc/           - Directory junction/symlink to your Okami HD data_pc folder
  LICENSE            - GNU General Public License v3.0 or later (OpenKami's own source code)
  THIRD-PARTY-NOTICES.md
  portable.txt       - Keeps saves and settings in user/ next to the executable (see below)

Running:
  - Start OpenKami.exe. The game logic runs at 60 Hz, without interpolation.
  - For 30 Hz, the original timing, set the environment variable OPENKAMI_FPS=30 before starting it, or fps=30 in
    user\\openkami.ini.
  - Logs: resources.txt (SDL_GPU / heap / wait counts) in the working folder here; in a release, user\\logs\\
  - GPU backend override (optional): set SDL_GPU_DRIVER=vulkan or SDL_GPU_DRIVER=direct3d12
  - Local saves & trophies: see below.

Saves, settings and trophies:
  - Portable mode (default): while portable.txt sits next to OpenKami.exe and a user\\ folder there can be
    created and written, everything is kept in user\\. To update, extract a new release over this folder
    (user\\ is kept); to back up, copy user\\.
  - Otherwise (portable.txt removed, or a read-only program folder): %APPDATA%\\OpenKami on Windows,
    ~/.local/share/openkami ($XDG_DATA_HOME/openkami) on Linux. On Linux the portable user/ folder next to the program is the default; this folder is used when portable.txt is removed.
  - On the first start, data from the older folders (OKAMI HD, and the saves of earlier OpenKami builds) is
    copied in. Existing files are never overwritten, moved or deleted; migrated.txt records what was copied.
"""
    (dist_dir / "README-DIST.txt").write_text(text, encoding="utf-8", newline="\n")
    (dist_dir / "portable.txt").write_bytes(b"")  # selects portable mode


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--game-dir", required=True, help="Path to your legal Okami HD installation directory")
    ap.add_argument("--root", default=str(ROOT), help="Target OpenKami checkout root (default: this repo)")
    ap.add_argument("--dist", default=None, help="Output distribution directory (default: <root>/build/dist)")
    ap.add_argument("--skip-build", action="store_true", help="Validate, link data_pc, and extract only; skip build")
    ap.add_argument("--no-link-data", action="store_true", help="Do not create okami/data_pc or dist/data_pc junctions")
    ap.add_argument("--only-validate", action="store_true", help="Validate hashes in --game-dir and exit")
    ap.add_argument("--skip-port-build", action="store_true", help="Reuse existing build/port/p4/gpu11/flower_kernel.dll")
    a = ap.parse_args(argv)

    root = Path(a.root).resolve()
    game_dir = Path(a.game_dir).resolve()
    if not game_dir.is_dir():
        raise SystemExit(f"Game directory not found: {game_dir}")

    data_pc = game_dir / "data_pc"
    if not data_pc.is_dir():
        # Allow passing a directory that already has data_pc next to orig/ (e.g. local test layout)
        alt = game_dir.parent / "okami" / "data_pc"
        if alt.is_dir():
            data_pc = alt
        else:
            raise SystemExit(f"data_pc folder not found in {game_dir}")

    print(f"OpenKami Asset Importer (Option A)")
    print(f"  game-dir : {game_dir}")
    print(f"  data_pc  : {data_pc}")
    print(f"  root     : {root}")

    orig_dir = root / "orig"
    if a.only_validate:
        # Validate in-place without copying
        expected = {k: v for k, v in json.loads(HASHES_PATH.read_text(encoding="utf-8")).items() if not k.startswith("_")}
        for name in ("main.dll", "flower_kernel.dll", "okami.exe"):
            p = game_dir / name
            if not p.exists():
                raise SystemExit(f"MISSING: {p}")
            d = sha256_file(p)
            ok = (d == expected[name]["sha256"]) or (name == "okami.exe" and d == expected["okami.signed.exe"]["sha256"])
            if not ok:
                raise SystemExit(f"MISMATCH: {p} ({d[:16]}...)")
            print(f"  [OK] {name}")
        print("Validation PASSED.")
        return 0

    validate_and_import_binaries(game_dir, orig_dir, root, allow_signed_okami=True)

    if not a.no_link_data:
        link_dir(root / "okami" / "data_pc", data_pc, root)

    py = sys.executable
    # Build-time extractions (all outputs stay under git-ignored build/)
    run_step("Build the launcher resources (icon, manifest, version) -> build/res/okami.res",
             [py, "-I", str(root / "tools" / "extract_res.py"), "okami.exe", str(root / "build" / "res" / "okami.res")],
             cwd=root)
    run_step("Extract optional D3D11 reference shader blobs -> build/gen/",
             [py, "-I", str(root / "tools" / "extract_blobs.py"), "KERNEL"], cwd=root)
    if (root / "tools" / "dxbc_dump.py").exists():
        run_step("Dump DXBC checksum map -> build/shaders/",
                 [py, "-I", str(root / "tools" / "dxbc_dump.py")], cwd=root)

    if a.skip_build:
        print("Import and build-time extractions complete (--skip-build).")
        return 0

    # Build EXE + KERNEL + MAIN (comparison build, clang build and the play main.dll)
    run_step("Build & verify EXE, KERNEL, MAIN (tools/check.py)",
             [py, "-I", str(root / "tools" / "check.py")], cwd=root)

    # Build portable SDL_GPU flower_kernel.dll if missing or requested
    gpu11_dll = root / "build" / "port" / "p4" / "gpu11" / "flower_kernel.dll"
    sdl3_dll = root / "build" / "port" / "p4" / "gpu11" / "SDL3.dll"
    if not a.skip_port_build or not gpu11_dll.exists():
        if os.name == "nt":
            msvc143 = str(root / "tools" / "msvc143.cmd")
            run_step("Configure port/ (SDL3 + SDL_GPU kernel)",
                     ["cmd", "/c", msvc143, "cmake", "--preset", "default",
                      "-DCMAKE_MSVC_DEBUG_INFORMATION_FORMAT=Embedded", "-DCMAKE_POLICY_DEFAULT_CMP0141=NEW"],
                     cwd=root / "port")
            run_step("Build flower_kernel_gpu11 (0 original DXBC blobs)",
                     ["cmd", "/c", msvc143, "cmake", "--build", "--preset", "default", "--target", "flower_kernel_gpu11"],
                     cwd=root / "port")

    # Assemble portable build/dist/ folder
    dist_dir = Path(a.dist).resolve() if a.dist else (root / "build" / "dist").resolve()
    ensure_under_ignored(dist_dir, root)
    dist_dir.mkdir(parents=True, exist_ok=True)

    copies = [
        (root / "build" / "out" / "OpenKami.exe", dist_dir / "OpenKami.exe"),
        (gpu11_dll, dist_dir / "flower_kernel.dll"),
        (sdl3_dll, dist_dir / "SDL3.dll"),
        (root / "build" / "s3" / "clang" / "main.dll", dist_dir / "main.dll"),
        (root / "LICENSE", dist_dir / "LICENSE"),
        (root / "THIRD-PARTY-NOTICES.md", dist_dir / "THIRD-PARTY-NOTICES.md"),
    ]
    for src, dst in copies:
        if not src.exists():
            raise SystemExit(f"Missing built artifact for dist: {src}")
        shutil.copy2(src, dst)
        print(f"  [dist] {dst.name:26} ({dst.stat().st_size:>10,} B)")

    (dist_dir / "okami.exe").unlink(missing_ok=True)  # the launcher's name before OpenKami.exe
    write_dist_readme(dist_dir)
    if not a.no_link_data:
        link_dir(dist_dir / "data_pc", data_pc, root)

    print(f"\nIMPORT & DIST READY: {dist_dir}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
