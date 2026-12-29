# SPDX-License-Identifier: GPL-3.0-or-later
"""Prove that a cleanup changed nothing: compare the compiled play build before and after it, function by function.

    python -I tools/samecode.py save  [--name base]            remember the current objects (build/clang/MAIN/obj)
    python -I tools/samecode.py check [--name base]            compare the current objects with the remembered ones
                                      [--renames FILE]         lines `old new` of symbols renamed on purpose
                                      [--allow FILE]           functions meant to change (one symbol per line)
    python -I tools/samecode.py self-test                      prove on small programs that real changes are found

Compile first (tools/check.py --play, or tools/clangbuild.py MAIN): this tool only reads object files.

Renaming variables, naming struct fields, better types, comments, moving a function to another file and splitting files
leave the machine code as it is. `check` ends with SAME CODE when every function and every named table has the same
bytes and refers to the same things. Then the game behaves exactly as before and no other test is needed for that step.
Everything else is listed as changed, added or removed. A listed function is not wrong, it is unproven: use
tools/difftest.py for it. In doubt the tool reports a difference.

--allow is for a step that changes some functions on purpose. The others must still be the same, and the allowed ones are
counted in the last line, so that nobody mistakes the result for a proof about them.
"""
import argparse
import bisect
import collections
import concurrent.futures as cf
import hashlib
import json
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import coff  # noqa: E402

OBJ = ROOT / "build" / "clang" / "MAIN" / "obj"
STORE = ROOT / "build" / "samecode"
SKIP = (".debug", ".drectve", ".llvm", ".chks", ".voltbl", ".gfids", ".giats", ".gljmp")
EXTERNAL, STATIC, WEAK = 2, 3, 105
# clang names an unnamed namespace after the path of the source file: the same code in another folder has another number.
UNNAMED = re.compile(r"\?A0x[0-9A-Fa-f]+@")


def plain(name):
    return UNNAMED.sub("?A0x@", name)


def plain_data(data):
    """The same number inside a class name that the program stores (type information of a class with virtual functions).
    It can have fewer digits, so the zeros behind the name do not count either."""
    text, n = re.subn(rb"\?A0x[0-9A-Fa-f]+@", b"?A0x@", data)
    return text.rstrip(b"\0") if n else data


class Reader:
    """Hashes of what one object file defines, independent of file, order and the names of file-local things."""

    def __init__(self, path):
        self.o = coff.ObjFile(path)
        self.at = collections.defaultdict(list)      # section -> [(offset, symbol)] of everything but section names
        for s in self.o.symbols.values():
            if s.section > 0 and s.name != self.o.sections[s.section].name and s.storage in (EXTERNAL, STATIC, WEAK):
                self.at[s.section].append((s.value, s))
        for v in self.at.values():
            v.sort(key=lambda t: (t[0], t[1].storage != EXTERNAL, t[1].name))
        self.starts = {k: sorted({o for o, _ in v}) for k, v in self.at.items()}
        self.assoc = collections.defaultdict(list)
        for sec in self.o.sections[1:]:
            if sec.assoc and sec.comdat_sel == 5 and sec.name.startswith((".xdata", ".pdata")):
                self.assoc[sec.assoc].append(sec.index)
        self.relocs = {s.index: sorted(s.relocs, key=lambda r: r.offset) for s in self.o.sections[1:]}
        self.marks = self.unnamed_places()

    def unnamed_places(self):
        """{data section: places something points to without a symbol}. The tables of `switch` have no names: those of
        all functions of a file lie side by side, and only the pointers tell where one begins. Every byte behind the
        first pointer still belongs to a piece that is compared."""
        marks = collections.defaultdict(set)
        for sec in self.o.sections[1:]:
            if sec.name.startswith(SKIP):
                continue
            for r in sec.relocs:
                s = self.o.symbols[r.sym]
                if s.section <= 0 or s.storage != STATIC or r.type == coff.REL_SECTION:
                    continue
                to = self.o.sections[s.section]
                if s.name != to.name or to.is_code or to.name.startswith((".bss", ".xdata", ".pdata")):
                    continue
                size = coff.reloc_size(r.type)
                place = s.value + int.from_bytes(sec.data[r.offset:r.offset + size], "little", signed=True)
                if 0 <= place < len(to.data):
                    marks[s.section].add(place)
        return {k: sorted(v | set(self.starts.get(k, ()))) for k, v in marks.items()}

    def extent(self, sec, off):
        """The piece of a section around `off`: from the last known beginning at or before it to the next one."""
        st = self.marks.get(sec) or self.starts.get(sec, [])
        i = bisect.bisect_right(st, off)
        lo = st[i - 1] if i else 0
        hi = st[i] if i < len(st) else len(self.o.sections[sec].data)
        return lo, hi

    def target(self, r, data, stack):
        s = self.o.symbols[r.sym]
        size = coff.reloc_size(r.type)
        add = int.from_bytes(data[r.offset:r.offset + size], "little", signed=True)
        if s.section <= 0:
            return f"{plain(s.name)}+{add}"
        if s.storage in (EXTERNAL, WEAK):
            return f"{plain(s.name)}+{add}"
        # File-local: described by its contents. A section symbol carries the place in the addend.
        name = self.o.sections[s.section].name
        place = s.value + add if r.type != coff.REL_SECTION else s.value
        # `sym - 1` is a normal way to write an address inside `sym` (the operand ends behind it): the symbol says whose
        # piece it is, only a section's own name leaves that to the addend.
        spot = place if s.name == name else s.value
        lo, hi = self.extent(s.section, min(max(spot, 0), max(len(self.o.sections[s.section].data) - 1, 0)))
        key = (s.section, lo)
        if key in stack:                              # itself, or a loop: the distance is what counts
            return f"up{len(stack) - stack.index(key)}+{place - lo}"
        if name.startswith(".bss"):                   # no contents: the variable's name and size
            names = sorted(x.name for o, x in self.at[s.section] if o == lo) or ["?"]
            return f"bss:{plain(names[0])}:{hi - lo}+{place - lo}"
        return f"{name.split('$')[0]}:{self.piece(s.section, lo, hi, stack)}+{place - lo}"

    def piece(self, sec, lo, hi, stack=()):
        data = self.o.sections[sec].data
        stack = stack + ((sec, lo),)
        out = bytearray(data[lo:hi])
        h = hashlib.sha256()
        for r in self.relocs[sec]:
            if lo <= r.offset < hi:
                size = coff.reloc_size(r.type)
                h.update(f"{r.offset - lo}:{r.type}:{self.target(r, data, stack)};".encode())
                out[r.offset - lo:r.offset - lo + size] = bytes(size)
        if self.o.sections[sec].is_code:              # padding between functions of one section is not code
            while out and out[-1] in (0xCC, 0x90):
                out.pop()
        else:
            out = plain_data(out)
            if lo in self.marks.get(sec, ()) and lo not in self.starts.get(sec, ()):
                out = out.rstrip(b"\0")               # the gap before the next table; the code holds the table's length
        h.update(f"{len(out)}|".encode() + bytes(out))
        return h.hexdigest()[:24]

    def defined(self):
        res = collections.defaultdict(set)
        for sec, syms in self.at.items():
            name = self.o.sections[sec].name
            if name.startswith(SKIP):
                continue
            for off, s in syms:
                if s.storage not in (EXTERNAL, WEAK) or s.weak_default is not None:
                    continue                          # file-local pieces are covered by whoever uses them
                lo, hi = self.extent(sec, off)
                if name.startswith(".bss"):
                    res[s.name].add(f"bss:{hi - lo}")
                    continue
                text = self.piece(sec, lo, hi)
                for a in sorted(self.assoc.get(sec, ())):    # exception and unwind tables of the function
                    text += "/" + self.piece(a, 0, len(self.o.sections[a].data), ((sec, lo),))
                res[s.name].add(text)
        return res


def read(path):
    try:
        return str(path), {k: sorted(v) for k, v in Reader(path).defined().items()}, None
    except Exception as e:   # an unreadable object must never look like "no difference"
        return str(path), {}, f"{type(e).__name__}: {e}"


def collect(folder, jobs):
    files = sorted(Path(folder).rglob("*.obj"))
    if not files:
        raise SystemExit(f"no object files in {folder}: compile first (tools/check.py --play)")
    res = collections.defaultdict(set)
    with cf.ProcessPoolExecutor(jobs) as ex:
        for path, d, err in ex.map(read, files, chunksize=8):
            if err:
                raise SystemExit(f"cannot read {path}: {err}")
            for k, v in d.items():
                res[k].update(v)
    return {k: sorted(v) for k, v in res.items()}, len(files)


def outdated(folder):
    """Sources newer than their object: the comparison would be about old code."""
    src = ROOT / "src" / "main"
    late, seen = [], set()
    for cpp in src.rglob("*.cpp"):
        rel = cpp.relative_to(src).with_suffix(".obj")
        seen.add(rel)
        obj = folder / rel
        if not obj.exists() or obj.stat().st_mtime < cpp.stat().st_mtime:
            late.append(str(cpp.relative_to(ROOT)))
    newest = max((h.stat().st_mtime for h in (ROOT / "include").rglob("*.h")), default=0)
    oldest = min((o.stat().st_mtime for o in folder.rglob("*.obj")), default=0)
    if newest > oldest:
        late.append("include/ (a header is newer than an object; compile everything once)")
    late += [f"{o.relative_to(folder)} (its source is gone; delete the object)" for o in folder.rglob("*.obj")
             if o.relative_to(folder) not in seen]
    return late


def compare(old, new, renames):
    if renames:
        blob = {renames.get(k, k): v for k, v in old.items()}
        if len(blob) != len(old):
            raise SystemExit("the rename list gives two symbols the same name")
        old = blob
    gone = sorted(set(old) - set(new))
    added = sorted(set(new) - set(old))
    changed = sorted(k for k in set(old) & set(new) if old[k] != new[k])
    return changed, added, gone


def lines(path):
    return [l.split("#")[0].split() for l in Path(path).read_text(encoding="utf-8").splitlines() if l.split("#")[0].strip()]


def self_test():
    clang = ROOT / ".tools" / "llvm" / "bin" / "clang-cl.exe"
    base = """
inline void *operator new(unsigned long long, void *p) { return p; }
extern "C" int other(int); extern "C" int other2(int); static int table[4] = {3, 1, 4, 1}; static int count;
struct S { int a; float b; };
static int helper(int x) { return x * 7 + other(x); }
extern "C" __declspec(noinline) int f(S *s, int i) { count++; return helper(s->a) + table[i & 3] + helper(i); }
extern "C" const char *g(int i) { switch (i) { case 0: return "a"; case 1: return "bb"; case 2: other(1); return "c";
 case 3: other(5); return "d"; case 4: other2(2); return "e"; case 5: return "f"; } return 0; }
namespace { int hidden; }
extern "C" int h(int x) { hidden += x; return other(hidden); }
namespace { struct V { virtual int v() { return other(3); } }; }
extern "C" void *made(void *p) { return new (p) V; }
extern "C" int k1(int i) { switch (i) { case 0: return 5; case 1: return 77; case 2: return 13; case 3: return 900; case 4: return 2; } return 1; }
extern "C" int k2(int i) { switch (i) { case 0: return 8; case 1: return 41; case 2: return 6; case 3: return 311; case 4: return 99; } return 4; }
extern "C" { extern const int shared[3]; const int shared[3] = {1, 2, 3}; }
"""
    cases = [   # (what, old text, new text, must be the same)
        ("a renamed field, argument and helper", None, None, True),
        ("a comment", "struct S", "// words\n// more words\nstruct S", True),
        ("the same file in another folder", "struct S", "struct S", True),
        ("another file-private variable", "namespace { int hidden; }", "namespace { long long hidden; }", False),
        ("a file-private byte in front of another", "static int count;", "static int count; static char x1, x2; "
         "extern \"C\" void n1(int v) { x1 = v == 1; } extern \"C\" int n2() { x2 = 0; return x1; }", None),
        ("another constant", "* 7", "* 9", False),
        ("another field", "s->a", "(int)s->b", False),
        ("another callee", "other2(2)", "other(2)", False),
        ("another table value", "{3, 1, 4, 1}", "{3, 1, 5, 1}", False),
        ("another string", '"bb"', '"bc"', False),
        ("a shared table value", "{1, 2, 3}", "{1, 2, 4}", False),
        ("a table of the function in front", "return 77;", "return 78;", False),
        ("a table of the function behind", "return 311;", "return 312;", False),
        ("the last value of a table", "return 99;", "return 0;", False),
        ("a new function with a table between two others", 'extern "C" int k2', """static int k3(int i) { switch (i) {
 case 0: return 7; case 1: return 70; case 2: return 71; case 3: return 9; } return 3; }
extern "C" int f(S *, int); int use(int i) { return k3(i) + f(0, i); }\nextern "C" int k2""", None),
        ("a function less", 'extern "C" const char *g', "static const char *g", False),
    ]
    bad = 0
    with tempfile.TemporaryDirectory(dir=ROOT / "build") as d:
        def build(text, name):
            p = Path(d) / name
            p.mkdir()
            (p / "t.cpp").write_text(text, encoding="utf-8")
            r = subprocess.run([str(clang), "/c", "/O2", "/Gy", "/Z7", "/nologo", "/Fo" + str(p / "t.obj"), str(p / "t.cpp")],
                               capture_output=True, text=True, timeout=60)
            if r.returncode:
                raise SystemExit(r.stderr)
            return {k: v for k, v in read(p / "t.obj")[1].items()}
        old = build(base, "base")
        for i, (what, a, b, same) in enumerate(cases):
            if a is None:
                text = base.replace("int a;", "int hits;").replace("s->a", "actor->hits").replace("S *s", "S *actor") \
                           .replace("helper", "Score")
            else:
                assert a in base, what
                text = base.replace(a, b)
            changed, added, gone = compare(old, build(text, f"c{i}"), {})
            if same is None:                          # only new functions are new
                ok = not changed and not gone and bool(added)
            else:
                ok = (not changed and not added and not gone) == same
            bad += not ok
            print(f"  {'ok ' if ok else 'BAD'} {what}: {'difference' if same is False else 'same'} expected")
    print("SELF-TEST " + ("FAILED" if bad else "PASSED"))
    return 1 if bad else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("what", choices=("save", "check", "self-test"))
    ap.add_argument("--name", default="base")
    ap.add_argument("--obj", default=str(OBJ))
    ap.add_argument("--renames")
    ap.add_argument("--allow")
    ap.add_argument("--jobs", type=int, default=max(2, (os.cpu_count() or 4) // 2))
    ap.add_argument("--max", type=int, default=40, help="names to list per kind")
    a = ap.parse_args()
    if a.what == "self-test":
        return self_test()
    late = outdated(Path(a.obj)) if Path(a.obj) == OBJ else []
    if late:
        print("\n".join("  " + l for l in late[:10]))
        raise SystemExit(f"OBJECTS OUT OF DATE: {len(late)} item(s). Compile first (tools/check.py --play).")
    now, files = collect(a.obj, a.jobs)
    STORE.mkdir(parents=True, exist_ok=True)
    f = STORE / f"{a.name}.json"
    commit = subprocess.run(["git", "rev-parse", "--short", "HEAD"], cwd=ROOT, capture_output=True, text=True).stdout.strip()
    if a.what == "save":
        f.write_text(json.dumps({"commit": commit, "symbols": now}), encoding="utf-8")
        print(f"SAVED {a.name}: {len(now)} functions and tables from {files} objects at {commit}")
        return 0
    if not f.exists():
        raise SystemExit(f"nothing saved as '{a.name}': run `save` before you change the code")
    was = json.loads(f.read_text(encoding="utf-8"))
    ren = dict(l[:2] for l in lines(a.renames)) if a.renames else {}
    allow = {l[0] for l in lines(a.allow)} if a.allow else set()
    changed, added, gone = compare(was["symbols"], now, ren)
    allowed = [k for k in changed + added + gone if k in allow]
    left = 0
    for title, names in (("changed", changed), ("added", added), ("removed", gone)):
        names = [n for n in names if n not in allow]
        left += len(names)
        for n in names[:a.max]:
            print(f"  {title}: {n}")
        if len(names) > a.max:
            print(f"  {title}: ... {len(names) - a.max} more")
    note = f"; {len(allowed)} allowed difference(s) NOT proven here" if allowed else ""
    print(f"{'SAME CODE' if not left else 'DIFFERENT'}: {len(now)} functions and tables compared with '{a.name}' "
          f"({was['commit']}), {left} difference(s){note}")
    return 1 if left else 0


if __name__ == "__main__":
    sys.exit(main())
