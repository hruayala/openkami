# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that orig/ holds the supported version of the original program files.

    python -I tools/verify_baseline.py
    python -I tools/verify_baseline.py "C:/path/to/Okami HD"     check the game folder, then copy the files into orig/

The expected checksums are in config/hashes.json. Exit code 1 if a file is missing or different.
orig/hashes_local.json (optional) can list more accepted checksums per file.
"""
import hashlib
import json
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ORIG = ROOT / "orig"


def sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def accepted_hashes() -> dict[str, set[str]]:
    """File name -> the SHA-256 sums that are accepted for it."""
    table = json.loads((ROOT / "config" / "hashes.json").read_text(encoding="utf-8"))
    accepted = {name: {info["sha256"]} for name, info in table.items() if not name.startswith("_")}
    local = ORIG / "hashes_local.json"
    if local.is_file():
        for name, sums in json.loads(local.read_text(encoding="utf-8")).items():
            if name in accepted:
                accepted[name].update(sums)
    return accepted


def main() -> int:
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return 0
    game_dir = Path(sys.argv[1]) if len(sys.argv) > 1 else None
    ok = True
    for name, sums in accepted_hashes().items():
        src = (game_dir or ORIG) / name
        if not src.exists():
            print(f"MISSING   {name} ({src})")
            ok = False
            continue
        digest = sha256(src)
        if digest not in sums:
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
