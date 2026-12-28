# SPDX-License-Identifier: GPL-3.0-or-later
"""Decode every movie of your copy of the game with OpenKami's movie decoder and report problems.

    python -I tools/assets/usmcheck.py [--exe build/port/usmcheck.exe] [--jobs 4] [--only ev05]

Prints counts only: no key, no pictures, no sound, and nothing is written. The key is read from your main.dll.
"""
import argparse
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import iced_x86  # noqa: E402
import okcipher  # noqa: E402
from pe import Image  # noqa: E402

KEY_FUNCTION = 0x1804BD5E0  # main.dll: the game's start of its movie player, which hands over the key


def movie_key(main_dll):
    img = Image(str(main_dll))
    size = img.func_extents[KEY_FUNCTION] - KEY_FUNCTION
    for ins in iced_x86.Decoder(64, img.read(KEY_FUNCTION, size), ip=KEY_FUNCTION):
        for k in range(ins.op_count):
            if ins.op_kind(k) == iced_x86.OpKind.IMMEDIATE64:
                return ins.immediate(k)
    raise SystemExit("no movie key found in main.dll")


def run(exe, key, path):
    done = subprocess.run([str(exe)], input=struct.pack("<Q", key) + str(path).encode() + b"\n", capture_output=True, timeout=300)
    if done.returncode:
        raise SystemExit(f"usmcheck ended with {done.returncode} on {path.name}")
    return path.name, done.stdout.decode(errors="replace").rstrip("\n").split("\t")[1:]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exe", type=Path, default=okcipher.ROOT / "build/port" / ("usmcheck.exe" if sys.platform == "win32" else "usmcheck"))
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--only", default="", help="only movies whose name contains this")
    args = ap.parse_args()
    main_dll, data = okcipher.game_paths()
    key = movie_key(main_dll)
    paths = sorted((p for p in data.rglob("*.usm") if args.only in p.name), key=lambda p: -p.stat().st_size)
    with ThreadPoolExecutor(args.jobs) as pool:
        rows = sorted(pool.map(lambda p: run(args.exe, key, p), paths))

    pictures, bad, slowest = 0, 0, (0.0, "")
    for name, r in rows:
        if len(r) != 12:
            print(f"{name}: {r[0]}")
            bad += 1
            continue
        numbers = [int(x) for x in r[1:11]]
        width, height, told, shown, i, p, b, damaged, frames, decoded = numbers
        pictures += shown
        slowest = max(slowest, (float(r[11]) / max(shown, 1) * 1000, f"{name} ({width}x{height})"))
        if r[0] != "ok" or told != shown or damaged or frames != decoded:
            bad += 1
            print(f"{name}: {r[0]}, {shown} of {told} pictures, {damaged} damaged rows, {decoded} of {frames} sound frames")
    print(f"{len(rows)} movies, {pictures} pictures, {bad} movies with a problem")
    print(f"slowest: {slowest[0]:.1f} ms per picture on one thread, {slowest[1]}")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
