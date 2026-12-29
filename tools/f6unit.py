# SPDX-License-Identifier: GPL-3.0-or-later
"""Build and run the unit tests in tools/f6unit. They do not start the game.

    python -I tools/f6unit.py                 all tests
    python -I tools/f6unit.py enemy60         one test (tools/f6unit/enemy60.cpp)

Most of them check that 60 Hz code gives the same result after two steps as the original after one; others test the
options page, the settings and the trophies. Each test prints its own verdict. Exit code 1 if one fails.

A test with the line `// F6UNIT_LINK: <source> ...` is linked with the real object files of those sources from
build/clang/MAIN/obj (compiled when out of date), with orig/main.dll as the memory image (`f6unit_mem`,
tools/f6unit/f6unit_rt.h) and empty stubs for functions the test does not provide.
"""
import csv
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff  # noqa: E402
from clangbuild import CLANG, LLVM, ROOT, flags_for, msvc_env  # noqa: E402
from compare import scan_annotations  # noqa: E402

CLANG_ASM = LLVM / "bin" / "clang.exe"
OUT = ROOT / "build" / "f6unit"
MAIN_OBJ_ROOT = ROOT / "build" / "clang" / "MAIN" / "obj"
ORIG_DLL = ROOT / "orig" / "main.dll"
IMAGE_BASE = 0x180000000

LINK_RE = re.compile(r"^\s*//\s*F6UNIT_LINK:\s*(.+)$", re.MULTILINE)
DAT_ADDR_RE = re.compile(r"(?:DAT|g_unk)_180([0-9a-fA-F]{6})\b")
FUN_ADDR_RE = re.compile(r"FUN_180([0-9a-fA-F]{6})\b")

# CRT / standard library symbols that must NEVER be stubbed (resolved by MSVC/UCRT/Kernel32 libs)
CRT_PREFIXES = (
    "__imp_",  # handled separately: only stub kernel/game __imp_, never Win32/CRT
)
CRT_EXACT = {
    "_fltused", "__security_cookie", "__security_check_cookie", "__GSHandlerCheck",
    "__chkstk", "_chkstk", "__C_specific_handler", "__CxxFrameHandler3", "__CxxFrameHandler4",
    "_CxxThrowException", "atexit", "exit", "_exit", "abort", "terminate",
    "malloc", "calloc", "realloc", "free", "memset", "memcpy", "memmove", "memcmp", "memchr",
    "strlen", "strcmp", "strncmp", "strcpy", "strncpy", "strchr", "strrchr", "strstr",
    "printf", "fprintf", "sprintf", "snprintf", "vsnprintf", "puts", "putchar",
    "fopen", "fclose", "fread", "fwrite", "fseek", "ftell", "fflush",
    "sin", "cos", "tan", "asin", "acos", "atan", "atan2", "sqrt", "pow", "exp", "log", "log10",
    "floor", "ceil", "fmod", "fabs", "fmax", "fmin", "modf",
    "sinf", "cosf", "tanf", "asinf", "acosf", "atanf", "atan2f", "sqrtf", "powf", "expf", "logf",
    "log10f", "floorf", "ceilf", "fmodf", "fabsf", "fmaxf", "fminf", "_fdclass", "_dclass",
    "f6unit_mem", "f6unit_noop_stub", "mainCRTStartup",
}

_SYMS_CACHE = None
_MAIN_FLAGS_CACHE = None
_ORIG_THUNKS_CACHE = None


def load_orig_iat_thunks() -> dict[int, int]:
    """Decode 6-byte `FF 25 <rel32>` IAT jump thunks in orig/main.dll .text -> {func_va: iat_rva}."""
    global _ORIG_THUNKS_CACHE
    if _ORIG_THUNKS_CACHE is not None:
        return _ORIG_THUNKS_CACHE
    import struct
    thunks = {}
    if ORIG_DLL.exists():
        b = ORIG_DLL.read_bytes()
        pe = struct.unpack_from("<I", b, 0x3C)[0]
        nsec = struct.unpack_from("<H", b, pe + 6)[0]
        optsz = struct.unpack_from("<H", b, pe + 20)[0]
        off = pe + 24 + optsz
        for i in range(nsec):
            nm, vsz, va, rsz, ra, _, _, _, _, _ = struct.unpack_from("<8sIIIIIIHHI", b, off + i * 40)
            if nm.rstrip(b"\0") == b".text":
                # Scan the CRT/import thunk tail (0x65c000..end) plus any aligned FF 25
                start = max(0, 0x65b000 - va)
                for p in range(start, rsz - 6):
                    if b[ra + p] == 0xFF and b[ra + p + 1] == 0x25:
                        disp = struct.unpack_from("<i", b, ra + p + 2)[0]
                        target_rva = va + p + 6 + disp
                        if 0x670000 <= target_rva < 0x671600:
                            thunks[IMAGE_BASE + va + p] = target_rva
                break
    _ORIG_THUNKS_CACHE = thunks
    return thunks


def load_symbols_main():
    global _SYMS_CACHE
    if _SYMS_CACHE is not None:
        return _SYMS_CACHE
    by_name = {}
    by_addr = {}
    csv_path = ROOT / "config" / "symbols_main.csv"
    if csv_path.exists():
        with csv_path.open("r", encoding="utf-8", errors="replace", newline="") as f:
            for row in csv.reader(f):
                if not row or row[0].startswith("#") or len(row) < 2:
                    continue
                try:
                    addr = int(row[0].strip(), 16)
                except ValueError:
                    continue
                name = row[1].strip()
                if name:
                    by_name[name] = addr
                    by_addr.setdefault(addr, []).append(name)
    _SYMS_CACHE = (by_name, by_addr)
    return _SYMS_CACHE


def main_compile_flags():
    global _MAIN_FLAGS_CACHE
    if _MAIN_FLAGS_CACHE is None:
        _MAIN_FLAGS_CACHE = flags_for("MAIN")
    return _MAIN_FLAGS_CACHE


def game_header_mtime():
    mt = 0.0
    for p in (ROOT / "include" / "game").glob("*.h"):
        t = p.stat().st_mtime
        if t > mt:
            mt = t
    return mt


def ensure_main_obj(rel_src: str, env: dict, hdr_mt: float) -> tuple[Path, Path]:
    src = (ROOT / rel_src).resolve()
    rel = src.relative_to(ROOT / "src" / "main")
    obj = MAIN_OBJ_ROOT / rel.with_suffix(".obj")
    need = (not obj.exists()) or (src.stat().st_mtime > obj.stat().st_mtime) or (hdr_mt > obj.stat().st_mtime)
    if need:
        obj.parent.mkdir(parents=True, exist_ok=True)
        cmd = [str(CLANG)] + main_compile_flags() + ["/c", f"/Fo{obj}", str(src)]
        r = subprocess.run(cmd, env=env, capture_output=True, text=True, errors="replace")
        if r.returncode:
            raise RuntimeError(f"failed to compile {rel_src}:\n{(r.stdout + r.stderr)[-2000:]}")
    return src, obj


def obj_defined_and_undef(obj_paths: list[Path]):
    defined = set()
    undef = set()
    obj_files = []
    for p in obj_paths:
        o = coff.ObjFile(p)
        obj_files.append(o)
        for s in o.symbols.values():
            if s.storage == 2:  # IMAGE_SYM_CLASS_EXTERNAL
                if s.section > 0:
                    defined.add(s.name)
                elif s.section == 0:
                    undef.add(s.name)
    return obj_files, defined, undef - defined


def map_linked_addrs(src_obj_pairs: list[tuple[Path, Path]], obj_files: list[coff.ObjFile]) -> dict[int, str]:
    """Map MAIN function VA -> defined COFF symbol name across linked sources."""
    addr_to_sym = {}
    for (src, _), o in zip(src_obj_pairs, obj_files):
        # Fast path: FUN_180xxxxxx defined directly (extern "C" OR C++ mangled like ?FUN_1802da510@@YAMMMM@Z)
        for s in o.symbols.values():
            if s.storage == 2 and s.section > 0 and "_lbody" not in s.name and "@ext@@" not in s.name:
                m = re.match(r"^\??FUN_180([0-9a-fA-F]{6})(?:$|@@)", s.name)
                if m:
                    addr_to_sym[0x180000000 + int(m.group(1), 16)] = s.name
        # Annotation -> CodeView proc line mapping (for C++ named game/ functions like cModel::...)
        anns = scan_annotations(src, "MAIN")
        if anns and o.procs:
            by_line = {}
            for pr in o.procs:
                if pr.first_line and pr.sym in o.symbols:
                    sym = o.symbols[pr.sym]
                    if sym.storage == 2 and sym.section > 0:
                        by_line.setdefault(pr.first_line, sym.name)
            proc_lines = sorted(by_line.keys())
            for a in anns:
                if a.addr in addr_to_sym:
                    continue
                for ln in proc_lines:
                    if a.line <= ln <= a.line + 15:
                        addr_to_sym[a.addr] = by_line[ln]
                        break
    return addr_to_sym


def is_kernel_or_game_imp(sym: str) -> bool:
    if not sym.startswith("__imp_"):
        return False
    inner = sym[6:]
    # Kernel C++ imports or known flower_kernel C exports
    if inner.startswith("?"):
        return any(ns in inner for ns in ("@wk@@", "@hx@@", "@m2@@", "@gx@@", "@std@@")) is False or \
               any(ns in inner for ns in ("@wk@@", "@hx@@", "@m2@@", "@gx@@"))
    return inner.startswith(("OS", "GX", "cri", "Cri", "hx", "m2_", "wk_"))


def is_game_or_kernel_sym(sym: str) -> bool:
    if sym in CRT_EXACT:
        return False
    if sym.startswith("__imp_"):
        return is_kernel_or_game_imp(sym)
    if sym.startswith(("FUN_180", "DAT_180", "g_unk_180", "__s3_")):
        return True
    if "@ext@@" in sym:
        return True
    if sym.startswith("?"):
        # Skip standard library / runtime / operator new/delete / RTTI
        if any(tok in sym for tok in ("@std@@", "type_info", "??2@YAPEAX", "??3@YAXPEAX",
                                      "??_U@YAPEAX", "??_V@YAXPEAX", "??_7type_info",
                                      "__std_exception", "bad_alloc", "bad_array")):
            return False
        return True
    return False


def escape_asm_sym(sym: str) -> str:
    return '"' + sym.replace("\\", "\\\\").replace('"', '\\"') + '"'


def generate_stubs_s(stub_s: Path, undef: set[str], addr_to_sym: dict[int, str],
                     sym_by_name: dict[str, int]):
    iat_thunks = load_orig_iat_thunks()
    lines = [
        '.section .bss,"bw"',
        '.p2align 12',
        '.globl f6unit_mem',
        'f6unit_mem:',
        '.zero 0x10e4000',
        '',
        '.section .text,"xr"',
        '.p2align 4',
        '.globl f6unit_noop_stub',
        'f6unit_noop_stub:',
        '  xorl %eax, %eax',
        '  xorps %xmm0, %xmm0',
        '  retq',
        '',
    ]

    for sym in sorted(undef):
        if sym in ("f6unit_mem", "f6unit_noop_stub"):
            continue
        esym = escape_asm_sym(sym)

        # 1. Function reference to a linked real function (by FUN_180xxxxxx or symbols_main.csv)
        fm = FUN_ADDR_RE.search(sym)
        if fm and not sym.startswith("__imp_"):
            va = 0x180000000 + int(fm.group(1), 16)
            if va in addr_to_sym:
                etgt = escape_asm_sym(addr_to_sym[va])
                lines += [
                    '.section .text,"xr"',
                    '.p2align 4',
                    f'.globl {esym}',
                    f'{esym}:',
                    f'  jmp {etgt}',
                ]
                continue
            if va in iat_thunks:
                iat_rva = iat_thunks[va]
                lines += [
                    '.section .text,"xr"',
                    '.p2align 4',
                    f'.globl {esym}',
                    f'{esym}:',
                    f'  jmp *(f6unit_mem + 0x{iat_rva:x})(%rip)',
                ]
                continue

        if sym in sym_by_name and not sym.startswith("__imp_"):
            va = sym_by_name[sym]
            if va in addr_to_sym:
                etgt = escape_asm_sym(addr_to_sym[va])
                lines += [
                    '.section .text,"xr"',
                    '.p2align 4',
                    f'.globl {esym}',
                    f'{esym}:',
                    f'  jmp {etgt}',
                ]
                continue
            if IMAGE_BASE <= va < IMAGE_BASE + 0x10e4000:
                # Data or function in orig/main.dll
                if va >= 0x180670000:
                    rva = va - IMAGE_BASE
                    lines += [
                        f'.globl {esym}',
                        f'.set {esym}, f6unit_mem + 0x{rva:x}',
                    ]
                    continue

        # 2. Data reference DAT_180xxxxxx / g_unk_180xxxxxx -> exact offset in f6unit_mem
        dm = DAT_ADDR_RE.search(sym)
        if dm and not sym.startswith("__imp_"):
            va = 0x180000000 + int(dm.group(1), 16)
            if IMAGE_BASE <= va < IMAGE_BASE + 0x10e4000:
                rva = va - IMAGE_BASE
                lines += [
                    f'.globl {esym}',
                    f'.set {esym}, f6unit_mem + 0x{rva:x}',
                ]
                continue

        # 3. Unresolved game/kernel symbol -> stub
        if not is_game_or_kernel_sym(sym):
            continue

        if sym.startswith("__imp_"):
            lines += [
                '.section .data,"dw"',
                '.p2align 3',
                f'.globl {esym}',
                f'{esym}:',
                '  .quad f6unit_noop_stub',
            ]
        elif "@@3" in sym:
            # MSVC mangled global data object not in symbols_main.csv
            lines += [
                '.section .bss,"bw"',
                '.p2align 4',
                f'.globl {esym}',
                f'{esym}:',
                '  .zero 65536',
            ]
        else:
            lines += [
                '.section .text,"xr"',
                '.p2align 4',
                f'.globl {esym}',
                f'{esym}:',
                '  jmp f6unit_noop_stub',
            ]

    stub_s.write_text("\n".join(lines) + "\n", encoding="utf-8")


def build_and_run_one(n: str, env: dict, hdr_mt: float) -> bool:
    src = ROOT / "tools" / "f6unit" / f"{n}.cpp"
    exe = OUT / f"{n}.exe"
    text = src.read_text(encoding="utf-8", errors="replace")

    link_srcs = []
    for m in LINK_RE.finditer(text):
        link_srcs.extend(m.group(1).split())

    if not link_srcs:
        extra = ["/clang:-fno-strict-bool", "-DOPENKAMI_HAS_NO_STRICT_BOOL=1"] if n == "linux_bool_test" else \
            ["/I", str(ROOT / "src" / "linux")] if n == "linux_ms_va_test" else []
        r = subprocess.run([
            str(CLANG), "/nologo", "/O2", "/EHsc",
            "/I", str(ROOT / "include"), "/I", str(ROOT / "tools" / "f6unit"),
            "-Wno-everything", *extra, str(src), f"/Fe{exe}", f"/Fo{OUT / (n + '.obj')}",
        ], env=env, capture_output=True, text=True)
        if r.returncode:
            print(f"{n}: BUILD FAILED\n{(r.stdout + r.stderr)[-2000:]}")
            return False
    else:
        # Ensure lift_thunk.cpp is linked whenever any lifted or lifted_shadow TU is included
        if any(("lifted/" in s.replace("\\", "/") or "lifted_shadow/" in s.replace("\\", "/")) for s in link_srcs):
            if "src/main/fix/lift_thunk.cpp" not in link_srcs:
                link_srcs.append("src/main/fix/lift_thunk.cpp")
        try:
            src_obj_pairs = [ensure_main_obj(rel, env, hdr_mt) for rel in link_srcs]
        except RuntimeError as e:
            print(f"{n}: {e}")
            return False

        test_obj = OUT / f"{n}.obj"
        orig_dll_esc = str(ORIG_DLL).replace("\\", "/")
        r = subprocess.run([
            str(CLANG), "/nologo", "/c", "/O2", "/EHsc", "/MD",
            "/I", str(ROOT / "include"), "/I", str(ROOT / "tools" / "f6unit"),
            "-DOPENKAMI_F6=1", f'-DF6UNIT_ORIG_DLL="{orig_dll_esc}"',
            "-fms-compatibility-version=19.00", "-fms-extensions",
            "/clang:-fno-strict-bool", "-Wno-everything",
            str(src), f"/Fo{test_obj}",
        ], env=env, capture_output=True, text=True)
        if r.returncode:
            print(f"{n}: BUILD FAILED\n{(r.stdout + r.stderr)[-2000:]}")
            return False

        linked_objs = [o for _, o in src_obj_pairs]
        all_objs = [test_obj] + linked_objs
        obj_files, defined, undef = obj_defined_and_undef(all_objs)
        # Map addresses from linked objs (skip index 0 which is test_obj)
        addr_to_sym = map_linked_addrs(src_obj_pairs, obj_files[1:])
        # Also let any FUN_180xxxxxx defined by test_obj win over linked objs or bridge ext::FUN_180xxxxxx
        for s in obj_files[0].symbols.values():
            if s.storage == 2 and s.section > 0:
                m = re.fullmatch(r"FUN_180([0-9a-fA-F]{6})", s.name)
                if m:
                    addr_to_sym[0x180000000 + int(m.group(1), 16)] = s.name

        sym_by_name, _ = load_symbols_main()
        stub_s = OUT / f"{n}_stubs.s"
        stub_obj = OUT / f"{n}_stubs.obj"
        generate_stubs_s(stub_s, undef, addr_to_sym, sym_by_name)
        ra = subprocess.run([
            str(CLANG_ASM), "-target", "x86_64-pc-windows-msvc", "-c", str(stub_s), "-o", str(stub_obj),
        ], env=env, capture_output=True, text=True)
        if ra.returncode:
            print(f"{n}: STUB ASM FAILED\n{(ra.stdout + ra.stderr)[-2000:]}")
            return False

        link_cmd = [str(CLANG), "/nologo", "/MD", f"/Fe{exe}"] + [str(p) for p in all_objs] + [
            str(stub_obj), "/link", "/SECTION:.text,ER",
        ]
        rl = subprocess.run(link_cmd, env=env, capture_output=True, text=True)
        if rl.returncode:
            print(f"{n}: LINK FAILED\n{(rl.stdout + rl.stderr)[-2000:]}")
            return False

    r = subprocess.run([str(exe)], capture_output=True, text=True, cwd=str(ROOT))   # tests write under build/
    if r.stdout:
        print(r.stdout.rstrip())
    if r.returncode:
        if r.stderr:
            print(r.stderr.rstrip())
        print(f"{n}: FAILED (exit code {r.returncode:#x})")
    return r.returncode == 0


def main():
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return 0
    names = sys.argv[1:] or sorted(
        p.stem for p in (ROOT / "tools" / "f6unit").glob("*.cpp")
        if p.stem not in ("linux_abi_check", "linux_n3_selftest")
    )
    OUT.mkdir(parents=True, exist_ok=True)
    env = msvc_env()
    hdr_mt = game_header_mtime()
    bad = 0
    for n in names:
        if not build_and_run_one(n, env, hdr_mt):
            bad += 1
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
