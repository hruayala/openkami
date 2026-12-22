"""Build, check and pack the Windows release with one command. docs/BUILD.md, section 5, explains the steps.

SPDX-License-Identifier: GPL-3.0-or-later

Runs the full Windows release pipeline with per-step log files and subprocess hang guards, and optionally
audits a Linux release tarball (`--linux-tarball`) under the same zero-game-data and zero-store-name rules:

  1. build          configure (if needed) and build `build/port` (`flower_kernel.dll` + `SDL3.dll` via `msvc143.cmd`)
  2. check.py       the main check (must print `CHECK PASSED`)
  3. main_patch.py  split `main.dll` into `main.base.dll` (0 original bytes) + `main.patch` (`MAIN PATCH PASSED`)
  4. binary_audit   `tools/binary_audit.py --release` (`SHIPPED ORIGINAL BYTES: 0`)
  5. leak_audit     `tools/leak_audit.py --self-test`: every byte of `main.base.dll` that could be the original's
                    (`LEAK AUDIT PASSED`)
  6. package        `tools/package_release.py` -> `build/release/OpenKami-<ver>-win64.zip` + `.sha256` (`PACKAGE PASSED`)
  7. linux_audit    (when `--linux-tarball <path>` is passed) unpack into `build/linux_audit/` without printing
                    any file bytes, and audit allow-list, 0 game files / hashes / cipher secrets / nonzero patched
                    ranges, the leak audit, 0 store-platform names, ELF dynamic metadata (`RUNPATH $ORIGIN`, glibc <= 2.34), and
                    desktop entry metadata.

Ends with one summary table (gate, result) and the SHA-256 of each package.

Usage:
    python -I tools/release.py
    python -I tools/release.py --linux-tarball build/release/OpenKami-1.0.0-linux-x86_64.tar.gz
    python -I tools/release.py --skip-build --linux-tarball path/to/OpenKami-1.0.0-linux-x86_64.tar.gz
"""
import argparse
import ctypes
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import leak_audit  # noqa: E402
import main_patch  # noqa: E402
import package_linux  # noqa: E402
import public_audit  # noqa: E402

VERSION_FILE = ROOT / "config" / "version.txt"
HASHES_FILE = ROOT / "config" / "hashes.json"

FORBIDDEN_ARCHIVE_EXTS = {
    ".afs2", ".usm", ".cip", ".dat", ".dds", ".dxbc", ".cso", ".sav", ".dll", ".exe", ".pdb", ".obj", ".lib",
}
FORBIDDEN_ARCHIVE_MAGICS = (
    (b"MZ", "pe_binary"),
    (b"AFS2", "cri_afs2_archive"),
    (b"CRID", "cri_usm_video"),
    (b"DDS ", "dds_texture"),
    (b"DXBC", "dxbc_shader_blob"),
)


def read_version() -> str:
    v = VERSION_FILE.read_text(encoding="utf-8").strip()
    if not re.fullmatch(r"\d+\.\d+\.\d+(?:\.\d+)?", v):
        raise SystemExit(f"FAILED: invalid version in {VERSION_FILE}: {v!r}")
    return v


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def _attach_kill_job(proc: subprocess.Popen):
    """Attach proc to a Win32 Job Object so terminating/closing kills the whole process tree without taskkill/WMI."""
    if os.name != "nt":
        return None
    try:
        k32 = ctypes.windll.kernel32
        k32.CreateJobObjectW.restype = ctypes.c_void_p
        k32.OpenProcess.restype = ctypes.c_void_p
        job = k32.CreateJobObjectW(None, None)
        if not job:
            return None
        # JOBOBJECT_EXTENDED_LIMIT_INFORMATION (144 bytes on x64); LimitFlags at offset 16, KILL_ON_JOB_CLOSE = 0x2000
        info = (ctypes.c_ubyte * 144)()
        struct.pack_into("<I", info, 16, 0x2000)
        k32.SetInformationJobObject(ctypes.c_void_p(job), 9, ctypes.byref(info), 144)
        PROCESS_SET_QUOTA_TERMINATE = 0x0100 | 0x0001
        hp = k32.OpenProcess(PROCESS_SET_QUOTA_TERMINATE, False, int(proc.pid))
        if hp:
            ok = k32.AssignProcessToJobObject(ctypes.c_void_p(job), ctypes.c_void_p(hp))
            k32.CloseHandle(ctypes.c_void_p(hp))
            if ok:
                return job
        k32.CloseHandle(ctypes.c_void_p(job))
    except Exception:
        pass
    return None


def _close_job(job, terminate: bool = False) -> None:
    if not job or os.name != "nt":
        return
    try:
        k32 = ctypes.windll.kernel32
        if terminate:
            k32.TerminateJobObject(ctypes.c_void_p(job), 1)
        k32.CloseHandle(ctypes.c_void_p(job))
    except Exception:
        pass


def kill_process_tree(proc: subprocess.Popen, job=None) -> None:
    _close_job(job, terminate=True)
    if proc.poll() is None:
        try:
            proc.kill()
        except OSError:
            pass


def rel_str(path: Path) -> str:
    try:
        return path.resolve().relative_to(ROOT.resolve()).as_posix()
    except ValueError:
        return str(path)


def run_guarded(
    step_label: str,
    gate_name: str,
    cmd: list[str],
    log_path: Path,
    timeout_sec: int,
    heartbeat_sec: int,
    expect: str | None = None,
    cwd: Path = ROOT,
) -> tuple[bool, float, str]:
    """Run one subprocess with stdout/stderr streamed to log_path, periodic progress lines, and a hard timeout."""
    log_path.parent.mkdir(parents=True, exist_ok=True)
    log_rel = rel_str(log_path)
    print(f"== {step_label} {gate_name} (timeout {timeout_sec}s -> {log_rel})", flush=True)
    t0 = time.monotonic()
    last_beat = t0
    timed_out = False

    child_env = dict(os.environ, PYTHONUNBUFFERED="1")
    job = None
    try:
        with log_path.open("w", encoding="utf-8", errors="replace", newline="\n") as lf:
            proc = subprocess.Popen(cmd, cwd=str(cwd), stdout=lf, stderr=subprocess.STDOUT, env=child_env)
            job = _attach_kill_job(proc)
            while True:
                rc = proc.poll()
                now = time.monotonic()
                elapsed = now - t0
                if rc is not None:
                    break
                if elapsed >= timeout_sec:
                    timed_out = True
                    kill_process_tree(proc, job)
                    job = None
                    try:
                        proc.wait(timeout=5)
                    except subprocess.TimeoutExpired:
                        pass
                    lf.write(f"\n[release.py] TIMEOUT after {elapsed:.1f}s (limit {timeout_sec}s)\n")
                    lf.flush()
                    break
                if now - last_beat >= heartbeat_sec:
                    sz = log_path.stat().st_size if log_path.exists() else 0
                    print(f"   ... {gate_name} running ({elapsed:.0f}s / {timeout_sec}s, log {sz:,} B)", flush=True)
                    last_beat = now
                time.sleep(0.25)
    finally:
        _close_job(job, terminate=False)

    elapsed = time.monotonic() - t0
    out = log_path.read_text(encoding="utf-8", errors="replace") if log_path.exists() else ""
    lines = [
        ln.strip()
        for ln in out.splitlines()
        if ln.strip() and "vswhere" not in ln and "operable program" not in ln
    ]
    tail = lines[-1] if lines else "(no output)"

    if timed_out:
        detail = f"TIMEOUT after {timeout_sec}s ({log_rel})"
        print(f"   -> FAIL: {detail}", flush=True)
        return False, elapsed, detail

    if proc.returncode != 0:
        detail = f"exit {proc.returncode} ({log_rel}: {tail[:80]})"
        print(f"   -> FAIL ({elapsed:.1f}s): {detail}", flush=True)
        return False, elapsed, detail

    if expect and expect not in out:
        detail = f"missing {expect!r} ({log_rel}: {tail[:80]})"
        print(f"   -> FAIL ({elapsed:.1f}s): {detail}", flush=True)
        return False, elapsed, detail

    detail = expect if expect else tail[:80]
    print(f"   -> PASS ({elapsed:.1f}s): {tail[:100]}", flush=True)
    return True, elapsed, detail


def collect_game_hashes(candidate_sizes: set[int]) -> set[str]:
    """Return SHA-256 digests of reference binaries and any game file matching a packaged file size."""
    hashes: set[str] = set()
    if HASHES_FILE.is_file():
        cfg = json.loads(HASHES_FILE.read_text(encoding="utf-8"))
        for k, v in cfg.items():
            if not k.startswith("_") and isinstance(v, dict) and "sha256" in v:
                hashes.add(v["sha256"].lower())
    for dname in ("orig", "okami"):
        d = ROOT / dname
        if not d.exists():
            continue
        for p in d.rglob("*"):
            if not p.is_file():
                continue
            if p.parent == d or p.stat().st_size in candidate_sizes:
                hashes.add(sha256_file(p))
    return hashes


def audit_linux_patch_zeroed(exe_bytes: bytes, patch_bytes: bytes) -> tuple[list[str], dict]:
    """Verify OKPATCH1 structure and confirm every patched range in `openkami` is all-zero in the base ELF."""
    problems: list[str] = []
    if len(patch_bytes) < 80 or patch_bytes[:8] != main_patch.MAGIC:
        return ["openkami.patch: invalid OKPATCH1 header"], {}
    count, total_patched = struct.unpack_from("<II", patch_bytes, 8)
    expected_len = 80 + 12 * count
    if len(patch_bytes) != expected_len:
        problems.append(f"openkami.patch: size {len(patch_bytes)} != expected {expected_len} for {count} ranges")
        return problems, {}
    nonzero_bytes = 0
    bad_ranges = 0
    for i in range(count):
        dst_off, _src_rva, ln = struct.unpack_from("<III", patch_bytes, 80 + 12 * i)
        if dst_off + ln > len(exe_bytes):
            bad_ranges += 1
            continue
        chunk = exe_bytes[dst_off:dst_off + ln]
        if any(chunk):
            nonzero_bytes += sum(1 for b in chunk if b)
    if bad_ranges:
        problems.append(f"openkami.patch: {bad_ranges} range(s) fall outside openkami ({len(exe_bytes)} B)")
    if nonzero_bytes:
        problems.append(f"openkami: {nonzero_bytes} nonzero byte(s) remain inside patched ranges")
    meta = {"ranges": count, "patched_bytes": total_patched, "nonzero_left_in_base": nonzero_bytes}
    return problems, meta


def audit_linux_tarball(
    tarball_path: Path,
    version: str,
    unpack_dir: Path,
    log_path: Path,
) -> tuple[bool, float, str, str]:
    """Unpack Linux tarball into unpack_dir and run no-game-data / no-store-name / ELF / allow-list audit.

    Never prints bytes from the archive. Writes structured log to log_path and JSON report alongside it.
    Returns (passed, elapsed_sec, summary_detail, tarball_sha256).
    """
    t0 = time.monotonic()
    log_lines: list[str] = []

    def log(msg: str) -> None:
        log_lines.append(msg)

    log_path.parent.mkdir(parents=True, exist_ok=True)
    log_rel = rel_str(log_path)
    print(f"== [linux] audit tarball {tarball_path} (unpack -> {rel_str(unpack_dir)}, log -> {log_rel})", flush=True)

    if not tarball_path.is_file():
        msg = f"tarball not found: {tarball_path}"
        log(f"FAILED: {msg}")
        log_path.write_text("\n".join(log_lines) + "\n", encoding="utf-8", newline="\n")
        print(f"   -> FAIL: {msg}", flush=True)
        return False, time.monotonic() - t0, msg, ""

    digest = sha256_file(tarball_path)
    log(f"tarball: {tarball_path}")
    log(f"size_bytes: {tarball_path.stat().st_size}")
    log(f"sha256: {digest}")

    sidecar = Path(str(tarball_path) + ".sha256")
    problems: list[str] = []
    if sidecar.is_file():
        recorded = sidecar.read_text(encoding="utf-8", errors="replace").strip().split()
        if not recorded or recorded[0].lower() != digest:
            problems.append(f"{sidecar.name} digest mismatch against tarball")

    # Clean unpack destination under build/
    build_root = (ROOT / "build").resolve()
    unpack_resolved = unpack_dir.resolve()
    if build_root != unpack_resolved and build_root not in unpack_resolved.parents:
        raise SystemExit(f"REFUSED: --linux-audit-dir {unpack_resolved} must be inside build/")
    if unpack_resolved.exists():
        shutil.rmtree(unpack_resolved)
    unpack_resolved.mkdir(parents=True, exist_ok=True)

    # Inspect tar members safely before extracting (never print member bytes)
    expected_top = f"OpenKami-{version}"
    try:
        with tarfile.open(tarball_path, "r:gz") as tf:
            members = tf.getmembers()
            if not members:
                problems.append("tarball is empty")
            top_dirs: set[str] = set()
            for m in members:
                norm = m.name.replace("\\", "/").lstrip("./")
                parts = [p for p in norm.split("/") if p]
                if not parts or ".." in parts or m.name.startswith("/"):
                    problems.append(f"unsafe tar path: {m.name}")
                    continue
                top_dirs.add(parts[0])
                if not (m.isfile() or m.isdir()):
                    problems.append(f"disallowed non-regular tar entry (symlink/device): {m.name}")
            if problems:
                raise ValueError("member safety check failed")
            tf.extractall(unpack_resolved, filter="data")
    except (tarfile.TarError, OSError, ValueError) as exc:
        if not problems:
            problems.append(f"tar unpack error: {exc}")
        elapsed = time.monotonic() - t0
        log("PROBLEMS:\n  " + "\n  ".join(problems))
        log_path.write_text("\n".join(log_lines) + "\n", encoding="utf-8", newline="\n")
        print(f"   -> FAIL ({elapsed:.1f}s): {problems[0]}", flush=True)
        return False, elapsed, problems[0], digest

    if top_dirs != {expected_top}:
        problems.append(f"expected single top folder {expected_top!r}, got {sorted(top_dirs)}")
    top_root = unpack_resolved / (next(iter(top_dirs)) if len(top_dirs) == 1 else expected_top)

    required_files = {
        "openkami",
        "openkami.patch",
        "LICENSE",
        "THIRD-PARTY-NOTICES.md",
        "README.txt",
        "portable.txt",
        "openkami.desktop",
        *{f"icons/openkami-{n}.png" for n in package_linux.ICON_SIZES},
    }
    optional_files = {"libSDL3.so.0"}
    allowed_files = required_files | optional_files

    staged = sorted(top_root.rglob("*")) if top_root.is_dir() else []
    seen_files: set[str] = set()
    file_sizes: set[int] = set()
    for p in staged:
        rp = p.relative_to(top_root).as_posix()
        if p.is_dir():
            if rp != "icons":
                problems.append(f"unexpected directory in tarball: {rp}")
            continue
        seen_files.add(rp)
        file_sizes.add(p.stat().st_size)
        if rp not in allowed_files:
            problems.append(f"file not on allow-list: {rp}")

    missing_req = sorted(required_files - seen_files)
    if missing_req:
        problems.append(f"missing required files: {missing_req}")

    # No-game-data checks: hashes, forbidden extensions/magics, in-memory cipher secrets, zeroed patch ranges
    game_hashes = collect_game_hashes(file_sizes)
    secrets = public_audit.load_cipher_secrets()
    log(f"files_unpacked: {len(seen_files)} (checked against {len(game_hashes)} game hashes, {len(secrets)} secret patterns)")

    for rp in sorted(seen_files):
        p = top_root / rp
        data = p.read_bytes()
        log(f"  file: {rp} ({len(data):,} B)")
        if sha256_file(p) in game_hashes:
            problems.append(f"identical to a game file: {rp}")
        n_paths = public_audit.built_paths(data)
        if n_paths:
            problems.append(f"{rp}: {n_paths} path(s) into a home folder (they show the builder's user name)")
        ext = p.suffix.lower()
        if ext in FORBIDDEN_ARCHIVE_EXTS:
            problems.append(f"forbidden binary/asset extension {ext}: {rp}")
        for magic, mname in FORBIDDEN_ARCHIVE_MAGICS:
            if data.startswith(magic):
                if magic == b"MZ" and b"\x00" not in data[:4096]:
                    continue
                problems.append(f"forbidden asset magic ({mname}) in {rp}")
        for slabel, spat in secrets:
            if spat in data:
                problems.append(f"cipher secret match ({slabel}) in {rp}")
        # Zero-store-name rule on every product file (libSDL3.so.0 is third-party, counted only)
        hits = sum(len(re.findall(rx, data)) for rx in package_linux.NOSTORE)
        if rp == "libSDL3.so.0":
            log(f"  note: libSDL3.so.0 third-party store-name count = {hits} (allowed)")
        elif hits:
            problems.append(f"store-platform names in {rp}: {hits}")

    patch_meta: dict = {}
    elf_meta: dict = {}
    exe_p = top_root / "openkami"
    patch_p = top_root / "openkami.patch"
    if exe_p.is_file() and patch_p.is_file():
        exe_bytes = exe_p.read_bytes()
        patch_bytes = patch_p.read_bytes()
        p_probs, patch_meta = audit_linux_patch_zeroed(exe_bytes, patch_bytes)
        problems.extend(p_probs)
        log(f"patch_audit: {json.dumps(patch_meta)}")

        # ELF dynamic checks (RUNPATH $ORIGIN, ALLOWED_NEEDED, glibc <= 2.34)
        if exe_bytes[:4] != b"\x7fELF":
            problems.append("openkami is not an ELF executable")
        else:
            try:
                needed, runpath, rpath, glibc, _ = package_linux.elf_dynamic(exe_bytes)
                elf_meta = {"needed": needed, "runpath": runpath, "rpath": rpath, "glibc_min": glibc}
                log(f"openkami_elf: {json.dumps(elf_meta)}")
                if runpath != ["$ORIGIN"] or rpath:
                    problems.append(f"openkami RUNPATH must be ['$ORIGIN'] with empty RPATH (got {runpath}, {rpath})")
                problems.extend(f"openkami: {p}" for p in package_linux.segment_problems(exe_bytes))
                if set(needed) - package_linux.ALLOWED_NEEDED:
                    problems.append(f"openkami unexpected NEEDED: {sorted(set(needed) - package_linux.ALLOWED_NEEDED)}")
                if glibc == "?" or tuple(int(x) for x in glibc.split(".")) > package_linux.GLIBC_FLOOR:
                    problems.append(f"openkami requires glibc {glibc} (floor is 2.34)")
            except (SystemExit, Exception) as exc:
                problems.append(f"openkami ELF dynamic parse failed: {exc}")

            # 32-byte original-window scan when orig/main.dll and ELF manifest are present locally
            orig_dll = ROOT / "orig" / "main.dll"
            elf_mf = ROOT / "build" / "s3" / "data_elf" / "manifest.json"
            if orig_dll.is_file() and elf_mf.is_file() and not p_probs:
                try:
                    import io
                    import contextlib
                    buf = io.StringIO()
                    with contextlib.redirect_stdout(buf):
                        w_probs = package_linux.scan_original_bytes(
                            exe_p, orig_dll, patch_p, json.loads(elf_mf.read_text(encoding="utf-8"))
                        )
                    for ln in buf.getvalue().strip().splitlines():
                        log(ln.strip())
                    problems.extend(w_probs)
                except (SystemExit, Exception) as exc:
                    problems.append(f"openkami original-byte window scan failed: {exc}")

            # Every byte that could be the original's. This one is not optional: without its inputs the audit fails.
            try:
                l_probs, l_counts = leak_audit.audit_linux(exe_p)
                log(f"leak_audit: {leak_audit.summary(l_counts)}")
                problems.extend(f"leak audit: {p}" for p in l_probs[:20])
            except (SystemExit, Exception) as exc:
                problems.append(f"leak audit failed: {exc!r} (build/s3/data_elf has to be from the package's commit)")

    sdl_p = top_root / "libSDL3.so.0"
    if sdl_p.is_file():
        sdl_bytes = sdl_p.read_bytes()
        if sdl_bytes[:4] != b"\x7fELF":
            problems.append("libSDL3.so.0 is not an ELF shared object")
        else:
            try:
                s_needed, s_runpath, s_rpath, s_glibc, s_soname = package_linux.elf_dynamic(sdl_bytes)
                log(f"sdl3_elf: soname={s_soname} needed={s_needed} glibc_min={s_glibc}")
                if s_soname != "libSDL3.so.0":
                    problems.append(f"libSDL3.so.0 SONAME is {s_soname!r}")
                if s_runpath or s_rpath:
                    problems.append(f"libSDL3.so.0 has RPATH/RUNPATH {s_runpath + s_rpath}")
                if set(s_needed) - package_linux.SDL3_NEEDED:
                    problems.append(f"libSDL3.so.0 non-portable NEEDED: {sorted(set(s_needed) - package_linux.SDL3_NEEDED)}")
                if s_glibc == "?" or tuple(int(x) for x in s_glibc.split(".")) > package_linux.GLIBC_FLOOR:
                    problems.append(f"libSDL3.so.0 requires glibc {s_glibc} (floor is 2.34)")
            except (SystemExit, Exception) as exc:
                problems.append(f"libSDL3.so.0 ELF dynamic parse failed: {exc}")

    desk_p = top_root / "openkami.desktop"
    if desk_p.is_file():
        desk_lines = desk_p.read_text(encoding="utf-8", errors="replace").splitlines()
        if "StartupWMClass=openkami" not in desk_lines or "Icon=openkami" not in desk_lines:
            problems.append("openkami.desktop missing StartupWMClass=openkami or Icon=openkami")

    report = {
        "tarball": str(tarball_path),
        "sha256": digest,
        "version_expected": version,
        "unpack_dir": str(unpack_resolved),
        "files_count": len(seen_files),
        "files": sorted(seen_files),
        "patch": patch_meta,
        "elf": elf_meta,
        "problems": problems,
        "passed": len(problems) == 0,
    }
    log_path.with_suffix(".json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8", newline="\n")

    elapsed = time.monotonic() - t0
    if problems:
        log("LINUX TARBALL AUDIT FAILED:")
        for pr in problems:
            log("  - " + pr)
        log_path.write_text("\n".join(log_lines) + "\n", encoding="utf-8", newline="\n")
        detail = f"{len(problems)} issue(s): {problems[0][:72]}"
        print(f"   -> FAIL ({elapsed:.1f}s): {detail} (log: {log_rel})", flush=True)
        return False, elapsed, detail, digest

    log("SHIPPED ORIGINAL BYTES: 0")
    log("LINUX TARBALL AUDIT PASSED")
    log_path.write_text("\n".join(log_lines) + "\n", encoding="utf-8", newline="\n")
    detail = f"0 game bytes, 0 store names, {len(seen_files)} files"
    print(f"   -> PASS ({elapsed:.1f}s): {detail}", flush=True)
    return True, elapsed, detail, digest


def print_summary(
    version: str,
    rows: list[tuple[str, str, float, str]],
    packages: list[tuple[str, Path, str]],
    overall_ok: bool,
) -> str:
    lines = ["", f"=== OpenKami {version} Release Gate Summary ==="]
    w_gate = max(26, *(len(r[0]) for r in rows))
    lines.append(f"{'Gate':<{w_gate}}  {'Result':<6}  {'Time':>7}  Detail")
    lines.append(f"{'-' * w_gate}  {'-' * 6}  {'-' * 7}  {'-' * 44}")
    for gate, res, sec, detail in rows:
        t_str = f"{sec:.1f}s" if sec > 0 else "-"
        lines.append(f"{gate:<{w_gate}}  {res:<6}  {t_str:>7}  {detail}")

    if packages:
        lines.append("")
        lines.append("Packages (SHA-256):")
        for label, pkg_path, digest in packages:
            sz_mb = pkg_path.stat().st_size / 1e6 if pkg_path.is_file() else 0.0
            lines.append(f"  {label:<8} {rel_str(pkg_path)} ({sz_mb:.1f} MB)")
            lines.append(f"           sha256: {digest}")

    lines.append("")
    lines.append("RELEASE PASSED" if overall_ok else "RELEASE FAILED")
    text = "\n".join(lines)
    print(text, flush=True)
    return text


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(
        description=__doc__,
        formatter_class=argparse.RawDescriptionHelpFormatter,
    )
    ap.add_argument("--version", default=read_version(), help="Release version (default: config/version.txt)")
    ap.add_argument("--linux-tarball", default=None, help="Optional Linux .tar.gz release archive to unpack and audit")
    ap.add_argument(
        "--linux-audit-dir",
        default=str(ROOT / "build" / "linux_audit"),
        help="Unpack directory for --linux-tarball audit (default: build/linux_audit)",
    )
    ap.add_argument(
        "--log-dir",
        default=str(ROOT / "build" / "release_logs"),
        help="Directory for per-step subprocess log files (default: build/release_logs)",
    )
    ap.add_argument("--skip-build", action="store_true", help="Skip kernel build and check.py (re-verify existing build)")
    ap.add_argument(
        "--timeout",
        type=int,
        default=1200,
        help="Maximum timeout in seconds for long build/check steps (default: 1200)",
    )
    ap.add_argument(
        "--heartbeat",
        type=int,
        default=15,
        help="Seconds between subprocess progress lines (default: 15)",
    )
    a = ap.parse_args(argv)

    log_dir = Path(a.log_dir).resolve()
    log_dir.mkdir(parents=True, exist_ok=True)
    py = [sys.executable, "-I"]
    msvc143 = str(ROOT / "tools" / "msvc143.cmd")

    rows: list[tuple[str, str, float, str]] = []
    packages: list[tuple[str, Path, str]] = []
    overall_ok = True
    total_steps = 6 + (1 if a.linux_tarball else 0)

    # Gate 1: Build SDL_GPU kernel (auto-configure port/ if CMakeCache.txt is missing)
    if a.skip_build:
        rows.append(("build (port SDL_GPU)", "SKIP", 0.0, "--skip-build"))
        rows.append(("tools/check.py", "SKIP", 0.0, "--skip-build"))
    else:
        t_build = 0.0
        ok = True
        detail = ""
        if not (ROOT / "build" / "port" / "CMakeCache.txt").is_file():
            ok, dt, detail = run_guarded(
                f"[1a/{total_steps}]",
                "configure port (cmake)",
                [
                    "cmd", "/c", msvc143, "cmake", "--preset", "default",
                    "-DCMAKE_MSVC_DEBUG_INFORMATION_FORMAT=Embedded",
                    "-DCMAKE_POLICY_DEFAULT_CMP0141=NEW",
                ],
                log_dir / "01a_configure_port.txt",
                timeout_sec=min(a.timeout, 600),
                heartbeat_sec=a.heartbeat,
                cwd=ROOT / "port",
            )
            t_build += dt
        if ok:
            ok, dt, detail = run_guarded(
                f"[1/{total_steps}]",
                "build (cmake --build build/port)",
                ["cmd", "/c", msvc143, "cmake", "--build", "build/port"],
                log_dir / "01_build_port.txt",
                timeout_sec=a.timeout,
                heartbeat_sec=a.heartbeat,
            )
            t_build += dt
        rows.append(("build (port SDL_GPU)", "PASS" if ok else "FAIL", t_build, detail))
        if not ok:
            overall_ok = False

        # Gate 2: tools/check.py (must print CHECK PASSED)
        if overall_ok:
            ok, dt, detail = run_guarded(
                f"[2/{total_steps}]",
                "tools/check.py",
                py + ["tools/check.py"],
                log_dir / "02_check.txt",
                timeout_sec=a.timeout,
                heartbeat_sec=a.heartbeat,
                expect="CHECK PASSED",
            )
            rows.append(("tools/check.py", "PASS" if ok else "FAIL", dt, detail))
            if not ok:
                overall_ok = False

    # Gate 3: tools/main_patch.py
    if overall_ok:
        ok, dt, detail = run_guarded(
            f"[3/{total_steps}]",
            "tools/main_patch.py",
            py + ["tools/main_patch.py"],
            log_dir / "03_main_patch.txt",
            timeout_sec=min(a.timeout, 300),
            heartbeat_sec=a.heartbeat,
            expect="MAIN PATCH PASSED",
        )
        rows.append(("tools/main_patch.py", "PASS" if ok else "FAIL", dt, detail))
        if not ok:
            overall_ok = False

    # Gate 4: tools/binary_audit.py --release
    if overall_ok:
        ok, dt, detail = run_guarded(
            f"[4/{total_steps}]",
            "tools/binary_audit.py --release",
            py + ["tools/binary_audit.py", "--release"],
            log_dir / "04_binary_audit.txt",
            timeout_sec=min(a.timeout, 180),
            heartbeat_sec=a.heartbeat,
            expect="SHIPPED ORIGINAL BYTES: 0",
        )
        rows.append(("tools/binary_audit.py --release", "PASS" if ok else "FAIL", dt, detail))
        if not ok:
            overall_ok = False

    # Gate 5: tools/leak_audit.py
    if overall_ok:
        ok, dt, detail = run_guarded(
            f"[5/{total_steps}]",
            "tools/leak_audit.py",
            py + ["tools/leak_audit.py", "--self-test"],
            log_dir / "05_leak_audit.txt",
            timeout_sec=min(a.timeout, 180),
            heartbeat_sec=a.heartbeat,
            expect="LEAK AUDIT PASSED",
        )
        rows.append(("tools/leak_audit.py", "PASS" if ok else "FAIL", dt, detail))
        if not ok:
            overall_ok = False

    # Gate 6: tools/package_release.py (--skip-build since Gates 1-2 just built and checked everything)
    if overall_ok:
        ok, dt, detail = run_guarded(
            f"[6/{total_steps}]",
            "tools/package_release.py",
            py + ["tools/package_release.py", "--version", a.version, "--skip-build"],
            log_dir / "06_package_release.txt",
            timeout_sec=min(a.timeout, 300),
            heartbeat_sec=a.heartbeat,
            expect="PACKAGE PASSED",
        )
        rows.append(("tools/package_release.py", "PASS" if ok else "FAIL", dt, detail))
        if ok:
            win_zip = ROOT / "build" / "release" / f"OpenKami-{a.version}-win64.zip"
            if win_zip.is_file():
                packages.append(("Windows", win_zip, sha256_file(win_zip)))
            else:
                rows[-1] = ("tools/package_release.py", "FAIL", dt, f"missing {rel_str(win_zip)}")
                overall_ok = False
        else:
            overall_ok = False

    # Gate 7 (optional): --linux-tarball audit
    if a.linux_tarball:
        lt_path = Path(a.linux_tarball)
        if not lt_path.is_absolute():
            lt_path = (ROOT / lt_path).resolve()
        ok, dt, detail, lt_sha = audit_linux_tarball(
            lt_path,
            a.version,
            Path(a.linux_audit_dir),
            log_dir / "07_linux_tarball_audit.txt",
        )
        rows.append(("linux tarball audit", "PASS" if ok else "FAIL", dt, detail))
        if lt_sha:
            packages.append(("Linux", lt_path, lt_sha))
        if not ok:
            overall_ok = False

    summary_text = print_summary(a.version, rows, packages, overall_ok)
    (log_dir / "summary.txt").write_text(summary_text.lstrip("\n") + "\n", encoding="utf-8", newline="\n")
    (log_dir / "summary.json").write_text(
        json.dumps(
            {
                "version": a.version,
                "passed": overall_ok,
                "gates": [{"gate": g, "result": r, "seconds": round(s, 2), "detail": d} for g, r, s, d in rows],
                "packages": [
                    {"platform": lbl, "path": rel_str(p), "size_bytes": p.stat().st_size if p.is_file() else 0, "sha256": h}
                    for lbl, p, h in packages
                ],
            },
            indent=2,
        ) + "\n",
        encoding="utf-8",
        newline="\n",
    )
    return 0 if overall_ok else 1


if __name__ == "__main__":
    sys.exit(main())
