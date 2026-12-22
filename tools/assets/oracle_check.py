# SPDX-License-Identifier: GPL-3.0-or-later
"""Compare the C++ file-format code in port/ with the Python version, on your game files.

    python -I tools/assets/oracle_check.py                      a fixed set of sample files
    python -I tools/assets/oracle_check.py <path in data_pc> ...

Build port/ first: it uses build/port/okdump.exe. Both sides print the same listing (entries with checksums, texture
headers, model summaries). Any difference is a failure (exit code 1).
"""
import struct
import subprocess
import sys
import zlib
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import okcipher  # noqa: E402
import okdat  # noqa: E402
import okmodel  # noqa: E402

SAMPLE = ["it/it00.dat", "it/it01.dat", "pl/pl00.dat", "em/em00.dat", "st1/r100.dat", "st1/r100.bin", "hl/hl00.dat",
          "etc/core.dat", "id/idbossresult.idd"]
DDS_FMT = {71: 1, 72: 1, 74: 2, 75: 2, 77: 3, 78: 3, 98: 4, 99: 4, 28: 5, 29: 5}


def dds_line(buf, off, size, p):
    h = bytes(buf[off:off + 148])
    if len(h) < 128 or h[:4] != b"DDS ":
        return f"dds {p} unsupported"
    hgt, wid = struct.unpack_from("<II", h, 12)
    mips = max(1, struct.unpack_from("<I", h, 28)[0])
    pf, cc = struct.unpack_from("<I4s", h, 80)
    hdr = 128
    if pf & 4 and cc == b"DX10":
        fmt = DDS_FMT.get(struct.unpack_from("<I", h, 128)[0])
        hdr = 148
    elif pf & 4:
        fmt = {b"DXT1": 1, b"DXT3": 2, b"DXT5": 3}.get(cc)
    else:
        fmt = 5 if struct.unpack_from("<I", h, 88)[0] == 32 else None
    if fmt is None:
        return f"dds {p} unsupported"
    w, hh, o, n = wid, hgt, hdr, 0
    for _ in range(mips):
        b = w * hh * 4 if fmt == 5 else ((w + 3) // 4) * ((hh + 3) // 4) * (8 if fmt == 1 else 16)
        if o + b > size:
            break
        o += b
        n += 1
        w, hh = max(1, w // 2), max(1, hh // 2)
    return f"dds {p} fmt={fmt} {wid}x{hgt} mips={n}" if n else f"dds {p} unsupported"


def python_listing(rel):
    _, data = okcipher.game_paths()
    buf, _ = okdat.load(data / rel)
    out = [f"file {rel} size={len(buf):x} crc={zlib.crc32(bytes(buf)):08x}"]

    def visit(es, path):
        for e in es:
            p = f"{path}/{e.name}"
            off = e.offset
            out.append(f"entry {p} {e.type} off={off:x} size={e.size:x} crc={zlib.crc32(bytes(buf[off:off + e.size])):08x}")
            if e.type in ("MD", "SCR"):
                try:
                    m = okmodel.parse_model(buf, off, e.size)
                    for mi, mesh in enumerate(m["meshes"]):
                        for si, sm in enumerate(mesh["subs"]):
                            s16 = lambda x: x - 65536 if x >= 32768 else x
                            sx = sum(float(v[0]) + float(v[1]) + float(v[2]) for v in sm.verts)
                            if sm.texmap:
                                su = sum(s16(u) / 4096.0 - s16(v) / 4096.0 for u, v in sm.texmap)
                            else:
                                su = 0.0
                            sc = sum(sum(c) for c in sm.colour) if sm.colour else 512 * sm.count
                            out.append(f"model {p} m{mi} s{si} type={m['type']} verts={sm.count} idx={3 * len(okmodel.triangles(sm.verts))} "
                                       f"tex={sm.texture} possum={sx:.3f} uvsum={su:.4f} colsum={sc}")
                except ValueError as err:
                    out.append(f"model {p} error {err}")
            if e.type == "DDS":
                out.append(dds_line(buf, off, e.size, p))
            # absolute offsets for children, like the C++ side
            if e.children:
                for c in e.children:
                    c.offset += off
                visit(e.children, p)
    es = okdat.walk(buf, 0, len(buf)) or []
    visit(es, "")
    return out


def main():
    rels = sys.argv[1:] or SAMPLE
    main_dll, data = okcipher.game_paths()
    exe = okcipher.ROOT / "build" / "port" / "okdump.exe"
    if not exe.exists():
        print("build/port/okdump.exe is missing: build port/ first (docs/BUILD.md)")
        return 2
    r = subprocess.run([str(exe), str(data), str(main_dll), *rels], capture_output=True, text=True)
    if r.returncode:
        print(r.stderr)
        raise SystemExit("okdump failed")
    cpp = r.stdout.splitlines()
    py = []
    for rel in rels:
        py += python_listing(rel)
    bad = [(a, b) for a, b in zip(cpp, py) if a != b]
    if len(cpp) != len(py):
        print(f"line count differs: C++ {len(cpp)}, Python {len(py)}")
    for a, b in bad[:20]:
        print(f"C++: {a}\nPy : {b}\n")
    ok = not bad and len(cpp) == len(py)
    print(f"{len(cpp)} lines compared over {len(rels)} files: {'IDENTICAL' if ok else 'DIFFERENT'}")
    return 0 if ok else 1


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    sys.exit(main())
