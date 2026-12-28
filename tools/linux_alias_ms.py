# SPDX-License-Identifier: GPL-3.0-or-later
"""Connect the names that the original data uses to our compiled functions, for the Linux program.

tools/linuxgame.py imports it when it links.

The game image keeps the original program's names: our sources compile to MSVC-decorated symbols, exactly the names
main.dll and flower_kernel.dll use (with `@` spelled `~` in ELF symbol tables, which read `@` as a version). So every reference the image cannot satisfy from compiled code resolves by name
or address, without demangling heuristics:
  - __s3_imp_<n> (an import slot of orig_data_elf.o): the imported name (manifest elf_iat_syms) when the image defines
    it (every flower_kernel.dll export, Win32 functions our platform layer implements), else a bridge that defines
    __s3_imp_<n> itself (src/linux/linux_crt_iat.cpp, linux_sdl_shims.cpp);
  - FUN_/DAT_/g_unk_/__s3_fn_<va>, and decorated names that embed FUN_<va>: the compiled function annotated
    `// FUNCTION: MAIN <va>`, else the kept original piece covering <va> (+ offset);
  - other decorated names of the original (manifest known): their address, resolved the same way.
Emits `PROVIDE_HIDDEN(<name> = <target>);` lines. Reads only build outputs (no game files).
"""
import bisect
import collections
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import s3fromdata  # noqa: E402

VA_RE = re.compile(r"^(?:__s3_fn_|FUN_|DAT_|g_unk_)([0-9a-fA-F]{9})$")
EMBED_RE = re.compile(r"(?:FUN|DAT|g_unk|__s3_fn)_([0-9a-fA-F]{9})(?![0-9a-fA-F])")
IMP_RE = re.compile(r"^__s3_imp_(\d+)$")

# Addresses whose function is the same code as another's: cOption, cOptionCalibration and cOptionEx inherit
# cOptionBase's trivial destructor (the original has one copy per class; src/linux/inline_copies.cpp emits one).
# MSVC's std::vector<T, std::allocator<T>> is std::vector<T, void> in tools/linux_sysroot/vector (three pointers,
# first/last/end, as MSVC's): the allocator argument is spelled differently in decorated names.
SYSROOT_ALLOC_RE = re.compile(r"V\?\$allocator~(.*?~~)~std~~")
EQUIVALENT_VAS = {0x180145A40: 0x180145A50, 0x180145A60: 0x180145A50, 0x180145A70: 0x180145A50}


def _q(name: str) -> str:
    """A symbol name as a linker-script token (MSVC decorated names contain ? @ $)."""
    return name if re.fullmatch(r"[A-Za-z_.][A-Za-z0-9_.]*", name) else '"' + name + '"'


def qualified_prefix(name: str) -> str | None:
    """The function-name part of an MSVC decorated name (`?name@scope@@`, ELF spelling `?name~scope~~`); None for
    special members and templates (`??...`), which are matched exactly."""
    if not name.startswith("?") or name.startswith("??"):
        return None
    i = name.find("~~")
    return name[: i + 2] if i > 0 else None


def symbols(nm: Path, objs: list[Path]) -> tuple[set[str], set[str]]:
    """(defined, undefined) global/weak symbol names over all objects."""
    defs: set[str] = set()
    undefs: set[str] = set()
    for i in range(0, len(objs), 80):
        r = subprocess.run([str(nm), "--no-sort", "--extern-only", *[str(p) for p in objs[i:i + 80]]],
                           capture_output=True, text=True, errors="replace")
        if r.returncode:
            raise SystemExit(f"llvm-nm failed: {r.stderr[:500]}")
        for line in r.stdout.splitlines():
            parts = line.split()
            if len(parts) == 2 and parts[0] in ("U", "w", "v"):
                undefs.add(parts[1])
            elif len(parts) == 3:
                (undefs if parts[1] in ("U",) else defs).add(parts[2])
    return defs, undefs


def annotated_definitions(defs: set[str], by_va: dict[int, list[str]]) -> tuple[dict[int, str], set[int]]:
    """Address -> compiled definition of each `// FUNCTION: MAIN <va>`: FUN_<va>, else the original's decorated name
    for that address, else the annotation's name; and the set of annotated addresses."""
    va_to_sym: dict[int, str] = {}
    annotated: set[int] = set()
    for a in s3fromdata.scan_annotations(ROOT / "src" / "main", "MAIN"):
        if a.kind != "FUNCTION":
            continue
        annotated.add(a.addr)
        for cand in (f"FUN_{a.addr:09x}", f"FUN_{a.addr:09X}", *by_va.get(a.addr, ()), (a.name or "").replace("@", "~")):
            if cand and cand in defs:
                va_to_sym[a.addr] = cand
                break
    return va_to_sym, annotated


def generate(nm: Path, objs: list[Path], manifest_path: Path, out_ld: Path, extra_known: dict[str, int] | None = None
             ) -> dict:
    """extra_known: more decorated names with their address (definitions retired as SUPERSEDED, tools/linuxgame.py)."""
    defs, undefs = symbols(nm, objs)
    mf = json.loads(manifest_path.read_text(encoding="utf-8"))
    pieces = mf["pieces"]
    pstart = [p[1] for p in pieces]
    lo, hi, base = mf["lo"], mf["hi"], mf["base"]
    ilt = {int(k): v for k, v in mf["ilt"].items()}
    # Names as the image's objects spell them (`@` escaped, tools/linuxgame.py ms_elf_name).
    known: dict[str, int] = {n.replace("@", "~"): va for n, va in mf["known"].items()}
    known.update(extra_known or {})
    by_va = collections.defaultdict(list)
    for name, va in known.items():
        by_va[va].append(name)
    iat = {int(IMP_RE.match(r[0]).group(1)): [*r[:2], r[2].replace("@", "~"), *r[3:]]
           for r in mf["elf_iat_syms"] if IMP_RE.match(r[0])}
    by_qname = collections.defaultdict(list)
    for d in defs:
        q = qualified_prefix(d)
        if q:
            by_qname[q].append(d)

    va_to_sym, annotated = annotated_definitions(defs, by_va)

    def resolve_va(va: int, library: bool = False) -> tuple[str | None, str]:
        va = ilt.get(va, va)
        # OpenKami's stand-ins for library functions (src/main/openkami/MediaCalls.cpp), as in tools/s3fromdata.py.
        behind = s3fromdata.LIBRARY_JUMPS.get(va, va)
        if not library and f"okmedia_{behind:09x}" in defs:
            return f"okmedia_{behind:09x}", "standin"
        va = EQUIVALENT_VAS.get(va, va)
        if va in va_to_sym:
            return va_to_sym[va], "func"
        for name in by_va.get(va, ()):  # the original's own name, emitted by our build (inline members, templates)
            if name in defs:
                return name, "func"
            alt = SYSROOT_ALLOC_RE.sub("X", name)  # the sysroot's std::vector<T, void> (same layout as MSVC's)
            if alt != name and alt in defs:
                return alt, "func"
        for name in by_va.get(va, ()):  # same function, parameter types spelled differently (see qualified_prefix)
            cands = by_qname.get(qualified_prefix(name) or "", ())
            if len(cands) == 1:
                return cands[0], "func_by_qname"
        if va in annotated:
            # The kept piece at an annotated address starts with a detour to our function (orig_data_elf.s: jmp
            # __s3_fn_<va>): binding to the piece would jump to itself. The definition must be emitted (an inline
            # function: src/linux/inline_copies.cpp).
            return None, "missing"
        if lo <= va < hi:
            k = bisect.bisect_right(pstart, va) - 1
            if k >= 0 and pieces[k][4] is not None and va < pieces[k][2]:
                off = va - pieces[k][1]
                return (pieces[k][4] if off == 0 else f"{pieces[k][4]} + {off:#x}"), "piece"
        if base <= va < base + 0x1000:
            off = va - base
            return ("__ImageBase" if off == 0 else f"__ImageBase + {off:#x}"), "imagebase"
        return None, "missing"

    lines = ["/* Generated by tools/linux_alias_ms.py: aliases of the MS-ABI Linux game image. */"]
    stats = collections.Counter()
    missing: list[tuple[str, str]] = []
    external: list[str] = []
    retyped: list[tuple[str, str, str]] = []
    for sym in sorted(undefs - defs):
        target = None
        m = IMP_RE.match(sym)
        if m:
            row = iat.get(int(m.group(1)))
            if row is not None and row[2] in defs:
                target, how = row[2], "import"
            elif row is not None and len(by_qname.get(qualified_prefix(row[2]) or "", ())) == 1:
                # Same function, parameter types spelled differently by the port layer (gpu11's D3D interfaces,
                # HWND): one definition with that qualified name. Listed in the result for review.
                target, how = by_qname[qualified_prefix(row[2])][0], "import_by_qname"
                retyped.append((sym, row[2], target))
            else:
                missing.append((sym, f"import {row[1]}!{row[2]}" if row else "import (no manifest row)"))
                continue
        else:
            m = VA_RE.match(sym)
            lib = s3fromdata.LIBRARY_RE.match(sym)
            if lib:
                target, how = resolve_va(int(lib.group(1), 16), library=True)
            elif m:
                target, how = resolve_va(int(m.group(1), 16))
            elif sym in known and sym.startswith("?"):
                # Only decorated (C++) names of the original. A plain C name (memset, sinf, atexit) is the
                # platform's: the original's copy is its import thunk or static CRT, which would loop back into
                # the image or bypass the runtime.
                target, how = resolve_va(known[sym])
            elif sym.startswith("?") and EMBED_RE.search(sym):
                target, how = resolve_va(int(EMBED_RE.search(sym).group(1), 16))
            elif len(by_qname.get(qualified_prefix(sym) or "", ())) == 1:
                target, how = by_qname[qualified_prefix(sym)][0], "func_by_qname"
                retyped.append((sym, sym, target))
            else:
                external.append(sym)
                continue
            if target is None:
                missing.append((sym, "no definition emitted (annotated FUNCTION, or no kept piece)"))
                continue
        lines.append(f"PROVIDE_HIDDEN({_q(sym)} = {target if ' + ' in target else _q(target)});")
        stats[how] += 1
    out_ld.parent.mkdir(parents=True, exist_ok=True)
    out_ld.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    return {"stats": dict(stats), "missing": missing, "retyped": retyped, "external": external, "defs": defs, "undefs": undefs}
