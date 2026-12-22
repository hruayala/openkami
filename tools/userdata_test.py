# SPDX-License-Identifier: GPL-3.0-or-later
"""Test where OpenKami stores saves and settings, and how it copies them from an older folder.

    python -I tools/userdata_test.py [--keep]

It builds tools/userdata_test.cpp with src/kernel/m2/UserData.cpp and runs it on temporary folders below
build/userdata_test/run: a program folder with and without portable.txt, a read-only one, and a made-up APPDATA with
saves of the original game and of an early OpenKami version. It checks where data goes, that nothing is overwritten,
that the old files stay as they were and that a second start copies nothing. Your real APPDATA is not used.
--keep leaves the test folders in place. Exit code 0 if every check passed.
"""
import hashlib
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "build" / "userdata_test"
RUN = OUT / "run"
EXE = OUT / "userdata_test.exe"
failures = []


def check(cond, what):
    print(("ok   " if cond else "FAIL ") + what)
    if not cond:
        failures.append(what)


def build():
    OUT.mkdir(parents=True, exist_ok=True)
    cmd = ["cmd", "/c", str(ROOT / "tools" / "msvc140.cmd"), "cl", "/nologo", "/O2", "/EHsc", "/W3", "/MT",
           "/I", str(ROOT / "include"), str(ROOT / "tools" / "userdata_test.cpp"),
           str(ROOT / "src" / "kernel" / "m2" / "UserData.cpp"), "shell32.lib", f"/Fe:{EXE}"]
    r = subprocess.run(cmd, cwd=OUT, capture_output=True, text=True, timeout=600)
    if r.returncode:
        sys.stdout.write(r.stdout + r.stderr)
        raise SystemExit("build failed")


def tool(*args):
    r = subprocess.run([str(EXE)] + [str(a) for a in args], capture_output=True, text=True, timeout=60)
    if r.returncode:
        raise SystemExit(f"userdata_test {args[0]} failed: {r.stderr}")
    return r.stdout.strip()


def select(exe_dir, appdata):
    kind, root, why = tool("select", exe_dir, appdata).split("|", 2)
    return kind, Path(root), why


def write(path, text):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_bytes(text.encode())


def snapshot(folder):
    return {p.relative_to(folder).as_posix(): hashlib.sha256(p.read_bytes()).hexdigest()
            for p in sorted(folder.rglob("*")) if p.is_file()}


def fake_appdata(base):
    app = base / "AppData"
    legacy = app / "OKAMI HD"
    write(legacy / "okami_cnf.ini", "cnf-legacy")
    write(legacy / "keybinding.json", "keys-legacy")
    write(legacy / "trophies.txt", "trophies-legacy")
    write(legacy / "saves" / "OKAMI" / "a.dat", "a-legacy")
    write(legacy / "saves" / "OKAMI" / "b.dat", "b-legacy")
    interim = app / "OpenKami" / "saves"
    write(interim / "12345" / "b.dat", "b-interim")
    write(interim / "12345" / "c.dat", "c-interim")
    write(interim / "notanid" / "d.dat", "d-other")
    return app


def whoami():
    return subprocess.run(["whoami"], capture_output=True, text=True).stdout.strip()


def main():
    keep = "--keep" in sys.argv
    build()
    if RUN.exists():
        shutil.rmtree(RUN)
    RUN.mkdir(parents=True)

    # 1. portable.txt next to the exe, folder writable -> <exe>/user
    app = fake_appdata(RUN / "p")
    exe = RUN / "p" / "game"
    write(exe / "portable.txt", "")
    kind, root, why = select(exe, app)
    check(kind == "portable" and root == exe / "user" and root.is_dir(), f"portable root: {kind} {root} ({why})")
    check(not (root / ".openkami_write_test").exists(), "portable: write probe removed")

    # 2. migration into the portable root; one target exists already and must be kept
    write(root / "keybinding.json", "keys-mine")
    before = snapshot(app)
    n = tool("migrate", root, app)
    check(n == "5", f"portable migrate copied 5 files (got {n})")
    got = {k: (root / k).read_text() for k in ("okami_cnf.ini", "keybinding.json", "trophies.txt",
                                                  "saves/OKAMI/a.dat", "saves/OKAMI/b.dat", "saves/OKAMI/c.dat")
           if (root / k).exists()}
    check(got == {"okami_cnf.ini": "cnf-legacy", "keybinding.json": "keys-mine", "trophies.txt": "trophies-legacy",
                  "saves/OKAMI/a.dat": "a-legacy", "saves/OKAMI/b.dat": "b-legacy",
                  "saves/OKAMI/c.dat": "c-interim"}, f"portable contents, existing file kept: {got}")
    check(not (root / "saves" / "OKAMI" / "d.dat").exists() and not (root / "saves" / "12345").exists(),
          "only numeric interim folders, flattened into saves/OKAMI")
    check((root / "migrated.txt").is_file(), "migrated.txt written")
    check(snapshot(app) == before, "sources unchanged (copy only)")

    # 3. second start: nothing copied, even when a target file is gone; nothing changed
    (root / "saves" / "OKAMI" / "a.dat").unlink()
    after = snapshot(root)
    n = tool("migrate", root, app)
    check(n == "-1", f"second migrate copies nothing (got {n})")
    check(snapshot(root) == after and snapshot(app) == before, "second migrate changed nothing")

    # 4. no portable.txt -> <APPDATA>/OpenKami, which is also the interim folder
    app = fake_appdata(RUN / "s")
    exe = RUN / "s" / "game"
    exe.mkdir(parents=True)
    before = snapshot(app)
    kind, root, why = select(exe, app)
    check(kind == "standard" and root == app / "OpenKami" and "no portable.txt" in why,
          f"standard root: {kind} {root} ({why})")
    check(not (exe / "user").exists(), "standard: no user folder next to the exe")
    n = tool("migrate", root, app)
    check(n == "6", f"standard migrate copied 6 files (got {n})")
    check((root / "saves" / "OKAMI" / "b.dat").read_text() == "b-legacy" and
          (root / "saves" / "OKAMI" / "c.dat").read_text() == "c-interim", "standard: legacy wins, interim fills gaps")
    check((root / "saves" / "12345" / "b.dat").read_text() == "b-interim" and
          (root / "saves" / "notanid" / "d.dat").exists(), "standard: interim folders left in place")
    check(tool("migrate", root, app) == "-1", "standard: second migrate copies nothing")
    check(all(snapshot(app).get(k) == v for k, v in before.items()), "standard: no source file changed")

    # 5. portable.txt in a read-only exe folder -> standard folder, reason logged, nothing created next to the exe
    app = fake_appdata(RUN / "r")
    exe = RUN / "r" / "game"
    write(exe / "portable.txt", "")
    user = whoami()
    subprocess.run(["icacls", str(exe), "/deny", f"{user}:(OI)(CI)(WD,AD)"], capture_output=True, check=True)
    try:
        kind, root, why = select(exe, app)
        check(kind == "standard" and root == app / "OpenKami" and "cannot be created or written" in why,
              f"read-only exe folder falls back: {kind} {root} ({why})")
        check(not (exe / "user").exists(), "read-only: no user folder created")
    finally:
        subprocess.run(["icacls", str(exe), "/remove:d", user], capture_output=True)

    # 6. Linux-style APPDATA (a POSIX path) -> lower-case folder name; only the name is checked here
    kind, root, why = select(RUN / "nowhere", "/home/user/.local/share")
    check(kind == "standard" and root.as_posix().endswith("/home/user/.local/share/openkami"), f"posix appdata: {root}")

    if not keep:
        shutil.rmtree(RUN, ignore_errors=True)
    print(f"{'PASSED' if not failures else 'FAILED'}: {len(failures)} failure(s)")
    return 1 if failures else 0


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    sys.exit(main())
