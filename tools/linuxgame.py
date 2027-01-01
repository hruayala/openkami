# SPDX-License-Identifier: GPL-3.0-or-later
"""Compile and link the whole game (kernel, game logic and port layer) as one Linux program, build/linux_game/openkami.

    python3 -I tools/linuxgame.py --keep                 build; skip objects that are up to date
    python3 -I tools/linuxgame.py --only Camera          compile only sources whose path contains "Camera"
    python3 -I tools/linuxgame.py --compile-only         compile everything, link nothing (also works on Windows)

docs/BUILD.md, section 7, lists what it needs.

Architecture: the game world keeps the original program's ABI, the Win64 calling
convention and the MSVC C++ ABI (layouts, vtables, mangling), because orig_data, the lifted code and the import
slots encode it. Every source this repository compiles for the game is built with clang for
x86_64-pc-windows-msvc-elf: Windows ABI, ELF objects. The only System V code is outside: glibc and SDL3. That seam
is declared in headers this project owns, so the compiler enforces it:
  - SDL3 headers: SDLCALL = __attribute__((sysv_abi)) (functions and callback types);
  - tools/linux_sysroot + tools/linux_kernel_sysroot/stl: libc declarations inside
    `#pragma clang attribute push(__attribute__((sysv_abi)), ...)` when OPENKAMI_MSABI_ELF is defined;
  - compiler-generated library calls (memcpy, memset, memmove) and the MSVC C++ runtime (operator new, atexit,
    _purecall, thread-safe statics, __chkstk) come from src/linux/msrt/, compiled in the game world.
Only project sysroots are searched (-nostdlibinc -nostdinc++), so a Windows PC and a Linux machine compile identical
objects. Output: build/linux_game/obj/**.o (and, without --compile-only, the linked image; see link stage).
"""
import argparse
import collections
import concurrent.futures as cf
import json
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import elf_check  # noqa: E402
import retired  # noqa: E402

TRIPLE = "x86_64-pc-windows-msvc-elf"
ERR_RE = re.compile(r"^(.*?):(\d+):(\d+):\s+(?:fatal\s+)?error:\s+(.*)$")
OUT = ROOT / "build" / "linux_game"
INPUTS = ROOT / "build" / "linux_inputs"  # shaders and their name files (tools/linux_inputs.py)


def sdl_include_dir() -> Path:
    """A private include dir holding only SDL3/ (so no system header directory is ever searched)."""
    dst = OUT / "sdlinc"
    for cand in (ROOT / "build" / "_deps" / "sdl3-src" / "include", Path("/usr/local/include"), Path("/usr/include")):
        src = cand / "SDL3"
        if (src / "SDL.h").exists():
            stamp = dst / "SDL3" / ".source"
            if not stamp.exists() or stamp.read_text(encoding="utf-8") != str(src):
                if (dst / "SDL3").exists():
                    shutil.rmtree(dst / "SDL3")
                shutil.copytree(src, dst / "SDL3")
                _seam_sdl_headers(dst / "SDL3")
                stamp.write_text(str(src), encoding="utf-8")
            return dst
    raise SystemExit("SDL3 headers not found (build/_deps/sdl3-src/include or /usr/include/SDL3)")


def _seam_sdl_headers(sdl3: Path) -> None:
    """SDL_begin_code.h packs structs at 4 bytes when _MSC_VER is set without _WIN64 (the game world undefines
    _WIN32/_WIN64 so SDL sees Linux). SDL3 on Linux uses natural alignment, so the private copy takes the 8-byte branch."""
    p = sdl3 / "SDL_begin_code.h"
    s = p.read_text(encoding="utf-8")
    old = "#ifdef _WIN64\n/* Use 8-byte alignment"
    if old not in s:
        raise SystemExit(f"{p}: packing block not found (SDL version changed?)")
    p.write_text(s.replace(old, "#if defined(_WIN64) || defined(OPENKAMI_MSABI_ELF)\n/* Use 8-byte alignment"),
                 encoding="utf-8", newline="\n")


def lifetime_flag(clang: Path) -> list[str]:
    """Writes of a destructor stay (tools/clangbuild.py): Render::~Render clears m_device, which is read later. Clang 22
    does not know the flag; its optimizer keeps those writes anyway."""
    r = subprocess.run([str(clang), "-fno-lifetime-dse", "-fsyntax-only", "-x", "c++", os.devnull], capture_output=True)
    return ["-fno-lifetime-dse"] if r.returncode == 0 else []


def base_flags(clang: Path) -> list[str]:
    bool_flags, _ = elf_check.bool_mode_flags(clang)
    return [
        "-x", "c++", "-target", TRIPLE,
        "-O2", "-ffunction-sections", "-fdata-sections",
        "-fms-extensions", "-fno-rtti", *bool_flags,
        # No unwinding: Linux has no MSVC funclet unwinder. try/catch still parses (-fcxx-exceptions) and catch
        # blocks are dead code; a throw calls _CxxThrowException, which the runtime turns into a fatal error.
        "-fno-exceptions", "-Xclang", "-fcxx-exceptions",
        "-ffreestanding", "-nostdlibinc", "-nostdinc++",
        "-fno-builtin-strcpy",
        *lifetime_flag(clang),
        "-ferror-limit=5", "-fno-color-diagnostics", "-Wno-everything",
        "-U_WIN32", "-U_WIN64", "-D__linux__=1", "-D__unix__=1", "-DOPENKAMI_MSABI_ELF=1",
        "-DSDLCALL=__attribute__((sysv_abi))",
        "-DNDEBUG", "-DUNICODE", "-D_UNICODE",
    ]


def sysroot_flags() -> list[str]:
    return [
        "-isystem", str(ROOT / "tools" / "linux_kernel_sysroot" / "wincompat"),
        "-isystem", str(ROOT / "tools" / "linux_kernel_sysroot" / "stl"),
        "-isystem", str(ROOT / "tools" / "linux_sysroot"),
    ]


def kernel_flags(sdl: Path) -> list[str]:
    return [
        "-std=c++17", "-DFLOWER_KERNEL_BUILD",
        "-include", "ok_msvc_crt.h",
        f"-I{ROOT / 'port' / 'src' / 'gpu11' / 'compat'}", f"-I{ROOT / 'include'}",
        f"-I{INPUTS / 'gen' / 'kernel_tags'}", f"-I{ROOT / 'port' / 'src'}",
        f"-I{sdl}", *sysroot_flags(),
    ]


def port_flags(sdl: Path) -> list[str]:
    return [
        "-std=c++20", "-DFLOWER_KERNEL_BUILD",
        f"-I{ROOT / 'port' / 'src'}", f"-I{ROOT / 'include'}",
        f"-I{INPUTS / 'gen' / 'gpu11'}",
        f"-I{INPUTS / 'shaders' / 'gx_shaders'}",
        f"-I{INPUTS / 'shaders' / 'gpu11_shaders'}",
        f"-I{sdl}", *sysroot_flags(),
    ]


def main_flags(sdl: Path) -> list[str]:
    return [
        "-DFLOWER_MAIN_BUILD", "-fcheck-new",
        f"-I{ROOT / 'include'}", f"-I{ROOT / 'build' / 'gen'}", f"-I{ROOT / 'src' / 'linux'}",
        f"-I{sdl}", *sysroot_flags(),
    ]


# Bridges of the old System V libmain, not part of the game image: Itanium vtable key functions, and the ms_abi ->
# SysV adapters of flower_kernel.dll's import slots (the image aliases each slot straight to the kernel's own
# definition, linux_alias_ms.py, including the variadic writeFormat).
SYSV_ONLY = {"src/linux/linux_vtables.cpp", "src/linux/linux_vtables_mcboot.cpp", "src/linux/linux_kernel_iat.cpp",
             "src/linux/linux_ms_variadic.cpp"}

# Library functions the game world gets from its own runtime (src/linux/msrt/msrt.cpp defines __wrap_<name>): MSVC
# semantics, or called by compiler-generated code with the game's convention. The link passes --wrap=<name>.
MSRT_WRAPPED = """memcpy memmove memset memcmp bcmp
printf fprintf sprintf snprintf vprintf vsprintf vsnprintf vfprintf sscanf vsscanf fscanf vfscanf
swprintf vswprintf wcslen wcscpy wcsncpy wcscat wcscmp wcsncmp wcschr wcsrchr
strtol strtoul atol labs fseek ftell qsort atexit rand srand getenv""".split()

# Symbols the image link script defines.
LINKER_DEFINED = {"__ok_init_start", "__ok_init_end", "__dso_handle"}


def gather(sdl: Path) -> list[tuple[Path, str, list[str]]]:
    """(source, object path relative to obj/, world flags) for every game-world translation unit."""
    retired.remove()
    items = []
    kf, pf, mf = kernel_flags(sdl), port_flags(sdl), main_flags(sdl)
    for cpp in sorted((ROOT / "src" / "kernel").rglob("*.cpp")):
        items.append((cpp, "kernel/" + cpp.relative_to(ROOT / "src" / "kernel").with_suffix(".o").as_posix(), kf))
    for rel in ("port/src/gpu11/gpu11.cpp", "port/src/gpu11/gpu11_shaders.cpp", "port/src/gpu11/gpu11_win32.cpp",
                "port/src/kernelport/sdl_input.cpp", "port/src/launcher/launcher_sdl.cpp",
                "port/src/launcher/openkami_linux.cpp", "port/src/launcher/linux_import.cpp",
                "port/src/media/adx.cpp", "port/src/media/media_api.cpp", "port/src/media/mixer.cpp",
                "port/src/media/movie.cpp", "port/src/media/mpeg1.cpp", "port/src/media/sound.cpp", "port/src/media/usm.cpp"):
        p = ROOT / rel
        items.append((p, "port/" + Path(rel).with_suffix(".o").name, pf))
    # Uses the kernel's Windows file functions.
    items.append((ROOT / "port/src/media/file_reader.cpp", "port/file_reader.o", kf))
    for cpp in sorted((ROOT / "src" / "linux" / "kernel").rglob("*.cpp")):
        items.append((cpp, "linux_kernel/" + cpp.relative_to(ROOT / "src" / "linux" / "kernel").with_suffix(".o").as_posix(), kf))
    for cpp in sorted((ROOT / "src" / "linux").rglob("*.cpp")):
        rel = cpp.relative_to(ROOT).as_posix()
        if rel.startswith("src/linux/kernel/") or rel in SYSV_ONLY:
            continue
        # The runtime implements library functions: the optimizer must not turn its loops into calls to them.
        fl = [*mf, "-fno-builtin"] if rel.startswith("src/linux/msrt/") else mf
        if rel == "src/linux/inline_copies.cpp":
            fl = [*mf, "-O0"]  # emits the out-of-line copies of inline functions (see the file)
        items.append((cpp, "linux/" + cpp.relative_to(ROOT / "src" / "linux").with_suffix(".o").as_posix(), fl))
    for cpp in sorted((ROOT / "src" / "main").rglob("*.cpp")):
        items.append((cpp, "main/" + cpp.relative_to(ROOT / "src" / "main").with_suffix(".o").as_posix(), mf))
    return items


# ELF linkers read `name@ver` / `name@@ver` as a versioned symbol, and MSVC decorated names are full of `@`
# (`?f@@YAXXZ` would become `?f`, version `YAXXZ`). Every object of the image therefore spells `@` as `~` in its
# symbol table, a character MSVC decoration never uses (checked). Same length, patched in place after compiling;
# tools/linux_alias_ms.py spells the original's names the same way.
ELF_AT = b"~"


def ms_elf_name(name: str) -> str:
    """An MSVC decorated name as the game image's ELF objects spell it."""
    return name.replace("@", ELF_AT.decode())


def escape_ms_names(obj: Path, dst: Path | None = None) -> int:
    """Rewrite `@` to ELF_AT in the string tables of an ELF64 object's symbol tables (in place, or into `dst`).
    Idempotent; returns how many bytes changed. Section names sharing the table change too (harmless)."""
    import struct
    data = bytearray(obj.read_bytes())
    shoff, = struct.unpack_from("<Q", data, 0x28)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x3A)
    sections = [struct.unpack_from("<IIQQQQIIQQ", data, shoff + i * shentsize) for i in range(shnum)]
    changed = 0
    for link in sorted({sh[6] for sh in sections if sh[1] == 2}):  # SHT_SYMTAB -> its string table
        lo, size = sections[link][4], sections[link][5]
        table = data[lo:lo + size]
        n = table.count(b"@")
        if n and ELF_AT in table:  # checked before escaping (an escaped table has no `@` left)
            raise SystemExit(f"{obj}: a symbol name already contains {ELF_AT!r}; pick another escape")
        if n:
            data[lo:lo + size] = table.replace(b"@", ELF_AT)
            changed += n
    if changed or dst is not None:
        target = dst or obj
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(bytes(data))
    return changed


def depfile_inputs(dep: Path) -> list[str] | None:
    """The inputs a Make-style dependency file (clang -MD) lists for its target, or None when it cannot be read."""
    try:
        text = dep.read_text(encoding="utf-8", errors="replace")
    except OSError:
        return None
    text = text.replace("\\\r\n", " ").replace("\\\n", " ")
    colon = re.search(r":(\s|$)", text)  # the target ends at the first ": " (a drive letter's colon is not followed by space)
    if not colon:
        return None
    body = text[colon.end():]
    out, cur, i = [], "", 0
    while i < len(body):
        c = body[i]
        if c == "\\" and i + 1 < len(body) and body[i + 1] in " #":
            cur += body[i + 1]  # an escaped space or hash belongs to the path
            i += 2
            continue
        if c.isspace():
            if cur:
                out.append(cur)
            cur = ""
        else:
            cur += c
        i += 1
    if cur:
        out.append(cur)
    return out


def object_is_current(obj: Path, cpp: Path, mtimes: dict) -> bool:
    """--keep: the object is newer than its source and every header it included (its .d file, written by the
    compile that made it). No .d file: rebuild."""
    try:
        t = obj.stat().st_mtime
    except OSError:
        return False
    inputs = depfile_inputs(obj.with_suffix(".d"))
    if not inputs:
        return False
    for path in [str(cpp), *inputs]:
        m = mtimes.get(path)
        if m is None:
            try:
                m = os.stat(path).st_mtime
            except OSError:
                m = float("inf")  # a header that is gone: rebuild
            mtimes[path] = m
        if m > t:
            return False
    return True


def compile_one(clang: Path, base: list[str], cpp: Path, obj: Path, fl: list[str]):
    obj.parent.mkdir(parents=True, exist_ok=True)
    r = subprocess.run([str(clang), *base, *fl, "-MD", "-MF", str(obj.with_suffix(".d")), "-c", str(cpp),
                        "-o", str(obj)], capture_output=True, text=True, errors="replace")
    if r.returncode == 0:
        escape_ms_names(obj)
    errs = []
    for line in (r.stdout + r.stderr).splitlines():
        m = ERR_RE.match(line.strip())
        if m:
            errs.append((m.group(1), int(m.group(2)), m.group(4)))
        elif "error:" in line and not errs:
            errs.append(("?", 0, line.strip()))
    return r.returncode, errs


def compile_all(args) -> int:
    clang = find_game_clang()
    if clang is None or not clang.exists():
        raise SystemExit("clang not found")
    sdl = sdl_include_dir()
    base = base_flags(clang)
    items = gather(sdl)
    if args.only:
        items = [it for it in items if args.only in it[0].as_posix()]
    obj_root = OUT / "obj"
    # --keep reuses objects only when built by this compiler with these flags (a new clang changes the ABI output).
    stamp = obj_root / ".toolchain"
    ident = subprocess.run([str(clang), "--version"], capture_output=True, text=True).stdout.splitlines()[0]
    ident += "\n" + " ".join(base)
    if args.keep and (not stamp.exists() or stamp.read_text(encoding="utf-8") != ident):
        print("LINUXGAME: compiler or flags changed, rebuilding every object")
        args.keep = False
    obj_root.mkdir(parents=True, exist_ok=True)
    stamp.write_text(ident, encoding="utf-8")
    tasks = []
    mtimes: dict = {}
    for cpp, rel, fl in items:
        obj = obj_root / rel
        if args.keep and object_is_current(obj, cpp, mtimes):
            continue
        tasks.append((cpp, obj, fl))
    failed = []
    classes = collections.defaultdict(list)
    with cf.ThreadPoolExecutor(max_workers=args.jobs) as ex:
        futs = {ex.submit(compile_one, clang, base, cpp, obj, fl): cpp for cpp, obj, fl in tasks}
        for fut in cf.as_completed(futs):
            cpp = futs[fut]
            rc, errs = fut.result()
            if rc:
                rel = cpp.relative_to(ROOT).as_posix()
                first = errs[0] if errs else ("?", 0, "unknown error")
                failed.append((rel, first[1], first[2]))
                for f, ln, msg in errs[:3]:
                    key = re.sub(r"'[^']*'", "'X'", msg)
                    classes[key].append(f"{rel}:{ln}: {msg}")
    failed.sort()
    OUT.mkdir(parents=True, exist_ok=True)
    with open(OUT / "errors.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("file\tline\tfirst_error\n")
        for f, ln, msg in failed:
            fh.write(f"{f}\t{ln}\t{msg}\n")
    with open(OUT / "classes.txt", "w", encoding="utf-8", newline="\n") as fh:
        for k, exs in sorted(classes.items(), key=lambda kv: -len(kv[1])):
            fh.write(f"{len(exs):5d}  {k}\n")
            for e in exs[:3]:
                fh.write(f"         {e}\n")
    print(f"LINUXGAME compile: {len(tasks) - len(failed)}/{len(tasks)} ok ({len(items) - len(tasks)} kept), "
          f"{len(failed)} failed (build/linux_game/errors.tsv, classes.txt)")
    return 1 if failed else 0


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 8)
    ap.add_argument("--keep", action="store_true",
                    help="skip objects newer than their source and every header it includes (clang -MD files)")
    ap.add_argument("--only", default="", help="only sources whose path contains this substring")
    ap.add_argument("--compile-only", action="store_true")
    ap.add_argument("--link-only", action="store_true", help="skip compiling (objects must exist)")
    ap.add_argument("--self-test", action="store_true", help="pure checks of the link planning, no compiler")
    args = ap.parse_args(argv)
    if args.self_test:
        return self_test()
    if not args.link_only:
        rc = compile_all(args)
        if rc or args.compile_only:
            return rc
    return link(args)


# ---- link ----------------------------------------------------------------------------------------------------------

# Called with the System V convention by code the compiler itself generates (TLS access), never declared in sources.
SYSV_BY_ABI = {"__tls_get_addr"}
DECL_RE = re.compile(r'^declare\b.*?@("?)([^"(\s]+)\1\(')
EXTERN_DATA_RE = re.compile(r'^@("?)([^"\s]+)\1 = external\b')
GLOBAL_ALIGN_RE = re.compile(r'^@("?)(.+?)\1 = [^@]*?\b(?:global|constant) .*?, align (\d+)', re.M)
LIBCALL_INTRINSIC_RE = re.compile(r"@llvm\.(sin|cos|tan|pow|exp|exp2|exp10|log|log2|log10|fmod|ldexp|frexp|sincos)\.|"
                                  r"\bfrem\b")

LAYOUT_LD = """/* Generated by tools/linuxgame.py: sections of the Linux game image. */
SECTIONS
{
  /* The game world's static initializers, run by main in the game's convention (src/linux/msrt/msrt.cpp). */
  .ok_init_array ALIGN(8) : {
    PROVIDE_HIDDEN(__ok_init_start = .);
    KEEP(*(SORT_BY_INIT_PRIORITY(.ok_init_array.*)))
    KEEP(*(.ok_init_array))
    PROVIDE_HIDDEN(__ok_init_end = .);
  }
}
/* An init-array section is RELRO: it sits with .init_array/.fini_array (main only reads it). */
INSERT AFTER .fini_array;
SECTIONS
{
  /* The original's data: .orig.data and .orig.bss stay contiguous (bss offsets are relative to the data piece). */
  .orig.data ALIGN(4096) : {
    *(.orig.data)
    *(.orig.bss)
  }
  .orig.rva_fixups ALIGN(8) : {
    *(.orig.rva_fixups)
  }
}
INSERT AFTER .data;
"""


# main.dll's vtables point at MSVC vector deleting destructors (??_E). Clang emits them for the MSVC ABI from LLVM 22
# on; older versions emit only the scalar ones (??_G), and the image would miss them.
MIN_CLANG = 22


def find_game_clang() -> Path:
    """The newest clang >= MIN_CLANG: the project's .tools/llvm, then clang-<N> / clang on PATH (resolved, so its
    sibling tools are the same LLVM version)."""
    cands = [elf_check._find_clang(ROOT)]
    cands += [shutil.which(f"clang-{n}") for n in range(40, MIN_CLANG - 1, -1)]
    seen = []
    for c in cands:
        if not c:
            continue
        c = Path(c).resolve()
        r = subprocess.run([str(c), "--version"], capture_output=True, text=True, errors="replace")
        m = re.search(r"clang version (\d+)", r.stdout)
        seen.append(f"{c} ({m.group(1) if m else '?'})")
        if m and int(m.group(1)) >= MIN_CLANG:
            return c
    raise SystemExit(f"linuxgame: needs clang >= {MIN_CLANG} (MSVC vector deleting destructors); found: "
                     f"{', '.join(seen) or 'none'}. On Ubuntu: sudo apt install clang-{MIN_CLANG} lld-{MIN_CLANG}")


def _llvm_tool(clang: Path, name: str) -> Path:
    exe = ".exe" if os.name == "nt" else ""
    cand = clang.parent / (name + exe)
    if cand.exists():
        return cand
    for n in (name, name.replace("llvm-", "")):
        w = shutil.which(n)
        if w:
            return Path(w)
    raise SystemExit(f"{name} not found next to {clang} or on PATH")


def _image_objects(sdl: Path) -> list[tuple[Path, Path, list[str]]]:
    """(source, object, flags) of every translation unit in the image (stale objects of removed files are ignored)."""
    return [(cpp, OUT / "obj" / rel, fl) for cpp, rel, fl in gather(sdl)]


def _undefined(nm: Path, obj: Path) -> set[str]:
    r = subprocess.run([str(nm), "--undefined-only", "--extern-only", "--format=just-symbols", str(obj)],
                       capture_output=True, text=True, errors="replace")
    return set(r.stdout.split())


def seam_check(clang: Path, nm: Path, base: list[str], units, external: set[str], jobs: int) -> list[str]:
    """Every symbol the image takes from outside (glibc, SDL) must be called with the System V convention. Checked on
    the optimized LLVM IR of each translation unit that references one: its declaration must carry x86_64_sysvcc
    (OK_LIBC / SDLCALL), and a call without any declaration (a libcall the backend would add) is an error."""
    ir_root = OUT / "ir"
    problems: list[str] = []

    def check(unit):
        cpp, obj, fl = unit
        undef = _undefined(nm, obj)
        # A wrapped name called by the game binds to the runtime's __wrap_<name> (game convention); the runtime's
        # __real_<name> is the C library's and must be System V.
        need = {u for u in undef if u in external and u not in MSRT_WRAPPED}
        need |= {u for u in undef if u.startswith("__real_") and u[7:] in external}
        need -= SYSV_BY_ABI
        if not need:
            return []
        ll = ir_root / obj.relative_to(OUT / "obj").with_suffix(".ll")
        if not ll.exists() or ll.stat().st_mtime < obj.stat().st_mtime:
            ll.parent.mkdir(parents=True, exist_ok=True)
            r = subprocess.run([str(clang), *base, *fl, "-S", "-emit-llvm", str(cpp), "-o", str(ll)],
                               capture_output=True, text=True, errors="replace")
            if r.returncode:
                return [f"{cpp.relative_to(ROOT).as_posix()}: IR compile failed"]
        decl: dict[str, bool] = {}
        data: set[str] = set()
        intrinsics = False
        with open(ll, encoding="utf-8", errors="replace") as fh:
            for line in fh:
                if line.startswith("declare"):
                    m = DECL_RE.match(line)
                    if m:
                        decl[ms_elf_name(m.group(2))] = "x86_64_sysvcc" in line.split("@", 1)[0]
                elif line.startswith("@"):
                    m = EXTERN_DATA_RE.match(line)
                    if m:
                        data.add(ms_elf_name(m.group(2)))
                elif not intrinsics and LIBCALL_INTRINSIC_RE.search(line):
                    intrinsics = True
        out = []
        rel = cpp.relative_to(ROOT).as_posix()
        for sym in sorted(need):
            if sym in data:
                continue
            if sym not in decl:
                out.append(f"{rel}: {sym}: called without a declaration (compiler libcall in the game's convention)")
            elif not decl[sym]:
                out.append(f"{rel}: {sym}: declared without OK_LIBC/SDLCALL (would be called with the game's convention)")
        if intrinsics:
            out.append(f"{rel}: math intrinsic or frem that lowers to a libcall in the game's convention")
        return out

    with cf.ThreadPoolExecutor(max_workers=jobs) as ex:
        for res in ex.map(check, units):
            problems.extend(res)
    return problems


def _tier(obj: Path) -> int | None:
    """Precedence of main's translation-unit families when two define the same function (lower wins): a shadowed lift
    replaces its lifted original, compiled code replaces drafts and lifts. None: every other definition is unique."""
    rel = obj.relative_to(OUT / "obj").as_posix() if obj.is_relative_to(OUT / "obj") else ""
    if not rel.startswith("main/"):
        return None
    if rel.startswith("main/lifted_shadow/"):
        return 0
    if rel.startswith("main/draft/"):
        return 2
    if rel.startswith("main/lifted/"):
        return 3
    return 1


def weaken_symbols(src: Path, dst: Path, names: set[str]) -> int:
    """Copy an ELF64 relocatable object, turning the global definitions of `names` into weak ones."""
    import struct
    data = bytearray(src.read_bytes())
    shoff, = struct.unpack_from("<Q", data, 0x28)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x3A)
    sections = [struct.unpack_from("<IIQQQQIIQQ", data, shoff + i * shentsize) for i in range(shnum)]
    done = 0
    for sh in sections:
        if sh[1] != 2:  # SHT_SYMTAB
            continue
        strtab = sections[sh[6]]
        str_off = strtab[4]
        for off in range(sh[4], sh[4] + sh[5], sh[9]):
            st_name, st_info = struct.unpack_from("<IB", data, off)
            shndx, = struct.unpack_from("<H", data, off + 6)
            if st_info >> 4 != 1 or shndx == 0:  # global definitions only
                continue
            end = data.index(0, str_off + st_name)
            if data[str_off + st_name:end].decode("utf-8", "replace") in names:
                data[off + 4] = (2 << 4) | (st_info & 0xF)  # STB_WEAK
                done += 1
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_bytes(bytes(data))
    return done


# The import-slot bridges of the System V libmain (__s3_imp_<n> defined in these units: stubs and adapters for
# functions libmain could not reach). In the game image a slot whose imported function the image defines itself (the
# kernel's Win32 layer, src/linux/kernel/linux_kernel_win32.cpp) binds to that definition instead: one implementation
# of each Win32 function, not a stub beside the real one.
BRIDGE_UNITS = ("linux/linux_crt_iat.o", "linux/linux_sdl_shims.o")
IMP_DEF_RE = re.compile(r"^__s3_imp_(\d+)$")


def rename_symbols(src: Path, dst: Path, renames: dict[str, str]) -> int:
    """Copy an ELF64 object with symbol names renamed in place (each new name as long as the old one)."""
    import struct
    data = bytearray(src.read_bytes())
    shoff, = struct.unpack_from("<Q", data, 0x28)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x3A)
    sections = [struct.unpack_from("<IIQQQQIIQQ", data, shoff + i * shentsize) for i in range(shnum)]
    done = 0
    for sh in sections:
        if sh[1] != 2:  # SHT_SYMTAB
            continue
        str_off = sections[sh[6]][4]
        for off in range(sh[4], sh[4] + sh[5], sh[9]):
            st_name, = struct.unpack_from("<I", data, off)
            shndx, = struct.unpack_from("<H", data, off + 6)
            if shndx == 0:
                continue
            a = str_off + st_name
            end = data.index(0, a)
            new = renames.get(data[a:end].decode("utf-8", "replace"))
            if new is not None:
                assert len(new) == end - a
                data[a:end] = new.encode()
                done += 1
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_bytes(bytes(data))
    return done


def retire_redundant_bridges(nm: Path, objs: list[Path], manifest: Path) -> tuple[list[Path], list[str]]:
    """Rename the bridge definition of every import slot whose imported name another unit defines (`__s3_imp_<n>`
    -> `__s3_dup_<n>`, in a copy under build/linux_game/bridges/), so the alias table binds the slot to that name."""
    names = {}
    for row in json.loads(manifest.read_text(encoding="utf-8"))["elf_iat_syms"]:
        m = IMP_DEF_RE.match(row[0])
        if m:
            names[row[0]] = (row[1], ms_elf_name(row[2]))
    bridges = [o for o in objs if o.relative_to(OUT).as_posix().endswith(BRIDGE_UNITS)]
    defined_elsewhere: set[str] = set()
    bridge_defs: dict[Path, set[str]] = {}
    for i in range(0, len(objs), 80):
        r = subprocess.run([str(nm), "-A", "--defined-only", "--extern-only", *[str(p) for p in objs[i:i + 80]]],
                           capture_output=True, text=True, errors="replace")
        for line in r.stdout.splitlines():
            head, _, rest = line.rpartition(": ")
            sym = rest.split(" ")[-1]
            path = Path(head)
            if path in bridges:
                bridge_defs.setdefault(path, set()).add(sym)
            else:
                defined_elsewhere.add(sym)
    retired = []
    out = []
    for o in objs:
        renames = {}
        for sym in sorted(bridge_defs.get(o, ())):
            if sym in names and names[sym][1] in defined_elsewhere:
                renames[sym] = sym.replace("__s3_imp_", "__s3_dup_")
                retired.append(f"{sym}\t{names[sym][0]}!{names[sym][1]}\t{o.name}")
        if renames:
            copy = OUT / "bridges" / o.name
            if rename_symbols(o, copy, renames) != len(renames):
                raise SystemExit(f"{o}: could not retire {sorted(renames)[:3]}")
            o = copy
        out.append(o)
    (OUT / "retired_bridges.txt").write_text("slot\timport\tunit\n" + "\n".join(retired) + "\n", encoding="utf-8",
                                             newline="\n")
    return out, retired


def undefine_symbols(src: Path, dst: Path, names: set[str]) -> int:
    """Copy an ELF64 relocatable object, turning the global definitions of `names` into undefined references (the
    code stays in its section, unreferenced). References inside the object use the same symbol entry, so they bind
    to whatever the link resolves the name to, as references from other objects do."""
    import struct
    data = bytearray(src.read_bytes())
    shoff, = struct.unpack_from("<Q", data, 0x28)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x3A)
    sections = [struct.unpack_from("<IIQQQQIIQQ", data, shoff + i * shentsize) for i in range(shnum)]
    done = 0
    for sh in sections:
        if sh[1] != 2:  # SHT_SYMTAB
            continue
        str_off = sections[sh[6]][4]
        for off in range(sh[4], sh[4] + sh[5], sh[9]):
            st_name, st_info = struct.unpack_from("<IB", data, off)
            shndx, = struct.unpack_from("<H", data, off + 6)
            if st_info >> 4 not in (1, 2) or shndx == 0:  # global / weak definitions only
                continue
            end = data.index(0, str_off + st_name)
            if data[str_off + st_name:end].decode("utf-8", "replace") in names:
                data[off + 4] = (1 << 4)               # STB_GLOBAL, STT_NOTYPE
                struct.pack_into("<HQQ", data, off + 6, 0, 0, 0)  # SHN_UNDEF, value 0, size 0
                done += 1
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_bytes(bytes(data))
    return done


SUPERSEDED_RE = re.compile(r"^\s*//\s*SUPERSEDED:\s*MAIN\s+0x([0-9a-fA-F]+)")
EMBED_VA_RE = re.compile(r"(?:FUN|__s3_fn)_([0-9a-fA-F]{9})(?![0-9a-fA-F])")


DEF_NAME_RE = re.compile(r"(?:(\w+)::)?(~?\w+)\s*\(")
DECL_ATTR_RE = re.compile(r"__declspec\(\w+\)|__attribute__\(\(\w+\)\)")


def superseded_addresses(src: Path) -> dict[int, str | None]:
    """Addresses a source marks `// SUPERSEDED: MAIN <va>` (its version of the function is kept compiled but another
    one runs: the lifted code, src/main/lifted), each with the decorated-name prefix of the definition below it
    (`?name~class~~` / `?name~~`, `??0class~~` / `??1class~~` for constructors / destructors; ELF spelling)."""
    try:
        lines = src.read_text(encoding="utf-8", errors="replace").splitlines()
    except OSError:
        return {}
    out: dict[int, str | None] = {}
    for i, line in enumerate(lines):
        m = SUPERSEDED_RE.match(line)
        if not m:
            continue
        hint = None
        for nxt in lines[i + 1:i + 6]:
            if nxt.lstrip().startswith("//"):
                continue
            d = DEF_NAME_RE.search(DECL_ATTR_RE.sub(" ", nxt))
            if d and d.group(1) and d.group(2) == "~" + d.group(1):
                hint = f"??1{d.group(1)}~~"                        # destructor
            elif d and d.group(1) and d.group(2) == d.group(1):
                hint = f"??0{d.group(1)}~~"                        # constructor
            elif d and not d.group(2).startswith("~"):
                hint = f"?{d.group(2)}~{d.group(1)}~~" if d.group(1) else f"?{d.group(2)}~~"
            break
        out[int(m.group(1), 16)] = hint
    return out


def plan_superseded(owners: dict[str, list[Path]], superseded: dict[Path, dict[int, str | None]],
                    known: dict[str, int], va_to_sym: dict[int, str]
                    ) -> tuple[dict[Path, set[str]], list[tuple[str, str, int]]]:
    """Which definitions to retire: a symbol an object defines for an address its source marks SUPERSEDED, when
    another object defines that address's `// FUNCTION` version. The address of a symbol: FUN_<va> in its decorated
    name, else the original's name (manifest known), else the definition's name below the annotation. Returns
    ({object: symbols}, [(symbol, replacement, va)]). Pure (tools/linuxgame.py --self-test)."""
    retire: dict[Path, set[str]] = collections.defaultdict(set)
    pairs: list[tuple[str, str, int]] = []
    for sym, objs_of in owners.items():
        if not sym.startswith("?"):
            continue
        m = EMBED_VA_RE.search(sym)
        va = int(m.group(1), 16) if m else known.get(sym)
        if va is None:
            hinted = {v for o in objs_of for v, h in superseded.get(o, {}).items() if h and sym.startswith(h)}
            va = hinted.pop() if len(hinted) == 1 else None
        if va is None:
            continue
        repl = va_to_sym.get(va)
        if repl is None or repl == sym:
            continue
        repl_objs = set(owners.get(repl, ()))
        for o in objs_of:
            if va in superseded.get(o, ()) and repl_objs - {o}:
                retire[o].add(sym)
                pairs.append((sym, repl, va))
    return retire, pairs


def retire_superseded(nm: Path, objs: list[Path], units, manifest: Path) -> tuple[list[Path], list[tuple[str, str, int]]]:
    """A function a readable source keeps as `// SUPERSEDED` (it fails difftest or is unchecked; the lifted version
    runs) must not be what the image calls. On Windows the hybrid linker sends every reference to such a definition to
    the function's address, i.e. the replacement (tools/hybrid/hlink.py resolve_defined); here the definition becomes
    an undefined reference, which the alias table binds to the address's FUNCTION definition (linux_alias_ms.py),
    callers in the same file included. (cTitle::FUN_180600ff0's readable copy ran on Linux, without the
    lifted Skip Intro hook.)"""
    import linux_alias_ms  # noqa: E402
    obj_src = {o: cpp for cpp, o, _ in units}
    superseded = {o: s for o in objs if (cpp := obj_src.get(o)) is not None and (s := superseded_addresses(cpp))}
    if not superseded:
        return objs, []
    owners: dict[str, list[Path]] = collections.defaultdict(list)
    for i in range(0, len(objs), 80):
        r = subprocess.run([str(nm), "-A", "--defined-only", "--extern-only", *[str(p) for p in objs[i:i + 80]]],
                           capture_output=True, text=True, errors="replace")
        for line in r.stdout.splitlines():
            head, _, rest = line.rpartition(": ")
            parts = rest.split(" ", 2)
            if len(parts) == 3 and parts[1] in ("T", "W", "t", "D", "R", "B"):
                owners[parts[2]].append(Path(head))
    mf = json.loads(manifest.read_text(encoding="utf-8"))
    known = {n.replace("@", "~"): va for n, va in mf["known"].items()}
    by_va: dict[int, list[str]] = collections.defaultdict(list)
    for n, va in known.items():
        by_va[va].append(n)
    va_to_sym, _ = linux_alias_ms.annotated_definitions(set(owners), by_va)
    retire, pairs = plan_superseded(owners, superseded, known, va_to_sym)
    out = []
    for o in objs:
        if o in retire:
            u = OUT / "superseded" / o.relative_to(OUT / "obj")
            if undefine_symbols(o, u, retire[o]) != len(retire[o]):
                raise SystemExit(f"{o}: could not retire {sorted(retire[o])[:3]}")
            o = u
        out.append(o)
    with open(OUT / "superseded.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("va\tretired definition\tbound to\n")
        for sym, repl, va in sorted(pairs, key=lambda p: p[2]):
            fh.write(f"{va:#x}\t{sym}\t{repl}\n")
    return out, pairs


def elf_defined(path: Path, names: set[str]) -> dict[str, tuple[int, int]]:
    """{name: (section index, value)} of the defined symbols `names` of an ELF64 object."""
    import struct
    data = path.read_bytes()
    shoff, = struct.unpack_from("<Q", data, 0x28)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x3A)
    sections = [struct.unpack_from("<IIQQQQIIQQ", data, shoff + i * shentsize) for i in range(shnum)]
    out: dict[str, tuple[int, int]] = {}
    for sh in sections:
        if sh[1] != 2:  # SHT_SYMTAB
            continue
        str_off = sections[sh[6]][4]
        for off in range(sh[4], sh[4] + sh[5], sh[9]):
            st_name, = struct.unpack_from("<I", data, off)
            shndx, value = struct.unpack_from("<HQ", data, off + 6)
            if shndx == 0:
                continue
            end = data.index(0, str_off + st_name)
            name = data[str_off + st_name:end].decode("utf-8", "replace")
            if name in names:
                out[name] = (shndx, value)
    return out


def check_superseded_bound(image: Path, pairs: list[tuple[str, str, int]]) -> list[str]:
    """In the linked image every retired name must be the replacement's address (same section and value)."""
    where = elf_defined(image, {s for p in pairs for s in p[:2]})
    bad = []
    for sym, repl, va in pairs:
        if repl not in where:
            bad.append(f"{va:#x}: replacement {repl} not defined in the image")
        elif where.get(sym) != where[repl]:
            bad.append(f"{va:#x}: {sym} at {where.get(sym, 'undefined')}, not at {repl} ({where[repl]})")
    return bad


def self_test() -> int:
    """Pure checks of the link planning (no compiler)."""
    a, b, c = Path("obj/main/game/cTitle.o"), Path("obj/main/lifted/x.o"), Path("obj/main/game/Other.o")
    owners = {"?FUN_180600ff0~cTitle~~QEAAXXZ": [a], "FUN_180600ff0": [b], "?Named~cX~~QEAAXXZ": [a],
              "FUN_180700000": [b], "?FUN_180700000~cY~~QEAAXXZ": [c], "?FUN_180800000~cZ~~QEAAXXZ": [a],
              "?DrawIt~~YAXPEAVcModel~~~Z": [a], "FUN_180900000": [b], "?DrawItToo~~YAXXZ": [a]}
    superseded = {a: {0x180600FF0: "?FUN_180600ff0~cTitle~~", 0x180123450: None, 0x180800000: None,
                      0x180900000: "?DrawIt~~"}}
    known = {"?Named~cX~~QEAAXXZ": 0x180123450}
    va_to_sym = {0x180600FF0: "FUN_180600ff0", 0x180700000: "FUN_180700000", 0x180123450: "FUN_180123450",
                 0x180900000: "FUN_180900000"}
    retire, pairs = plan_superseded(owners, superseded, known, va_to_sym)
    fails = []
    # Named: its replacement is not defined; 0x180800000: no replacement; DrawItToo: another name
    if retire.get(a) != {"?FUN_180600ff0~cTitle~~QEAAXXZ", "?DrawIt~~YAXPEAVcModel~~~Z"}:
        fails.append(f"cTitle retire set {retire.get(a)}")
    if c in retire:
        fails.append("a definition its source does not mark SUPERSEDED was retired")
    if sorted(p[1] for p in pairs) != ["FUN_180600ff0", "FUN_180900000"]:
        fails.append(f"pairs {pairs}")
    hints = superseded_addresses(ROOT / "src" / "main" / "game" / "ModelRender.cpp")
    if hints.get(0x1803DFAF0) != "?DrawModel~~":
        fails.append(f"name below the annotation: {hints.get(0x1803DFAF0)}")
    if hints.get(0x1803DF370) != "?allocRecord~cModelRecordHeap~~":
        fails.append(f"name below the annotation, after __declspec(noinline): {hints.get(0x1803DF370)}")
    ir = ('@"?tbl@@3PAPEAXA" = external dso_local global [32 x ptr], align 16\n'
          '@"?ok@@3PAEA" = external dso_local global [0 x i8], align 1\n')
    if len(misaligned_globals("x.cpp", ir, {"?tbl~~3PAPEAXA": {0x1AA5F58}, "?ok~~3PAEA": {0x1AA5F51}})) != 1:
        fails.append("a table 8 bytes off its assumed alignment was not reported")
    if misaligned_globals("x.cpp", ir, {"?tbl~~3PAPEAXA": {0x1AA5F60}}):
        fails.append("an aligned table was reported")
    print("LINUXGAME self-test: " + ("PASSED" if not fails else "FAILED: " + "; ".join(fails)))
    return 1 if fails else 0


def order_by_precedence(nm: Path, objs: list[Path]) -> tuple[list[Path], list[str], int]:
    """The objects, with each losing duplicate definition made weak (in a copy under build/linux_game/weak/), the
    duplicates no tier decides (errors), and how many duplicates the tiers decided."""
    owners: dict[str, list[Path]] = collections.defaultdict(list)
    for i in range(0, len(objs), 80):
        r = subprocess.run([str(nm), "-A", "--defined-only", "--extern-only", *[str(p) for p in objs[i:i + 80]]],
                           capture_output=True, text=True, errors="replace")
        for line in r.stdout.splitlines():
            head, _, rest = line.rpartition(": ")
            parts = rest.split(" ", 2)
            if len(parts) == 3 and parts[1] in ("T", "D", "B", "R", "C"):
                owners[parts[2]].append(Path(head))
    undecided = []
    dups = 0
    losers: dict[Path, set[str]] = collections.defaultdict(set)
    for sym, objs_of in owners.items():
        if len(objs_of) < 2:
            continue
        dups += 1
        tiers = [_tier(o) for o in objs_of]
        if any(t is None for t in tiers) or sorted(tiers)[0] == sorted(tiers)[1]:
            undecided.append(f"{sym}: " + ", ".join(o.name for o in objs_of))
            continue
        best = min(tiers)
        for o, t in zip(objs_of, tiers):
            if t != best:
                losers[o].add(sym)
    out = []
    for o in objs:
        if o in losers:
            w = OUT / "weak" / o.relative_to(OUT / "obj")
            if weaken_symbols(o, w, losers[o]) != len(losers[o]):
                undecided.append(f"{o.name}: could not weaken {sorted(losers[o])[:3]}")
            o = w
        out.append(o)
    return out, undecided, dups


def alignment_check(clang: Path, nm: Path, base: list[str], items, exe: Path, jobs: int) -> list[str]:
    """Globals the compiler takes for 16-byte aligned (any sized array of 16 bytes or more) whose address in the
    executable is not: an SSE access to them faults. The original's data keeps its own addresses, so such a
    declaration must not give a size (`extern T x[];`)."""
    addr: dict[str, set[int]] = collections.defaultdict(set)
    for ln in subprocess.run([str(nm), str(exe)], capture_output=True, text=True, errors="replace").stdout.splitlines():
        q = ln.split()
        if len(q) == 3:
            addr[q[2]].add(int(q[0], 16))
    if not addr:
        return [f"{exe.name}: no symbols"]

    def check(item) -> list[str]:
        cpp, _, fl = item
        rel = cpp.relative_to(ROOT).as_posix()
        r = subprocess.run([str(clang), *base, *fl, "-Xclang", "-disable-llvm-passes", "-S", "-emit-llvm", "-o", "-",
                            str(cpp)], capture_output=True, text=True, errors="replace")
        if r.returncode:
            return [f"{rel}: IR compile failed"]
        return misaligned_globals(rel, r.stdout, addr)

    with cf.ThreadPoolExecutor(max_workers=jobs) as ex:
        return [p for res in ex.map(check, items) for p in res]


def misaligned_globals(rel: str, ir: str, addr: dict[str, set[int]]) -> list[str]:
    out = []
    for m in GLOBAL_ALIGN_RE.finditer(ir):
        al = int(m.group(3))
        name = m.group(2).replace("\\01", "")
        if al >= 16:
            out += [f"{rel}: {name} taken for {al}-byte aligned, is at 0x{a:x}"
                    for a in sorted(addr.get(ms_elf_name(name), ())) if a % al]
    return out


def link(args) -> int:
    clang = find_game_clang()
    nm, lld = (_llvm_tool(clang, n) for n in ("llvm-nm", "ld.lld"))
    import linux_alias_ms  # noqa: E402

    sdl = sdl_include_dir()
    units = _image_objects(sdl)
    missing_objs = [o for _, o, _ in units if not o.exists()]
    if missing_objs:
        raise SystemExit(f"{len(missing_objs)} objects missing (compile first), e.g. {missing_objs[0]}")
    orig_o = ROOT / "build" / "s3" / "data_elf" / "orig_data_elf.o"
    manifest = orig_o.with_name("manifest.json")
    # The original's data object carries decorated names too (imports): an escaped copy. Our objects were escaped
    # when compiled; escaping again is a no-op (and fixes objects compiled before the escape existed).
    orig_esc = OUT / "orig_data_elf.o"
    escape_ms_names(orig_o, orig_esc)
    for _, o, _ in units:
        escape_ms_names(o)
    objs = [orig_esc, *(o for _, o, _ in units)]
    objs, retired = retire_redundant_bridges(nm, objs, manifest)
    objs, superseded = retire_superseded(nm, objs, units, manifest)
    print(f"LINUXGAME superseded: {len(superseded)} readable definitions marked SUPERSEDED bound to their FUNCTION "
          f"version (build/linux_game/superseded.tsv)")

    alias_ld = OUT / "aliases.ld"
    info = linux_alias_ms.generate(nm, objs, manifest, alias_ld, {sym: va for sym, _, va in superseded})
    with open(OUT / "unresolved.tsv", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("symbol\treason\n")
        for sym, why in info["missing"]:
            fh.write(f"{sym}\t{why}\n")
        for sym, imp, target in info["retyped"]:
            fh.write(f"{sym}\tresolved by qualified name: {imp} -> {target}\n")
    print(f"LINUXGAME aliases: {info['stats']}, {len(info['missing'])} unresolved, {len(info['retyped'])} imports by "
          f"qualified name, {len(retired)} bridge slots bound to the image's own Win32 layer "
          f"(build/linux_game/unresolved.tsv, retired_bridges.txt)")
    if info["missing"]:
        return 1

    # One relocatable image: aliases applied, library functions with MSVC behaviour wrapped to the runtime.
    objs, undecided, dups = order_by_precedence(nm, objs)
    if undecided:
        print(f"LINUXGAME: {len(undecided)} duplicate definition(s) that no precedence rule decides:")
        for u in undecided[:20]:
            print("  " + u)
        return 1
    rsp = OUT / "objs.rsp"
    rsp.write_text("\n".join(f'"{p.as_posix()}"' for p in objs) + "\n", encoding="utf-8", newline="\n")
    game_o = OUT / "game.o"
    # The game world's .init_array becomes .ok_init_array: the C library never calls game-ABI initializers, main
    # does (src/linux/msrt/msrt.cpp openkami_run_initializers).
    init_ld = OUT / "init_rename.ld"
    init_ld.write_text("SECTIONS\n{\n  .ok_init_array : { *(SORT_BY_INIT_PRIORITY(.init_array.*)) *(.init_array) }\n}\n",
                       encoding="utf-8", newline="\n")
    r = subprocess.run([str(lld), "-r", "-o", str(game_o), f"@{rsp}",
                        "-T", str(alias_ld), "-T", str(init_ld), *(f"--wrap={n}" for n in MSRT_WRAPPED),
                        # --wrap binds __real_<name> only to a symbol the link has: keep every wrapped name in it
                        *(f"--undefined={n}" for n in MSRT_WRAPPED)],
                       capture_output=True, text=True, errors="replace")
    if r.returncode:
        print("LINUXGAME relocatable link FAILED:\n" + "\n".join((r.stdout + r.stderr).splitlines()[:30]))
        return 1

    unbound = check_superseded_bound(game_o, superseded)
    if unbound:
        print(f"LINUXGAME: {len(unbound)} SUPERSEDED name(s) not bound to their replacement:")
        for u in unbound[:20]:
            print("  " + u)
        return 1

    external = _undefined(nm, game_o) - LINKER_DEFINED
    problems = seam_check(clang, nm, base_flags(clang), units, external, args.jobs)
    with open(OUT / "seam.txt", "w", encoding="utf-8", newline="\n") as fh:
        fh.write("# Symbols the game image takes from glibc / SDL3 (System V), then seam violations.\n")
        for sym in sorted(external):
            fh.write(sym + "\n")
        for p in problems:
            fh.write("VIOLATION " + p + "\n")
    print(f"LINUXGAME image: {game_o.stat().st_size:,} B relocatable, {dups} duplicates by precedence, "
          f"{len(external)} external symbols, "
          f"{len(problems)} seam violations (build/linux_game/seam.txt)")
    for p in problems[:15]:
        print("  " + p)
    if problems:
        return 1
    if os.name == "nt":
        print("LINUXGAME: relocatable image and seam verified (the executable is linked on Linux)")
        return 0
    rc = link_executable(clang, nm, game_o)
    if rc:
        return rc
    wrong = alignment_check(clang, nm, base_flags(clang), gather(sdl), OUT / "openkami", args.jobs)
    print(f"LINUXGAME alignment: {len(wrong)} global(s) declared with an alignment their address lacks")
    for w in wrong[:20]:
        print("  " + w)
    return 1 if wrong else 0


# The oldest C library the executable may need. glibc 2.34 is the floor of the startup code (__libc_start_main) of
# any current toolchain; newer symbol versions of single functions (glibc 2.38+ re-versioned several math functions)
# are bound to their older versions by GLIBC_COMPAT, so the executable runs on glibc 2.34 and newer.
#
GLIBC_FLOOR = (2, 34)


def _glibc_refs(nm: Path, exe: Path) -> dict[str, tuple[int, ...]]:
    """{symbol: GLIBC version} of the executable's undefined dynamic references."""
    r = subprocess.run([str(nm), "-D", "--undefined-only", str(exe)], capture_output=True, text=True, errors="replace")
    refs = {}
    for ln in r.stdout.splitlines():
        m = re.search(r"\s([A-Za-z_][\w.]*)@+GLIBC_([\d.]+)", ln)
        if m:
            refs[m.group(1)] = tuple(int(x) for x in m.group(2).split("."))
    return refs


def _older_versions(clang: Path, nm: Path, names: set[str]) -> dict[str, str]:
    """For each name, the newest version at or below GLIBC_FLOOR that libc / libm define (none: not bindable)."""
    found: dict[str, tuple[int, ...]] = {}
    for lib in ("libm.so.6", "libc.so.6"):
        path = subprocess.run([str(clang), f"-print-file-name={lib}"], capture_output=True, text=True).stdout.strip()
        if not Path(path).is_absolute():
            path = next((str(d / lib) for d in (Path("/lib/x86_64-linux-gnu"), Path("/usr/lib64"), Path("/usr/lib"))
                         if (d / lib).exists()), "")
        if not path:
            continue
        r = subprocess.run([str(nm), "-D", "--defined-only", path], capture_output=True, text=True, errors="replace")
        for ln in r.stdout.splitlines():
            m = re.search(r"\s([A-Za-z_][\w.]*)@+GLIBC_([\d.]+)$", ln)
            if m and m.group(1) in names:
                v = tuple(int(x) for x in m.group(2).split("."))
                if v <= GLIBC_FLOOR and v > found.get(m.group(1), ()):
                    found[m.group(1)] = v
    return {n: ".".join(map(str, v)) for n, v in found.items()}


def _glibc_compat(clang: Path, names: dict[str, str]) -> Path:
    """An object with __wrap_<name> for each name: a tail jump to <name>@GLIBC_<older version> (signature-agnostic;
    the executable link passes --wrap=<name>)."""
    lines = ["# Generated by tools/linuxgame.py: older glibc symbol versions for the game executable.", ".text"]
    for n, v in sorted(names.items()):
        lines += [f".globl __wrap_{n}", f".type __wrap_{n},@function", f"__wrap_{n}:", f"    jmp {n}_ok_glibc_old@PLT",
                  f".symver {n}_ok_glibc_old, {n}@GLIBC_{v}"]
    src = OUT / "glibc_compat.s"
    src.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    obj = OUT / "glibc_compat.o"
    r = subprocess.run([str(clang), "-target", "x86_64-pc-linux-gnu", "-c", str(src), "-o", str(obj)],
                       capture_output=True, text=True, errors="replace")
    if r.returncode:
        raise SystemExit("LINUXGAME glibc_compat.s FAILED:\n" + r.stdout + r.stderr)
    return obj


def link_executable(clang: Path, nm: Path, game_o: Path) -> int:
    layout = OUT / "layout.ld"
    layout.write_text(LAYOUT_LD, encoding="utf-8", newline="\n")
    exe = OUT / "openkami"
    use_lld = ["-fuse-ld=lld"] if shutil.which("ld.lld") or (clang.parent / "ld.lld").exists() else []
    # RUNPATH $ORIGIN: a libSDL3.so.0 next to the executable (a release may bundle one) wins over the system's;
    # without one the system library is used.
    cmd = [str(clang), *use_lld, "-no-pie", "-o", str(exe), str(game_o), f"-Wl,-T,{layout}",
           "-Wl,-rpath,$ORIGIN", "-Wl,--enable-new-dtags", "-lSDL3", "-lm", "-lpthread", "-ldl"]
    compat: dict[str, str] = {}
    for attempt in range(2):
        extra = []
        if compat:
            extra = [str(_glibc_compat(clang, compat)), *(f"-Wl,--wrap={n}" for n in sorted(compat))]
        r = subprocess.run(cmd + extra, capture_output=True, text=True, errors="replace")
        if r.returncode:
            print("LINUXGAME executable link FAILED:\n" + "\n".join((r.stdout + r.stderr).splitlines()[:40]))
            return 1
        newer = {n: v for n, v in _glibc_refs(nm, exe).items() if v > GLIBC_FLOOR}
        if not newer:
            break
        if attempt:
            print(f"LINUXGAME: the executable still needs glibc newer than {'.'.join(map(str, GLIBC_FLOOR))}: "
                  f"{sorted(newer)}")
            return 1
        compat = _older_versions(clang, nm, set(newer))
        missing = sorted(set(newer) - set(compat))
        if missing:
            print(f"LINUXGAME: no glibc {'.'.join(map(str, GLIBC_FLOOR))} version of {missing} (they need a newer glibc)")
            return 1
    # Nothing may interpose the C library or SDL: the executable exports no functions of its own.
    r = subprocess.run([str(nm), "-D", "--defined-only", str(exe)], capture_output=True, text=True, errors="replace")
    exported = [ln.split()[-1] for ln in r.stdout.splitlines() if len(ln.split()) == 3 and ln.split()[1] in "TtWi"]
    exported = [s for s in exported if s not in ("_init", "_fini", "_start", "main")]
    if exported:
        print(f"LINUXGAME: the executable exports {len(exported)} function(s) that could interpose libraries: "
              f"{exported[:10]}")
        return 1
    print(f"LINUXGAME executable: ok  {exe.relative_to(ROOT).as_posix()} ({exe.stat().st_size:,} B; "
          f"{len(compat)} functions bound to older glibc versions: {', '.join(sorted(compat)) or 'none'})")
    return 0


if __name__ == "__main__":
    sys.exit(main())
