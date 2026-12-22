# SPDX-License-Identifier: GPL-3.0-or-later
"""Generate the translated library code of main.dll from your own copy of the game.

main.dll contains two libraries that are not part of Okami: CRI Middleware's audio and video library and Microsoft's
Visual C++ runtime. They belong to their owners, so this repository does not contain them in any form.

CRI's library is not translated: main.dll keeps the original block (tools/s3extract.py), and a download gets it from
the player's own copy at the first start. Microsoft's runtime is translated by this tool from orig/main.dll
(tools/import_assets.py puts it there) into C++ files that only your build uses:

    src/main/lifted_crt    Microsoft's runtime

Git ignores the folder. tools/build.py, tools/clangbuild.py and tools/linuxgame.py run this for you.

    python -I tools/gen_library_code.py            generate what is missing or out of date
    python -I tools/gen_library_code.py --check    generate in memory and compare with the recorded checksums
    python -I tools/gen_library_code.py --update   record new checksums (after a change to tools/lift.py)

config/library_code.json lists the functions and the checksum of every generated file.
"""
import argparse
import hashlib
import json
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
CONFIG = ROOT / "config" / "library_code.json"
SRC = ROOT / "src" / "main"
BUCKET = 16   # address bits per file
# Folders that earlier versions generated. The linkers take every object file they find, so what is left of these (the
# sources and their objects) has to go before a build.
RETIRED = ("lifted_cri",)


def remove_retired():
    for name in RETIRED:
        for folder in (SRC / name, *(ROOT / "build").glob(f"*/obj/main/{name}"), ROOT / "build" / "obj" / "main" / name,
                       ROOT / "build" / "clang" / "MAIN" / "obj" / name):
            if not folder.is_dir():
                continue
            for p in folder.iterdir():
                if p.suffix in (".cpp", ".obj", ".o", ".d"):
                    p.unlink()
            folder.rmdir()
            print(f"gen_library_code: removed {folder.relative_to(ROOT).as_posix()} (no longer used)")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def current(spec):
    """Whether every generated file exists with its recorded checksum, and no other."""
    for name, part in spec["folders"].items():
        folder = SRC / name
        if {p.name for p in folder.glob("*.cpp")} != set(part["files"]):
            return False
        if any(sha((folder / f).read_bytes()) != h for f, h in part["files"].items()):
            return False
    return True


def translate(spec):
    """folder -> {file name: contents}."""
    import lift
    prog = lift.Prog(fields={})
    out = {}
    for name, part in spec["folders"].items():
        files = {}
        for a in (int(x, 16) for x in part["functions"]):
            fn = lift.Lifter(prog, a)
            text = fn.lift()
            files.setdefault(a >> BUCKET, []).append((a, text, set(fn.ext)))
        out[name] = {}
        with tempfile.TemporaryDirectory() as tmp:
            for b, funcs in files.items():
                p = Path(tmp) / f"{b << BUCKET:x}_{(b + 1) << BUCKET:x}.cpp"
                lift.write_tu(p, funcs)
                out[name][p.name] = p.read_bytes()
    return out


def verify(spec, out):
    bad = [f"{name}/{f}" for name, part in spec["folders"].items()
           for f in sorted(set(part["files"]) | set(out[name]))
           if f not in out[name] or sha(out[name][f]) != part["files"].get(f)]
    if bad:
        raise SystemExit(f"gen_library_code: {len(bad)} generated files differ from config/library_code.json "
                         f"({', '.join(bad[:3])}). Either orig/main.dll is another version of the game "
                         "(tools/verify_baseline.py tells), or tools/lift.py changed (then check the result and run "
                         "this tool with --update).")


def ensure():
    """Make the folders current. False (with a note) without orig/main.dll: the rest of main.dll still compiles."""
    remove_retired()
    spec = json.loads(CONFIG.read_text(encoding="utf-8"))
    if current(spec):
        return True
    if not (ROOT / "orig" / "main.dll").exists():
        print("gen_library_code: no orig/main.dll, so the code of its C runtime is left out; linking needs it "
              "(tools/import_assets.py)")
        return False
    try:
        out = translate(spec)
    except ModuleNotFoundError as e:
        raise SystemExit(f"gen_library_code: the Python package that provides '{e.name}' is missing. Install pefile and "
                         "iced-x86 (docs/BUILD.md, section 1.3), or copy src/main/lifted_crt "
                         "from a build of the same commit on another machine (section 7.4).")
    verify(spec, out)
    for name, files in out.items():
        folder = SRC / name
        folder.mkdir(parents=True, exist_ok=True)
        for old in folder.glob("*.cpp"):
            if old.name not in files:
                old.unlink()
        for f, data in files.items():
            if not (folder / f).exists() or (folder / f).read_bytes() != data:
                (folder / f).write_bytes(data)
    print("gen_library_code: " + ", ".join(f"{len(p['functions'])} functions in src/main/{n}"
                                           for n, p in spec["folders"].items()))
    return True


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--check", action="store_true", help="generate in memory and compare with the checksums")
    ap.add_argument("--update", action="store_true", help="record the checksums of what this version generates")
    args = ap.parse_args()
    if not (args.check or args.update):
        return 0 if ensure() else 1
    spec = json.loads(CONFIG.read_text(encoding="utf-8"))
    out = translate(spec)
    if args.update:
        for name, part in spec["folders"].items():
            part["files"] = {f: sha(d) for f, d in sorted(out[name].items())}
        CONFIG.write_text(json.dumps(spec, indent=1) + "\n", encoding="utf-8", newline="\n")
        print(f"gen_library_code: {CONFIG.relative_to(ROOT).as_posix()} written")
        return 0
    verify(spec, out)
    print("gen_library_code: OK, the output matches config/library_code.json")
    return 0


if __name__ == "__main__":
    sys.exit(main())
