# SPDX-License-Identifier: GPL-3.0-or-later
"""List and extract the archive files ("DAT" containers) in your data_pc folder.

  python -I tools/assets/okdat.py list <file> [--deep]        entries of a container (path relative to data_pc or absolute)
  python -I tools/assets/okdat.py extract <file> <outdir>     decrypt + extract recursively (into build/, never commit)
  python -I tools/assets/okdat.py survey [--jobs N]           classify every file of data_pc -> build/assets/survey.{json,md}

Container layout (after decryption):
  u32 count; u32 offset[count]; char type[count][4]; [optional name table]; entries...
The last entry is normally 'ROF' = "RUNOFS64" + u64 offset per entry.
"""
import argparse
import collections
import json
import struct
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import okcipher  # noqa: E402

PLAIN_MAGIC = {b"AFS2": "afs2", b"CRID": "usm", b"@UTF": "utf-table", b"\x80\x00": "adx"}
DECRYPTED_MAGIC = {b"DDS ": "dds", b"SES\0": "ses", b"SEQ\0": "seq", b"@UTF": "cri-utf"}
OUT = okcipher.ROOT / "build" / "assets"
# Decrypted files that are not containers but a format of their own (not decoded yet).
LEAF_FORMATS = [
    ("event/*.dat", "event"),        # u32 0x00171701 + offset table; event/cutscene data
    ("*.afd", "afd"),                # u32 count, u32 0x10, 16-byte records (sound/cue table, [H])
    ("event/*.vsq", "vsq"),          # 'SEQ\0' sequence; one file decrypts to zeros at the start
    ("etc/merge_param.bin", "table"),
    ("etc/debug/*", "debug"),        # debug tables (RoomJmpTbl.dat, *.chp)
]


class Entry:
    __slots__ = ("type", "offset", "size", "name", "children")

    def __init__(self, type_, offset, size, name=None):
        self.type, self.offset, self.size, self.name, self.children = type_, offset, size, name, None


def parse_container(buf, base=0, end=None):
    """Entries of the container at buf[base:end], or None if it isn't one. Strict checks, no guessing."""
    end = len(buf) if end is None else end
    size = end - base
    if size < 16:
        return None
    n = struct.unpack_from("<I", buf, base)[0]
    if not 1 <= n <= 0x10000 or 4 + 8 * n > size:
        return None
    offs = struct.unpack_from(f"<{n}I", buf, base + 4)
    types = []
    for i in range(n):
        t = bytes(buf[base + 4 + 4 * n + 4 * i: base + 8 + 4 * n + 4 * i])
        s = t.rstrip(b"\0")
        if not s and offs[i] == 0:
            types.append(None)  # empty slot (sparse slot tables: hl/, hm/)
            continue
        if not s or not all(0x20 < c < 0x7F for c in s) or b"\0" in s:
            return None
        types.append(s.decode("ascii"))
    hdr = 4 + 8 * n
    used = [i for i in range(n) if types[i] is not None]
    uo = [offs[i] for i in used]
    # Offsets of used slots are non-decreasing (zero-size entries occur).
    if not used or uo[0] < hdr or any(b < a for a, b in zip(uo, uo[1:])) or uo[-1] > size:
        return None
    out = []
    for k, i in enumerate(used):
        nxt = uo[k + 1] if k + 1 < len(used) else size
        e = Entry(types[i], offs[i], nxt - offs[i])
        e.name = i  # slot index
        out.append(e)
    return out


def check_rof(buf, base, entries):
    """True if the last entry is a RUNOFS64 table that lists the entry offsets."""
    e = entries[-1]
    if e.type != "ROF":
        return None
    p = base + e.offset
    if bytes(buf[p:p + 8]) != b"RUNOFS64":
        return False
    k = len(entries) - 1
    vals = struct.unpack_from(f"<{k}Q", buf, p + 8) if e.size >= 8 + 8 * k else ()
    if list(vals) == [x.offset for x in entries[:-1]]:
        return True
    # Sparse slot tables list one u64 per slot (0 for empty slots).
    slots = e.name
    if e.size >= 8 + 8 * slots:
        allv = struct.unpack_from(f"<{slots}Q", buf, p + 8)
        want = [0] * slots
        for x in entries[:-1]:
            want[x.name] = x.offset
        return list(allv) == want
    return False


def classify_blob(buf, base=0, end=None):
    """Kind of a decrypted blob: 'container', 'dds', 'ses', or 'unknown:<hex>'."""
    end = len(buf) if end is None else end
    head = bytes(buf[base:base + 4])
    if head in DECRYPTED_MAGIC:
        return DECRYPTED_MAGIC[head]
    if head[:2] == b"\x80\x00":
        return "adx"
    if parse_container(buf, base, end) is not None:
        return "container"
    sample = bytes(buf[base:min(end, base + 256)])
    if sample and all(c in b"\t\r\n" or 0x20 <= c < 0x7F for c in sample):
        return "text"
    return "unknown:" + bytes(buf[base:base + 8]).hex()


def walk(buf, base, end, depth=0, max_depth=6):
    """Recursive parse: list of Entry with .children for nested containers."""
    entries = parse_container(buf, base, end)
    if entries is None:
        return None
    if depth < max_depth:
        for e in entries:
            if e.type != "ROF" and e.size >= 16:
                e.children = walk(buf, base + e.offset, base + e.offset + e.size, depth + 1, max_depth)
    return entries


def load(path):
    """Decrypted bytes of a data_pc file (plain CRI files are returned as is)."""
    raw = Path(path).read_bytes()
    if raw[:4] in PLAIN_MAGIC or raw[:2] == b"\x80\x00":
        return raw, False
    return okcipher.data_cipher().decrypt(raw), True


def resolve(p):
    p = Path(p)
    if p.exists():
        return p
    return okcipher.game_paths()[1] / p


# ---- survey ---------------------------------------------------------------------------------------------

def survey_one(path_str):
    path = Path(path_str)
    raw = path.read_bytes()
    rec = {"size": len(raw)}
    magic = raw[:4]
    if magic in PLAIN_MAGIC:
        rec["kind"] = "plain:" + PLAIN_MAGIC[magic]
        return path_str, rec
    if raw[:2] == b"\x80\x00":
        rec["kind"] = "plain:adx"
        return path_str, rec
    if path.name == "flower.cip":
        rec["kind"] = "keyfile"
        return path_str, rec
    if len(raw) < 8:
        rec["kind"] = "tiny"
        return path_str, rec
    buf = okcipher.data_cipher().decrypt(raw)
    kind = classify_blob(buf)
    if kind.startswith("unknown"):
        # maybe not encrypted at all
        pk = classify_blob(raw)
        if not pk.startswith("unknown"):
            kind, buf = pk, raw
            rec["plain"] = True
    if kind.startswith("unknown"):
        rel = path.as_posix()
        for pat, name in LEAF_FORMATS:
            if Path(rel).match(pat):
                kind = "leaf:" + name
                break
    rec["kind"] = kind
    if kind == "container":
        entries = walk(buf, 0, len(buf))
        rec["rof"] = check_rof(buf, 0, entries)
        types = collections.Counter()
        nested = collections.Counter()
        unknown_leaf = collections.Counter()
        gaps_nonzero = 0

        def visit(es, b0, prefix):
            nonlocal gaps_nonzero
            for i, e in enumerate(es):
                key = prefix + e.type
                types[key] += 1
                p = b0 + e.offset
                if e.children:
                    nested[key] += 1
                    visit(e.children, p, key + "/")
            # bytes between the type table and the first entry, other than a name table, are reported
        visit(entries, 0, "")
        rec["entries"] = len(entries)
        rec["types"] = dict(types)
        rec["nested"] = dict(nested)
        tail = len(buf) - (entries[-1].offset + entries[-1].size)
        rec["tail"] = tail
    return path_str, rec


def survey(jobs):
    _, data = okcipher.game_paths()
    files = sorted(str(p) for p in data.rglob("*") if p.is_file())
    okcipher.data_cipher()  # fail early if keys can't be derived
    res = {}
    with ProcessPoolExecutor(max_workers=jobs) as ex:
        for i, (p, rec) in enumerate(ex.map(survey_one, files, chunksize=8)):
            res[str(Path(p).relative_to(data)).replace("\\", "/")] = rec
            if (i + 1) % 500 == 0:
                print(f"  {i + 1}/{len(files)}", flush=True)
    OUT.mkdir(parents=True, exist_ok=True)
    (OUT / "survey.json").write_text(json.dumps(res, indent=1) + "\n")
    report(res)


def report(res):
    by_ext = collections.defaultdict(collections.Counter)
    entry_types = collections.Counter()
    nested_types = collections.Counter()
    rof = collections.Counter()
    unknown = []
    for p, r in res.items():
        ext = p.rsplit(".", 1)[-1].lower() if "." in p else "(none)"
        k = r["kind"].split(":")[0] if r["kind"].startswith("unknown") else r["kind"]
        by_ext[ext][k + (" (unencrypted)" if r.get("plain") else "")] += 1
        if r["kind"].startswith("unknown"):
            unknown.append((p, r["kind"]))
        for t, c in r.get("types", {}).items():
            (nested_types if "/" in t else entry_types)[t] += c
        if r["kind"] == "container":
            rof[str(r.get("rof"))] += 1
    lines = ["# data_pc survey", "", f"{len(res)} files. Generated by `tools/assets/okdat.py survey` (keys from the user's files).", "",
             "## Files by extension and kind", "", "| ext | kinds |", "|---|---|"]
    for ext in sorted(by_ext):
        lines.append(f"| .{ext} | " + ", ".join(f"{k} {c}" for k, c in by_ext[ext].most_common()) + " |")
    lines += ["", "## ROF check (last entry lists the entry offsets)", "", ", ".join(f"{k}: {v}" for k, v in rof.items()), "",
              "## Top-level entry types (count over all containers)", "",
              ", ".join(f"{t} {c}" for t, c in entry_types.most_common()), "",
              "## Nested entry types (parent/child)", "",
              ", ".join(f"{t} {c}" for t, c in nested_types.most_common(80)), "",
              f"## Unrecognised files ({len(unknown)})", ""]
    groups = collections.defaultdict(list)
    for p, k in unknown:
        groups[p.rsplit("/", 1)[0] + "/*." + p.rsplit(".", 1)[-1]].append(k)
    for g, ks in sorted(groups.items()):
        lines.append(f"- `{g}`: {len(ks)} files, e.g. first bytes {ks[0].split(':')[1]}")
    (OUT / "survey.md").write_text("\n".join(lines) + "\n")
    print("\n".join(lines[:60]))
    print(f"... full report: {OUT / 'survey.md'}")


# ---- CLI ------------------------------------------------------------------------------------------------

def print_tree(es, buf, base, indent=0):
    for i, e in enumerate(es):
        print(f"{'  ' * indent}[{i}] {e.type:4s} off 0x{base + e.offset:x} size 0x{e.size:x}")
        if e.children:
            print_tree(e.children, buf, base + e.offset, indent + 1)


def extract(es, buf, base, outdir, prefix=""):
    outdir.mkdir(parents=True, exist_ok=True)
    for i, e in enumerate(es):
        name = f"{prefix}{i:03d}.{e.type.lower()}"
        p = base + e.offset
        if e.children:
            extract(e.children, buf, p, outdir / name)
        else:
            (outdir / name).write_bytes(bytes(buf[p:p + e.size]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    a = sub.add_parser("list"); a.add_argument("file"); a.add_argument("--deep", action="store_true")
    a = sub.add_parser("extract"); a.add_argument("file"); a.add_argument("outdir")
    a = sub.add_parser("survey"); a.add_argument("--jobs", type=int, default=None)
    a = sub.add_parser("report")
    args = ap.parse_args()
    if args.cmd == "survey":
        return survey(args.jobs)
    if args.cmd == "report":
        return report(json.loads((OUT / "survey.json").read_text()))
    buf, enc = load(resolve(args.file))
    es = walk(buf, 0, len(buf)) if args.cmd == "extract" or args.deep else parse_container(buf)
    if es is None:
        raise SystemExit(f"not a container: {classify_blob(buf)}")
    if args.cmd == "list":
        print(f"{args.file}: {len(buf)} bytes, encrypted={enc}, {len(es)} entries, ROF ok={check_rof(buf, 0, es)}")
        print_tree(es, buf, 0)
    else:
        out = Path(args.outdir)
        extract(es, buf, 0, out)
        print(f"extracted to {out}")


if __name__ == "__main__":
    main()
