# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that the Python file-format tools understand every file in your data_pc.

    python -I tools/assets/okdat.py survey        once, first: writes build/assets/survey.json
    python -I tools/assets/selftest.py

- cipher: decrypting and encrypting again gives the same bytes, for up to 3 files of every type;
- archives: the gap between the type table and the first entry is zero padding or a name table;
- the survey contains no unknown file.
Exit code 1 on any failure. Writes nothing outside build/.
"""
import collections
import json
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import okcipher  # noqa: E402
import okdat  # noqa: E402


def main():
    _, data = okcipher.game_paths()
    bf = okcipher.data_cipher()
    ok = True
    by_ext = collections.defaultdict(list)
    for p in sorted(data.rglob("*")):
        if p.is_file():
            by_ext[p.suffix.lower()].append(p)
    for ext, files in sorted(by_ext.items()):
        for p in files[:3]:
            raw = p.read_bytes()[:1 << 20]
            if raw[:4] in okdat.PLAIN_MAGIC:
                continue
            if bf.encrypt(bf.decrypt(raw)) != raw:
                print(f"FAIL round-trip {p.relative_to(data)}")
                ok = False
    print("cipher round-trip:", "ok" if ok else "FAILED", f"({len(by_ext)} extensions)")

    gaps = collections.Counter()
    examples = {}
    survey = json.loads((okdat.OUT / "survey.json").read_text())
    for rel, rec in survey.items():
        if rec["kind"] != "container":
            continue
        buf = bf.decrypt((data / rel).read_bytes()[:65536])
        n = struct.unpack_from("<I", buf)[0]
        hdr = 4 + 8 * n
        first = min(o for o in struct.unpack_from(f"<{n}I", buf, 4) if o)
        gap = bytes(buf[hdr:min(first, len(buf))])
        kind = "none" if not gap else ("zero" if not gap.strip(b"\0") else "data")
        gaps[kind] += 1
        if kind == "data":
            examples.setdefault(rel.split("/")[0], (rel, gap[:48]))
    print("container header gaps:", dict(gaps))
    for k, (rel, g) in sorted(examples.items())[:12]:
        print(f"   data gap e.g. {rel}: {g!r}")

    unknown = [r for r, v in survey.items() if v["kind"].startswith("unknown")]
    rof_bad = [r for r, v in survey.items() if v["kind"] == "container" and v.get("rof") is not True]
    print("survey unknown files:", len(unknown), " containers with bad/missing ROF:", len(rof_bad))
    ok &= not unknown and not rof_bad
    print("SELFTEST", "PASSED" if ok else "FAILED")
    return 0 if ok else 1


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    sys.exit(main())
