# SPDX-License-Identifier: GPL-3.0-or-later
"""Find the machine-translated copies in src/main/lifted_shadow. The link tools import this module.

A few hand-written functions must stay in the sources because other code in their files depends on them, but do not
behave like the original. The main.dll you play uses these copies instead. Each one has the comment
`// SHADOW: MAIN 0x<address>` above it.
"""
import re
from pathlib import Path

OUT = Path(__file__).resolve().parent.parent / "src" / "main" / "lifted_shadow"


def shadowed():
    """Addresses that have a shadow."""
    out = {}
    for f in sorted(OUT.glob("*.cpp")):
        for m in re.finditer(r"^// SHADOW: MAIN 0x([0-9a-f]+)$", f.read_text(encoding="utf-8"), re.M):
            out[int(m.group(1), 16)] = f
    return out
