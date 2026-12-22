# SPDX-License-Identifier: GPL-3.0-or-later
"""Make the import libraries (build/lib/*.lib) for flower_kernel.dll and main.dll, from the copies in orig/.

The launcher and the game link against these two DLLs, but no .lib files for them exist. tools/link.py runs this when
a library is missing.

    python -I tools/mkimplib.py
"""
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image, ROOT  # noqa: E402

OUT = ROOT / "build" / "lib"
WRAPPER = ROOT / "tools" / "msvc140.cmd"


def exports_of(dll):
    img = Image.orig(dll)
    exp = img.pe.DIRECTORY_ENTRY_EXPORT
    out = []
    for s in exp.symbols:
        if not s.name:
            continue
        rva = s.address
        sec = img.section_of(img.base + rva)
        out.append((s.name.decode(), sec not in (".text",)))
    return out


def write_lib(dll, entries):
    OUT.mkdir(parents=True, exist_ok=True)
    stem = Path(dll).stem
    deff = OUT / f"{stem}.def"
    lines = [f"LIBRARY {dll}", "EXPORTS"]
    for name, is_data in entries:
        lines.append(f"    {name}" + (" DATA" if is_data else ""))
    deff.write_text("\n".join(lines) + "\n")
    r = subprocess.run(["cmd", "/c", str(WRAPPER), "lib", "/nologo", "/machine:x64", f"/def:{deff}",
                        f"/out:{OUT / (stem + '.lib')}"], capture_output=True, text=True)
    if r.returncode:
        print(r.stdout, r.stderr)
        raise SystemExit(f"lib failed for {dll}")
    print(f"{stem}.lib: {len(entries)} exports")


def main():
    write_lib("flower_kernel.dll", exports_of("flower_kernel.dll"))
    write_lib("main.dll", exports_of("main.dll"))


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    main()
