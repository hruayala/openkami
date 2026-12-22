#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-or-later
"""Find two mistakes that code translated from Ghidra's C often contains.

    python -I tools/decompscan.py            all checks; exit code 1 on a new finding
    python -I tools/decompscan.py --list     also print the accepted findings

tools/check.py runs it. It compares Ghidra's C of a function (build/ghidra/main/decomp/<address>.c) with our source in
src/main/readable, src/main/fix and src/main/game. Without a Ghidra export there is nothing to compare, and it finds
nothing.

  split   Split stack array: the original indexes one local array, but Ghidra cut it into several variables
          (`local_58 + param_2 * 0x10`, `(&uStack_50)[i * 2]`). If our source keeps them apart, an index reads the
          wrong one.
  fwd     Forwarded call: Ghidra shows a jump through a function pointer as a call ("Treating indirect jump as
          call"), sometimes without the object it belongs to. If our first argument is a plain value instead of the
          object, the called function writes to a random address.

Reviewed findings that are correct code go into config/decompscan_ok.txt: one `<check> <address>  # reason` per line.
"""
import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DECOMP = ROOT / "build" / "ghidra" / "main" / "decomp"
SRC_DIRS = ("readable", "fix", "game")
OK_FILE = ROOT / "config" / "decompscan_ok.txt"

FN_RE = re.compile(r"^// FUNCTION: MAIN 0x([0-9a-f]+)", re.M)
IDENT = re.compile(r"\b(?:param_\d+|[a-z]{1,2}Var\d+|[a-z]{1,2}Stack_[0-9a-f]+|local_[0-9a-f]+|in_\w+|unaff_\w+|extraout_\w+)\b")
DECL_RE = re.compile(r"^\s+[\w:<>,* ]+?\s\*?(local_[0-9a-f]+|[a-zA-Z]+Stack_[0-9a-f]+)\s*(?:\[(\w+)\])?;", re.M)


def functions():
    """(addr, path, body) of every function of ours that has Ghidra C"""
    for d in SRC_DIRS:
        for p in sorted((ROOT / "src" / "main" / d).rglob("*.cpp")):
            t = p.read_text(encoding="utf-8", errors="replace")
            ms = list(FN_RE.finditer(t))
            for i, m in enumerate(ms):
                body = t[m.end():ms[i + 1].start() if i + 1 < len(ms) else len(t)]
                yield m.group(1), p, body


def runtime(expr):
    return IDENT.search(expr) is not None


def split_check(addr, gc, body):
    """locals of the Ghidra C indexed at run time past their own size, still used by name in our source"""
    decl = {}
    for m in DECL_RE.finditer(gc.split("{", 1)[1] if "{" in gc else gc):
        decl[m.group(1)] = m.group(2)
    hits = set()
    # (&uStack_50)[i] / (&local_58)[i]: pointer arithmetic on the address of a scalar local
    for m in re.finditer(r"\(&(local_[0-9a-f]+|[a-zA-Z]+Stack_[0-9a-f]+)\)\[([^\]]+)\]", gc):
        if runtime(m.group(2)):
            hits.add(m.group(1))
    # local_58 + i * k on an array local (decays to a pointer): past its first element at run time
    for m in re.finditer(r"\b(local_[0-9a-f]+|[a-zA-Z]+Stack_[0-9a-f]+)\s*\+\s*([^,;)]*)", gc):
        name, off = m.group(1), m.group(2)
        if decl.get(name) is not None and runtime(off):
            hits.add(name)
    out = []
    for name in sorted(hits):
        if re.search(r"\b" + re.escape(name) + r"\b", body):
            out.append(name)
    return out


CALL_RE = re.compile(r"\(\*\*?\(code \*\*?\)\(([^;]*?)\)\)\s*\(\s*([^,)]*)", re.S)
CAST_CALL_RE = re.compile(r"\(\(\w+\(\*\)\(([^)]*)\)\)\s*\(\*\(void \*\*\)\(([^;]*?)\)\)\)\s*\(\s*([^,)]*)", re.S)


def fwd_check(addr, gc, body):
    """forwarded calls whose first argument is a plain value (a cast to int / a non-pointer field)"""
    if "Treating indirect jump as call" not in gc:
        return []
    out = []
    for m in CALL_RE.finditer(body):
        a0 = " ".join(m.group(2).split())
        if re.match(r"\((?:int|u?int\d*|u32|s32|short|u16|char|u8|float)\b(?!\s*\*)", a0) or re.match(r"^-?(?:0x)?[0-9a-f]+$", a0):
            out.append(a0[:50])
    return out


def load_ok():
    ok = set()
    if OK_FILE.exists():
        for line in OK_FILE.read_text(encoding="utf-8").splitlines():
            line = line.split("#", 1)[0].split()
            if len(line) >= 2:
                ok.add((line[0], line[1].lower().removeprefix("0x")))
    return ok


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list", action="store_true", help="also print accepted findings")
    ap.add_argument("--check", choices=("split", "fwd"), help="one check only")
    a = ap.parse_args()
    if not DECOMP.is_dir():
        print(f"DECOMPSCAN: skipped (no {DECOMP.relative_to(ROOT)})")
        return 0
    ok = load_ok()
    new = acc = n = 0
    for addr, path, body in functions():
        c = DECOMP / f"{addr}.c"
        if not c.exists():
            continue
        n += 1
        gc = c.read_text(encoding="utf-8", errors="replace")
        for name, fn in (("split", split_check), ("fwd", fwd_check)):
            if a.check and a.check != name:
                continue
            what = fn(addr, gc, body)
            if not what:
                continue
            rel = path.relative_to(ROOT).as_posix()
            if (name, addr) in ok:
                acc += 1
                if a.list:
                    print(f"  ok   {name:5s} 0x{addr} {rel}: {', '.join(what)}")
            else:
                new += 1
                print(f"  NEW  {name:5s} 0x{addr} {rel}: {', '.join(what)}")
    print(f"DECOMPSCAN: {'ok' if not new else 'FAILED'}   {n} functions, {new} finding(s), {acc} accepted")
    return 1 if new else 0


if __name__ == "__main__":
    sys.exit(main())
