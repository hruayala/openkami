# SPDX-License-Identifier: GPL-3.0-or-later
"""Disassemble the original kernel's compiled shaders.

The renderer tests in port/ need the result, and it is the reference for the HLSL shaders in port/shaders.

    python -I tools/dxbc_dump.py [name-filter]

Reads build/gen/kernel/**/*.inc (tools/extract_blobs.py). Writes build/shaders/<name>.dxbc, <name>.asm (fxc /dumpbin
from the Windows 10 SDK) and <name>.hex.asm (the same with exact hexadecimal constants). The files are derived from the
game: keep them in build/, never commit them.
"""
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
FXC = Path(r"C:\Program Files (x86)\Windows Kits\10\bin\10.0.19041.0\x64\fxc.exe")


def main():
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return
    filt = sys.argv[1] if len(sys.argv) > 1 else ""
    out = ROOT / "build" / "shaders"
    out.mkdir(parents=True, exist_ok=True)
    n = 0
    for inc in sorted((ROOT / "build" / "gen" / "kernel").rglob("*.inc")):
        if filt and filt not in inc.stem:
            continue
        data = bytes(int(x, 16) for x in re.findall(r"0x([0-9A-Fa-f]{2})", inc.read_text()))
        if data[:4] != b"DXBC":
            continue
        dx = out / (inc.stem + ".dxbc")
        dx.write_bytes(data)
        r = subprocess.run([str(FXC), "/nologo", "/dumpbin", "/Fc", str(out / (inc.stem + ".asm")), str(dx)],
                           capture_output=True, text=True)
        if r.returncode:
            print(f"fxc failed for {inc.stem}: {r.stderr.strip()[:200]}")
            continue
        subprocess.run([str(FXC), "/nologo", "/dumpbin", "/Lx", "/Fc", str(out / (inc.stem + ".hex.asm")), str(dx)],
                       capture_output=True, text=True)
        n += 1
    print(f"disassembled {n} shaders into {out}")


if __name__ == "__main__":
    main()
