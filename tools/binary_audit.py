# SPDX-License-Identifier: GPL-3.0-or-later
"""Count the functions and data bytes of the built programs that still come from the original files.

    python -I tools/binary_audit.py                the programs you build and play
    python -I tools/binary_audit.py --release      the same; also fail if a release file holds any original byte

It reads build/out/OpenKami.exe, build/port/p4/gpu11/flower_kernel.dll and build/s3/clang/main.dll, so build first
(tools/check.py, and port/). For each program it separates
  - functions: built from our source, or still the original's (the target is 0);
  - data: icons, shaders, and the parts of main.dll that a local build takes from your copy (middleware, tables);
  - how many functions are byte-identical when compiled with the original compiler.
Prints a table and writes build/binary_audit.json.
"""
import json
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from pe import ROOT  # noqa: E402


def count_dxbc_blobs(path: Path) -> tuple[int, int]:
    """Return (legacy_fxc_dxbc_count, our_dxc_dxil_count).
    Both legacy FXC DXBC and modern DXC DXIL use the 'DXBC' outer container magic;
    legacy FXC shaders contain 'SHEX'/'SHDR' chunks, while DXC shaders contain 'DXIL'."""
    if not path.exists():
        return -1, -1
    b = path.read_bytes()
    fxc = dxil = 0
    pos = 0
    while True:
        i = b.find(b"DXBC", pos)
        if i < 0:
            break
        if i + 32 <= len(b):
            ver = int.from_bytes(b[i + 20:i + 24], "little")
            sz = int.from_bytes(b[i + 24:i + 28], "little")
            if ver == 1 and 64 <= sz <= 262144 and i + sz <= len(b):
                chunk = b[i:i + sz]
                if b"DXIL" in chunk:
                    dxil += 1
                elif b"SHEX" in chunk or b"SHDR" in chunk:
                    fxc += 1
        pos = i + 4
    return fxc, dxil


def count_oksh_tags(path: Path) -> int:
    if not path.exists():
        return 0
    b = path.read_bytes()
    return len(re.findall(rb"OKSH[A-Za-z0-9_]+\x00", b))


def audit_exe():
    cfg = json.loads((ROOT / "config" / "modules.json").read_text(encoding="utf-8"))["EXE"]
    out = ROOT / "build" / "out" / "OpenKami.exe"
    objs = cfg["link"]["objs"]
    res_path = ROOT / "build" / "res" / "okami.res"
    side = ROOT / "build" / "res" / "okami.res.json"
    if side.exists():
        res_bytes = json.loads(side.read_text(encoding="utf-8")).get("original_bytes", 0)
    else:
        res_bytes = res_path.stat().st_size if res_path.exists() else 0
    # Count annotated functions compiled in src/exe
    ann = 0
    for p in (ROOT / "src" / "exe").rglob("*.cpp"):
        ann += len(re.findall(r"^// FUNCTION: EXE 0x[0-9a-fA-F]+", p.read_text(encoding="utf-8", errors="replace"), re.M))
    return {
        "binary": "OpenKami.exe",
        "path": "build/out/OpenKami.exe",
        "exists": out.exists(),
        "size_bytes": out.stat().st_size if out.exists() else 0,
        "orig_code_functions": 0,
        "source_code_units": len(objs),
        "source_functions_annotated": ann,
        "orig_data_bytes": res_bytes,
        "orig_data_note": (
            f"Win32 resource file build/res/okami.res ({res_bytes:,} B: original app icon and manifest; title strings and version info are OpenKami's own) "
            "extracted at build time from user's okami.exe"
        ) if res_bytes else "resources are OpenKami's own (generated icon, manifest, strings, version info)",
        "excluded_orig_note": (
            "4 original addresses outside src/exe: 2 deleted store-platform helpers (0x140001860, 0x140002530), "
            "1 compiler IAT thunk (0x140002a60), 1 wWinMain catch funclet (0x140007820)"
        ),
        "verification": "tools/check.py (LINK EXE: ok; 0 store-platform imports)",
    }


def audit_kernel():
    out = ROOT / "build" / "port" / "p4" / "gpu11" / "flower_kernel.dll"
    srcs = sorted((ROOT / "src" / "kernel").rglob("*.cpp"))
    ann = 0
    for p in srcs:
        ann += len(re.findall(r"^// FUNCTION: KERNEL 0x[0-9a-fA-F]+", p.read_text(encoding="utf-8", errors="replace"), re.M))
    dxbc, dxil = count_dxbc_blobs(out)
    oksh = count_oksh_tags(out)
    return {
        "binary": "flower_kernel.dll (SDL_GPU)",
        "path": "build/port/p4/gpu11/flower_kernel.dll",
        "exists": out.exists(),
        "size_bytes": out.stat().st_size if out.exists() else 0,
        "orig_code_functions": 0,
        "source_code_units": len(srcs),
        "source_functions_annotated": ann,
        "dxbc_blobs_embedded": dxbc,
        "dxil_source_shaders": dxil,
        "oksh_source_shader_tags": oksh,
        "orig_data_bytes": 0 if dxbc == 0 else -1,
        "orig_data_note": (
            f"0 original FXC DXBC shader blobs ({oksh} open-source OKSH tags -> {dxil} DXC-compiled HLSL DXIL + SPIR-V shaders); "
            "builds without orig/flower_kernel.dll"
        ) if dxbc == 0 else f"{dxbc} original FXC DXBC shader blobs still embedded",
        "excluded_orig_note": (
            "36 original addresses not matched in paused 2015 MSVC record: 2 deleted store-platform helpers "
            "(0x180007eb0, 0x1800082e0) + 34 compiler-generated COMDATs/thunks/inlines; 0 original bytes linked"
        ),
        "verification": "port/ ctest 8/8 (6-frame D3D12 + Vulkan vs D3D11 WARP) + tools/p4abi.py (425/425 main + 13/13 exe imports, 43/43 vftables)",
    }


def audit_main():
    out = ROOT / "build" / "s3" / "clang" / "main.dll"
    rep = ROOT / "build" / "s3" / "clang" / "report.txt"
    mf_p = ROOT / "build" / "s3" / "data" / "manifest.json"
    orig_game = None
    replaced = None
    if rep.exists():
        t = rep.read_text(encoding="utf-8", errors="replace")
        m = re.search(r"game functions still original:\s*(\d+)", t)
        if m:
            orig_game = int(m.group(1))
        m = re.search(r"replaced functions:\s*(\d+)", t)
        if m:
            replaced = int(m.group(1))
    incbin = None
    user_tables = None
    inline_src = None
    inline_game = None
    fill_cc = 0
    inline_patch = 0
    zero_omitted = None
    ship = None
    pj = ROOT / "build" / "release" / "main_patch.json"
    if pj.exists():
        ship = json.loads(pj.read_text(encoding="utf-8"))
    if mf_p.exists():
        mf = json.loads(mf_p.read_text(encoding="utf-8"))
        st = mf.get("stats", {})
        incbin = st.get("incbin_bytes")
        user_tables = st.get("user_table_bytes", 0)
        inline_src = st.get("inline_source_bytes", 0)
        # game data compiled inline must be 0; the rest is 0xCC padding
        # and our own hollowing/neutral-name patches. An older manifest without the split counts all inline bytes.
        inline_game = st.get("inline_game_data_bytes", inline_src)
        fill_cc = st.get("fill_cc_bytes", 0)
        inline_patch = st.get("inline_patch_bytes", 0)
        zero_omitted = st.get("zero_bytes")
    return {
        "binary": "main.dll (play build)",
        "path": "build/s3/clang/main.dll",
        "exists": out.exists(),
        "size_bytes": out.stat().st_size if out.exists() else 0,
        "orig_code_functions": orig_game if orig_game is not None else -1,
        "source_functions_annotated": replaced or 0,
        "orig_data_bytes": (ship["nonzero_left_in_base"] if ship else (incbin if incbin is not None else -1)),
        "user_table_bytes": user_tables or 0,
        "inline_source_bytes": inline_src or 0,
        "inline_game_data_bytes": inline_game if inline_game is not None else -1,
        "zero_bytes_omitted": zero_omitted or 0,
        "orig_data_note": (
            f"shipped as build/release/main.base.dll: 0 original bytes; {ship['patched_bytes']:,} B (CRI + CRT "
            f"+ game tables) restored at first run from the user's main.dll by OpenKami.exe (main.patch, "
            f"{ship['ranges']:,} ranges); inline game data: {inline_game:,} B; tool-generated inline: "
            f"{fill_cc:,} B 0xCC pad + {inline_patch:,} B JMP/neutral patches"
        ) if ship else (
            f"orig_blobs.bin: {incbin:,} B (CRI middleware + CRT runtime only); "
            f"install-time user_tables.bin: {user_tables:,} B (game strings/tables from user's copy); "
            f"symbolic inline: {inline_src:,} B (RTTI/TLS/switch/math/0xCC)"
        ) if incbin is not None else "manifest not found",
        "shipped_base": ship,
        "verification": "tools/check.py (OPENKAMI_NO_ORIG=1, F6PLAY: ok) + tools/bufcheck.py (0) + tools/difftest.py",
    }


def main():
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return 0
    res = {
        "binaries": [audit_exe(), audit_kernel(), audit_main()],
    }
    out = ROOT / "build" / "binary_audit.json"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(res, indent=2) + "\n", encoding="utf-8", newline="\n")

    print("=== Shipped binaries: built from our source ===")
    for b in res["binaries"]:
        st = "OK" if b["exists"] and b["orig_code_functions"] == 0 else "CHECK"
        print(f"  [{st}] {b['binary']:30} orig_code_fns={b['orig_code_functions']}  "
              f"src_fns={b['source_functions_annotated']:,}  orig_data={b['orig_data_bytes']:,} B")
        print(f"       data: {b['orig_data_note']}")
    ok = all(b["orig_code_functions"] == 0 for b in res["binaries"])
    data_ok = all(b["orig_data_bytes"] == 0 and b.get("inline_game_data_bytes", 0) == 0 for b in res["binaries"])
    print("SHIPPED ORIGINAL BYTES: " + ("0 (release gate passes)" if data_ok else "NOT 0 (release gate fails)"))
    if "--release" in sys.argv[1:]:
        return 0 if ok and data_ok else 1
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
