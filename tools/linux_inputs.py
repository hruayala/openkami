# SPDX-License-Identifier: GPL-3.0-or-later
"""Make the files tools/linuxgame.py needs under build/, from this repository and your own orig/main.dll.

    python3 -I tools/linux_inputs.py              everything that is missing or out of date
    python3 -I tools/linux_inputs.py --shaders    only the shaders and their name files (needs no game file)

Run it before tools/linuxgame.py (docs/BUILD.md, section 7). It works on Linux and on Windows:

1. build/linux_inputs/gen: the names under which the kernel's code asks for shaders (from config/blobs.json).
2. build/linux_inputs/shaders: OpenKami's own HLSL shaders, compiled to SPIR-V with dxc (from PATH or .tools/dxc).
3. build/s3/coff: the game logic compiled as COFF objects with the settings of tools/linuxgame.py. They are read, not
   linked: step 4 finds out from them which original functions and data still have to come from main.dll.
4. build/s3/data_elf: those parts of your main.dll as an assembler file and an object (tools/s3rvas.py, s3fields.py,
   deadfunclets.py, s3extract.py). Game data: never commit or share it.
"""
import argparse
import concurrent.futures as cf
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import linuxgame  # noqa: E402
import link_names  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
PORT = linuxgame.INPUTS
S3 = ROOT / "build" / "s3"
COFF = S3 / "coff" / "obj"
DATA = S3 / "data_elf"
SHADER_LIBS = ("gx_shaders", "gpu11_shaders")
TOOLS = Path(os.environ.get("OPENKAMI_TOOLS") or ROOT / ".tools")


def write(path, text):
    """Write `text` unless the file already holds it (keeps the time stamp for linuxgame.py --keep)."""
    path.parent.mkdir(parents=True, exist_ok=True)
    if not path.exists() or path.read_text(encoding="utf-8") != text:
        path.write_text(text, encoding="utf-8", newline="\n")


def digest(paths, *more):
    h = hashlib.sha256("\0".join(more).encode())
    for p in sorted(paths):
        h.update(p.relative_to(ROOT).as_posix().encode() + hashlib.sha256(p.read_bytes()).digest())
    return h.hexdigest()


def shader_names():
    """What port/cmake/gpu11_blobmap.cmake writes when it configures a source-only kernel."""
    names = []
    for m in json.loads((ROOT / "config" / "blobs.json").read_text(encoding="utf-8")).values():
        names += re.findall(r'"out": "([^"]+)"', json.dumps(m))
    for rel in names:
        tag = "OKSH" + Path(rel).name.split(".")[0]
        write(PORT / "gen" / "kernel_tags" / rel, "".join(f"'{c}', " for c in tag) + "0x00,\n")
    # the checksums of the original's own shaders: only the comparison tests on Windows need them
    blobmap = PORT / "gen" / "gpu11" / "gpu11_blobmap.inc"
    if not blobmap.exists():
        write(blobmap, "// Empty: this build has no original shaders.\n")
    print(f"shader names: {len(names)}")


def shader_list(name):
    """[(file, entry, profile)] of ok_add_shaders(<name> ...) in port/CMakeLists.txt."""
    text = (ROOT / "port" / "CMakeLists.txt").read_text(encoding="utf-8")
    body = re.search(rf"ok_add_shaders\({name}\s(.*?)\n\)", text, re.S).group(1)
    out = [line.split() for line in body.splitlines() if line.strip() and not line.strip().startswith("#")]
    if not out or any(len(x) != 3 for x in out):
        raise SystemExit(f"linux_inputs: cannot read the list of {name} in port/CMakeLists.txt")
    return out


def find_dxc():
    for p in (TOOLS / "dxc" / "bin" / "x64" / "dxc.exe", TOOLS / "dxc" / "bin" / "dxc"):
        if p.exists():
            return str(p)
    return shutil.which("dxc")


def shaders(jobs):
    dxc = find_dxc()
    for lib in SHADER_LIBS:
        items = shader_list(lib)
        header = PORT / "shaders" / lib / f"{lib}.h"
        stamp = header.with_suffix(".sha256")
        folders = {(ROOT / "port" / f).parent for f, _, _ in items}
        now = digest([p for d in folders for p in d.glob("*.hlsl*")], json.dumps(items))
        if header.exists() and stamp.exists() and stamp.read_text(encoding="utf-8") == now:
            print(f"{lib}: up to date")
            continue
        if not dxc:
            raise SystemExit("linux_inputs: dxc (DirectX Shader Compiler) not found in .tools/dxc or on PATH; see docs/BUILD.md, "
                             "section 7.2")
        header.parent.mkdir(parents=True, exist_ok=True)

        def compile_one(item):
            file, entry, profile = item
            out = header.parent / f"{entry}.spirv"
            r = subprocess.run([dxc, "-nologo", "-T", profile, "-E", entry, "-spirv", "-fspv-target-env=vulkan1.1", "-Fo", str(out),
                                str(ROOT / "port" / file)], capture_output=True, text=True, errors="replace", timeout=300)
            if r.returncode:
                raise SystemExit(f"linux_inputs: {file} {entry} failed:\n{(r.stdout + r.stderr)[-2000:]}")
            return entry, out.read_bytes()

        with cf.ThreadPoolExecutor(jobs) as ex:
            blobs = list(ex.map(compile_one, items))
        # Vulkan takes SPIR-V; the Direct3D 12 form exists only in the Windows build, one zero byte stands for it here
        text = "// Generated by tools/linux_inputs.py. Do not edit.\n#pragma once\n\n"
        for entry, data in blobs:
            text += f"static const unsigned char {entry}_spirv[{len(data)}] = {{{','.join(map(str, data))}}};\n"
            text += f"static const unsigned char {entry}_dxil[1] = {{0}};\n"
        write(header, text)
        stamp.write_text(now, encoding="utf-8", newline="\n")
        print(f"{lib}: {len(blobs)} shaders compiled")


def coff_objects(jobs):
    """Compile src/main as linuxgame.py does, but into COFF: tools/compare.py reads names and lines from those."""
    clang = linuxgame.find_game_clang()
    base = linuxgame.base_flags(clang)
    base[base.index(linuxgame.TRIPLE)] = "x86_64-pc-windows-msvc"
    base += ["-g", "-gcodeview"]
    flags = linuxgame.main_flags(linuxgame.sdl_include_dir())
    stamp = COFF / ".toolchain"
    ident = subprocess.run([str(clang), "--version"], capture_output=True, text=True).stdout.splitlines()[0] + "\n" + " ".join(base)
    keep = stamp.exists() and stamp.read_text(encoding="utf-8") == ident
    if COFF.exists() and not keep:
        shutil.rmtree(COFF)
    COFF.mkdir(parents=True, exist_ok=True)
    stamp.write_text(ident, encoding="utf-8")
    src = ROOT / "src" / "main"
    # sources whose inline functions have to stay visible (tools/clangbuild.py does the same)
    lines = (ROOT / "config" / "clang_noinline.txt").read_text(encoding="utf-8").splitlines()
    visible = {ROOT / line.strip() for line in lines if line.strip() and not line.startswith("#")}
    units = {COFF / cpp.relative_to(src).with_suffix(".obj"): cpp for cpp in sorted(src.rglob("*.cpp"))}
    for old in COFF.rglob("*.obj"):
        if old not in units:
            old.unlink()
    mtimes = {}
    todo = [(o, c) for o, c in units.items() if not linuxgame.object_is_current(o, c, mtimes)]

    def compile_one(job):
        obj, cpp = job
        obj.parent.mkdir(parents=True, exist_ok=True)
        extra = ["-fno-inline"] if cpp in visible else []
        r = subprocess.run([str(clang), *base, *flags, *extra, "-MD", "-MF", str(obj.with_suffix(".d")), "-c", str(cpp), "-o",
                            str(obj)], capture_output=True, text=True, errors="replace", timeout=900)
        return None if r.returncode == 0 else f"{cpp.relative_to(ROOT).as_posix()}: {r.stderr.strip()[:300]}"

    with cf.ThreadPoolExecutor(jobs) as ex:
        bad = [e for e in ex.map(compile_one, todo) if e]
    if bad:
        raise SystemExit(f"linux_inputs: {len(bad)} sources failed:\n" + "\n".join(bad[:5]))
    print(f"COFF objects: {len(todo)} compiled, {len(units) - len(todo)} up to date")
    return list(units)


def tool(name, *args, env=None):
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / name), *args], cwd=ROOT, capture_output=True, text=True,
                       errors="replace", env=env, timeout=1800)
    if r.returncode:
        raise SystemExit(f"linux_inputs: tools/{name} failed:\n{(r.stdout + r.stderr)[-3000:]}")
    return r.stdout


def game_data(objects):
    dll = ROOT / "orig" / "main.dll"
    if not dll.exists():
        raise SystemExit("linux_inputs: orig/main.dll is missing (copy it from your Okami HD folder; docs/BUILD.md, section 7.3)")
    want = json.loads((ROOT / "config" / "hashes.json").read_text(encoding="utf-8"))["main.dll"]["sha256"]
    if hashlib.sha256(dll.read_bytes()).hexdigest() != want:
        raise SystemExit("linux_inputs: orig/main.dll is not the supported version (config/hashes.json)")
    exclude = ROOT / "build" / "hybrid" / "exclude_play.txt"
    if not exclude.exists():
        write(exclude, "")
    tools = [ROOT / "tools" / n for n in ("s3rvas.py", "s3fields.py", "lift.py", "lift_targets.py", "pe.py", "deadfunclets.py",
                                          "s3extract.py", "s2link.py", "s3link.py", "hybrid/hlink.py", "compare.py", "coff.py")]
    config = [ROOT / "config" / n for n in ("main_functions.csv", "symbols_main.csv", "main_names.csv", "modules.json",
                                            "unused_runtime.txt", "unused_library.txt", "clang_aliases.txt")]
    stamp = DATA / "inputs.sha256"
    now = digest([*objects, *tools, *[p for p in config if p.exists()], link_names.PATH, dll, exclude])
    done = [DATA / n for n in ("orig_data_elf.o", "orig_data_elf.s", "orig_elf.ld", "manifest.json")]
    if stamp.exists() and stamp.read_text(encoding="utf-8") == now and all(p.exists() for p in done):
        print("game data: up to date")
        return
    for name in ("s3rvas.py", "s3fields.py", "deadfunclets.py"):
        tool(name)
        print(f"{name}: done")
    env = dict(os.environ, OPENKAMI_OBJ_MAIN=COFF.relative_to(ROOT).as_posix())
    out = tool("s3extract.py", "--format", "elf", "--out-dir", str(DATA), env=env)
    stamp.write_text(now, encoding="utf-8")
    print("\n".join(line for line in out.splitlines() if "without a compiled copy" in line))
    print("game data: extracted to build/s3/data_elf")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--shaders", action="store_true", help="only steps 1 and 2 (no game file needed)")
    ap.add_argument("--jobs", type=int, default=os.cpu_count() or 4)
    args = ap.parse_args()
    shader_names()
    shaders(args.jobs)
    if not args.shaders:
        game_data(coff_objects(args.jobs))
    print("LINUX INPUTS: ok")
    return 0


if __name__ == "__main__":
    sys.exit(main())
