# SPDX-License-Identifier: GPL-3.0-or-later
"""The main check: run it before every commit. It must end with CHECK PASSED.

    python -I tools/check.py                   everything
    python -I tools/check.py MAIN --no-link    only compile and compare the game logic
    python -I tools/check.py --no-clang        skip the main.dll you play
    python -I tools/check.py --play            only the main.dll you play, without the comparison build (a quick try)

1. Builds every module with the original compiler version and compares it with the original programs. Every function
   listed in config/baseline.json must still be identical (MATCH); one that is not is reported as `lost`. Also checks
   that config/link_names.json is up to date (tools/link_names.py).
2. Links the kernel and the launcher.
3. Compiles the game logic again with clang and links the main.dll you play (build/s3/clang/main.dll).
4. Runs the checks of that main.dll: aligncheck, f6playcheck, int3check,
   leftover_code, decompscan, splitargcheck, argwidthcheck and superseded_check.

Exit code 1 on any failure. --update adds functions that newly match to config/baseline.json; only the maintainer
uses it. It never removes entries: a function that stopped matching is something to fix.
"""
import argparse
import hashlib
import json
import os
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import link_names  # noqa: E402
from compare import Comparer, ROOT  # noqa: E402

BASELINE = ROOT / "config" / "baseline.json"
COMPILER_DIFFS = ROOT / "config" / "compiler_diffs.json"
LINKED = ("KERNEL", "EXE")  # KERNEL first: the EXE links against the import libs only, but keep the order


# The play build: MAIN compiled with clang-cl (tools/clangbuild.py) and linked from extracted data (--from-data, no
# orig/main.dll at link time; build/s3/data is generated once by tools/s3extract.py). The 160 unresolved symbols
# are the same as in the MSVC link (hlink leaves them as they are); more is a failure.
CLANG_OUT = ROOT / "build" / "s3" / "clang" / "main.dll"
S3_DATA = ROOT / "build" / "s3" / "data"
CLANG_LINK = ["--from-data", str(S3_DATA), "--gap", "0x10000", "--text-gap", "0x10000",
              "--exclude", "@build/hybrid/exclude_play.txt", "--link-arg", "/NOCOFFGRPINFO", "--out", str(CLANG_OUT)]
CLANG_UNRESOLVED_MAX = 160


def run_tool(*args, env=None):
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / args[0]), *args[1:]], cwd=ROOT,
                       capture_output=True, text=True, env=env)
    return r.returncode, (r.stdout + r.stderr)


def outdated(outputs, inputs):
    """True when an output is missing or older than an input."""
    if not all(p.exists() for p in outputs):
        return True
    oldest = min(p.stat().st_mtime for p in outputs)
    return any(p.exists() and p.stat().st_mtime > oldest for p in inputs)


def fingerprint(inputs):
    """One hash over the contents of all inputs. Object files count without their time stamp: clang writes every
    object again on each run."""
    h = hashlib.sha256()
    for p in sorted(p for p in inputs if p.exists()):
        data = p.read_bytes()
        if p.suffix == ".obj":
            data = data[:4] + data[8:]
        h.update(p.relative_to(ROOT).as_posix().encode() + hashlib.sha256(data).digest())
    return h.hexdigest()


def clang_check(link):
    """clang-cl build of MAIN (every source must compile) and, with link, the play main.dll linked from its objects."""
    code, out = run_tool("clangbuild.py", "MAIN")
    m = re.search(r"MAIN: (\d+) sources compiled with clang-cl, (\d+) ok, (\d+) failed", out)
    if code or not m or int(m.group(3)):
        print("CLANG MAIN: FAILED")
        print("   ", "\n    ".join(out.strip().splitlines()[-8:]))
        return False
    print(f"CLANG MAIN: ok   {m.group(2)} sources")
    # vectors handed to the kernel's movaps math must be 16-byte aligned (MSVC aligned plain float[4] by luck)
    code, out = run_tool("aligncheck.py", "build/clang/MAIN/obj")
    if code:
        print("ALIGN MAIN (clang): FAILED (tools/aligncheck.py)")
        print("   ", "\n    ".join(out.strip().splitlines()[:10]))
        return False
    if not link:
        return True
    # Ensure play-build exclude file and link metadata exist on a fresh checkout (no Ghidra required)
    excl_p = ROOT / "build" / "hybrid" / "exclude_play.txt"
    if not excl_p.exists():
        excl_p.parent.mkdir(parents=True, exist_ok=True)
        excl_p.write_text("", encoding="utf-8", newline="\n")
    s3 = ROOT / "build" / "s3"
    tools, config = ROOT / "tools", ROOT / "config"
    address_inputs = [tools / n for n in ("s3rvas.py", "s3fields.py", "lift.py", "lift_targets.py", "pe.py")] + \
        [config / "main_functions.csv", ROOT / "orig" / "main.dll"]
    for script, outputs in (("s3rvas.py", [s3 / "rvas.tsv"]), ("s3fields.py", [s3 / "fields.tsv", s3 / "unreloc.tsv"])):
        if outdated(outputs, address_inputs):
            code, out = run_tool(script)
            if code:
                print(f"S3    {script}: FAILED")
                print("   ", "\n    ".join(out.strip().splitlines()[-8:]))
                return False
    code, out = run_tool("deadfunclets.py")   # EH funclets of replaced functions: left out of the link
    if code:
        print("DEAD  funclets: FAILED (tools/deadfunclets.py)")
        print("   ", "\n    ".join(out.strip().splitlines()[-5:]))
        return False
    env = dict(os.environ, OPENKAMI_OBJ_MAIN="build/clang/MAIN/obj")
    # build-time extraction (orig/main.dll -> build/s3/data/orig_data.s -> orig_data.obj + manifest.json)
    extract_inputs = address_inputs + [excl_p, s3 / "dead_funclets.txt", s3 / "fields.tsv", s3 / "unreloc.tsv", config / "symbols_main.csv",
        config / "main_names.csv", config / "modules.json"] + \
        [tools / n for n in ("s3extract.py", "s3link.py", "s2link.py", "hybrid/hlink.py", "link_names.py", "compare.py", "coff.py")] + \
        [link_names.PATH, *(ROOT / "build" / "clang" / "MAIN" / "obj").rglob("*.obj")]
    stamp, now = S3_DATA / "inputs.sha256", fingerprint(extract_inputs)
    need_extract = not all((S3_DATA / n).exists() for n in ("orig_data.obj", "manifest.json", "inputs.sha256")) or \
        stamp.read_text(encoding="utf-8") != now
    if need_extract:
        code, out = run_tool("s3extract.py", "--out-dir", str(S3_DATA), env=env)
        if code:
            print("S3    extract: FAILED (tools/s3extract.py)")
            print("   ", "\n    ".join(out.strip().splitlines()[-8:]))
            return False
        stamp.write_text(now, encoding="utf-8")
    # Link with OPENKAMI_NO_ORIG=1 so any accidental orig/ read at link time fails immediately
    link_env = dict(env, OPENKAMI_NO_ORIG="1")
    code, out = run_tool("s3link.py", *CLANG_LINK, env=link_env)
    u = re.findall(r"unresolved symbols \(left as in hlink\): (\d+)", out)
    unres = int(u[-1]) if u else None
    if code or unres is None or unres > CLANG_UNRESOLVED_MAX:
        print(f"LINK  MAIN (clang): FAILED (unresolved {unres}, at most {CLANG_UNRESOLVED_MAX})")
        print("   ", "\n    ".join(out.strip().splitlines()[-5:]))
        return False
    print(f"LINK  MAIN (clang): ok   {CLANG_OUT.relative_to(ROOT).as_posix()} (unresolved {unres})")
    # the play build must contain every 60 Hz fix
    code, out = run_tool("f6playcheck.py")
    last = out.strip().splitlines()[-1] if out.strip() else "F6PLAY: no output"
    print(last)
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    # Static int3 / trap reachability (switch tables, emptied functions, stubs)
    code, out = run_tool("int3check.py")
    last = out.strip().splitlines()[-1] if out.strip() else "INT3CHECK: no output"
    print(last)
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    # Product binaries carry no store-platform names (s2link.neutral_names rewrites the original's data)
    import re as _re
    found = []
    for rel in ("build/s3/clang/main.dll", "build/out/OpenKami.exe"):
        p = ROOT / rel
        if p.exists():
            b = p.read_bytes()
            n = len(_re.findall(rb"(?i)steam|valve", b))
            n += len(_re.findall(rb"(?i)s\0t\0e\0a\0m\0|v\0a\0l\0v\0e\0", b))  # UTF-16 strings too
            if n:
                found.append(f"{rel}: {n}")
    print("NOSTORE: " + ("ok   0 store-platform names in main.dll / OpenKami.exe" if not found else "FAILED   " + "; ".join(found)))
    if found:
        return False
    # Every function of the game has source code: no table points to an original one
    code, out = run_tool("leftover_code.py")
    print(out.strip().splitlines()[-1] if out.strip() else "LEFTOVER: no output")
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    # Decompilation bug classes in accepted C (split stack arrays, forwarded calls)
    code, out = run_tool("decompscan.py")
    last = out.strip().splitlines()[-1] if out.strip() else "DECOMPSCAN: no output"
    print(last)
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    # A structure on the stack cut into separate locals: the called function would read what clang put there instead
    code, out = run_tool("splitargcheck.py")
    print(out.strip().splitlines()[-1] if out.strip() else "SPLITARG: no output")
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    # An argument declared narrower than the called function reads it: clang leaves the upper bits as they were
    code, out = run_tool("argwidthcheck.py")
    print(out.strip().splitlines()[-1] if out.strip() else "ARGWIDTH: no output")
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    # SUPERSEDED hand-written functions never run: the play build binds no reference to them, no live function of
    # the play build or the Linux image carries an inlined copy; the Linux link planner's self-test
    code, out = run_tool("superseded_check.py", "--self-test", "--s3", "--inline")
    last = out.strip().splitlines()[-1] if out.strip() else "SUPERSEDED: no output"
    print(last)
    if code:
        print("   ", "\n    ".join(out.strip().splitlines()[:-1][:20]))
        return False
    return True


# main.dll never runs the static initializers of our sources: the link keeps the original's initializer table, so
# a dynamic initializer (.CRT$XC* / .CRT$XI* section: a global with a constructor or a non-constant initial value)
# is silently skipped. MAIN objects must have none.
CRT_INIT_PREFIXES = (b".CRT$XC", b".CRT$XI")
MAIN_OBJ_DIRS = ("build/obj/main", "build/clang/MAIN/obj")


def coff_names(data):
    """(section names, symbol names) of a COFF object (regular or /bigobj header); long names via the string table."""
    import struct
    if len(data) >= 56 and data[:4] == b"\0\0\xff\xff" and struct.unpack_from("<H", data, 4)[0] >= 2:
        nsec, symptr, nsym = struct.unpack_from("<III", data, 44)
        hdr, symsize = 56, 20   # ANON_OBJECT_HEADER_BIGOBJ
    elif len(data) >= 20:
        nsec, symptr, nsym = struct.unpack_from("<H", data, 2)[0], *struct.unpack_from("<II", data, 8)
        hdr = 20 + struct.unpack_from("<H", data, 16)[0]
        symsize = 18
    else:
        return [], []
    strtab = symptr + nsym * symsize

    def name_at(raw):
        if raw[:4] == b"\0\0\0\0":
            off = strtab + struct.unpack_from("<I", raw, 4)[0]
            return data[off:data.index(b"\0", off)]
        return raw.rstrip(b"\0")

    sections = []
    for i in range(nsec):
        raw = data[hdr + 40 * i: hdr + 40 * i + 8].rstrip(b"\0")
        if raw.startswith(b"/") and raw[1:].isdigit():
            off = strtab + int(raw[1:])
            raw = data[off:data.index(b"\0", off)]
        sections.append(raw)
    symbols = []
    i = 0
    while i < nsym:
        e = symptr + i * symsize
        symbols.append(name_at(data[e:e + 8]))
        i += 1 + data[e + symsize - 1]   # skip auxiliary records
    return sections, symbols


def _original_global(src, name):
    """True if `name` is defined right under a `// GLOBAL: MAIN` annotation: it is the original's variable, which the
    original's own initializer (kept in main.dll's table) fills."""
    if not src.exists():
        return False
    lines = src.read_text(encoding="utf-8", errors="replace").splitlines()
    decl = re.compile(r"\b" + re.escape(name) + r"\b\s*(\[|=|;|\{|\()")
    for i, line in enumerate(lines):
        if line.lstrip().startswith("//") or not decl.search(line):
            continue
        j = i - 1
        while j >= 0 and not lines[j].strip():
            j -= 1
        if j >= 0 and re.match(r"\s*//\s*GLOBAL:\s*MAIN\b", lines[j]):
            return True
    return False


def static_init_check():
    """CRTINIT: no MAIN object (MSVC or clang-cl build) may carry a static initializer of its own. Dynamic
    initializers of `// GLOBAL: MAIN` variables are the original's (its table runs them) and are allowed."""
    bad, seen, allowed = [], 0, 0
    src_root = ROOT / "src" / "main"
    for d in MAIN_OBJ_DIRS:
        for obj in sorted((ROOT / d).rglob("*.obj")):
            seen += 1
            sections, symbols = coff_names(obj.read_bytes())
            hits = sorted({n.decode("latin1") for n in sections if n.startswith(CRT_INIT_PREFIXES)})
            if not hits:
                continue
            src = src_root / obj.relative_to(ROOT / d).with_suffix(".cpp")
            # ??__E: MSVC dynamic initializer, ??__F: atexit destructor (clang-cl folds initializers into one function).
            # Function-local statics (`@?1??func`) are constructed on first call, not by .CRT$XC*: not counted.
            names = sorted({m.group(1).decode() for s in symbols
                            for m in [re.match(rb"\?\?__[EF]\??([A-Za-z_]\w*)", s)]
                            if m and not re.search(rb"@\?\d+\?\?", s)})
            own = [n for n in names if not _original_global(src, n)]
            if names and not own:
                allowed += 1
                continue
            what = ", ".join(own) if own else "unnamed initializer"
            bad.append(f"{obj.relative_to(ROOT).as_posix()} ({', '.join(hits)}: {what})")
    if bad:
        print(f"CRTINIT: FAILED   {len(bad)} MAIN object(s) with a static initializer (main.dll never runs it; "
              "use constant initialization or initialize at flower_startup):")
        for b in bad[:20]:
            print("   ", b)
        return False
    print(f"CRTINIT: ok   0 static initializers in {seen} MAIN objects ({allowed} with GLOBAL: MAIN variables only)")
    return True


def symbol_check():
    """IBCHECK: converted code reaches data through symbols (tools/ibcheck.py)."""
    code, out = run_tool("ibcheck.py")
    print(out.strip())
    return code == 0


def compiler_version():
    """Version of the Visual C++ 2015 compiler that the comparison build uses, e.g. 19.00.24210."""
    r = subprocess.run(["cmd", "/c", str(ROOT / "tools" / "msvc140.cmd"), "cl"], capture_output=True, text=True,
                       errors="replace")
    m = re.search(r"\b19\.00\.\d+", r.stdout + r.stderr)
    return m.group(0) if m else "unknown"


def known_compiler_diffs(module):
    """Baseline functions that the compiler in use is known to translate a little differently from the one the
    baseline was made with (config/compiler_diffs.json)."""
    version = compiler_version()
    table = json.loads(COMPILER_DIFFS.read_text(encoding="utf-8"))["compilers"]
    return version, set(table.get(version, {}).get(module, []))


def launcher_is_encrypted():
    """True when the code section of orig/okami.exe is encrypted, so nothing can be compared."""
    exe = ROOT / "orig" / "okami.exe"
    encrypted = json.loads((ROOT / "config" / "hashes.json").read_text(encoding="utf-8"))["okami.exe"]["sha256"]
    return exe.exists() and hashlib.sha256(exe.read_bytes()).hexdigest() == encrypted


def matched_set(module):
    c = Comparer(module)
    res = c.run()
    allres = {**c.discovered, **res}
    names = link_names.collect(c, res) if module == "MAIN" else None
    return {f"{a:#x}" for a, r in allres.items() if r.status == "MATCH"}, len(res), names


def link_names_check(names, other_compiler):
    """config/link_names.json (used by the link of the play build) says what this comparison build says. A compiler that
    matches fewer functions finds fewer names: only new names and other addresses count then."""
    diff = link_names.differences(names)
    if other_compiler:
        diff = [d for d in diff if not d.startswith("no longer there")]
    if diff:
        print(f"LINKNAMES: FAILED   {len(diff)} differences in {link_names.PATH.name}; write it again with "
              "python -I tools/link_names.py --write")
        for d in diff[:10]:
            print("   ", d)
        return False
    print(f"LINKNAMES: ok   {link_names.PATH.name} is up to date")
    return True


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("modules", nargs="*", help="EXE, KERNEL or MAIN (default: all)")
    ap.add_argument("--update", action="store_true", help="add newly matching functions to the baseline (maintainer only)")
    ap.add_argument("--no-link", action="store_true", help="compile and compare only")
    ap.add_argument("--no-clang", action="store_true", help="skip the clang-cl build and the play main.dll")
    ap.add_argument("--play", action="store_true", help="only the main.dll you play and its checks, without the comparison "
                    "build (not enough before a pull request)")
    args = ap.parse_args()
    mods = args.modules or list(json.loads((ROOT / "config" / "modules.json").read_text()))
    base = json.loads(BASELINE.read_text()) if BASELINE.exists() else {}
    failed = False

    if args.play:
        ok = clang_check(True) and static_init_check() and symbol_check()
        print("PLAY CHECK", "PASSED (nothing was compared with the original)" if ok else "FAILED")
        return 0 if ok else 1

    for m in mods:
        code, out = run_tool("build.py", m)
        if code:
            failed = True
            errs = [l for l in out.splitlines() if " error " in l or "FAILED" in l]
            print(f"BUILD {m}: FAILED")
            for l in errs[:10]:
                print("   ", l.strip())
            continue
        if m == "EXE" and launcher_is_encrypted():
            print("BUILD EXE: ok   not compared: the code in your okami.exe is encrypted (this is normal)")
            continue
        now, annotated, names = matched_set(m)
        old = set(base.get(m, []))
        lost = sorted(old - now)
        if lost:
            version, known = known_compiler_diffs(m)
            if known & set(lost):
                print(f"    {len(known & set(lost))} function(s) of {m} differ only because of compiler {version} "
                      "(config/compiler_diffs.json); not counted as lost")
                lost = [a for a in lost if a not in known]
        new = sorted(now - old)
        state = "ok" if not lost else "REGRESSION"
        print(f"BUILD {m}: ok   match {len(now)} (baseline {len(old)}, +{len(new)} new, -{len(lost)} lost; "
              f"{annotated} annotated)  {state}")
        for a in lost[:20]:
            print(f"    lost: {a}")
        if lost:
            failed = True
        elif names is not None and not link_names_check(names, bool(old - now)):
            failed = True
        if args.update and new:
            base[m] = sorted(old | now)

    if not args.no_link:
        for m in LINKED:
            if m not in mods:
                continue
            code, out = run_tool("link.py", m)
            print(f"LINK  {m}: {'ok' if code == 0 else 'FAILED'}")
            if code:
                failed = True
                print("   ", "\n    ".join(out.strip().splitlines()[-5:]))

    if "MAIN" in mods and not args.no_clang and not failed:
        if not clang_check(not args.no_link):
            failed = True

    if "MAIN" in mods and not failed and not static_init_check():
        failed = True
    if "MAIN" in mods and not symbol_check():
        failed = True

    if args.update:
        BASELINE.write_text(json.dumps(base, indent=1) + "\n")
        print(f"baseline updated: {', '.join(f'{m} {len(v)}' for m, v in base.items())}")
    print("CHECK", "FAILED" if failed else "PASSED")
    return 1 if failed else 0


if __name__ == "__main__":
    sys.exit(main())
