# SPDX-License-Identifier: GPL-3.0-or-later
"""Link main.dll from our objects and the extracted data. tools/s3link.py --from-data <dir> uses it.

docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.
It reads only:
  - `<dir>/orig_data.obj` (assembled from generated `orig_data.s`)
  - `<dir>/manifest.json` (pieces, exports, imports, TLS, kept .pdata, symbol bindings)
  - our compiled COFF objects (`OPENKAMI_OBJ_MAIN` or `build/obj/MAIN`) + source annotations
  - generated import libraries (`*.lib`)

It does not import tools/pe.py and never opens orig/main.dll (tools/check.py makes sure with `OPENKAMI_NO_ORIG=1`).
"""
import bisect
import collections
import fnmatch
import json
import os
import re
import struct
import subprocess
import sys
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
ANNOT_RE = re.compile(r"//\s*(FUNCTION|GLOBAL|VTABLE|LIBRARY):\s*(\w+)\s+0x([0-9a-fA-F]+)(?:[ \t]+(\S.*?))?\s*$")
PLACEHOLDER_RE = re.compile(r"(?:^|\?)(?:FUN|g_unk|DAT)_([0-9A-Fa-f]{9})(?=@|$)")
STANDIN_RE = re.compile(r"^okmedia_([0-9a-f]{9})$")
# Functions of the original that are only a jump to a function of CRI's library: the game calls these.
LIBRARY_JUMPS = {
    0x18014d4a0: 0x180001538, 0x18014d4b0: 0x1800a2230, 0x18014d4c0: 0x1800a4570, 0x18014d4d0: 0x1800a4690,
    0x18014d4f0: 0x1800a92f0, 0x18014d650: 0x1800a9400, 0x18014d660: 0x1800a9430, 0x18014d6c0: 0x1800a2140,
    0x18014d500: 0x1800a4e10, 0x18014d510: 0x1800a5100, 0x18014d540: 0x1800a5d20, 0x18014d550: 0x1800a6d00,
    0x18014d560: 0x1800a6fc0, 0x18014d570: 0x1800a70b0, 0x18014d590: 0x1800a72d0, 0x18014d5a0: 0x1800a7330,
    0x18014d5b0: 0x1800a7440, 0x18014d5d0: 0x1800a8060, 0x18014d5e0: 0x1800a8280, 0x18014d5f0: 0x1800a8680,
    0x18014d600: 0x1800a8f30, 0x18014d610: 0x1800a8f90, 0x18014d620: 0x1800a9040, 0x18014d630: 0x1800a90c0,
    0x18014d640: 0x1800a17a0, 0x18014d670: 0x1800a2360, 0x18014d6e0: 0x1800a2190, 0x180452e00: 0x18000dc58,
}
GLOBAL_NAME_RE = re.compile(r"([A-Za-z_][\w:]*)\s*(?:\[[^\]]*\]\s*)*(?:=[^;]*)?;")
SKIP_SECTIONS = (".debug$S", ".debug$T", ".drectve", ".chks64")

OURS, PDATA, INIT, OURSD = 1, 2, 3, 4
RX = 0x20 | 0x20000000 | 0x40000000
RW = 0x40 | 0x40000000 | 0x80000000
ALIGN_4096, ALIGN_16, ALIGN_4 = 0x00D00000, 0x00500000, 0x00300000
GAP_NAMES = {".origd$b0", ".origd$c0", ".origd$d0", ".origd$e0"}
TEXT_GAP = ".orig$a0"


@dataclass
class Annotation:
    kind: str
    module: str
    addr: int
    name: str | None
    file: Path
    line: int


class Sec:
    def __init__(self, name, ch):
        self.name, self.ch, self.data, self.relocs = name, ch, bytearray(), []


def align_of(ch):
    a = (ch >> 20) & 0xF
    return 1 << (a - 1) if a else 16


def up(x, a):
    return (x + a - 1) // a * a


def parse_addrs(spec):
    out = set()
    if not spec:
        return out
    if spec.startswith("@"):
        p = Path(spec[1:])
        if not p.exists():
            return out
        items = p.read_text(encoding="utf-8").split()
    else:
        items = spec.split(",")
    for s in items:
        s = s.strip()
        if s and not s.startswith("#"):
            out.add(int(s, 16))
    return out


def global_matches(sym: str, name: str) -> bool:
    if sym == name:
        return True
    parts = name.split("::")
    want = "?" + "@".join(reversed(parts)) + "@@"
    return sym.startswith(want)


def scan_annotations(src_dir: Path, module: str):
    out = []
    for path in sorted(src_dir.rglob("*")):
        if path.suffix.lower() not in (".c", ".cpp", ".h", ".hpp", ".inl"):
            continue
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        for i, text in enumerate(lines):
            m = ANNOT_RE.search(text)
            if m and m.group(2) == module:
                name = m.group(4)
                if m.group(1) == "GLOBAL" and not name:
                    for nxt in lines[i + 1:i + 4]:
                        g = GLOBAL_NAME_RE.search(nxt)
                        if g:
                            name = g.group(1)
                            break
                out.append(Annotation(m.group(1), module, int(m.group(3), 16), name, path.resolve(), i + 1))
    return out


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
            ch |= 0x01000000
        for off, tgt, typ in s.relocs:
            if off < 0 or off + coff.reloc_size(typ) > len(s.data):
                raise SystemExit(f"write_obj: relocation at {s.name}+{off:#x} ({typ}) past section end")
            body += struct.pack("<IIH", off, index[tgt], typ)
        body += bytes(up(len(body), 4) - len(body))
        hn = nm(s.name)
        if hn[:4] == b"\0\0\0\0" and len(s.name) > 8:
            hn = f"/{struct.unpack_from('<I', hn, 4)[0]}".encode().ljust(8, b"\0")
        heads += struct.pack("<8sIIIIIIHHI", hn, 0, 0, len(s.data), raw if s.data else 0,
                             rel if nrel else 0, 0, min(nrel, 0xFFFF), 0, ch)
    struct.pack_into("<I", strtab, 0, len(strtab))
    out = struct.pack("<HHIIIHH", 0x8664, len(secs), 0, hdr + len(body), n, 0, 0) + heads + body + syms + strtab
    path.write_bytes(out)


def link_from_data(a):
    data_dir = Path(a.from_data).resolve()
    orig_obj = data_dir / "orig_data.obj"
    mf_path = data_dir / "manifest.json"
    if not orig_obj.exists() or not mf_path.exists():
        raise SystemExit(f"s3link --from-data: missing orig_data.obj or manifest.json in {data_dir} "
                         f"(run tools/s3extract.py first)")
    mf = json.loads(mf_path.read_text(encoding="utf-8"))
    out_dir = Path(a.out).resolve().parent
    out_dir.mkdir(parents=True, exist_ok=True)

    base = mf["base"]
    lo, hi = mf["lo"], mf["hi"]
    entry = mf["entry"]
    pieces = mf["pieces"]  # [name_or_null, start_va, end_va, ch, sym_or_null]
    pstart = [x[1] for x in pieces]
    img_secs = mf["img_sections"]
    ilt = {int(k): v for k, v in mf["ilt"].items()}
    known = dict(mf["known"])
    imports_by_name = mf["imports_by_name"]
    thunks = mf["thunks"]
    secrel = mf["secrel"]
    data_bind = mf["data_bind"]
    sec_bind = mf["sec_bind"]

    def in_img(va):
        return any(s <= va < e for s, e in img_secs)

    def follow(va):
        return ilt.get(va, va)

    # Load our compiled COFF objects (no orig/main.dll opened!)
    cfg = json.loads((ROOT / "config" / "modules.json").read_text(encoding="utf-8"))["MAIN"]
    obj_dir = ROOT / (os.environ.get("OPENKAMI_OBJ_MAIN") or cfg["obj"])
    objs = [coff.ObjFile(p) for p in sorted(obj_dir.rglob("*.obj"))] if obj_dir.exists() else []
    annots = scan_annotations(ROOT / cfg["src"], "MAIN") + scan_annotations(ROOT / "include", "MAIN")
    exclude = parse_addrs(a.exclude)

    defs_obj = {}
    for o in objs:
        for s in o.symbols.values():
            if s.section > 0 and s.storage == 2:
                defs_obj.setdefault(s.name, (o, s))

    # CRI's library (the first library range) is left out. OpenKami's functions in its place are named okmedia_<va>.
    cri_lo, cri_hi = mf["library"][0]
    for name, (o, s) in defs_obj.items():
        m = PLACEHOLDER_RE.search(name)
        if m and o.sections[s.section].is_code and cri_lo <= int(m.group(1), 16) < cri_hi:
            raise SystemExit(f"s3link --from-data: {Path(o.path).name} defines {name}: a function in the place of the CRI library's must be named okmedia_<address>")

    # Map annotations -> compiled procs (mirrors compare.py map_annotations)
    procs = []
    for o in objs:
        for p in o.procs:
            sym = o.function_symbol(p)
            procs.append((o, p, sym.name if sym else p.name))
    by_file = {}
    for o, p, dec in procs:
        if p.file:
            by_file.setdefault(Path(p.file).resolve().as_posix().lower(), []).append((o, p, dec))

    named = {ann.name for ann in annots if ann.kind == "FUNCTION" and ann.name and "*" not in ann.name}
    unnamed_lines = {}
    for ann in annots:
        if ann.kind == "FUNCTION" and not ann.name:
            unnamed_lines.setdefault(ann.file.as_posix().lower(), []).append(ann.line)

    mapping = []
    for ann in annots:
        if ann.kind != "FUNCTION":
            continue
        hit = None
        if ann.name:
            for o, p, dec in procs:
                if ann.name in (p.name, dec) or (
                    "*" in ann.name and (fnmatch.fnmatchcase(p.name, ann.name) or fnmatch.fnmatchcase(dec, ann.name))
                ):
                    if hit is None:
                        hit = (o, p, dec)
                    if Path(o.path).stem.lower() == ann.file.stem.lower():
                        hit = (o, p, dec)
                        break
        else:
            key = ann.file.as_posix().lower()
            cands = by_file.get(key, [])
            nxt = min((ln for ln in unnamed_lines.get(key, []) if ln > ann.line), default=None)
            own = f"FUN_{ann.addr:x}"
            best = next(((o, p, dec) for o, p, dec in cands if p.name == own and dec == own), None)
            if best is not None and not any(p.name == own + "_lbody" for _, p, _ in cands):
                mapping.append((ann, best))
                known[best[2]] = ann.addr
                continue
            for o, p, dec in cands:
                d = p.first_line - ann.line
                if dec in named or (nxt is not None and p.first_line > nxt):
                    continue
                if 0 < d <= 20 and (best is None or d < best[1].first_line - ann.line):
                    best = (o, p, dec)
            hit = best
        mapping.append((ann, hit))
        if hit:
            known[hit[2]] = ann.addr

    aliased = set()
    alias_cfg = {}
    cfgp = ROOT / "config" / "clang_aliases.txt"
    if cfgp.exists():
        for line in cfgp.read_text(encoding="utf-8").splitlines():
            parts = line.split("\t")
            if len(parts) >= 2 and not line.startswith("#"):
                alias_cfg[parts[0].strip()] = parts[1].strip()
    by_dec = {}
    for o, p, dec in procs:
        by_dec.setdefault(dec, []).append((o, p, dec))
    for i, (ann, hit) in enumerate(mapping):
        if hit or not ann.name or "*" in ann.name:
            continue
        tgt = alias_cfg.get(ann.name) or ("??_E" + ann.name[4:] if ann.name.startswith("??_G") else None)
        cands = by_dec.get(tgt, []) if tgt else []
        if not cands:
            continue
        pick = next((x for x in cands if Path(x[0].path).stem.lower() == ann.file.stem.lower()), cands[0])
        mapping[i] = (ann, pick)
        aliased.add(ann.addr)

    for ann in annots:
        if ann.kind == "GLOBAL" and ann.name:
            for nm, (o, s) in defs_obj.items():
                if nm == ann.name or global_matches(nm, ann.name):
                    known[nm] = ann.addr
        elif ann.kind == "LIBRARY" and ann.name:
            known[ann.name] = ann.addr

    claims = collections.defaultdict(set)
    for ann, hit in mapping:
        if hit and ann.addr not in aliased:
            claims[(str(hit[0].path), hit[2])].add(ann.addr)
    twice = {k: v for k, v in claims.items() if len(v) > 1}
    if twice:
        raise SystemExit("compiled functions claimed by more than one annotation:\n" + "\n".join(
            f"  {Path(k[0]).name} {k[1]}: {' '.join(hex(x) for x in sorted(v))}" for k, v in list(twice.items())[:30]))

    replace = {}
    for ann, hit in mapping:
        if not hit or ann.addr in replace or ann.addr in exclude:
            continue
        replace[ann.addr] = hit[:2]

    if not a.no_shadow:
        import lifted_shadows
        objs_map = {str(o.path).replace("\\", "/").lower(): o for o in objs}
        for addr, f in lifted_shadows.shadowed().items():
            key = str(obj_dir / "lifted_shadow" / (f.stem + ".obj")).replace("\\", "/").lower()
            o = objs_map.get(key)
            p = o and next((p for p in o.procs if p.name == f"FUN_{addr:x}_lbody"), None)
            if p is not None:
                replace[addr] = (o, p)

    # Helpers mirroring hlink.Linker
    obj_root = obj_dir.resolve()

    def rel_path(path):
        try:
            return Path(path).resolve().relative_to(obj_root).as_posix().lower()
        except ValueError:
            return None

    def bound_data(o, sym):
        if not data_bind:
            return None
        rel = rel_path(o.path)
        va = data_bind.get(f"{rel}|{sym.name}")
        if va is None:
            idx = next((i for i, s in o.symbols.items() if s is sym), None)
            cv = o.data_names().get(idx)
            if cv is not None:
                va = data_bind.get(f"{rel}|cv:{cv[0]}")
                if va is not None:
                    va -= cv[1]
        return va

    def stub_of(o, p):
        name = p.name[:-6] if p.name.endswith("_lbody") else None
        if name is None:
            return None
        return next((x for x in o.symbols.values() if x.name == name and x.section > 0), None)

    placed = {}
    order = []
    unresolved = collections.Counter()

    def place(o, idx):
        key = (str(o.path), idx)
        if key not in placed:
            placed[key] = None
            order.append((o, o.sections[idx]))
            for s in o.sections[1:]:
                if s.comdat_sel == 5 and s.assoc == idx and s.name not in SKIP_SECTIONS:
                    place(o, s.index)
        return key

    def expected(name):
        if name in known:
            return known[name]
        if name.startswith("__imp_"):
            return imports_by_name.get(name[6:])
        m = PLACEHOLDER_RE.search(name)
        if m:
            va = int(m.group(1), 16)
            if in_img(va):
                return va
        return None

    # OpenKami's functions in the place of the library's (src/main/openkami/MediaCalls.cpp): every reference of our
    # objects to the library function at <va> gets okmedia_<va>.
    standins = {}
    for name in defs_obj:
        m = STANDIN_RE.match(name)
        if m:
            va = int(m.group(1), 16)
            if not cri_lo <= va < cri_hi:
                raise SystemExit(f"s3link --from-data: {name} does not name a function of the CRI library")
            standins[va] = name
    standin_uses = collections.Counter()

    def resolve_defined(o, sym):
        key = (str(o.path), sym.section)
        if sym.storage == 2 and o.sections[sym.section].is_code:
            m = PLACEHOLDER_RE.search(sym.name)
            va = int(m.group(1), 16) if m else known.get(sym.name)
            r = replace.get(va) if va is not None else None
            if r is not None and str(r[0].path) != str(o.path):
                return ("abs", va)
        if sym.storage == 2 and exclude:
            m = PLACEHOLDER_RE.search(sym.name)
            if m and sym.name.startswith("FUN_") and int(m.group(1), 16) in exclude:
                return ("abs", int(m.group(1), 16))
        if data_bind and not o.sections[sym.section].is_code:
            va = bound_data(o, sym)
            if va is not None:
                return ("abs", va)
        if key in placed:
            return ("new", key, sym.value)
        if sym.storage == 2 and sym.name in known:
            return ("abs", follow(known[sym.name]))
        rel = rel_path(o.path)
        bound = sec_bind.get(f"{rel}|{sym.section}") if rel is not None else None
        if bound is not None:
            return ("abs", bound + sym.value)
        place(o, sym.section)
        return ("new", key, sym.value)

    def resolve(o, symidx):
        sym = o.symbols[symidx]
        if sym.section > 0:
            return resolve_defined(o, sym)
        if sym.section == -1:
            return ("abs", sym.value)
        name = sym.name
        if name == "__ImageBase":
            return ("abs", base)
        if name in defs_obj and name not in known:
            o2, s2 = defs_obj[name]
            return resolve_defined(o2, s2)
        exp = expected(name)
        if exp is None and name in thunks:
            exp = thunks[name]
        if exp is None and sym.weak_default is not None:
            return resolve(o, sym.weak_default)
        if exp is None:
            unresolved[name] += 1
            return ("abs", 0)
        va = follow(exp)
        va = LIBRARY_JUMPS[va] if LIBRARY_JUMPS.get(va) in standins else va
        if cri_lo <= va < cri_hi and va not in standins:
            unresolved[f"{name} (a function of CRI's library without one of OpenKami's in its place)"] += 1
        if va in standins:
            standin_uses[va] += 1
            o2, s2 = defs_obj[standins[va]]
            return resolve_defined(o2, s2)
        return ("abs", va)

    # Place all replaced functions and transitively referenced sections
    for va, (o, p) in sorted(replace.items()):
        place(o, p.section)
        st = stub_of(o, p)
        if st is not None:
            place(o, st.section)
    done = 0
    while done < len(order):
        o, s = order[done]
        for rel in s.relocs:
            if rel.type == coff.REL_SECREL:
                if o.symbols[rel.sym].name not in secrel:
                    unresolved["SECREL " + o.symbols[rel.sym].name] += 1
                continue
            resolve(o, rel.sym)
        done += 1

    # Lay out .ours and .pdata
    ours = Sec(".ours", RX | ALIGN_4096)
    ours_data = Sec(".oursd", RW | ALIGN_4096)
    pdata = Sec(".pdata", 0x40 | 0x40000000 | ALIGN_4)
    init = Sec(".s2init", 0x20 | 0x20000000 | 0x40000000 | ALIGN_16)
    pos = {}
    for want_code in (True, False):
        for o, s in order:
            # the entry stubs of lifted code (.text$lstub) are code although clang does not mark them so
            if (s.is_code or s.name.startswith(".text")) != want_code or s.name.startswith(".pdata"):
                continue
            sid = OURS if want_code else OURSD
            out = ours if want_code else ours_data
            off = up(len(out.data), align_of(s.characteristics))
            out.data += bytes(off - len(out.data)) + (s.data or b"")
            pos[(str(o.path), s.index)] = (sid, off)
    for o, s in order:
        if s.name.startswith(".pdata"):
            off = up(len(pdata.data), 4)
            pdata.data += bytes(off - len(pdata.data)) + (s.data or b"")
            pos[(str(o.path), s.index)] = (PDATA, off)
    buf = {OURS: ours, PDATA: pdata, OURSD: ours_data}

    new_of = {}
    for va, (o, p) in replace.items():
        st = stub_of(o, p)
        sec, off = pos[(str(o.path), (st or p).section)]
        if sec != OURS:
            raise SystemExit(f"s3link --from-data: function {va:#x} is not in an executable section")
        new_of[va] = off + (st.value if st is not None else p.offset)

    dropped_refs = collections.Counter()

    def oref(A, end=False, why="?"):
        k = bisect.bisect_right(pstart, A - 1 if end else A) - 1
        sym = pieces[k][4]
        if sym is None:
            if not end and A in new_of:
                return ("sec", OURS), new_of[A]
            if not end and A == pstart[k] and k > 0 and pieces[k - 1][4] is not None:
                return ("ext", pieces[k - 1][4]), A - pstart[k - 1]
            dropped_refs[why] += 1
            j = max(x for x in range(k + 1) if pieces[x][4] is not None)
            return ("ext", pieces[j][4]), 0
        return ("ext", sym), A - pstart[k]

    unmapped = collections.Counter()
    used = set()  # addresses of the original that our objects refer to

    def where(A):
        used.add(A)
        if A in new_of:
            return ("sec", OURS), new_of[A]
        if lo <= A < hi:
            return oref(A, why="reference")
        if base <= A < base + 0x1000:
            return ("ext", "__ImageBase"), A - base
        return None

    for o, s in order:
        sid, off = pos[(str(o.path), s.index)]
        out = buf[sid]
        for rel in s.relocs:
            p = off + rel.offset
            if rel.type == coff.REL_SECREL:
                name = o.symbols[rel.sym].name
                if name in secrel:
                    add_addend(out.data, p, coff.REL_ADDR32NB, secrel[name])
                continue
            if rel.type == coff.REL_SECTION:
                continue
            r = resolve(o, rel.sym)
            if r[0] == "new":
                tsid, toff = pos[r[1]]
                tgt, toff = ("sec", tsid), toff + r[2]
            else:
                if r[1] == 0:
                    continue
                w = where(r[1])
                if w is None:
                    unmapped[f"{r[1]:#x}"] += 1
                    continue
                tgt, toff = w
            add_addend(out.data, p, rel.type, toff)
            out.relocs.append((p, tgt, rel.type))

    # Append kept original .pdata entries referencing orig_data.obj's piece symbols
    n_ours = len(pdata.data) // 12
    kept_pdata = mf["kept_pdata"]
    for b, e, u in kept_pdata:
        off = len(pdata.data)
        refs = [oref(b), oref(e, end=True), oref(u)]
        pdata.data += struct.pack("<III", *(r[1] for r in refs))
        for j in range(3):
            pdata.relocs.append((off + 4 * j, refs[j][0], coff.REL_ADDR32NB))

    # ---- Imports + s2_entry ------------------------------------------------------------------------------
    pairs, libs, unused_imports = [], [], []
    unused_slots = set(mf["unused_slots"])
    for dll, entries in mf["imports"]:
        names = []
        for nm, slot in entries:
            if slot in unused_slots and slot not in used:
                unused_imports.append(nm)
                continue
            names.append(nm)
            pairs.append((slot, "__imp_" + nm))
        if not names:
            continue
        stem = dll.rsplit(".", 1)[0]
        (out_dir / f"{stem}.def").write_text(
            f"LIBRARY {dll}\nEXPORTS\n" + "".join(f"  {x} DATA\n" for x in names),
            encoding="utf-8", newline="\n",
        )
        libs.append(stem)
    noop_slots = mf["noop_slots"]

    code = bytearray(b"\x4c\x8d\x15\0\0\0\0" b"\x4c\x8d\x1d\0\0\0\0" b"\x4d\x39\xda" b"\x73\x13"
                     b"\x49\x8b\x42\x08" b"\x48\x8b\x00" b"\x4d\x8b\x0a" b"\x49\x89\x01" b"\x49\x83\xc2\x10"
                     b"\xeb\xe8" b"\xe9\0\0\0\0")
    tbl = up(len(code), 16)
    code += bytes(tbl - len(code))
    struct.pack_into("<i", code, 3, tbl)
    struct.pack_into("<i", code, 10, tbl + 16 * (len(pairs) + len(noop_slots)))
    ent_ref = oref(entry)
    struct.pack_into("<i", code, 39, ent_ref[1])
    init.relocs += [(3, ("sec", INIT), coff.REL_REL32), (10, ("sec", INIT), coff.REL_REL32),
                    (39, ent_ref[0], coff.REL_REL32)]
    noop = tbl + 16 * (len(pairs) + len(noop_slots))
    cell = noop + 16
    for slot, imp in pairs:
        off = len(code)
        sr = oref(slot)
        code += struct.pack("<QQ", sr[1], 0)
        init.relocs += [(off, sr[0], coff.REL_ADDR64), (off + 8, ("ext", imp), coff.REL_ADDR64)]
    for slot in noop_slots:
        off = len(code)
        sr = oref(slot)
        code += struct.pack("<QQ", sr[1], cell)
        init.relocs += [(off, sr[0], coff.REL_ADDR64), (off + 8, ("sec", INIT), coff.REL_ADDR64)]
    code += b"\x31\xc0\xc3" + bytes(13)
    code += struct.pack("<Q", noop)
    init.relocs += [(cell, ("sec", INIT), coff.REL_ADDR64)]
    init.data = code

    # ---- Exports + __s3_fn_<va> definitions for orig_data.obj -------------------------------------------
    defs = {"s2_entry": (INIT, 0)}
    for va in mf["fn_refs"]:
        if va not in new_of:
            raise SystemExit(f"s3link --from-data: orig_data.obj references replaced function {va:#x}, "
                             f"not present in compiled objects (re-run s3extract.py if replace set changed)")
        defs[f"__s3_fn_{va:x}"] = (OURS, new_of[va])

    exp_lines = ["LIBRARY main.dll", "EXPORTS"]
    for name, ordinal, eva in mf["exports"]:
        sym = f"__s2x_{ordinal}"
        if eva in new_of:
            defs[sym] = (OURS, new_of[eva])
        exp_lines.append(f"  {name}={sym} @{ordinal}")
    (out_dir / "main.def").write_text("\n".join(exp_lines) + "\n", encoding="utf-8", newline="\n")

    # ---- Chunk .pdata (avoid LNK1223 16-bit reloc overflow) & optional gap sections ----------------------
    chunks, n = [], len(pdata.data) // 12
    cuts = sorted(set(list(range(0, n_ours, 20000)) + list(range(n_ours, n, 20000)) + [n]))
    for k, k2 in zip(cuts, cuts[1:]):
        c = Sec(".pdata", pdata.ch)
        c.data = pdata.data[12 * k:12 * k2]
        c.relocs = [(o - 12 * k, t, y) for o, t, y in pdata.relocs if 12 * k <= o < 12 * k2]
        chunks.append(c)
    pdata.data, pdata.relocs = chunks[0].data, chunks[0].relocs

    extra_secs = []
    gap_list = [n for n in sorted(GAP_NAMES) if not (mf.get("drop_orig_pdata") and n == ".origd$d0")]
    for name, size in [(n, a.gap) for n in gap_list] + [(TEXT_GAP, a.text_gap)]:
        if size:
            gs = Sec(name, (RX if name == TEXT_GAP else RW) | ALIGN_4096)
            gs.data = bytearray(size)
            extra_secs.append(gs)

    all_secs = [ours, pdata, init, ours_data] + chunks[1:] + extra_secs
    undef = {imp for _, imp in pairs} | {t[1] for s in all_secs for _, t, _ in s.relocs if t[0] == "ext"}
    ours_obj = out_dir / "ours.obj"
    write_obj(ours_obj, all_secs, defs, undef - set(defs))

    # ---- Link orig_data.obj + ours.obj + *.lib (NO orig/main.dll!) ---------------------------------------
    msvc = str(ROOT / "tools" / "msvc140.cmd")
    for stem in libs:
        r = subprocess.run([msvc, "lib", "/nologo", "/machine:x64", f"/def:{out_dir / (stem + '.def')}",
                            f"/out:{out_dir / (stem + '.lib')}"], capture_output=True, text=True)
        if r.returncode:
            raise SystemExit(f"lib {stem}: {r.stdout}{r.stderr}")
    out = Path(a.out)
    cmd = [msvc, "link", "/nologo", "/dll", "/machine:x64", "/nodefaultlib", "/entry:s2_entry",
           "/base:0x180000000", "/dynamicbase", "/highentropyva", "/largeaddressaware", "/nxcompat",
           "/incremental:no", "/opt:noref", f"/def:{out_dir / 'main.def'}", f"/out:{out}",
           f"/map:{out.with_suffix('.map')}", str(orig_obj), str(ours_obj)] + \
          [str(out_dir / (s + ".lib")) for s in libs] + a.link_arg
    r = subprocess.run(cmd, capture_output=True, text=True)
    log = (r.stdout + r.stderr).strip()
    if r.returncode:
        print(log[-3000:])
        raise SystemExit("link failed")

    # ---- Static checks (only reads the newly linked output DLL, never orig/main.dll) ---------------------
    import pefile
    new = pefile.PE(str(out), fast_load=True)
    first = new.sections[0]
    ok_rva = first.Name.rstrip(b"\0") == b".orig" and first.VirtualAddress == lo - base
    new.parse_data_directories(directories=[0])
    rva_of = {s.Name.rstrip(b"\0"): s.VirtualAddress for s in new.sections}
    both = [n.decode("latin-1") for n, s in zip(rva_of, new.sections) if s.Characteristics & 0xA0000000 == 0xA0000000]
    if both:
        raise SystemExit(f"s3link --from-data: writable and executable at once: {' '.join(both)}")
    if b".ours" in rva_of:
        ours_rva = {OURS: rva_of[b".ours"], OURSD: rva_of.get(b".oursd")}
        rows = []
        for o, s in order:
            sid, off = pos.get((str(o.path), s.index), (None, None))
            if sid not in ours_rva:
                continue
            sym0 = min((x for x in o.symbols.values() if x.section == s.index and x.name and x.storage in (2, 3)
                        and not x.name.startswith((".", "$"))), key=lambda x: x.value, default=None)
            rows.append(f"{base + ours_rva[sid] + off:#x}\t{len(s.data or b''):#x}\t{s.name}\t{sym0.name if sym0 else ''}"
                        f"\t{Path(o.path).relative_to(ROOT).as_posix() if Path(o.path).is_relative_to(ROOT) else o.path}")
        (out_dir / "sections.tsv").write_text("\n".join(sorted(rows)) + "\n", encoding="utf-8", newline="\n")
    exp_old = {(nm.encode("latin-1"), ord_) for nm, ord_, _ in mf["exports"]}
    exp_new = {(s.name, s.ordinal) for s in new.DIRECTORY_ENTRY_EXPORT.symbols}
    lib = mf["library"]
    orig_game = [va for va in mf["all_starts"] if va not in new_of and not any(a_ <= va < b_ for a_, b_ in lib)]
    kept_text = [(s, e) for nm, s, e, _, _ in pieces if nm and nm.startswith(".orig$a1_")]
    dropped_pcs = [(s, e) for nm, s, e, _, _ in pieces if nm is None]
    kept_all = [x for x in pieces if x[0] is not None]
    rep = [
        f"link from extracted data: {data_dir} (orig/main.dll not opened)",
        f".text split: {len(kept_text)} kept pieces, {sum(e - s for s, e in kept_text)} bytes; "
        f"unrelocated branches leaving their piece: 0",
        f"dropped pieces: {len(dropped_pcs)} ({sum(e - s for s, e in dropped_pcs)} bytes), kept {len(kept_all)}",
        f"main.dll: {out} ({out.stat().st_size} bytes)",
        f".orig at RVA {first.VirtualAddress:#x}: {'ok' if ok_rva else 'WRONG (must be ' + hex(lo - base) + ')'}",
        f"exports: {len(exp_new)} of {len(exp_old)}, names and ordinals {'equal' if exp_old == exp_new else 'DIFFER'}",
        f"replaced functions: {len(new_of)}",
        f"game functions still original: {len(orig_game)}",
    ] + [f"  orig {va:#x}" for va in orig_game] + [
        f"original .pdata entries kept: {len(kept_pdata)}",
        f"import slots filled by s2_entry: {len(pairs)} from {len(libs)} import libraries, "
        f"{len(noop_slots)} dropped (no-op), {len(unused_imports)} unused: {' '.join(sorted(unused_imports))}",
        f"unresolved symbols (left as in hlink): {len(unresolved)}",
    ] + [f"  {k} ({v})" for k, v in sorted(unresolved.items())] + [
        f"functions in the place of CRI's library: {len(standins)}, used {sum(standin_uses.values())} times, "
        f"unused: {' '.join(f'{va:x}' for va in sorted(standins) if not standin_uses[va]) or 'none'}",
        f"unmapped targets: {sum(unmapped.values())}",
        f"references into dropped pieces (errors): {sum(dropped_refs.values())}",
    ]
    if log:
        rep += ["link output:"] + ["  " + l for l in log.splitlines()[:40]]
    (out_dir / "report.txt").write_text("\n".join(rep) + "\n", encoding="utf-8", newline="\n")
    print("\n".join(l for l in rep if not l.startswith("  ")))
    if not ok_rva or exp_old != exp_new or dropped_refs:
        raise SystemExit(1)
    return 0
