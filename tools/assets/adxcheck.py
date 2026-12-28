# SPDX-License-Identifier: GPL-3.0-or-later
"""Decode every sound of your copy of the game with OpenKami's ADX decoder and report problems.

    python -I tools/assets/adxcheck.py [--exe build/port/adxcheck.exe] [--jobs 4]

Prints counts only: no key, no sound data, and nothing is written. The key text is read from your main.dll.
"""
import argparse
import collections
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import okcipher  # noqa: E402
import okdat  # noqa: E402
from pe import Image  # noqa: E402

KEY_POINTER = 0x1807A9EE8  # main.dll: the game hands this text to its sound library (0x180448020)
RESULTS = {0: "ok", 1: "not ADX", 2: "unsupported", 3: "damaged header", 9: "data ends early"}


def key_text(main_dll):
    img = Image(str(main_dll))
    return img.read(struct.unpack("<Q", img.read(KEY_POINTER, 8))[0], 64).split(b"\0")[0]


def waves(path):
    """The ADX files inside one file of data_pc."""
    data, _ = okdat.load(path)
    data = bytes(data)
    if path.suffix == ".adx":
        return [data]
    if path.suffix == ".afs2":
        off_size, id_size, count, align = data[5], data[6], *struct.unpack_from("<IH", data, 8)
        at = 16 + count * id_size
        ends = [int.from_bytes(data[at + i * off_size:at + (i + 1) * off_size], "little") for i in range(count + 1)]
        return [data[-(-ends[i] // align) * align:ends[i + 1]] for i in range(count)]
    out, at = [], data.find(b"\x80\0")  # .ses: a header is recognised by its mark in front of the samples
    while at >= 0:
        start = at + struct.unpack_from(">H", data, at + 2)[0] + 4 if at + 20 <= len(data) else 0
        if at % 4 == 0 and at + 26 <= start <= len(data) and data[start - 6:start] == b"(c)CRI":
            channels, frames = data[at + 7], struct.unpack_from(">I", data, at + 12)[0]
            end = start + (frames + 31) // 32 * channels * 18
            out.append(data[at:end])
            at = end - 1
        at = data.find(b"\x80\0", at + 1)
    return out


def run(exe, key, paths):
    sent = []

    def stream():
        yield struct.pack("<I", len(key)) + key
        for p in paths:
            for i, w in enumerate(waves(p)):
                sent.append((p.name, i))
                yield struct.pack("<I", len(w)) + w
        yield b"\0\0\0\0"

    done = subprocess.run([str(exe)], input=b"".join(stream()), capture_output=True, timeout=300)
    rows = [tuple(map(int, line.split())) for line in done.stdout.split(b"\n") if line.strip()]
    if done.returncode or len(rows) != len(sent):
        raise SystemExit(f"adxcheck ended with {done.returncode} after {len(rows)} of {len(sent)} sounds")
    return list(zip(sent, rows))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exe", type=Path, default=okcipher.ROOT / "build/port" / ("adxcheck.exe" if sys.platform == "win32" else "adxcheck"))
    ap.add_argument("--jobs", type=int, default=4)
    args = ap.parse_args()
    main_dll, data = okcipher.game_paths()
    key = key_text(main_dll)
    okcipher.data_cipher()
    paths = [p for s in ("afs2", "ses", "adx") for p in sorted(data.rglob("*." + s))]
    paths.sort(key=lambda p: -p.stat().st_size)
    groups = [paths[i::args.jobs * 4] for i in range(args.jobs * 4)]
    with ThreadPoolExecutor(args.jobs) as pool:
        rows = [r for part in pool.map(lambda g: run(args.exe, key, g), groups) for r in part]

    results = collections.Counter((name.split(".")[-1], RESULTS.get(r[0], r[0])) for (name, _), r in rows)
    for (suffix, name), n in sorted(results.items()):
        print(f"{suffix:6} {name:16} {n}")
    short = sum(r[0] == 0 and r[3] != r[4] for _, r in rows)
    samples = sum(r[4] * r[1] for _, r in rows)
    print(f"{len(rows)} sounds, {sum(r[4] / r[2] for _, r in rows if r[2]) / 3600:.2f} hours, {short} with a wrong length")
    print(f"samples beyond full scale: {sum(r[5] for _, r in rows)} of {samples}, most in one sound: "
          f"{max(r[5] / max(1, r[4] * r[1]) for _, r in rows):.3%}")
    loops = collections.Counter(name.split(".")[-1] for (name, _), r in rows if r[6])
    print("loops: " + ", ".join(f"{suffix} {n}" for suffix, n in sorted(loops.items())))
    for (name, index), r in rows:
        if r[6] and r[7] > 2 * r[8] and r[7] > 300:
            print(f"  {name} sound {index}: step of {r[7]} at the loop, largest step shortly before it {r[8]}")
    return 1 if short or any(r[0] for _, r in rows) else 0


if __name__ == "__main__":
    sys.exit(main())
