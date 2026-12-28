# SPDX-License-Identifier: GPL-3.0-or-later
"""Prove that a release file holds no byte of the original main.dll, by looking at every byte that could be one.

tools/main_patch.py and tools/linux_patch.py zero the ranges in their table. This test looks for what the table misses.
It walks through every part of the original that the program keeps (runtime functions, tables, text), in the finished file, and asks for each byte that is not zero why it is there. Accepted are only

  - address fields: numbers that the linker works out for our own layout, different from the original's number;
  - 0xCC padding, and the bytes that tools/s3extract.py changes itself (different from the original's);
  - bytes that the linker rewrites (different from the original's).

Everything else is a leak, and the release fails. So does any part of CRI's library (config/unused_library.txt) in the list
of kept parts: OpenKami must not even take it from the player's file.

    python -I tools/leak_audit.py                 build/release/main.base.dll (after tools/main_patch.py)
    python -I tools/leak_audit.py --dir FOLDER    the same for a main.base.dll in another folder
    python -I tools/leak_audit.py --self-test     the same, then plant original bytes and see that each kind is found

tools/release.py runs it for the Windows package; tools/package_linux.py and tools/release.py use it for the Linux one.
It prints counts and addresses, never bytes. It needs orig/main.dll and the folder that tools/s3extract.py wrote.
"""
import argparse
import collections
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from main_patch import directive_size, pe_sections, read_rva, rva_to_off  # noqa: E402


def parts(asm: Path, section: str | None = None):
    """The kept parts as the assembler file lists them: {label: [(offset, size, kind)]}. kind is "copied" (from the
    player's file), "address", "number" (a plain number), "changed" or "padding"; zeros are left out."""
    out, cur, at, inside = {}, None, 0, section is None
    for line in asm.read_text(encoding="utf-8").splitlines():
        if line.startswith(".section"):
            inside = section is None or line.split()[1].split(",")[0] == section
            cur = None
            continue
        if not inside:
            continue
        m = re.match(r"(__s3p_\d+):$", line)
        if m:
            cur, at = out.setdefault(m.group(1), []), 0
            continue
        size, inc = directive_size(line)
        if not size:
            continue
        if cur is None:
            raise SystemExit(f"leak_audit: data before a part's label in {asm.name}: {line[:60]}")
        op, _, rest = line.strip().partition(" ")
        if inc:
            kind = "copied"
        elif op == ".zero":
            kind = None
        elif op == ".fill":
            kind = "padding"
        elif op == ".byte":
            kind = "changed"
        else:
            kind = "address" if re.search(r"[A-Za-z_]\w*", re.sub(r"0x[0-9a-fA-F]+", "", rest)) else "number"
        if kind:
            cur.append((at, size, kind))
        at += size
    return out


def audit(data, place, asm: Path, manifest: dict, orig: bytes, section: str | None = None):
    """data: the shipped file. place(label, offset, length) -> file offset. Returns (problems, counts)."""
    _, osecs = pe_sections(orig)
    base = manifest["base"]
    text = manifest["img_sections"][0]
    library = [tuple(int(x, 16) for x in ln.split()[:2]) for ln in
               (ROOT / "config" / "unused_library.txt").read_text(encoding="utf-8").splitlines() if ln.startswith("0x")]
    listed = parts(asm, section)
    problems, counts = [], collections.Counter()
    for p in manifest["pieces"]:
        start, end, label = p[1], p[2], p[4]
        if p[0] is None or label is None:
            continue
        if label not in listed:
            problems.append(f"{label} is not in {asm.name}")
            continue
        old = read_rva(orig, osecs, start - base, end - start)
        where = "code" if text[0] <= start < text[1] else "data"
        inside = [(a, b) for a, b in library if a < end and b > start]
        for at, size, kind in listed[label] if inside else ():
            if kind not in ("padding", "changed") and any(a < start + at + size and b > start + at for a, b in inside):
                counts["library parts kept"] += 1
                problems.append(f"{start + at:#x}: a part of CRI's library is kept")
        counts[f"{where} bytes"] += end - start
        for at, size, kind in listed[label]:
            off = place(label, at, size)
            new, was = data[off:off + size], old[at:at + size]
            if len(new) != size:
                problems.append(f"{start + at:#x}: outside the file")
                continue
            if not any(new):
                continue
            if kind == "address":
                counts[f"{where} address fields"] += 1
                bad = new == was
            elif kind == "padding":
                counts[f"{where} padding bytes"] += size
                bad = new != b"\xcc" * size
            elif kind == "number":
                bad = True   # s3extract writes numbers only as symbols: a plain one is the original's
            else:   # copied, changed: every byte that is left must differ from the original's
                bad = any(n and n == w for n, w in zip(new, was))
                counts[f"{where} bytes changed by our tools or the linker"] += sum(1 for n in new if n)
            if bad:
                counts[f"{where} LEAKED ({kind})"] += 1
                problems.append(f"{start + at:#x} ({where}, {size} B, {kind}): the original's bytes are in the file")
    if not counts["code address fields"] or not counts["data address fields"]:
        problems.append("the file does not hold the parts that the audit expects (nothing was compared)")
    return problems, counts


def windows_place(dll: bytes, link_map: Path):
    base, secs = pe_sections(dll)
    syms = {}
    for line in link_map.read_text(encoding="utf-8", errors="replace").splitlines():
        m = re.match(r"\s*[0-9a-fA-F]{4}:[0-9a-fA-F]{8}\s+(__s3p_\d+)\s+([0-9a-fA-F]{16})", line)
        if m:
            syms[m.group(1)] = int(m.group(2), 16) - base

    def place(label, at, size):
        return rva_to_off(secs, syms[label] + at, size)
    return place


def linux_place(elf: bytes):
    from linux_patch import elf_layout, vaddr_to_off
    loads, syms = elf_layout(elf)

    def place(label, at, size):
        return vaddr_to_off(loads, syms[label] + at, size)[0]
    return place


def audit_linux(exe: Path, data_dir: Path = ROOT / "build" / "s3" / "data_elf",
                orig: Path = ROOT / "orig" / "main.dll"):
    elf = exe.read_bytes()
    manifest = json.loads((data_dir / "manifest.json").read_text(encoding="utf-8"))
    return audit(elf, linux_place(elf), data_dir / "orig_data_elf.s", manifest, orig.read_bytes(), ".orig.data")


def summary(counts):
    return ", ".join(f"{k} {v:,}" for k, v in sorted(counts.items()))


def self_test(data, place, asm, manifest, orig, section=None):
    """Plant one piece of the original of each kind; the audit has to find every one."""
    _, osecs = pe_sections(orig)
    base, failed = manifest["base"], []
    listed = parts(asm, section)
    text = manifest["img_sections"][0]

    def first(kind, in_text):
        for p in manifest["pieces"]:
            if p[4] in listed and (text[0] <= p[1] < text[1]) == in_text and any(k == kind for _, _, k in listed[p[4]]):
                return p
        raise SystemExit(f"leak_audit: no kept part to test with ({kind})")
    for name, piece, kind in (("a byte of code", first("copied", True), "copied"),
                              ("an address in code", first("address", True), "address"),
                              ("a byte of the tables", first("copied", False), "copied")):
        old = read_rva(orig, osecs, piece[1] - base, piece[2] - piece[1])
        at, size = next((a, s) for a, s, k in listed[piece[4]] if k == kind and any(old[a:a + s]))
        n = size if kind == "address" else 1
        k = next(i for i in range(size) if old[at + i]) if kind == "copied" else 0
        off = place(piece[4], at, size) + k
        planted = bytearray(data)
        planted[off:off + n] = old[at + k:at + k + n]
        problems, _ = audit(planted, place, asm, manifest, orig, section)
        found = len(problems) == 1 and problems[0].startswith(f"{piece[1] + at:#x} ")
        print(f"  self-test: {name}: {'found' if found else 'NOT FOUND'}")
        if not found:
            failed.append(name)
    return failed


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--dir", default="build/release", help="folder with main.base.dll (default: build/release)")
    ap.add_argument("--self-test", action="store_true", help="also plant original bytes and look for them")
    a = ap.parse_args()
    data_dir = ROOT / "build" / "s3" / "data"
    dll = (ROOT / a.dir / "main.base.dll").read_bytes()
    args = (windows_place(dll, ROOT / "build" / "s3" / "clang" / "main.map"), data_dir / "orig_data.s",
            json.loads((data_dir / "manifest.json").read_text(encoding="utf-8")), (ROOT / "orig" / "main.dll").read_bytes())
    problems, counts = audit(dll, *args)
    print(f"main.base.dll: {summary(counts)}")
    for p in problems[:20]:
        print(f"  LEAK {p}")
    if problems:
        print(f"LEAK AUDIT FAILED: {len(problems)} place(s)")
        return 1
    if a.self_test and self_test(dll, *args):
        print("LEAK AUDIT FAILED: the self-test missed planted bytes")
        return 1
    print("LEAK AUDIT PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
