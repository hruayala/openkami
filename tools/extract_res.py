# SPDX-License-Identifier: GPL-3.0-or-later
"""Make the resource file that OpenKami.exe links: icon, manifest, title strings and version information.

    python -I tools/extract_res.py - build/res/okami.res
    python -I tools/extract_res.py okami.exe build/res/okami.res --orig-icon   (local use: the original icon)
    python -I tools/extract_res.py okami.exe build/res/okami.res --all         (local use: every original resource)

In the first form, the one releases use, every resource is OpenKami's own: the icon drawn by tools/app_icon.py, a
manifest for a normal user program with Common Controls 6 and UTF-8 as the process code page, the window titles (IDS_TITLE 102, IDS_TITLE_JAPANESE 103 in
src/exe/main.cpp) and the version from config/version.txt. No game file is read. <out>.json records how many original
bytes the result holds (0), for tools/binary_audit.py.
"""
import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from pe import Image  # noqa: E402
from app_icon import icon_png, icon_rgba  # noqa: E402,F401

RT_ICON, RT_STRING, RT_GROUP_ICON, RT_VERSION, RT_MANIFEST = 3, 6, 14, 16, 24
KEEP_FROM_ORIGINAL = {RT_ICON, RT_GROUP_ICON, RT_MANIFEST}
LANG_EN_US = 0x0409


def read_version() -> tuple[str, tuple[int, int, int, int]]:
    raw = (ROOT / "config" / "version.txt").read_text(encoding="utf-8").strip()
    parts = [int(x) for x in raw.split(".")]
    if len(parts) not in (3, 4) or any(x < 0 for x in parts):
        raise SystemExit(f"invalid version in config/version.txt: {raw!r}")
    ver4 = (parts[0], parts[1], parts[2], parts[3] if len(parts) == 4 else 0)
    return "%d.%d.%d" % ver4[:3], ver4


APP_NAME = "OpenKami"
VERSION_STR, VERSION = read_version()
TITLES = {102: APP_NAME, 103: APP_NAME}  # IDS_TITLE, IDS_TITLE_JAPANESE (16 wchar buffer in main.cpp)
VERSION_STRINGS = [
    ("CompanyName", "OpenKami project"),
    ("FileDescription", APP_NAME),
    ("FileVersion", VERSION_STR),
    ("InternalName", "OpenKami"),
    ("LegalCopyright", "OpenKami source: GPL-3.0-or-later"),
    ("OriginalFilename", APP_NAME + ".exe"),
    ("ProductName", APP_NAME),
    ("ProductVersion", VERSION_STR),
]


def name_or_id(entry):
    if entry.name is not None:
        s = str(entry.name).encode("utf-16-le") + b"\0\0"
        return s
    return struct.pack("<HH", 0xFFFF, entry.id)


def pad4(b):
    return b + b"\0" * (-len(b) % 4)


def res_entry(type_bytes, name_bytes, lang, data):
    hdr_tail = pad4(type_bytes + name_bytes)
    # DataVersion, MemoryFlags (MOVEABLE|PURE|DISCARDABLE as rc emits), LanguageId, Version, Characteristics
    rest = struct.pack("<IHHII", 0, 0x1030, lang, 0, 0)
    header_size = 8 + len(hdr_tail) + len(rest)
    return struct.pack("<II", len(data), header_size) + hdr_tail + rest + pad4(data)


def res_id(n):
    return struct.pack("<HH", 0xFFFF, n)


def string_block(strings):
    """RT_STRING blocks: block b holds ids 16*(b-1) .. 16*(b-1)+15, each a WORD length + UTF-16 text."""
    blocks = {}
    for sid, text in strings.items():
        blocks.setdefault(sid // 16 + 1, {})[sid % 16] = text
    out = []
    for b, entries in sorted(blocks.items()):
        data = b""
        for i in range(16):
            t = entries.get(i, "")
            data += struct.pack("<H", len(t)) + t.encode("utf-16-le")
        out.append((b, data))
    return out


def vs_node(key, value=b"", wtype=1, value_len=None, children=()):
    """One VS_VERSIONINFO tree node: wLength, wValueLength, wType, key, padding, value, padding, children."""
    body = bytearray(6) + (key + "\0").encode("utf-16-le")
    body = bytearray(pad4(bytes(body))) + value
    for c in children:
        body = bytearray(pad4(bytes(body))) + c
    if value_len is None:
        value_len = len(value) // 2 if wtype == 1 else len(value)
    struct.pack_into("<HHH", body, 0, len(body), value_len, wtype)
    return bytes(body)


def version_info():
    ms, ls = (VERSION[0] << 16) | VERSION[1], (VERSION[2] << 16) | VERSION[3]
    fixed = struct.pack("<13I", 0xFEEF04BD, 0x00010000, ms, ls, ms, ls, 0x3F, 0, 0x00040004, 1, 0, 0, 0)
    strings = [vs_node(k, (v + "\0").encode("utf-16-le")) for k, v in VERSION_STRINGS]
    table = vs_node("040904B0", children=strings)
    sfi = vs_node("StringFileInfo", children=[table])
    var = vs_node("Translation", struct.pack("<HH", LANG_EN_US, 1200), wtype=0)
    vfi = vs_node("VarFileInfo", children=[var])
    return vs_node("VS_VERSION_INFO", fixed, wtype=0, value_len=len(fixed), children=[sfi, vfi])


# activeCodePage (Windows 10 1903 and later; older versions ignore it): the *A functions and fopen take UTF-8, so the
# kernel, main.dll and gpu11 open folders whose names are outside the system's code page, as the importer (wide) does.
MANIFEST = f"""<?xml version="1.0" encoding="UTF-8" standalone="yes"?>
<assembly xmlns="urn:schemas-microsoft-com:asm.v1" manifestVersion="1.0">
  <assemblyIdentity type="win32" name="OpenKami" version="{"%d.%d.%d.%d" % VERSION}" processorArchitecture="amd64"/>
  <description>OpenKami</description>
  <trustInfo xmlns="urn:schemas-microsoft-com:asm.v3">
    <security><requestedPrivileges><requestedExecutionLevel level="asInvoker" uiAccess="false"/></requestedPrivileges></security>
  </trustInfo>
  <application xmlns="urn:schemas-microsoft-com:asm.v3">
    <windowsSettings><activeCodePage xmlns="http://schemas.microsoft.com/SMI/2019/WindowsSettings">UTF-8</activeCodePage></windowsSettings>
  </application>
  <dependency><dependentAssembly>
    <assemblyIdentity type="win32" name="Microsoft.Windows.Common-Controls" version="6.0.0.0"
                      processorArchitecture="*" publicKeyToken="6595b64144ccf1df" language="*"/>
  </dependentAssembly></dependency>
</assembly>
""".encode("utf-8")
IDI_FLOWER = 101


def icon_dib(n):
    px = icon_rgba(n)
    hdr = struct.pack("<IiiHHIIiiII", 40, n, 2 * n, 1, 32, 0, 0, 0, 0, 0, 0)
    rows = b"".join(bytes((b, g, r, a)) for y in range(n - 1, -1, -1) for (r, g, b, a) in px[y * n:(y + 1) * n])
    mask_stride = ((n + 31) // 32) * 4
    return hdr + rows + bytes(mask_stride * n)


def own_resources():
    out = b""
    group = struct.pack("<HHH", 0, 1, 4)
    for i, n in enumerate((16, 32, 48, 256), start=1):
        data = icon_png(n) if n == 256 else icon_dib(n)
        out += res_entry(res_id(RT_ICON), res_id(i), LANG_EN_US, data)
        group += struct.pack("<BBBBHHIH", n % 256, n % 256, 0, 0, 1, 32, len(data), i)
    out += res_entry(res_id(RT_GROUP_ICON), res_id(IDI_FLOWER), LANG_EN_US, group)
    out += res_entry(res_id(RT_MANIFEST), res_id(1), LANG_EN_US, MANIFEST)
    return out


def main():
    if "-h" in sys.argv[1:] or "--help" in sys.argv[1:]:
        print(__doc__.strip())
        return
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    copy_all = "--all" in sys.argv[1:]
    orig_icon = copy_all or "--orig-icon" in sys.argv[1:]
    out = Path(args[1])
    out.parent.mkdir(parents=True, exist_ok=True)
    blob = bytearray()
    # mandatory empty first entry
    blob += struct.pack("<II", 0, 32) + struct.pack("<HHHH", 0xFFFF, 0, 0xFFFF, 0) + struct.pack("<IHHII", 0, 0, 0, 0, 0)
    orig_bytes = 0
    if not orig_icon:
        blob += own_resources()
        for b, data in string_block(TITLES):
            blob += res_entry(res_id(RT_STRING), res_id(b), LANG_EN_US, data)
        blob += res_entry(res_id(RT_VERSION), res_id(1), LANG_EN_US, version_info())
        out.write_bytes(bytes(blob))
        Path(str(out) + ".json").write_text(json.dumps({"original_bytes": 0}) + "\n", encoding="utf-8")
        print(f"{out}: {len(blob)} bytes (OpenKami's own icon, manifest, strings and version info)")
        return
    pe = Image.orig(args[0]).pe
    for t in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        if not copy_all and (t.name is not None or t.id not in KEEP_FROM_ORIGINAL):
            continue
        for n in t.directory.entries:
            for lang in n.directory.entries:
                d = lang.data.struct
                data = pe.get_data(d.OffsetToData, d.Size)
                blob += res_entry(name_or_id(t), name_or_id(n), lang.id, data)
                orig_bytes += len(data)
    if not copy_all:
        for b, data in string_block(TITLES):
            blob += res_entry(res_id(RT_STRING), res_id(b), LANG_EN_US, data)
        blob += res_entry(res_id(RT_VERSION), res_id(1), LANG_EN_US, version_info())
    out.write_bytes(bytes(blob))
    Path(str(out) + ".json").write_text(json.dumps({"original_bytes": orig_bytes}) + "\n", encoding="utf-8")
    print(f"{out}: {len(blob)} bytes" + ("" if copy_all else f" (original icon + manifest; {APP_NAME} strings and version info)"))


if __name__ == "__main__":
    main()
