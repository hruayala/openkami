# SPDX-License-Identifier: GPL-3.0-or-later
"""Copy compiled shaders out of your own flower_kernel.dll into include files.

The original kernel contains shaders as byte arrays. That is game data, so it is never stored in this repository: this
script makes it again from orig/ when the comparison build needs it (tools/build.py runs it automatically).

    python -I tools/extract_blobs.py [MODULE ...]

config/blobs.json lists, per module, {"out": <path under build/gen>, "va": <address>, "size": <bytes>}. A source file
includes the result inside an array:

    static const unsigned char g_psColor[] = {
    #include "kernel/m2/render/Device_psColor.inc"
    };
"""
import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import Image  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
GEN = ROOT / "build" / "gen"


def render(data):
    lines = []
    for i in range(0, len(data), 16):
        lines.append("    " + " ".join(f"0x{b:02x}," for b in data[i:i + 16]))
    return "\n".join(lines) + "\n"


def extract(modules=None):
    cfg = json.loads((ROOT / "config" / "blobs.json").read_text())
    mods = json.loads((ROOT / "config" / "modules.json").read_text())
    for name, blobs in cfg.items():
        if name.startswith("_") or (modules and name not in modules):
            continue
        img = None
        for blob in blobs:
            out = GEN / blob["out"]
            if img is None:
                img = Image.orig(mods[name]["image"])
            text = render(img.read(int(blob["va"], 16), blob["size"]))
            if out.exists() and out.read_text() == text:
                continue
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_text(text)


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    extract(sys.argv[1:] or None)
