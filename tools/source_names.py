# SPDX-License-Identifier: GPL-3.0-or-later
"""Read a source file as the checks need it: with addresses in place of the readable names of include/game/*Names.h.

    import source_names; text = source_names.read(path)        same lines as the file, only the names are replaced
    python -I tools/source_names.py                            check the headers; how often each name is used

`GetObjBonePart(obj, 3)` calls the function at 0x18020CFD0 through a small wrapper in ObjectNames.h. The checks that
search the sources (argcheck, argwidthcheck, bufcheck, f6playcheck and others) look for the address form
`((u64(*)(u64, int))ext::FUN_18020cfd0)(obj, 3)`. They read every source through this module, so that a new name never
hides a call from them. A wrapper that this module does not understand is an error, not a silent gap.
"""
import collections
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HEADERS = ROOT / "include" / "game"
INCLUDE = re.compile(r'^\s*#\s*include\s+"game/(\w+Names\.h)"', re.M)
CALL = re.compile(r"static __forceinline ([\w ]+?\**) ?(\w+)\(([^()]*)\)\n\{\n    (?:return )?"
                  r"(\(\([\w ]+?\**\(\*\)\([^()]*\)\)(?:ext::FUN_[0-9a-f]+|\(\*\(void\*\*\)ext::DAT_[0-9a-f]+\))\))\([\w, ]*\);\n\}")
VALUE = re.compile(r"template <class T = ([\w ]+)>\nstatic __forceinline T& (\w+)\(\) \{ return \*\(T\*\)(ext::DAT_[0-9a-f]+); \}")
PLACE = re.compile(r"static __forceinline u8\* (\w+)\(\) \{ return (ext::DAT_[0-9a-f]+); \}")
CONSTANT = re.compile(r"^\s+(k\w+) = (\d+),", re.M)
_headers = None


class Header:
    def __init__(self, path):
        text = path.read_text(encoding="utf-8")
        self.calls = {m[2]: m[4] for m in CALL.finditer(text)}
        self.types = {m[2]: (m[1], [re.sub(r"\s*\w+$", "", p.strip()) for p in m[3].split(",") if p.strip()])
                      for m in CALL.finditer(text)}
        self.values = {m[2]: (m[1], m[3]) for m in VALUE.finditer(text)}
        self.places = {m[1]: m[2] for m in PLACE.finditer(text)}
        self.constants = {m[1]: m[2] for m in CONSTANT.finditer(text)}
        known = len(self.calls) + len(self.values) + len(self.places)
        if text.count("__forceinline") != known + len(re.findall(r"^//.*__forceinline", text, re.M)):
            raise SystemExit(f"{path.name}: a wrapper has a form that tools/source_names.py does not know")


def headers():
    global _headers
    if _headers is None:
        _headers = {p.name: Header(p) for p in sorted(HEADERS.glob("*Names.h"))}
    return _headers


def raw(text, count=None):
    """`text` of a source with addresses in place of the names that its own #include lines bring in."""
    hs = [headers()[n] for n in INCLUDE.findall(text) if n in headers()]
    if not hs:
        return text
    calls, values, places, constants = {}, {}, {}, {}
    for h in hs:
        calls.update(h.calls)
        values.update(h.values)
        places.update(h.places)
        constants.update(h.constants)

    def put(table, tail, make):
        nonlocal text
        if not table:
            return
        rx = re.compile(r"(?<![\w.>:])(" + "|".join(sorted(table, key=len, reverse=True)) + ")" + tail)

        def one(m):
            if count is not None:
                count[m[1]] += 1
            return make(m)
        text = rx.sub(one, text)

    put(calls, r"\(", lambda m: calls[m[1]] + "(")
    put(places, r"\(\)", lambda m: places[m[1]])
    put(values, r"(?:<([^<>()]*)>)?\(\)", lambda m: f"(*({(m[2] or values[m[1]][0]).strip()} *){values[m[1]][1]})")
    put(constants, r"\b", lambda m: constants[m[1]])
    return text


def read(path):
    return raw(Path(path).read_text(encoding="utf-8", errors="replace"))


def main():
    count = collections.Counter()
    for f in sorted((ROOT / "src" / "main").rglob("*.cpp")):
        text = f.read_text(encoding="utf-8")
        out = raw(text, count)
        if out.count("\n") != text.count("\n"):
            raise SystemExit(f"{f}: the lines moved")
    n = sum(len(h.calls) + len(h.values) + len(h.places) for h in headers().values())
    print(f"SOURCE NAMES: ok   {n} names in {len(headers())} headers, {sum(count.values())} uses")
    return 0


if __name__ == "__main__":
    sys.exit(main())
