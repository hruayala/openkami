# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that functions marked `// SUPERSEDED: MAIN <address>` are never used in a build.

Such a hand-written function is wrong or unchecked, and a machine-translated version runs instead. No reference may
lead to the hand-written one, and no other function may contain an inlined copy of it.

    python -I tools/superseded_check.py --self-test --s3 --inline

--self-test  tests the link planning of tools/linuxgame.py and this tool's own parser; needs no build.
--s3         checks the play build's link map (build/s3/clang/sections.tsv): no such function is placed there.
--inline     compiles every source with such a function, with the settings of the play build and of the Linux build,
             and fails if clang inlines it into other code. Fix: `__declspec(noinline)` on its definition. The objects
             go to a temporary folder.
tools/check.py runs all three. tools/linuxgame.py checks the Linux program itself when it links.
Exit code 1 on any finding; the last line starts with SUPERSEDED:.
"""
import argparse
import concurrent.futures as cf
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import linuxgame  # noqa: E402

REMARK_RE = re.compile(r"remark: '(.+?)' inlined into '(.+?)'")


def superseded_sources() -> dict[Path, dict[int, str | None]]:
    out = {}
    for cpp in sorted((ROOT / "src" / "main").rglob("*.cpp")):
        s = linuxgame.superseded_addresses(cpp)
        if s:
            out[cpp] = s
    return out


def is_superseded(name: str, sup: dict[int, str | None]) -> bool:
    """A decorated name (MSVC `@` or ELF `~` spelling) of one of the source's SUPERSEDED functions."""
    n = name.replace("@", "~")
    m = linuxgame.EMBED_VA_RE.search(n)
    if m and int(m.group(1), 16) in sup:
        return True
    return any(h and n.startswith(h) for h in sup.values())


def bad_inlines(stderr: str, sup: dict[int, str | None]) -> list[tuple[str, str]]:
    return sorted({(callee, caller) for callee, caller in REMARK_RE.findall(stderr)
                   if is_superseded(callee, sup) and not is_superseded(caller, sup)})


def self_test() -> int:
    rc = linuxgame.self_test()
    sup = {0x18020A990: "?FUN_18020a990~~", 0x1805FF1E0: "??1cTitle~~", 0x1803DF370: "?allocRecord~cModelRecordHeap~~"}
    err = ("x.cpp:1:2: remark: '?FUN_18020a990@@YAXPEAVcKihonObj@@@Z' inlined into '?FUN_1802087c0@@YAXPEAVcKihonObj@@@Z'"
           " with (cost=5, threshold=225) [-Rpass=inline]\n"
           "x.cpp:3:4: remark: '??1cTitle@@UEAA@XZ' inlined into '??_GcTitle@@UEAAPEAXI@Z' with (cost=1) [-Rpass=inline]\n"
           "x.cpp:5:6: remark: '?FUN_18020a990@@YAXPEAVcKihonObj@@@Z' inlined into '??1cTitle@@UEAA@XZ' [-Rpass=inline]\n"
           "x.cpp:7:8: remark: '?other@@YAXXZ' inlined into '?FUN_1802087c0@@YAXPEAVcKihonObj@@@Z' [-Rpass=inline]\n")
    got = bad_inlines(err, sup)
    want = [("??1cTitle@@UEAA@XZ", "??_GcTitle@@UEAAPEAXI@Z"),
            ("?FUN_18020a990@@YAXPEAVcKihonObj@@@Z", "?FUN_1802087c0@@YAXPEAVcKihonObj@@@Z")]
    ok = got == want
    print("SUPERSEDED self-test: remark parser " + ("PASSED" if ok else f"FAILED: {got}"))
    return rc | (0 if ok else 1)


def check_s3(sources) -> list[str]:
    tsv = ROOT / "build" / "s3" / "clang" / "sections.tsv"
    if not tsv.exists():
        return [f"{tsv.relative_to(ROOT).as_posix()} missing (link the play build first: tools/check.py)"]
    by_obj = {}
    for cpp, sup in sources.items():
        rel = cpp.relative_to(ROOT / "src" / "main").with_suffix(".obj").as_posix()
        by_obj[f"build/clang/MAIN/obj/{rel}".lower()] = sup
    bad = []
    for line in tsv.read_text(encoding="utf-8").splitlines():
        p = line.split("\t")
        if len(p) < 5:
            continue
        sup = by_obj.get(p[4].lower())
        if sup is not None and p[3] and is_superseded(p[3], sup):
            bad.append(f"play build: {p[3]} ({p[4]}) placed at {p[0]}: a reference binds to the hand-written body")
    return bad


def check_inline(sources, jobs: int) -> list[str]:
    import clangbuild
    lin_clang = linuxgame.find_game_clang()
    try:
        sdl = linuxgame.sdl_include_dir()
    except SystemExit as e:   # no SDL3 headers here (build/_deps): the play build is still checked
        print(f"SUPERSEDED: Linux image inlining not checked ({e})")
        sdl = None
    lin_base = linuxgame.base_flags(lin_clang) if sdl is not None else []
    lin_items = {cpp.resolve(): fl for cpp, _, fl in linuxgame.gather(sdl)} if sdl is not None else {}
    env = clangbuild.msvc_env()
    cl_fl = clangbuild.flags_for("MAIN")
    noinl = set()
    lst = ROOT / "config" / "clang_noinline.txt"
    if lst.exists():
        noinl = {str((ROOT / l.strip()).resolve()).lower() for l in lst.read_text(encoding="utf-8").splitlines()
                 if l.strip() and not l.startswith("#")}
    tmp = Path(tempfile.mkdtemp(prefix="superseded_"))
    tasks = []
    for i, (cpp, sup) in enumerate(sources.items()):
        extra = ["/Ob0"] if str(cpp.resolve()).lower() in noinl else []
        tasks.append(("play build (clang-cl)", cpp, sup,
                      [str(clangbuild.CLANG), *cl_fl, *extra, "/clang:-Rpass=inline", "/c", f"/Fo{tmp / f'{i}.obj'}",
                       str(cpp)], env))
        fl = lin_items.get(cpp.resolve())
        if fl is not None:
            tasks.append(("Linux image", cpp, sup,
                          [str(lin_clang), *lin_base, *fl, "-Rpass=inline", "-c", str(cpp), "-o", str(tmp / f"{i}.o")],
                          None))

    def run(t):
        build, cpp, sup, cmd, e = t
        r = subprocess.run(cmd, capture_output=True, text=True, errors="replace", env=e)
        if r.returncode:
            return [f"{build}: {cpp.relative_to(ROOT).as_posix()} did not compile (exit {r.returncode})"]
        return [f"{build}: {cpp.relative_to(ROOT).as_posix()}: SUPERSEDED {callee} inlined into live {caller}"
                for callee, caller in bad_inlines(r.stderr, sup)]

    out = []
    with cf.ThreadPoolExecutor(max_workers=jobs) as ex:
        for res in ex.map(run, tasks):
            out.extend(res)
    for f in tmp.iterdir():
        f.unlink()
    tmp.rmdir()
    return out


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--self-test", action="store_true")
    ap.add_argument("--s3", action="store_true")
    ap.add_argument("--inline", action="store_true")
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 8)
    a = ap.parse_args(argv)
    rc = 0
    if a.self_test:
        rc |= self_test()
    sources = superseded_sources()
    n = sum(len(s) for s in sources.values())
    bad = []
    if a.s3:
        bad += check_s3(sources)
    if a.inline:
        bad += check_inline(sources, a.jobs)
    for b in bad:
        print("  " + b)
    what = "/".join(x for x, on in (("self-test", a.self_test), ("play-build binding", a.s3),
                                    ("inlining", a.inline)) if on)
    ok = rc == 0 and not bad
    print(f"SUPERSEDED: {'ok  ' if ok else 'FAILED'} {n} functions in {len(sources)} sources, {len(bad)} finding(s)"
          f" ({what})")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
