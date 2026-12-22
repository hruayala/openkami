# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that orig/ holds the supported version of the original program files.

    python -I tools/verify_baseline.py
    python -I tools/verify_baseline.py "C:/path/to/Okami HD"     check the game folder, then copy the files into orig/

The expected checksums are in config/hashes.json. Exit code 1 if a file is missing or different.
okami.exe is accepted in either of the two forms listed there; okami.signed.exe is optional.
"""
import hashlib
import json
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ORIG = ROOT / "orig"
# name in orig/ -> name in the game folder
SOURCES = {
    "main.dll": "main.dll",
    "flower_kernel.dll": "flower_kernel.dll",
    "okami.exe": "okami.exe",
    "okami.signed.exe": "okami.exe",    # the game folder's okami.exe is this one when its checksum matches
}
OPTIONAL = {"okami.signed.exe"}


def sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def main() -> int:
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return 0
    expected = {k: v for k, v in json.loads((ROOT / "config" / "hashes.json").read_text()).items() if not k.startswith("_")}
    game_dir = Path(sys.argv[1]) if len(sys.argv) > 1 else None
    ok = True
    for name, info in expected.items():
        src = (game_dir / SOURCES[name]) if game_dir else ORIG / name
        if not src.exists():
            if name in OPTIONAL:
                print(f"SKIPPED   {name} (optional, not present)")
                continue
            print(f"MISSING   {name} ({src})")
            ok = False
            continue
        digest = sha256(src)
        accepted = {info["sha256"]}
        if name == "okami.exe":
            accepted.add(expected["okami.signed.exe"]["sha256"])     # either form is fine
        if name in OPTIONAL and game_dir and digest != info["sha256"]:
            print(f"SKIPPED   {name} (optional: okami.exe is the other accepted form)")
            continue
        if digest not in accepted:
            print(f"MISMATCH  {name}: {digest}")
            ok = False
            continue
        print(f"OK        {name}")
        if game_dir:
            ORIG.mkdir(exist_ok=True)
            shutil.copy2(src, ORIG / name)
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
