# SPDX-License-Identifier: GPL-3.0-or-later
"""Link main.dll.

    python -I tools/s3link.py --from-data build/s3/data --out build/s3/clang/main.dll ...    the main.dll you play
    python -I tools/s3link.py [--gap 0x10000] [--out ...]                                    a test link, see below

tools/check.py runs the first form with the right options. docs/BUILD.md ("How the play `main.dll` is linked") gives the overview.

The second form needs build/s3/fields.tsv (tools/s3rvas.py, tools/s3fields.py) and reads orig/main.dll. It shows that
the list of addresses is complete: the original image is split into one piece per section, and every address in it is a
relocation that the linker fills in.

The original image from .text through .tls becomes the sections `.orig$a1` (.text), `.orig$b1` (.rdata), `.orig$c1`
(.data with its zero tail), `.orig$d1` (the original .pdata, data only: link.exe's exception directory is s2link's
.pdata), `.orig$e1` (.tls), each from its section's start to the next one's (padding included), all grouped into
the output section `.orig`. Relocations:
- base relocations of the original: ADDR64 (against the piece of the target),
- build/s3/fields.tsv (tools/s3fields.py): RVA fields of data structures (pdata, unwind, C++ EH, SEH, RTTI, switch
  tables) and of the code (__ImageBase displacements) as ADDR32NB, rel32 branches and rip-relative operands that
  leave their function as REL32 / REL32_1..5, rip-relative references to the PE header against __ImageBase.
Fields inside hollowed functions (their bytes are int3 now) are dropped.
--gap N inserts N zero bytes (`.orig$b0`, `$c0`, `$d0`, `$e0`) before every piece after .text: every data section
then lies at another RVA than in the original, which only a complete relocation set survives. Without --gap the
image equals the one of tools/s2link.py byte for byte.
Kept as plain bytes, not relocated: the original's export directory, import descriptors / name tables, debug
directory and load configuration (link.exe writes its own; nothing reads the old ones),
the IAT slots (s2_entry overwrites every one before the original entry point runs).
Output: build/s3/<identity|gap>/main.dll, .map, s2.obj, report.txt.
"""
import argparse
import bisect
import collections
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff  # noqa: E402
from compare import ROOT  # noqa: E402

PIECES = [(".text", ".orig$a1"), (".rdata", ".orig$b1"), (".data", ".orig$c1"), (".pdata", ".orig$d1"),
          (".tls", ".orig$e1")]
PIECE_OF = {p: s for s, p in PIECES}
GAP_NAMES = {".orig$b0", ".orig$c0", ".orig$d0", ".orig$e0"}
TEXT_GAP = ".orig$a0"
META = ("pdata", "unwind", "cxxeh", "seh", "rtti", "jumptable", "jumptable_unref")
RWX = 0x20 | 0x40 | 0x20000000 | 0x40000000 | 0x80000000
ALIGN_4096, ALIGN_16 = 0x00D00000, 0x00500000


def load_fields(path):
    out = []
    with open(path, encoding="utf-8") as fh:
        next(fh)
        for line in fh:
            f, t, tg, k = line.rstrip("\n").split("\t")
            out.append((int(f, 16), int(t), int(tg, 16), k))
    return out


class Split:
    def add_args(self, ap):
        ap.add_argument("--gap", type=lambda s: int(s, 0), default=0)
        ap.add_argument("--fields", default=str(ROOT / "build" / "s3" / "fields.tsv"))
        ap.add_argument("--text-gap", type=lambda s: int(s, 0), default=0,
                        help="zero bytes before .text too (`.orig$a0`): every section moves")
        ap.add_argument("--drop-hollow", action="store_true",
                        help="leave the hollowed code of replaced functions (and int3/nop padding) out of the link: "
                             ".text becomes one piece per kept run (`.orig$a1_<rva>`), checked by "
                             "build/s3/unreloc.tsv")
        ap.add_argument("--unreloc", default=str(ROOT / "build" / "s3" / "unreloc.tsv"))
        ap.add_argument("--drop-dead", default="",
                        help="file of `start end` original ranges no live code or metadata reaches (EH funclets of "
                             "replaced functions: tools/deadfunclets.py); dropped like hollowed code (--drop-hollow)")

    def pieces(self, a, pe, base, lo, hi):
        secs = {s.Name.rstrip(b"\0").decode(): base + s.VirtualAddress for s in pe.sections}
        starts = [secs[s] for s, _ in PIECES]
        assert starts[0] == lo and starts == sorted(starts)
        ends = starts[1:] + [hi]
        out = [(name, s, e, RWX | ALIGN_4096) for (_, name), s, e in zip(PIECES, starts, ends)]
        self.text = (starts[0], starts[1])
        if not a.drop_hollow:
            return out
        if a.drop_dead:
            dead_file = [tuple(int(x, 16) for x in ln.split()[:2])
                         for ln in Path(a.drop_dead).read_text(encoding="utf-8").splitlines() if ln.startswith("0x")]
            self.dead = list(getattr(self, "dead", [])) + dead_file
        return self.split_text(base, *self.text) + out[1:]

    def split_text(self, base, tlo, thi):
        """.text as kept and dropped runs: dropped = hollowed ranges plus runs of pure int3/nop padding between
        them; kept runs widened to 16-byte boundaries (each piece keeps its contents' alignment)."""
        n = thi - tlo
        drop = bytearray(n)
        for va, e in list(self.hollow) + list(getattr(self, "dead", [])):
            if tlo <= va < thi:
                drop[va - tlo:e - tlo] = b"\x01" * (e - va)
        code = self.img.read(tlo, n)
        o = 0
        while o < n:   # pure padding runs
            if drop[o]:
                o += 1
                continue
            e = o
            while e < n and not drop[e]:
                e += 1
            if all(x in (0xCC, 0x90) for x in code[o:e]):
                drop[o:e] = b"\x01" * (e - o)
            o = e
        keep = []
        hstarts = sorted(va for va, _ in self.hollow if tlo <= va < thi)
        o = 0
        while o < n:
            if drop[o]:
                o += 1
                continue
            e = o
            while e < n and not drop[e]:
                e += 1
            s2, e2 = o // 16 * 16, min(n, (e + 15) // 16 * 16)
            # widening must not cut a replaced function's hollowing jump (5 bytes, a REL32 field) in two: CRI
            # functions are not 16-byte aligned, and a piece ending 3 bytes into the jump at 0x18007ad2c truncated
            # its relocation, so every call through it jumped out of the image (boot crash)
            grown = True
            while grown:
                grown = False
                for va in hstarts[bisect.bisect_left(hstarts, tlo + e):bisect.bisect_left(hstarts, tlo + e2)]:
                    need = min(n, (va - tlo + 5 + 15) // 16 * 16)
                    if need > e2:
                        e2, grown = need, True
                # and at the start: a jump that begins before s2 and ends after it
                for va in hstarts[bisect.bisect_left(hstarts, tlo + s2 - 4):bisect.bisect_left(hstarts, tlo + s2)]:
                    need = (va - tlo) // 16 * 16
                    if need < s2:
                        s2, grown = need, True
            if keep and s2 <= keep[-1][1]:
                keep[-1][1] = max(keep[-1][1], e2)
            else:
                keep.append([s2, e2])
            o = e
        if keep and keep[0][0] != 0:
            # the first original function is ours too (CRI lifted): its first 16 bytes (the hollowing
            # jump, a relocated field) stay as the piece that anchors the start of .text
            if keep[0][0] <= 16:
                keep[0][0] = 0
            else:
                keep.insert(0, [0, 16])
        assert keep and keep[0][0] == 0
        ks = [s for s, _ in keep]
        for va in hstarts:   # a kept piece holds a hollowing jump whole or not at all
            q = va - tlo
            k = bisect.bisect_right(ks, q + 4) - 1
            if k >= 0 and keep[k][1] > q and not (keep[k][0] <= q and q + 5 <= keep[k][1]):
                raise SystemExit(f"s3link: kept piece {tlo + keep[k][0]:#x}..{tlo + keep[k][1]:#x} cuts the "
                                 f"hollowing jump of {va:#x}")
        out, at = [], 0
        for s, e in keep:
            if s > at:
                out.append((None, tlo + at, tlo + s, 0))
            al = ALIGN_4096 if s == 0 else ALIGN_16
            out.append((f".orig$a1_{tlo + s - base:08x}", tlo + s, tlo + e, RWX | al))
            at = e
        if at < n:
            out.append((None, tlo + at, thi, 0))
        self.kept_text = [(tlo + s, tlo + e) for s, e in keep]
        return out

    def extra_sections(self, a):
        from s2link import Sec
        out = []
        for name, size in [(n, a.gap) for n in sorted(GAP_NAMES)] + [(TEXT_GAP, a.text_gap)]:
            if not size:
                continue
            s = Sec(name, RWX | ALIGN_4096)
            s.data = bytearray(size)
            out.append(s)
        return out

    def extra(self, a, ctx):
        orig, oref, patched = ctx["orig"], ctx["oref"], ctx["patched"]
        dead, dropped, new_of = ctx["dead"], ctx["dropped"], ctx["new_of"]
        lo, hi, base, img, pieces = ctx["lo"], ctx["hi"], ctx["base"], ctx["img"], ctx["pieces"]
        starts = {s for _, s, _, _ in pieces[1:]}
        rep = []
        # bytes already covered by a relocation (base relocations, hollowing jumps)
        used = bytearray(hi - lo)
        at_start = collections.Counter()
        for off, tgt, typ in orig.relocs:
            for k in range(coff.reloc_size(typ)):
                used[off + k] = 1
            if typ == coff.REL_ADDR64 and tgt[0] == "sec":
                v = struct.unpack_from("<q", orig.data, off)[0]
                if v == 0 and tgt != ("sec", 1) and tgt[1] > 4:
                    at_start["ADDR64 pointer to the first byte of a data piece"] += 1
        n = collections.Counter()
        skipped = collections.Counter()
        ranges, replace = ctx["ranges"], ctx["replace"]
        rstarts = [r[0] for r in ranges]
        import lift_targets
        all_starts = ctx.get("all_starts")
        if all_starts is None:
            all_starts = sorted(lift_targets.all_functions(img))

        def owner_replaced(A):
            k = bisect.bisect_right(all_starts, A) - 1
            return k >= 0 and all_starts[k] in replace

        kept = getattr(self, "kept_text", [])
        kstarts = [s for s, _ in kept]

        def in_kept(A):
            k = bisect.bisect_right(kstarts, A) - 1
            return k >= 0 and A < kept[k][1]

        # switch tables a lifted replacement reads (`ext::DAT_<table>`): it switches on the original RVA, so their
        # entries keep it; every entry of such a table (consecutive jumptable fields from the referenced start)
        import re
        jt_fields = {f for f, _, _, kind in load_fields(a.fields) if kind in ("jumptable", "jumptable_unref")}
        lifted_read = set()
        for d in ("lifted", "lifted_cri", "lifted_shadow"):
            for p in (ROOT / "src" / "main" / d).glob("*.cpp"):
                for m in re.finditer(r"DAT_(18[0-9a-fA-F]{7})\b", p.read_text(encoding="utf-8", errors="replace")):
                    x = int(m.group(1), 16)
                    while x in jt_fields and x not in lifted_read:
                        lifted_read.add(x)
                        x += 4

        rva_users = {"lifted": collections.Counter(), "compiled": collections.Counter()}
        mismatch = []
        for f, typ, t, kind in load_fields(a.fields):
            if not lo <= f < hi:
                skipped[f"{kind}: field outside .text..tls"] += 1
                continue
            if patched(f) or patched(f + 3):
                skipped[f"{kind}: field in a hollowed function"] += 1
                if kind in ("ibdisp", "ibdisp_may", "sibdisp") and not self.text[0] <= t < self.text[1]:
                    # our replacement computes __ImageBase + this RVA itself when it is lifted code (tools/lift.py
                    # keeps such displacements as integers): it reads the wrong bytes once data moves
                    k = bisect.bisect_right(rstarts, f) - 1
                    fn = ranges[k][0]
                    o, pr = replace[fn]
                    rva_users["lifted" if pr.name.endswith("_lbody") else "compiled"][fn] += 1
                continue
            if kind in ("jumptable", "jumptable_unref") and (
                    patched(t) or dead(t) or ((owner_replaced(t) or owner_replaced(f))
                                              and (f in lifted_read or not (in_kept(f) and in_kept(t))))):
                # (a table and its targets both inside a kept piece that no lifted code reads belong to that kept
                # code, which moves: they are relocated like any other field. Example: the kept switch 0x180311430 inside replaced
                # FUN_180311280's range jumped to its hollowed original target 0x18031145d)
                # a switch table of a replaced function: only its lifted replacement reads it, and that switches on
                # the original RVA (`reg - __ImageBase`, tools/lift.py): EVERY entry must keep its original value in
                # every layout, even when a switch target sits past a leaf function's extent or after `first_data`
                # (FUN_1803144b0 target 0x1803144fd was outside `patched`)
                skipped[f"{kind}: entry of a replaced function's table (original RVA kept)"] += 1
                continue
            if any(used[f - lo + k] for k in range(4)):
                skipped[f"{kind}: field overlaps another relocation"] += 1
                continue
            if lo <= t < hi and dropped(t) and t not in new_of and patched(t) and kind in ("br", "rip"):
                # into a hollowed body (not an entry): int3 there already, so this reference was already unusable
                # (0x1801c6103: tail of replaced 0x1801c6020; 0x180661335: catch funclet of a replaced function)
                skipped[f"{kind}: into hollowed bytes, int3 anyway (original value kept)"] += 1
                continue
            if lo <= t < hi and dropped(t) and t not in new_of and (
                    dead(f) or kind in META and (dead(t) or dead(t - 1))):
                # dead code, or metadata (unwind, EH, .pdata copy, SEH) of a replaced function, pointing into code
                # that is no longer linked: nothing runs or reads it, the field keeps its original value
                skipped[f"{kind}: dead reference into dropped code (original value kept)"] += 1
                continue
            end = False
            if lo <= t < hi and kind in META and t in new_of and dropped(t):
                # metadata never points at our code: either the end of the kept code before (one past it) or a dead
                # entry of the replaced function's own metadata
                if t in starts and not dropped(t - 1) and not dead(t - 1):
                    end = True
                    at_start[f"{kind}: end of kept code where a dropped replaced function begins"] += 1
                else:
                    skipped[f"{kind}: dead reference to a replaced entry (original value kept)"] += 1
                    continue
            if lo <= t < hi:
                if t in new_of and dropped(t) and not end:
                    at_start[f"{kind} -> a replaced function's entry: our code"] += 1
                tgt, add = oref(t, end=end, why=kind)
                if t in starts:
                    at_start[f"{kind} target at the first byte of a piece"] += 1
            elif base <= t < base + 0x1000:
                tgt, add = ("ext", "__ImageBase"), t - base
            else:
                skipped[f"{kind}: target outside the image pieces"] += 1
                continue
            # what an identity layout gives must be the original value
            old = struct.unpack_from("<i", img.read(f, 4))[0]
            if typ == coff.REL_ADDR32NB:
                want = (t - base) & 0xFFFFFFFF
                okv = (old & 0xFFFFFFFF) == want
            else:
                okv = old == t - (f + 4 + (typ - coff.REL_REL32))
            if not okv:
                mismatch.append(f)
                continue
            struct.pack_into("<i", orig.data, f - lo, add)
            orig.relocs.append((f - lo, tgt, typ))
            for k in range(4):
                used[f - lo + k] = 1
            n[kind] += 1
        # branches without a relocation (rel8, rel32/rip inside their function, build/s3/unreloc.tsv): in live kept code
        # each must stay inside its own kept piece, or the split moves its target away
        cross = collections.Counter()
        cross_first = {}
        if a.drop_hollow:
            ks = [s for s, _ in self.kept_text]
            with open(a.unreloc, encoding="utf-8") as fh:
                next(fh)
                for line in fh:
                    x, t, k = line.rstrip("\n").split("\t")
                    x, t = int(x, 16), int(t, 16)
                    j = bisect.bisect_right(ks, x) - 1
                    if j < 0 or x >= self.kept_text[j][1] or dead(x):
                        continue
                    if not self.kept_text[j][0] <= t < self.kept_text[j][1]:
                        if patched(t) and t not in new_of:
                            # into a hollowed function's body: int3 there in every build, so the kept bytes
                            # around the branch are unreachable leftovers (0x1801b8c1b: the tail of an unlisted leaf
                            # whose start lies in a hollowed range)
                            skipped[f"unrelocated {k} from leftover code into hollowed bytes (int3 anyway)"] += 1
                            continue
                        why = f"{k} from live kept code to " + ("dropped code" if dropped(t) else "another kept piece")
                        cross[why] += 1
                        cross_first.setdefault(why, x)
            rep.append(f".text split: {len(self.kept_text)} kept pieces, "
                       f"{sum(e - s for s, e in self.kept_text)} bytes; unrelocated branches leaving their piece: "
                       f"{sum(cross.values())}")
            rep += [f"  {k}: {v} (first at {cross_first[k]:#x})" for k, v in sorted(cross.items())]
        # every relocation into a piece must stay inside it (an addend reaching into the next piece would follow the
        # wrong section once they move apart)
        size = {pid: e - s for pid, (_, s, e, _) in zip(ctx["pid"], pieces)}
        outside = collections.Counter()
        outside_first = {}
        for sec in [orig] + ctx["others"]:
            for off, tgt, typ in sec.relocs:
                if tgt[0] != "sec" or tgt[1] not in size:
                    continue
                w = coff.reloc_size(typ)
                add = struct.unpack_from("<q" if w == 8 else "<i", sec.data, off)[0]
                if not 0 <= add <= size[tgt[1]]:
                    outside[f"{sec.name} {coff.REL_NAMES[typ]}"] += 1
                    outside_first.setdefault(f"{sec.name} {coff.REL_NAMES[typ]}", (off, tgt[1], add))
        tot = sum(n.values())
        rep.append(f"relocations added: {tot} (" + ", ".join(f"{k} {v}" for k, v in sorted(n.items())) + ")")
        by_type = collections.Counter(coff.REL_NAMES[t] for _, _, t in orig.relocs)
        rep.append("original image relocations by type: " + ", ".join(f"{k} {v}" for k, v in sorted(by_type.items())))
        rep.append(f"fields not relocated: {sum(skipped.values())}")
        rep += [f"  {k}: {v}" for k, v in sorted(skipped.items())]
        out_dir = Path(a.out).resolve().parent
        with open(out_dir / "rva_users.txt", "w", encoding="utf-8", newline="\n") as fh:
            for k, c in rva_users.items():
                for fn in sorted(c):
                    fh.write(f"{fn:#x} {k} {c[fn]}\n")
        for k, c in rva_users.items():
            rep.append(f"replaced functions ({k}) whose original reads data outside .text by __ImageBase + RVA: "
                       f"{len(c)} functions, {sum(c.values())} sites" + ("  first: " + " ".join(
                           f"{x:#x}" for x in sorted(c)[:12]) if c else ""))
        rep.append(f"fields whose original value is not their target (identity check): {len(mismatch)}"
                   + ("  first: " + " ".join(f"{x:#x}" for x in mismatch[:10]) if mismatch else ""))
        rep.append(f"relocations whose addend leaves the target piece: {sum(outside.values())}")
        rep += [f"  {k}: {v} (first: field +{outside_first[k][0]:#x}, piece {outside_first[k][1]}, addend "
                f"{outside_first[k][2]:#x})" for k, v in sorted(outside.items())]
        rep.append(f"targets exactly at a piece start (end-or-start ambiguity): {sum(at_start.values())}")
        rep += [f"  {k}: {v}" for k, v in sorted(at_start.items())]
        rep.append(f"layout: pieces " + ", ".join(f"{nm} {s:#x}..{e:#x}" for nm, s, e, _ in pieces
                                                   if nm is not None and not nm.startswith(".orig$a1_"))
                   + (f" (+ .text in {len(self.kept_text)} kept pieces)" if a.drop_hollow else "")
                   + (f"; gap {a.gap:#x} before each piece after .text" if a.gap else "; identity")
                   + (f"; text gap {a.text_gap:#x}" if a.text_gap else ""))
        if mismatch:
            raise SystemExit("\n".join(rep) + "\nfield set inconsistent with the original image")
        if cross:
            raise SystemExit("\n".join(rep) + "\nunrelocated branches would leave their piece: split refused")
        return rep


def main():
    argv = sys.argv[1:]
    pre = argparse.ArgumentParser(add_help=False)
    pre.add_argument("--gap", type=lambda s: int(s, 0), default=0)
    pre.add_argument("--out")
    pre.add_argument("--from-data", default="")
    p, _ = pre.parse_known_args(argv)
    if p.out is None:
        argv += ["--out", str(ROOT / "build" / "s3" / ("gap" if p.gap else "identity") / "main.dll")]
    if p.from_data:
        ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
        ap.add_argument("--from-data", required=True)
        ap.add_argument("--exclude", default="@build/hybrid/exclude_play.txt")
        ap.add_argument("--no-shadow", action="store_true")
        ap.add_argument("--out", required=True)
        ap.add_argument("--link-arg", action="append", default=[])
        ap.add_argument("--gap", type=lambda s: int(s, 0), default=0)
        ap.add_argument("--text-gap", type=lambda s: int(s, 0), default=0)
        ap.add_argument("--drop-hollow", action="store_true")
        ap.add_argument("--drop-dead", default="")
        import s3fromdata
        return sys.exit(s3fromdata.link_from_data(ap.parse_args(argv)))
    import s2link
    s2link.__doc__ = __doc__
    s2link.main(argv, Split())


if __name__ == "__main__":
    main()
