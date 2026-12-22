# SPDX-License-Identifier: GPL-3.0-or-later
"""Remove machine-translated functions that now have better source.

Run it after writing a function: src/main/lifted holds a machine translation of every function that nobody has written
by hand yet. When another file has the comment `// FUNCTION: MAIN 0x<address>` for the same address, the translation
must go, or the function is defined twice.

    python -I tools/lift_sync.py
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import lift_targets  # noqa: E402

LIFTED = ROOT / "src" / "main" / "lifted"
ANN = re.compile(r"^// FUNCTION: MAIN 0x([0-9a-f]+)")


def remove_blocks(path, addrs, keep_to=None):
    """Delete the annotated functions `addrs` from one source file: the annotation (with the comment lines directly
    above it) through the closing brace in column 0. Returns the addresses removed."""
    lines = path.read_text(encoding="utf-8").split("\n")
    out, done, i = [], set(), 0
    while i < len(lines):
        m = ANN.match(lines[i])
        if m and int(m.group(1), 16) in addrs:
            j = i + 1
            while j < len(lines) and lines[j].lstrip().startswith("//") and not ANN.match(lines[j]):
                j += 1
            one = j < len(lines) and "{" in lines[j] and lines[j].rstrip().endswith("}") and \
                lines[j].count("{") == lines[j].count("}") and not lines[j].startswith((" ", "\t"))
            if not one:   # a definition on one line, or a block closed by "}" in column 0
                j = i + 1
                while j < len(lines) and lines[j] != "}" and not ANN.match(lines[j]):
                    j += 1
            if j < len(lines) and (one or lines[j] == "}"):
                pre = []
                while out and out[-1].startswith("//") and not ANN.match(out[-1]):
                    pre.insert(0, out.pop())
                if keep_to is not None:
                    keep_to += pre + ["// CANDIDATE: MAIN " + lines[i].split()[-1]] + lines[i + 1:j + 1] + [""]
                    # later code in the file may call it: a free function keeps its prototype (the lifted
                    # definition is reached through the FUN_<addr> / symbols_main.csv name)
                    k = i + 1
                    while k < j and lines[k].lstrip().startswith("//"):
                        k += 1
                    sig = []
                    while k <= j and "{" not in lines[k]:
                        sig.append(lines[k]); k += 1
                    if k <= j:
                        sig.append(lines[k].split("{")[0])
                    proto = " ".join(s.strip() for s in sig).strip()
                    head = proto.split("(")[0]
                    if proto and "::" not in head and "template" not in proto and "operator" not in head:
                        proto = re.sub(r"^(static|inline|__forceinline)\s+", "", proto)
                        out.append(f"{proto};  // lifted (src/main/lifted); hand-written: src/candidates/main")
                done.add(int(m.group(1), 16))
                i = j + 1
                if i < len(lines) and lines[i] == f"LIFT_STUB(FUN_{int(m.group(1), 16):x})":   # its entry stub
                    i += 1
                while i < len(lines) and not lines[i].strip() and out and not out[-1].strip():
                    i += 1
                continue
        out.append(lines[i])
        i += 1
    if done:
        import time
        for k in range(10):   # Windows: a scanner or the compiler may hold the file for a moment (Errno 22)
            try:
                path.write_text("\n".join(out), encoding="utf-8", newline="\n")
                break
            except OSError:
                if k == 9:
                    raise
                time.sleep(1)
    return done


def sync():
    acc, _, lifted = lift_targets.annotated()
    dup = lifted & (set(acc) | lift_targets.baseline_match())
    n = 0
    if dup and LIFTED.exists():
        for p in sorted(LIFTED.glob("*.cpp")):
            n += len(remove_blocks(p, dup))
            if not ANN.search(p.read_text(encoding="utf-8")) and not re.search(r"^// FUNCTION", p.read_text(encoding="utf-8"), re.M):
                p.unlink()
    print(f"lift sync: {n} lifted function(s) replaced by other source, {len(lifted) - n} lifted remain")


def main():
    if len(sys.argv) > 1:
        print(__doc__.strip())
        return 0 if sys.argv[1] in ("-h", "--help") else 2
    sync()
    return 0


if __name__ == "__main__":
    sys.exit(main())
