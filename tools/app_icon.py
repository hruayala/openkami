# SPDX-License-Identifier: GPL-3.0-or-later
"""OpenKami's application icon: reads assets/icon.png and makes the sizes the packages need.

tools/extract_res.py puts them into OpenKami.exe, and tools/package_linux.py writes the Linux icons
(icons/openkami-<size>.png). To change the icon, replace assets/icon.png (square, 8-bit RGBA, not interlaced,
1024x1024 recommended); both packages follow. Standard library only, because the Linux package is built on machines
that have nothing else.
"""
import functools
import struct
import zlib
from pathlib import Path

SOURCE = Path(__file__).resolve().parent.parent / "assets" / "icon.png"


def read_png(data):
    """(size, rows) of a square 8-bit RGBA PNG; rows are bytearrays of RGBA pixels."""
    if data[:8] != b"\x89PNG\r\n\x1a\n":
        raise SystemExit(f"{SOURCE}: not a PNG file")
    pos, idat, header = 8, b"", None
    while pos < len(data):
        length, kind = struct.unpack(">I4s", data[pos:pos + 8])
        body = data[pos + 8:pos + 8 + length]
        pos += 12 + length
        if kind == b"IHDR":
            header = struct.unpack(">IIBBBBB", body)
        elif kind == b"IDAT":
            idat += body
    if header is None or header[0] != header[1] or header[2:] != (8, 6, 0, 0, 0):
        raise SystemExit(f"{SOURCE}: the icon must be a square 8-bit RGBA PNG without interlacing")
    n, raw = header[0], zlib.decompress(idat)
    stride, rows, above = n * 4, [], bytearray(n * 4)
    for y in range(n):
        at = y * (stride + 1)
        kind, row = raw[at], bytearray(raw[at + 1:at + 1 + stride])
        for i in range(stride if kind else 0):
            a = row[i - 4] if i >= 4 else 0
            b = above[i]
            if kind == 1:
                p = a
            elif kind == 2:
                p = b
            elif kind == 3:
                p = (a + b) >> 1
            else:
                c = above[i - 4] if i >= 4 else 0
                pa, pb, pc = abs(b - c), abs(a - c), abs(a + b - 2 * c)
                p = a if pa <= pb and pa <= pc else (b if pb <= pc else c)
            row[i] = (row[i] + p) & 255
        rows.append(row)
        above = row
    return n, rows


def spans(src, dst):
    """For each of dst output pixels: the source pixels it covers, as (index, share) pairs."""
    out = []
    for i in range(dst):
        lo, hi = i * src / dst, (i + 1) * src / dst
        out.append([(s, min(hi, s + 1) - max(lo, s)) for s in range(int(lo), min(src, int(hi - 1e-9) + 1))])
    return out


def shrink(rows, src, dst):
    """Area average from src to dst pixels; rows hold premultiplied [r, g, b, a] floats per pixel."""
    cover = spans(src, dst)
    half = [[[sum(row[s][c] * w for s, w in span) for c in range(4)] for span in cover] for row in rows]
    area = (src / dst) ** 2
    return [[[sum(half[s][x][c] * w for s, w in span) / area for c in range(4)] for x in range(dst)] for span in cover]


@functools.lru_cache(maxsize=None)
def premultiplied(n):
    """The icon at n x n as premultiplied float pixels. Large steps go through 256 so each size stays quick."""
    if n < 256:
        return shrink(premultiplied(256), 256, n)
    src, rows = read_png(SOURCE.read_bytes())
    full = [[[r[x] * r[x + 3] / 255, r[x + 1] * r[x + 3] / 255, r[x + 2] * r[x + 3] / 255, r[x + 3]]
             for x in range(0, src * 4, 4)] for r in rows]
    return full if n == src else shrink(full, src, n)


@functools.lru_cache(maxsize=None)
def icon_rgba(n):
    """The icon at n x n: a list of (r, g, b, a), top row first."""
    px = []
    for row in premultiplied(n):
        for r, g, b, a in row:
            k = 255 / a if a >= 0.5 else 0
            px.append(tuple(min(255, int(v + 0.5)) for v in (r * k, g * k, b * k, a)))
    return px


def icon_png(n):
    px = icon_rgba(n)
    raw = b"".join(b"\0" + b"".join(bytes(p) for p in px[y * n:(y + 1) * n]) for y in range(n))

    def chunk(t, d):
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d) & 0xFFFFFFFF)
    return (b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", n, n, 8, 6, 0, 0, 0))
            + chunk(b"IDAT", zlib.compress(raw, 9)) + chunk(b"IEND", b""))
