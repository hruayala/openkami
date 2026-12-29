# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that the main.dll you play (build/s3/clang/main.dll) contains every 60 Hz fix ("F6" in the source).

    python -I tools/f6playcheck.py            the check; exit code 1 on a failure
    python -I tools/f6playcheck.py --list     also print every place that reads the frame counter, with its state

tools/check.py runs it after linking. It reads the link map (sections.tsv) and the sources of the linked objects, and
fails when
1. a source did not compile with clang (build/clang/MAIN/errors.tsv);
2. a 60 Hz block is switched off for clang: an `#if` on OPENKAMI_F6... that is false there, or a comment
   `F6 DISABLED`. OPENKAMI_F6_D6 (an optional experiment) is exempt;
3. a hand-written function has 60 Hz code, but the play build uses its copy in src/main/lifted_shadow and that copy
   has none;
4. linked code reads the raw frame counter AC20 (0x180B6AC20; it counts twice as fast at 60 Hz) without converting it
   and the place is not listed with a reason in config/f6_ac20.tsv. The functions that read AC20 are found in the
   Ghidra export (build/ghidra/main/decomp), so this part needs one.
"""
import argparse
import csv
import glob
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import source_names  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
OBJ = "build/clang/MAIN/obj/"
ERRORS = ROOT / "build" / "clang" / "MAIN" / "errors.tsv"
ALLOW = ROOT / "config" / "f6_ac20.tsv"
DECOMP = ROOT / "build" / "ghidra" / "main" / "decomp"
HEAD = re.compile(r"^//\s*(?:FUNCTION|SHADOW):\s*MAIN\s+0x([0-9a-fA-F]+)")
F6USE = re.compile(r"\bF6[A-Za-z0-9_]*\s*\(|// F6\b|F6c ")
AC20 = re.compile(r"DAT_180b6ac20\b(?!\s*\+)|g_unk_180B6AC20\b(?!\s*\+)|M(?:8|16|32|64)\(\(u64\)ext::DAT_180b6ac20\)", re.I)
SWITCH = re.compile(r"^\s*#\s*(if|ifdef|ifndef|elif)\b(.*OPENKAMI_F6\w*.*)$")


def src_of(obj):
    return ROOT / ("src/main/" + obj[len(OBJ):-4] + ".cpp")


def read(p):
    try:
        return source_names.read(p).splitlines()
    except OSError:
        return []


def bodies(lines):
    """{addr: (first line index, [lines])} of the annotated functions of a source."""
    out, cur, start = {}, None, 0
    for i, l in enumerate(lines + ["// FUNCTION: MAIN 0x0"]):
        m = HEAD.match(l)
        if m:
            if cur is not None:
                out.setdefault(cur, (start, lines[start:i]))
            cur, start = int(m.group(1), 16), i
    return out


def load_allow():
    rows = []
    if ALLOW.exists():
        with open(ALLOW, encoding="utf-8") as fh:
            for r in csv.reader(fh, delimiter="\t"):
                if not r or r[0].startswith("#") or len(r) < 3:
                    continue
                rows.append((int(r[0], 16), r[1], r[2]))
    return rows


AC20_UNIVERSE = (
    0x180148a40, 0x18014ca40, 0x180155320, 0x180157b20, 0x180159d90, 0x18015c890, 0x18015e950, 0x1801604e0,
    0x18018e1a0, 0x1801a3ca0, 0x1801ac250, 0x1801b2a50, 0x1801b5380, 0x1801c5870, 0x1801cd620, 0x1801cdc90,
    0x18020c220, 0x1802119a0, 0x18022e320, 0x180232000, 0x180287830, 0x180287a50, 0x180287b60, 0x1802e2fa0,
    0x1802f12a0, 0x180340440, 0x180341be0, 0x180341f10, 0x1803423d0, 0x18035b1e0, 0x18035b840, 0x18035cac0,
    0x18035d5b0, 0x180360470, 0x1803652c0, 0x1803655c0, 0x180365e70, 0x180366110, 0x18036e060, 0x1803716d0,
    0x1803727f0, 0x180372f80, 0x1803a2c70, 0x1803a3550, 0x1803a3a60, 0x1803a3ca0, 0x1803a5b50, 0x1803a6b70,
    0x1803a7490, 0x1803a80f0, 0x1803a9630, 0x1803b18d0, 0x1803b2cf0, 0x1803b5710, 0x1803b5d40, 0x1803b6310,
    0x1803b68c0, 0x1803b6e80, 0x1803c3c70, 0x1803c43c0, 0x1803cae60, 0x1803d4830, 0x1803d4a40, 0x1804003d0,
    0x18040adb0, 0x180432b00, 0x180437120, 0x180437130, 0x180437360, 0x1804376c0, 0x1804398a0, 0x180439d60,
    0x180439e90, 0x1804b63b0, 0x1804b6850, 0x1804cd7a0, 0x1804f1910, 0x180551ce0, 0x180551d50, 0x180551de0,
    0x1805572c0, 0x1805eb440, 0x1805f08e0, 0x1805f1750, 0x1805f6690,
)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--sections", default=str(ROOT / "build" / "s3" / "clang" / "sections.tsv"))
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()
    fails = []

    # 1. clang errors
    if ERRORS.exists():
        errs = [l for l in read(ERRORS)[1:] if l.strip()]
        for l in errs:
            fails.append(f"clang error (object missing from the play build): {l[:160]}")

    sec = Path(a.sections)
    if not sec.exists():
        print(f"F6PLAY: FAILED (no play-link map {sec}; link first)")
        return 1
    objs, lbody = set(), {}
    for line in read(sec):
        p = line.split("\t")
        if len(p) < 5 or not p[4].startswith(OBJ):
            continue
        objs.add(p[4])
        m = re.match(r"FUN_([0-9a-f]+)_lbody$", p[3])
        if m:
            lbody[int(m.group(1), 16)] = p[4]

    # which body of each annotated function the play build runs
    play = {}        # addr -> (source path, first line, lines)
    hand = {}        # addr -> (source path, first line, lines) of a linked hand-written source
    for obj in sorted(objs):
        src = src_of(obj)
        lines = read(src)
        rel = src.relative_to(ROOT).as_posix()
        # 2. switched-off F6 forms
        on_for_clang = False
        for i, l in enumerate(lines):
            m = SWITCH.match(l)
            if not m or "OPENKAMI_F6_D6" in l:
                continue
            if m.group(1) in ("ifdef", "ifndef") or "__clang__" not in m.group(2):
                fails.append(f"F6 form off in the play build: {rel}:{i + 1}: {l.strip()[:120]}")
            else:
                on_for_clang = True
        if not on_for_clang and any("F6 DISABLED" in l for l in lines):
            fails.append(f"F6 DISABLED in a linked source: {rel}")
        for addr, (i, b) in bodies(lines).items():
            is_lifted = "/lifted" in obj
            if is_lifted:
                if lbody.get(addr) == obj:
                    play[addr] = (rel, i, b)
            else:
                hand.setdefault(addr, (rel, i, b))
    for addr, h in hand.items():
        play.setdefault(addr, h)

    # 3. shadows without the hand-written fix
    for addr, (rel, i, b) in play.items():
        if "lifted_shadow" not in rel or addr not in hand:
            continue
        hrel, hi, hb = hand[addr]
        if any(F6USE.search(l) for l in hb) and not any(F6USE.search(l) for l in b):
            fails.append(f"shadow without the fix: 0x{addr:x} runs {rel}:{i + 1}, the F6 forms are in {hrel}:{hi + 1}")

    # 4. raw AC20 reads
    allow = load_allow()
    used = set()
    if DECOMP.is_dir():
        universe = sorted(int(Path(c).stem, 16) for c in glob.glob(str(DECOMP / "*.c"))
                          if "DAT_180b6ac20" in Path(c).read_text(encoding="utf-8", errors="replace"))
    else:
        universe = list(AC20_UNIVERSE)
    n_conv = n_allow = n_raw = 0
    for addr in universe:
        if addr not in play:
            if a.list:
                print(f"0x{addr:x}  not linked (original bytes or not built)")
            continue
        rel, i, b = play[addr]
        for k, l in enumerate(b):
            if "extern u8" in l or not AC20.search(l):
                continue
            where = f"{rel}:{i + k + 1}"
            if F6USE.search(l):
                n_conv += 1
                state = "converted"
            else:
                hit = next((j for j, (ad, pat, _) in enumerate(allow) if ad == addr and pat in l), None)
                if hit is not None:
                    used.add(hit)
                    n_allow += 1
                    state = "allowed: " + allow[hit][2]
                else:
                    n_raw += 1
                    state = "RAW"
                    fails.append(f"raw AC20 read in 0x{addr:x} {where}: {l.strip()[:110]}")
            if a.list:
                print(f"0x{addr:x}  {where}  {state}  | {l.strip()[:100]}")
    for j, (ad, pat, why) in enumerate(allow):
        if j not in used:
            print(f"note: unused allow row 0x{ad:x} '{pat}'")

    for f in fails[:60]:
        print("   ", f)
    if len(fails) > 60:
        print(f"    ... {len(fails) - 60} more")
    print(f"F6PLAY: {'FAILED' if fails else 'ok'}   AC20 sites: {n_conv} converted, {n_allow} allowed, {n_raw} raw; "
          f"{len(fails)} failures")
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main())
