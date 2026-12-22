# SPDX-License-Identifier: GPL-3.0-or-later
"""Read the models of characters and items (MD) and levels (SCR) in your data_pc and print their structure.

  python -I tools/assets/okmodel.py dump <archive>                     structure of the MD/SCR entries

Exporting to OBJ files is not implemented.

Layout:
  'scr\\0' u32 fileType (0 = MD entity, 1 = SCR level), u32 meshCount, u32 0, u32 transformOffset[meshCount], align 16
  per mesh: 'mdb\\0' u32 meshType, u16 meshId, u16 subMeshCount, 20 bytes, u32 subMeshOffset[subMeshCount] (from 'mdb')
  per submesh (offsets from the submesh start): u32 vertexOff, u32 ?, u32 texMapOff, u32 colourOff, u32 uvOff,
           u16 vertexCount, u16 textureIndex
  vertices: MD float x,y,z + u16 connection + u16 ?; SCR int16 x,y,z + u16 connection. connection 0x8000 = strip start.
  per mesh transform at transformOffset: MD {i16,i16,u32, float scale[3], rot[3], pos[3], 20 bytes};
                                         SCR {.., u16 scale[3], i16 rot[3], i16 pos[3]}.
"""
import argparse
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import okcipher  # noqa: E402
import okdat  # noqa: E402


class SubMesh:
    pass


def parse_model(buf, base, size):
    """Parse an MD/SCR entry at buf[base:base+size]. Returns dict or raises ValueError."""
    if bytes(buf[base:base + 4]) != b"scr\0":
        raise ValueError("no scr header")
    ftype, nmesh = struct.unpack_from("<II", buf, base + 4)
    toffs = struct.unpack_from(f"<{nmesh}I", buf, base + 16)
    pos = (16 + 4 * nmesh + 15) & ~15
    meshes = []
    for mi in range(nmesh):
        mstart = base + pos
        if bytes(buf[mstart:mstart + 4]) != b"mdb\0":
            raise ValueError(f"mesh {mi}: no mdb at +{pos:#x}")
        mtype, mid, nsub = struct.unpack_from("<IHH", buf, mstart + 4)
        soffs = struct.unpack_from(f"<{nsub}I", buf, mstart + 32)
        subs = []
        end = mstart + 32 + 4 * nsub
        for si in range(nsub):
            s0 = mstart + soffs[si]
            voff, unk, tmoff, coff, uvoff, nv, tex = struct.unpack_from("<5IHH", buf, s0)
            sm = SubMesh()
            sm.count, sm.texture, sm.unk = nv, tex, unk
            if ftype == 0:
                sm.verts = [struct.unpack_from("<3fHH", buf, s0 + voff + 16 * k) for k in range(nv)] if voff else []
                vend = s0 + voff + 16 * nv
            else:
                sm.verts = [struct.unpack_from("<3hH", buf, s0 + voff + 8 * k) for k in range(nv)] if voff else []
                vend = s0 + voff + 8 * nv
            sm.texmap = [struct.unpack_from("<2H", buf, s0 + tmoff + 4 * k) for k in range(nv)] if tmoff else []
            sm.colour = [tuple(buf[s0 + coff + 4 * k:s0 + coff + 4 * k + 4]) for k in range(nv)] if coff else []
            uvsz = 8 if ftype == 0 else 4
            sm.uv = [struct.unpack_from("<2H", buf, s0 + uvoff + uvsz * k) for k in range(nv)] if uvoff else []
            sm.offsets = (voff, tmoff, coff, uvoff)
            end = max(end, vend, s0 + tmoff + 4 * nv, s0 + coff + 4 * nv, s0 + uvoff + uvsz * nv)
            subs.append(sm)
        meshes.append({"type": mtype, "id": mid, "subs": subs, "start": mstart - base})
        # next mesh: after this one's data, aligned (Nippon: 0x80 per submesh for MD, 16 for SCR)
        pos = end - base
        pos = (pos + 15) & ~15
        while pos < size and bytes(buf[base + pos:base + pos + 4]) != b"mdb\0" and mi + 1 < nmesh:
            pos += 16
    transforms = []
    for mi in range(nmesh):
        t0 = base + toffs[mi]
        if ftype == 0:
            transforms.append({"scale": struct.unpack_from("<3f", buf, t0 + 8), "rot": struct.unpack_from("<3f", buf, t0 + 20),
                               "pos": struct.unpack_from("<3f", buf, t0 + 32)})
        else:
            raw = struct.unpack_from("<hhIHHH3H2H5H3H3h3h", buf, t0)
            transforms.append({"scale": raw[-9:-6], "rot": raw[-6:-3], "pos": raw[-3:]})
    return {"type": ftype, "meshes": meshes, "transforms": transforms}


def triangles(verts):
    """Strip decoding: connection 0x8000 starts a strip; otherwise the flag picks the winding."""
    out = []
    for i, v in enumerate(verts):
        conn = v[3]
        if conn == 0x8000 or i < 2:
            continue
        out.append((i - 2, i - 1, i) if conn else (i - 1, i - 2, i))
    return out


def find_entries(buf, types):
    es = okdat.walk(buf, 0, len(buf))
    found = []

    def visit(es, b0, path):
        for k, e in enumerate(es):
            if e.type in types:
                found.append((path + [k], e.type, b0 + e.offset, e.size))
            if e.children:
                visit(e.children, b0 + e.offset, path + [k])
    if es:
        visit(es, 0, [])
    return found


def dump(args):
    buf, _ = okdat.load(okdat.resolve(args.archive))
    for path, typ, off, size in find_entries(buf, ("MD", "SCR")):
        m = parse_model(buf, off, size)
        print(f"{typ} {path} @ {off:#x} size {size:#x}: fileType {m['type']}, {len(m['meshes'])} meshes")
        for mi, mesh in enumerate(m["meshes"]):
            t = m["transforms"][mi]
            print(f"  mesh {mi} type {mesh['type']:#x} id {mesh['id']} +{mesh['start']:#x}  transform scale {t['scale']} rot {t['rot']} pos {t['pos']}")
            for si, sm in enumerate(mesh["subs"]):
                xs = [v[0] for v in sm.verts] or [0]
                ys = [v[1] for v in sm.verts] or [0]
                zs = [v[2] for v in sm.verts] or [0]
                print(f"    sub {si}: {sm.count} verts, {len(triangles(sm.verts))} tris, tex {sm.texture}, offsets {sm.offsets}, "
                      f"bbox x[{min(xs):.1f},{max(xs):.1f}] y[{min(ys):.1f},{max(ys):.1f}] z[{min(zs):.1f},{max(zs):.1f}]")
                if sm.verts:
                    print(f"      v0 {sm.verts[0]}  texmap0 {sm.texmap[:2]}  uv0 {sm.uv[:2]}  col0 {sm.colour[:1]}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    a = sub.add_parser("dump"); a.add_argument("archive")
    args = ap.parse_args()
    if args.cmd == "dump":
        dump(args)


if __name__ == "__main__":
    main()
