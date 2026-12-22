# SPDX-License-Identifier: GPL-3.0-or-later
"""Link main.dll with link.exe from our objects and one object that holds the original image.

    python -I tools/s2link.py [--exclude @build/hybrid/exclude_play.txt] [--no-shadow] [--out build/s2/main.dll]

tools/s3link.py and tools/s3extract.py, which make the main.dll you play, are built on this one. On its own it makes a
test version that still contains the original code. docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.

- build/s2/orig.obj, section `.orig`: the original image from RVA 0x1000 through .tls (code, data, .bss as zeros),
  taken from the user's main.dll at build time (game data: never committed). It must land at its original RVA (the
  first section of the image): the CRI and MSVC runtime code in it and the original's unwind, C++ EH, RTTI and jump
  tables address it rip-relative or by RVA without base relocations. Every function we replace is hollowed exactly
  as `hlink --standalone` does (a jmp to our code, then int3); every base relocation of the original becomes a COFF
  ADDR64 relocation, aimed at our code where it pointed at a replaced function (vtables, callbacks, exports).
- build/s2/ours.obj: the object sections hlink selects (same resolution: tools/compare.py names, annotations,
  original addresses), laid out in one `.ours` section with their relocations kept as COFF relocations against
  `.ours`, `.orig` or __ImageBase; their .pdata in `.pdata`, plus the original's .pdata entries of the code that
  stays in `.orig` (libraries, the game functions still original).
- The loader fills link.exe's import table, not the one inside `.orig`: the entry point `s2_entry` copies every
  `__imp_X` into the original's IAT slot, then jumps to the original entry point (CRT start-up in `.orig`).
- Exports: the original's names and ordinals (main.def), aimed like the data pointers. TLS: `_tls_used` is the
  original TLS directory. No load config (Control Flow Guard off, as in the hybrid builds).
Output: build/s2/main.dll and build/s2/report.txt.
"""
import argparse
import bisect
import collections
import struct
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent / "hybrid"))
import coff  # noqa: E402
from compare import ROOT  # noqa: E402
from hlink import Linker, parse_addrs, up, align_of  # noqa: E402

OUT = ROOT / "build" / "s2"
ORIG, OURS, PDATA, INIT = 1, 2, 3, 4
# Imports of the original no longer linked: every caller has its own source now;
# their IAT slots get a local no-op (the per-frame callback pump in flower_tick, still lifted, calls one).
DROPPED_IMPORTS = {"steam_api64.dll"}
# Kernel exports OpenKami renamed (the original import name -> ours); main.dll's slot is filled from the new name.
RENAMED_IMPORTS = {
    "?GetSteamSyncObjectAddress@m2@@YAPEAVSyncObject@sync@1@XZ":
        "?GetPlatformSyncObjectAddress@m2@@YAPEAVSyncObject@sync@1@XZ",
}
RWX = 0x20 | 0x40 | 0x20000000 | 0x40000000 | 0x80000000
ALIGN_4096, ALIGN_16, ALIGN_4 = 0x00D00000, 0x00500000, 0x00300000


class Sec:
    def __init__(self, name, ch):
        self.name, self.ch, self.data, self.relocs = name, ch, bytearray(), []   # relocs: (offset, target, type)


def neutral_names(buf, lo, hi):
    """Zero store-platform names in the product: the original's data keeps the
    store SDK's interface and label strings (`<Name>Client017`, save / achievement labels). Their only readers are
    the SDK calls, bound to local no-op stubs, so every such name is rewritten in place to "local" (same
    length, same case pattern): no offset moves and string comparisons among them stay consistent."""
    import re
    rep = {b"steam": b"local", b"Steam": b"Local", b"STEAM": b"LOCAL"}
    for m in re.finditer(rb"(?i)steam", bytes(buf[lo:hi])):
        w = m.group()
        buf[lo + m.start():lo + m.end()] = rep.get(w, b"local")


def add_addend(buf, p, t, v):
    if t == coff.REL_ADDR64:
        struct.pack_into("<q", buf, p, struct.unpack_from("<q", buf, p)[0] + v)
    elif t == coff.REL_ADDR32NB or coff.REL_REL32 <= t <= coff.REL_REL32_5:
        x = struct.unpack_from("<i", buf, p)[0] + v
        if not -2**31 <= x < 2**31:
            raise SystemExit(f"addend out of range at {p:#x}")
        struct.pack_into("<i", buf, p, x)
    else:
        raise SystemExit(f"relocation type {t} not supported")


def write_obj(path, secs, defs, undef):
    """A COFF object: `secs` in order (section i+1), `defs` {name: (secno, value)} external definitions,
    `undef` external names. Relocation targets: ("sec", n) or ("ext", name)."""
    strtab = bytearray(4)
    names = {}

    def nm(s):
        b = s.encode("latin-1")
        if len(b) <= 8:
            return b.ljust(8, b"\0")
        if s not in names:
            names[s] = len(strtab)
            strtab.extend(b + b"\0")
        return struct.pack("<II", 0, names[s])

    syms, index = bytearray(), {}
    n = 0
    for i, s in enumerate(secs, 1):
        index[("sec", i)] = n
        syms += struct.pack("<8sIhHBB", nm(s.name), 0, i, 0, 3, 1)
        syms += struct.pack("<IHHIHB3x", len(s.data), min(len(s.relocs), 0xFFFF), 0, 0, 0, 0)
        n += 2
    for name, (sec, val) in sorted(defs.items()):
        index[("ext", name)] = n
        syms += struct.pack("<8sIhHBB", nm(name), val, sec, 0x20 if secs[sec - 1].ch & 0x20 else 0, 2, 0)
        n += 1
    for name in sorted(undef):
        index[("ext", name)] = n
        syms += struct.pack("<8sIhHBB", nm(name), 0, 0, 0, 2, 0)
        n += 1
    hdr = 20 + 40 * len(secs)
    body, heads = bytearray(), bytearray()
    for s in secs:
        raw = hdr + len(body)
        body += s.data
        body += bytes(up(len(body), 4) - len(body))
        rel = hdr + len(body)
        nrel, ch = len(s.relocs), s.ch
        if nrel > 0xFFFF:
            body += struct.pack("<IIH", nrel + 1, 0, 0)
            ch |= 0x01000000   # IMAGE_SCN_LNK_NRELOC_OVFL
        for off, tgt, typ in s.relocs:
            if off < 0 or off + coff.reloc_size(typ) > len(s.data):
                # a field cut by a piece boundary would be patched half (s3link cut hollowing jumps of
                # CRI functions that are not 16-byte aligned; every call through them left the image)
                raise SystemExit(f"write_obj: relocation at {s.name}+{off:#x} ({typ}) runs past the section "
                                 f"({len(s.data):#x} bytes)")
            body += struct.pack("<IIH", off, index[tgt], typ)
        body += bytes(up(len(body), 4) - len(body))
        # section headers name a long name as "/<decimal string table offset>" (symbols use 0 + offset)
        hn = nm(s.name)
        if hn[:4] == b"\0\0\0\0" and len(s.name) > 8:
            hn = f"/{struct.unpack_from('<I', hn, 4)[0]}".encode().ljust(8, b"\0")
        heads += struct.pack("<8sIIIIIIHHI", hn, 0, 0, len(s.data), raw if s.data else 0,
                             rel if nrel else 0, 0, min(nrel, 0xFFFF), 0, ch)
    struct.pack_into("<I", strtab, 0, len(strtab))
    out = struct.pack("<HHIIIHH", 0x8664, len(secs), 0, hdr + len(body), n, 0, 0) + heads + body + syms + strtab
    path.write_bytes(out)


def main(argv=None, layout=None):
    """`layout` (tools/s3link.py): how the original image is cut into COFF sections and which relocations it adds;
    None: one section `.orig`, as tools/s2link.py makes it."""
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exclude", default="@build/hybrid/exclude_play.txt")
    ap.add_argument("--no-shadow", action="store_true")
    ap.add_argument("--out", default=str(OUT / "main.dll"))
    ap.add_argument("--link-arg", action="append", default=[], help="extra link.exe option (e.g. /NOCOFFGRPINFO: "
                    "no POGO debug record, whose size depends on the section names)")
    if layout is not None:
        layout.add_args(ap)
    a = ap.parse_args(argv)
    out_dir = Path(a.out).resolve().parent
    out_dir.mkdir(parents=True, exist_ok=True)
    lk = Linker("MAIN", True, set(), parse_addrs(a.exclude), not a.no_shadow)
    import lift_targets
    lk.hollow = lk.standalone = True
    lk.all_funcs = lift_targets.all_functions(lk.c.img)
    lk.all_starts = sorted(lk.all_funcs)
    lk.link()
    img, pe, base = lk.img, lk.img.pe, lk.base
    rep = []

    # ---- .orig: the original image, RVA 0x1000 .. end of .tls -------------------------------------------------
    secs = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
    lo = base + secs[".text"].VirtualAddress
    hi = base + secs[".tls"].VirtualAddress + secs[".tls"].Misc_VirtualSize
    orig = Sec(".orig", RWX | ALIGN_4096)
    orig.data = bytearray(hi - lo)
    for s in pe.sections:
        va = base + s.VirtualAddress
        if lo <= va < hi:
            d = s.get_data()[:min(s.SizeOfRawData, s.Misc_VirtualSize)]
            orig.data[va - lo:va - lo + len(d)] = d
            if s.Name.rstrip(b"\0") in (b".rdata", b".data"):
                neutral_names(orig.data, va - lo, va - lo + len(d))
    # the hollowed range of every replaced function (written further down): computed first, so a layout can drop them
    starts = sorted(lk.c.pdata)
    hollow, skipped = [], 0
    for va, (o, p) in sorted(lk.replace.items()):
        k = bisect.bisect_right(starts, va)
        nxt = starts[k] if k < len(starts) else va + 16
        k2 = bisect.bisect_right(lk.all_starts, va)
        nx = lk.all_starts[k2] if k2 < len(lk.all_starts) else va + 16
        if min(nxt, nx) - va < 5:
            skipped += 1
            continue
        if va in lk.c.pdata:
            hollow_end = min(lk.c.pdata[va], nxt)
        else:
            hollow_end = min(va + lk.all_funcs.get(va, 0), nx)
        end = max(va + 5, hollow_end)
        end = max(va + 5, min(end, lk.first_data(None, None, va, end)))
        hollow.append((va, end))

    # the COFF sections the original image becomes: (name, first VA, end VA, characteristics), covering [lo, hi)
    # without gaps; the first is section ORIG, the others follow INIT. name None: the piece is dropped (a
    # layout leaves out hollowed code); a reference into it is an error unless it names a replaced function's entry
    if layout:
        layout.hollow, layout.img = hollow, img
    pieces = layout.pieces(a, pe, base, lo, hi) if layout else [(".orig", lo, hi, RWX | ALIGN_4096)]
    # original code the layout drops although nothing replaces it (dead EH funclets): dead like a replaced body
    extra_dead = sorted(getattr(layout, "dead", None) or [])
    xds = [x for x, _ in extra_dead]

    def xdead(A):
        k = bisect.bisect_right(xds, A) - 1
        return k >= 0 and A < extra_dead[k][1]
    assert pieces[0][1] == lo and pieces[-1][2] == hi and all(x[2] == y[1] for x, y in zip(pieces, pieces[1:]))
    assert pieces[0][0] is not None
    pid, nk = [], 0
    for x in pieces:
        if x[0] is None:
            pid.append(None)
        else:
            pid.append(ORIG if nk == 0 else INIT + nk)
            nk += 1
    pstart = [x[1] for x in pieces]
    dropped_refs = collections.Counter()
    dropped_first = {}

    def dropped(A):
        k = bisect.bisect_right(pstart, A) - 1
        return 0 <= k < len(pieces) and pid[k] is None

    def oref(A, end=False, why="?"):
        """Relocation target and addend of original address A (`end`: A is an end, one past its object)."""
        k = bisect.bisect_right(pstart, A - 1 if end else A) - 1
        if pid[k] is None:
            if not end and A in new_of:
                return ("sec", OURS), new_of[A]
            if not end and A == pstart[k] and k > 0 and pid[k - 1] is not None:
                return ("sec", pid[k - 1]), A - pstart[k - 1]   # one past the kept piece before (an end)
            dropped_refs[why] += 1
            dropped_first.setdefault(why, A)
            j = max(x for x in range(k + 1) if pid[x] is not None)
            return ("sec", pid[j]), 0
        return ("sec", pid[k]), A - pstart[k]

    # ---- .ours: hlink's selection, code first ---------------------------------------------------------------
    ours, pdata, init = Sec(".ours", RWX | ALIGN_4096), Sec(".pdata", 0x40 | 0x40000000 | ALIGN_4), \
        Sec(".s2init", 0x20 | 0x20000000 | 0x40000000 | ALIGN_16)
    pos = {}
    for want_code in (True, False):
        for o, s in lk.order:
            if s.is_code != want_code or s.name.startswith(".pdata"):
                continue
            off = up(len(ours.data), align_of(s.characteristics))
            ours.data += bytes(off - len(ours.data)) + (s.data or b"")
            pos[(str(o.path), s.index)] = (OURS, off)
    for o, s in lk.order:
        if s.name.startswith(".pdata"):
            off = up(len(pdata.data), 4)
            pdata.data += bytes(off - len(pdata.data)) + (s.data or b"")
            pos[(str(o.path), s.index)] = (PDATA, off)
    buf = {OURS: ours, PDATA: pdata}

    new_of = {}
    for va, (o, p) in lk.replace.items():
        st = lk.stub_of(o, p)
        sec, off = pos[(str(o.path), (st or p).section)]
        new_of[va] = off + (st.value if st is not None else p.offset)

    unmapped = collections.Counter()

    def where(A):
        if A in new_of:
            return ("sec", OURS), new_of[A]
        if lo <= A < hi:
            return oref(A, why="reference (our code, data pointer or export)")
        if base <= A < base + 0x1000:
            return ("ext", "__ImageBase"), A - base
        return None

    for o, s in lk.order:
        sid, off = pos[(str(o.path), s.index)]
        out = buf[sid]
        for rel in s.relocs:
            p = off + rel.offset
            if rel.type == coff.REL_SECREL:
                name = o.symbols[rel.sym].name
                if name in lk.secrel:
                    add_addend(out.data, p, coff.REL_ADDR32NB, lk.secrel[name])
                continue
            if rel.type == coff.REL_SECTION:
                continue
            r = lk.resolve(o, rel.sym)
            if r[0] == "new":
                tsid, toff = pos[r[1]]
                tgt, toff = ("sec", tsid), toff + r[2]
            else:
                if r[1] == 0:
                    continue   # unresolved (hlink reports it and leaves it as is)
                w = where(r[1])
                if w is None:
                    unmapped[f"{r[1]:#x}"] += 1
                    continue
                tgt, toff = w
            add_addend(out.data, p, rel.type, toff)
            out.relocs.append((p, tgt, rel.type))

    # ---- hollow .orig (hlink.write, --standalone) -----------------------------------------------------------
    patched_ranges = []
    for va, end in hollow:
        q = va - lo
        orig.data[q:q + 5] = b"\xe9" + struct.pack("<i", new_of[va])
        orig.relocs.append((q + 1, ("sec", OURS), coff.REL_REL32))
        orig.data[q + 5:end - lo] = b"\xcc" * (end - va - 5)
        patched_ranges.append((va, end))
    patched_ranges.sort()
    pstarts = [x for x, _ in patched_ranges]

    def patched(A):
        k = bisect.bisect_right(pstarts, A) - 1
        return k >= 0 and A < patched_ranges[k][1]

    # the whole extent of every replaced function (hollowed part plus any code after a table inside it): its bytes
    # and metadata are dead, so their references into dropped pieces stay unrelocated
    dead_ranges = sorted([(va, max(lk.c.pdata.get(va, 0), va + lk.all_funcs.get(va, 0), e)) for va, e in hollow]
                         + list(extra_dead))
    dstarts = [x for x, _ in dead_ranges]

    def dead(A):
        k = bisect.bisect_right(dstarts, A) - 1
        return k >= 0 and A < dead_ranges[k][1]

    # base relocations -> ADDR64
    dd = pe.OPTIONAL_HEADER.DATA_DIRECTORY
    rdat = img.read(base + dd[5].VirtualAddress, dd[5].Size)
    p = nrel = n_dead_ptr = 0
    while p < len(rdat):
        page, size = struct.unpack_from("<II", rdat, p)
        if size < 8:
            break
        for k in range((size - 8) // 2):
            e = struct.unpack_from("<H", rdat, p + 8 + 2 * k)[0]
            typ, A = e >> 12, base + page + (e & 0xFFF)
            if typ == 0 or not lo <= A < hi or patched(A):
                continue
            if typ != 10:
                raise SystemExit(f"base relocation type {typ} at {A:#x}")
            v = struct.unpack_from("<Q", orig.data, A - lo)[0]
            if (dead(A) or dropped(A)) and v not in new_of and lo <= v < hi and dropped(v):
                n_dead_ptr += 1   # a pointer in dead code into dropped code: left as it is
                continue
            w = where(v)
            if w is None:
                unmapped[f"data {v:#x}"] += 1
                continue
            struct.pack_into("<Q", orig.data, A - lo, w[1])
            orig.relocs.append((A - lo, w[0], coff.REL_ADDR64))
            nrel += 1
        p += size

    # .pdata of the code that stays in .orig (own chunks: link.exe rejects a .pdata contribution mixing sections)
    n_ours = len(pdata.data) // 12
    exc = dd[3]
    kept = 0
    for k in range(exc.Size // 12):
        b, e, u = struct.unpack_from("<III", img.read(base + exc.VirtualAddress + 12 * k, 12))
        if base + b in new_of or patched(base + b) or xdead(base + b):
            continue
        off = len(pdata.data)
        refs = [oref(base + b), oref(base + e, end=True), oref(base + u)]
        pdata.data += struct.pack("<III", *(r[1] for r in refs))
        for j in range(3):
            pdata.relocs.append((off + 4 * j, refs[j][0], coff.REL_ADDR32NB))
        kept += 1

    # ---- imports: s2_entry fills the original IAT from link.exe's ------------------------------------------
    pe.parse_data_directories(directories=[1, 0])
    pairs, libs, noop_slots = [], [], []
    for ent in pe.DIRECTORY_ENTRY_IMPORT:
        dll = ent.dll.decode()
        if dll.lower() in DROPPED_IMPORTS:  # no longer imported: the slots get a local no-op (see DROPPED_IMPORTS)
            noop_slots += [imp.address for imp in ent.imports]
            continue
        names = []
        for imp in ent.imports:
            nm = RENAMED_IMPORTS.get(imp.name.decode(), imp.name.decode())
            names.append(nm)
            pairs.append((imp.address, "__imp_" + nm))
        stem = dll.rsplit(".", 1)[0]
        (out_dir / f"{stem}.def").write_text(f"LIBRARY {dll}\nEXPORTS\n" + "".join(f"  {x} DATA\n" for x in names),
                                         encoding="utf-8", newline="\n")
        libs.append(stem)
    entry = base + pe.OPTIONAL_HEADER.AddressOfEntryPoint
    code = bytearray(b"\x4c\x8d\x15\0\0\0\0" b"\x4c\x8d\x1d\0\0\0\0" b"\x4d\x39\xda" b"\x73\x13"
                     b"\x49\x8b\x42\x08" b"\x48\x8b\x00" b"\x4d\x8b\x0a" b"\x49\x89\x01" b"\x49\x83\xc2\x10"
                     b"\xeb\xe8" b"\xe9\0\0\0\0")
    tbl = up(len(code), 16)
    code += bytes(tbl - len(code))
    struct.pack_into("<i", code, 3, tbl)
    struct.pack_into("<i", code, 10, tbl + 16 * len(pairs))
    struct.pack_into("<i", code, 39, oref(entry)[1])
    init.relocs += [(3, ("sec", INIT), coff.REL_REL32), (10, ("sec", INIT), coff.REL_REL32),
                    (39, oref(entry)[0], coff.REL_REL32)]
    # The table's end covers the dropped slots too: they come after the imported ones, pointing at a cell that holds
    # the address of a local `xor eax, eax; ret`.
    struct.pack_into("<i", code, 10, tbl + 16 * (len(pairs) + len(noop_slots)))
    noop = tbl + 16 * (len(pairs) + len(noop_slots))
    cell = noop + 16
    for slot, imp in pairs:
        off = len(code)
        code += struct.pack("<QQ", oref(slot)[1], 0)
        init.relocs += [(off, oref(slot)[0], coff.REL_ADDR64), (off + 8, ("ext", imp), coff.REL_ADDR64)]
    for slot in noop_slots:
        off = len(code)
        code += struct.pack("<QQ", oref(slot)[1], cell)
        init.relocs += [(off, oref(slot)[0], coff.REL_ADDR64), (off + 8, ("sec", INIT), coff.REL_ADDR64)]
    code += b"\x31\xc0\xc3" + bytes(13)
    code += struct.pack("<Q", noop)
    init.relocs += [(cell, ("sec", INIT), coff.REL_ADDR64)]
    init.data = code

    # ---- exports, TLS -------------------------------------------------------------------------------------
    defs = {"s2_entry": (INIT, 0)}
    ex = pe.DIRECTORY_ENTRY_EXPORT
    lines = ["LIBRARY main.dll", "EXPORTS"]
    for s in ex.symbols:
        w = where(base + s.address)
        if w is None or w[0][0] != "sec":
            raise SystemExit(f"export {s.name} at {s.address:#x} not mapped")
        sym = f"__s2x_{s.ordinal}"
        defs[sym] = (w[0][1], w[1])
        lines.append(f"  {s.name.decode()}={sym} @{s.ordinal}")
    (out_dir / "main.def").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    tls = base + dd[9].VirtualAddress
    defs["_tls_used"] = (oref(tls)[0][1], oref(tls)[1])
    if layout:
        rep += layout.extra(a, dict(orig=orig, oref=oref, patched=patched, lo=lo, hi=hi, base=base, img=img,
                                    pieces=pieces, ranges=patched_ranges, replace=lk.replace,
                                    others=[ours, pdata, init], pid=pid, dead=dead, dropped=dropped,
                                    new_of=new_of))

    undef = {imp for _, imp in pairs} | {t[1] for s in (ours, orig, pdata, init) for _, t, _ in s.relocs
                                          if t[0] == "ext"}
    # the original image as its pieces (one per section of `pieces`), relocations by the piece they lie in
    psecs, psec_of = [], {}
    for k, (name, s, e, ch) in enumerate(pieces):
        if name is None:
            continue
        c = Sec(name, ch)
        c.data = orig.data[s - lo:e - lo]
        psec_of[k] = c
        psecs.append(c)
    n_drop_rel = collections.Counter()
    for off, tgt, typ in orig.relocs:
        k = bisect.bisect_right(pstart, lo + off) - 1
        if k not in psec_of:
            n_drop_rel[coff.REL_NAMES[typ]] += 1
            continue
        psec_of[k].relocs.append((off - (pstart[k] - lo), tgt, typ))
    if any(p[0] is None for p in pieces):
        nb = sum(e - s for nm, s, e, _ in pieces if nm is None)
        rep.append(f"dropped pieces: {sum(1 for p in pieces if p[0] is None)} ({nb} bytes), kept {len(psecs)}; "
                   f"relocations inside dropped pieces discarded: " + ", ".join(f"{k} {v}" for k, v in
                                                                                 sorted(n_drop_rel.items())))
        rep.append(f"pointers in dead code into dropped code left as they are: {n_dead_ptr}")
        rep.append(f"references into dropped pieces (errors): {sum(dropped_refs.values())}")
        rep += [f"  {k}: {v} (first {dropped_first[k]:#x})" for k, v in sorted(dropped_refs.items())]
    for c in psecs:
        c.relocs.sort()
    # link.exe rejects a .pdata section whose relocations overflow the 16-bit count (LNK1223): chunks of 20,000
    # entries, each its own .pdata section (sections 5.. after the four above, so no symbol moves)
    chunks, n = [], len(pdata.data) // 12
    cuts = sorted(set(list(range(0, n_ours, 20000)) + list(range(n_ours, n, 20000)) + [n]))
    for k, k2 in zip(cuts, cuts[1:]):
        c = Sec(".pdata", pdata.ch)
        c.data = pdata.data[12 * k:12 * k2]
        c.relocs = [(o - 12 * k, t, y) for o, t, y in pdata.relocs if 12 * k <= o < 12 * k2]
        chunks.append(c)
    pdata.data, pdata.relocs = chunks[0].data, chunks[0].relocs
    extra_secs = layout.extra_sections(a) if layout else []
    write_obj(out_dir / "s2.obj", [psecs[0], ours, pdata, init] + psecs[1:] + chunks[1:] + extra_secs, defs,
              undef - set(defs))

    # ---- link ---------------------------------------------------------------------------------------------
    msvc = str(ROOT / "tools" / "msvc140.cmd")
    for stem in libs:
        r = subprocess.run([msvc, "lib", "/nologo", "/machine:x64", f"/def:{out_dir / (stem + '.def')}",
                            f"/out:{out_dir / (stem + '.lib')}"], capture_output=True, text=True)
        if r.returncode:
            raise SystemExit(f"lib {stem}: {r.stdout}{r.stderr}")
    out = Path(a.out)
    cmd = [msvc, "link", "/nologo", "/dll", "/machine:x64", "/nodefaultlib", "/entry:s2_entry",
           "/base:0x180000000", "/dynamicbase", "/highentropyva", "/largeaddressaware", "/nxcompat",
           "/incremental:no", "/opt:noref", f"/def:{out_dir / 'main.def'}", f"/out:{out}", f"/map:{out.with_suffix('.map')}",
           str(out_dir / "s2.obj")] + [str(out_dir / (s + ".lib")) for s in libs] + a.link_arg
    r = subprocess.run(cmd, capture_output=True, text=True)
    log = (r.stdout + r.stderr).strip()
    if r.returncode:
        print(log[-3000:])
        raise SystemExit("link failed")

    # ---- static checks ------------------------------------------------------------------------------------
    import pefile
    new = pefile.PE(str(out), fast_load=True)
    first = new.sections[0]
    ok_rva = first.Name.rstrip(b"\0") == b".orig" and first.VirtualAddress == lo - base
    new.parse_data_directories(directories=[0])
    # where every placed object section went (a crash address -> object, section, first symbol), as hlink writes it
    ours_rva = next((s.VirtualAddress for s in new.sections if s.Name.rstrip(b"\0") == b".ours"), None)
    if ours_rva is not None:
        rows = []
        for o, s in lk.order:
            sid, off = pos.get((str(o.path), s.index), (None, None))
            if sid != OURS:
                continue
            sym0 = min((x for x in o.symbols.values() if x.section == s.index and x.name and x.storage in (2, 3)
                        and not x.name.startswith((".", "$"))), key=lambda x: x.value, default=None)
            rows.append(f"{base + ours_rva + off:#x}\t{len(s.data or b''):#x}\t{s.name}\t{sym0.name if sym0 else ''}"
                        f"\t{Path(o.path).relative_to(ROOT).as_posix() if Path(o.path).is_relative_to(ROOT) else o.path}")
        (out_dir / "sections.tsv").write_text("\n".join(sorted(rows)) + "\n", encoding="utf-8", newline="\n")
    exp_old = {(s.name, s.ordinal) for s in ex.symbols}
    exp_new = {(s.name, s.ordinal) for s in new.DIRECTORY_ENTRY_EXPORT.symbols}
    lib = [(int(a_, 16), int(b_, 16)) for a_, b_, _ in lk.c_cfg_library()]
    orig_game = [va for va in lk.all_starts if va not in new_of and not any(a_ <= va < b_ for a_, b_ in lib)]
    rep += [f"main.dll: {out} ({out.stat().st_size} bytes)",
            f".orig at RVA {first.VirtualAddress:#x}: {'ok' if ok_rva else 'WRONG (must be ' + hex(lo - base) + ')'}",
            f"exports: {len(exp_new)} of {len(exp_old)}, names and ordinals {'equal' if exp_old == exp_new else 'DIFFER'}",
            f"replaced functions: {len(new_of)} (hollowed {len(patched_ranges)}, too small to patch {skipped})",
            f"game functions still original: {len(orig_game)}"] + \
        [f"  orig {va:#x}" for va in orig_game] + [
            f"original base relocations kept as ADDR64: {nrel}; original .pdata entries kept: {kept}",
            f"import slots filled by s2_entry: {len(pairs)} from {len(libs)} import libraries, "
            f"{len(noop_slots)} dropped (no-op)",
            f"unresolved symbols (left as in hlink): {len(lk.unresolved)}"] + \
        [f"  {k} ({v})" for k, v in sorted(lk.unresolved.items())] + \
        [f"unmapped targets: {sum(unmapped.values())}"] + [f"  {k} ({v})" for k, v in unmapped.most_common(40)]
    if log:
        rep += ["link output:"] + ["  " + l for l in log.splitlines()[:40]]
    (out_dir / "report.txt").write_text("\n".join(rep) + "\n", encoding="utf-8", newline="\n")
    print("\n".join(l for l in rep if not l.startswith("  ")))
    if not ok_rva or exp_old != exp_new or dropped_refs:
        raise SystemExit(1)


if __name__ == "__main__":
    main()
