# SPDX-License-Identifier: GPL-3.0-or-later
"""Check that the play build takes no function of the game from the player's own main.dll: every one has source code.

It looks at everything the tables of pointers in the kept data point to. tools/check.py runs it; there must be none.

    python -I tools/leftover_code.py          address, size and first instructions of each (needs tools/check.py's output)

Sizes are estimates: a function ends at the first return or jump that is followed by padding.
"""
import json
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import iced_x86 as X  # noqa: E402
import pefile  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
DATA = ROOT / "build" / "s3" / "data"
GAME = (0x18012bb20, 0x18065b1b0)
END = (X.FlowControl.RETURN, X.FlowControl.UNCONDITIONAL_BRANCH, X.FlowControl.INDIRECT_BRANCH)


def main():
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return 0
    m = json.loads((DATA / "manifest.json").read_text(encoding="utf-8"))
    img = pefile.PE(str(ROOT / "orig" / "main.dll"), fast_load=True).get_memory_mapped_image()
    code = {p[4]: p for p in m["pieces"] if p[0] and p[4] and GAME[0] <= p[1] < GAME[1]}
    text = (DATA / "orig_data.s").read_text(encoding="utf-8", errors="replace")
    targets = set()
    for label, add in re.findall(r"\.quad (__s3p_\d+)(?: \+ (0x[0-9a-f]+|\d+))?", text):
        if label in code:
            targets.add(code[label][1] + int(add or "0", 0))
    fmt, total = X.Formatter(X.FormatterSyntax.INTEL), 0
    for a in sorted(targets):
        raw, size, first = img[a - m["base"]:][:1500], 0, []
        for i in X.Decoder(64, raw, ip=a):
            size = i.next_ip - a
            if len(first) < 3:
                first.append(fmt.format(i))
            if i.flow_control in END and raw[size:size + 1] in (b"\xcc", b"\x0f", b"\x66", b"\x90", b""):
                break
        total += size
        print(f"{a:#x} {size:4} {'; '.join(first)}")
    print(f"LEFTOVER: {'FAILED' if targets else 'ok'}   {len(targets)} functions of the game without source code"
          + (f", about {total:,} bytes" if targets else ""))
    return 1 if targets else 0


if __name__ == "__main__":
    sys.exit(main())
