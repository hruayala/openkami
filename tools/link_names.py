# SPDX-License-Identifier: GPL-3.0-or-later
"""Keep config/link_names.json: names in our objects and the address of each one in the original main.dll.

    python -I tools/link_names.py            compare the file with the comparison build in build/obj (tools/check.py does it too)
    python -I tools/link_names.py --write    write the file again

Clang's objects are never byte-identical to the original, so the link of the main.dll you play cannot find out from them
where the original keeps a variable that has no annotation. The comparison build can: where a function matches the original
byte for byte, every address in it is known. This file keeps those results, so that a build of the game needs no Visual C++
2015 objects. It holds names and addresses only, nothing copied from main.dll:

- functions: names used by matching functions (runtime functions, imports, functions without source code)
- data: per object file, its variables and constants
- tls: offsets of thread-local variables

After a change that adds variables or constants to src/main, tools/check.py says if the file has to be written again.
"""
import argparse
import json
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
PATH = ROOT / "config" / "link_names.json"


def below(path, root):
    """An object's path below its build's object directory (the same for both compilers' builds of one source)."""
    try:
        return Path(path).resolve().relative_to(Path(root).resolve()).as_posix().lower()
    except ValueError:
        return None


def data_names(c):
    """{object: {symbol or CodeView name: original address}} of the data sections that matching functions bound. Another
    compiler names the same variables (vtables, statics), sometimes where MSVC addresses a static only through its section
    (m2::s_resolutions); without this its objects would get private copies of the game's variables."""
    out = {}
    objs = {str(o.path): o for o in c.objs}
    for (path, idx), va in c.sec_bind.items():
        o = objs.get(path)
        if o is None or va is None or o.sections[idx].is_code:
            continue
        names = out.setdefault(below(path, c.obj_dir), {})
        secname = o.sections[idx].name
        for s in o.symbols.values():
            if s.section == idx and s.storage in (2, 3) and s.name != secname and not s.name.startswith("$"):
                names.setdefault(s.name, va + s.value)
        for i, (cv, off) in o.data_names().items():
            s = o.symbols.get(i)
            if s is not None and s.section == idx:
                names.setdefault("cv:" + cv, va + s.value + off)
    return out


def tls_offsets(c, results, mapping):
    """{symbol: offset inside the TLS template}: read from the original's copy of the matching functions."""
    out = {}
    for a, hit in mapping:
        r = results.get(a.addr)
        if not hit or not r or r.status != "MATCH":
            continue
        o, p = hit[:2]
        for rel in o.sections[p.section].relocs:
            if rel.type == coff.REL_SECREL and p.offset <= rel.offset < p.offset + p.length:
                v = struct.unpack("<I", c.img.read(a.addr + rel.offset - p.offset, 4))[0]
                out.setdefault(o.symbols[rel.sym].name, v)
    return out


def collect(c, results):
    """The file's contents from a Comparer of the comparison build after run()."""
    return {"functions": dict(sorted(c.learned.items())),
            "data": {rel: dict(sorted(d.items())) for rel, d in sorted(data_names(c).items()) if d},
            "tls": tls_offsets(c, results, c.map_annotations())}


def load(module="MAIN"):
    names = json.loads(PATH.read_text(encoding="utf-8"))[module]
    return {"functions": {k: int(v, 16) for k, v in names["functions"].items()},
            "data": {rel: {k: int(v, 16) for k, v in d.items()} for rel, d in names["data"].items()},
            "tls": names["tls"]}


def save(names, module="MAIN"):
    out = {"functions": {k: f"{v:#x}" for k, v in names["functions"].items()},
           "data": {rel: {k: f"{v:#x}" for k, v in d.items()} for rel, d in names["data"].items()},
           "tls": names["tls"]}
    PATH.write_text(json.dumps({module: out}, indent=1) + "\n", encoding="utf-8", newline="\n")


def differences(names, module="MAIN"):
    """Lines that say how the file differs from `names`."""
    if not PATH.exists():
        return [f"{PATH.name} is missing"]
    have = load(module)

    def flat(n):
        out = {("function", k): v for k, v in n["functions"].items()}
        out.update({("tls", k): v for k, v in n["tls"].items()})
        out.update({(rel, k): v for rel, d in n["data"].items() for k, v in d.items()})
        return out

    a, b = flat(have), flat(names)
    return ([f"not in the file: {k[0]} {k[1]}" for k in b if k not in a] +
            [f"no longer there: {k[0]} {k[1]}" for k in a if k not in b] +
            [f"other address: {k[0]} {k[1]}" for k in b if k in a and a[k] != b[k]])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--write", action="store_true", help="write the file instead of comparing it")
    args = ap.parse_args()
    from compare import Comparer
    c = Comparer("MAIN")
    names = collect(c, c.run())
    if not names["data"]:
        raise SystemExit("no compiled objects of the comparison build: run python -I tools/build.py MAIN first")
    n = len(names["functions"]) + len(names["tls"]) + sum(map(len, names["data"].values()))
    if args.write:
        save(names)
        print(f"wrote {PATH.relative_to(ROOT).as_posix()}: {n} names")
        return 0
    diff = differences(names)
    print(f"LINKNAMES: ok   {n} names" if not diff else f"LINKNAMES: FAILED   {len(diff)} differences:\n    " + "\n    ".join(diff[:20]))
    return 1 if diff else 0


if __name__ == "__main__":
    sys.exit(main())
