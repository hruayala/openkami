# SPDX-License-Identifier: GPL-3.0-or-later
"""Search the repository for things that must never be public: game data, keys, passwords and personal details.

    python -I tools/public_audit.py                  every commit and every file (slow)
    python -I tools/public_audit.py --dir <folder>   the files of one folder; exit code 1 on a finding
    python -I tools/public_audit.py --selftest       test the search patterns

Scans every reachable git blob, commit message, commit metadata, and current tracked file
for content that must not go public:
  - asset cipher password / derived data key / flower.cip bytes (derived in-memory, never printed)
  - game data, extracted bytes, saves, proprietary binaries, magic headers, large blobs
  - absolute personal paths (C:\\Users\\..., /home/..., /Users/...)
  - e-mail addresses in file contents (other than commit metadata)
  - tokens, private keys, credentials, private LAN IPs

Never prints or saves sensitive values themselves, only (commit, path, kind, redacted metadata).
Writes structured JSON to build/audit_report.json and prints a concise summary.
"""
import base64
import collections
import functools
import hashlib
import json
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


# --- Pure-Python Blowfish (exact match to tools/assets/okcipher.py, no numpy) ---
@functools.lru_cache(maxsize=None)
def _pi_words(n=18 + 4 * 256):
    bits = 32 * n + 64
    one = 1 << bits

    def atan_inv(x):
        s = t = one // x
        x2, k, sign = x * x, 1, -1
        while t:
            t //= x2
            s += sign * (t // (2 * k + 1))
            sign, k = -sign, k + 1
        return s

    frac = ((16 * atan_inv(5) - 4 * atan_inv(239)) - 3 * one) >> 64
    words = [(frac >> (32 * (n - 1 - i))) & 0xFFFFFFFF for i in range(n)]
    assert words[0] == 0x243F6A88 and words[18] == 0xD1310BA6
    return tuple(words)


class _Blowfish:
    def __init__(self, key: bytes):
        w = _pi_words()
        self.P = list(w[:18])
        self.S = [list(w[18 + 256 * i:18 + 256 * (i + 1)]) for i in range(4)]
        k = 0
        for i in range(18):
            d = 0
            for _ in range(4):
                d = (d << 8) | key[k % len(key)]
                k += 1
            self.P[i] ^= d
        l = r = 0
        for i in range(0, 18, 2):
            l, r = self._enc1(l, r)
            self.P[i], self.P[i + 1] = l, r
        for s in self.S:
            for i in range(0, 256, 2):
                l, r = self._enc1(l, r)
                s[i], s[i + 1] = l, r

    def _f1(self, x):
        S = self.S
        return ((((S[0][x >> 24] + S[1][(x >> 16) & 255]) & 0xFFFFFFFF) ^ S[2][(x >> 8) & 255]) + S[3][x & 255]) & 0xFFFFFFFF

    def _enc1(self, l, r):
        for i in range(16):
            l ^= self.P[i]
            r ^= self._f1(l)
            l, r = r, l
        l, r = r, l
        return l ^ self.P[17], r ^ self.P[16]

    def _dec1(self, l, r):
        for i in range(17, 1, -1):
            l ^= self.P[i]
            r ^= self._f1(l)
            l, r = r, l
        l, r = r, l
        return l ^ self.P[0], r ^ self.P[1]

    def decrypt(self, data: bytes) -> bytes:
        n = len(data) // 8
        out = bytearray()
        for i in range(n):
            l, r = struct.unpack_from("<II", data, i * 8)
            l, r = self._dec1(l, r)
            out.extend(struct.pack("<II", l, r))
        out.extend(data[n * 8:])
        return bytes(out)


def load_cipher_secrets():
    """Derive cipher password, data key, and flower.cip prefix in memory only. Never print them."""
    secrets = []  # list of (label, bytes_pattern)
    main_dll = ROOT / "orig" / "main.dll"
    cip_path = ROOT / "okami" / "data_pc" / "config" / "flower.cip"
    pw = None
    if main_dll.exists():
        b = main_dll.read_bytes()
        i = b.find(b"config/flower.cip\0")
        if i >= 0:
            window = b[max(0, i - 128):i]
            cands = [m.group() for m in re.finditer(rb"[0-9A-Za-z]{8,56}(?=\0)", window)]
            if cands:
                pw = cands[-1]
    if pw:
        secrets.append(("cipher_password_exact", pw))
        secrets.append(("cipher_password_lower", pw.lower()))
        secrets.append(("cipher_password_hex", pw.hex().encode("ascii")))
        secrets.append(("cipher_password_b64", base64.b64encode(pw)))
        secrets.append(("cipher_password_utf16le", pw.decode("ascii").encode("utf-16le")))
        if len(pw) >= 12:
            secrets.append(("cipher_password_prefix12", pw[:12]))
            secrets.append(("cipher_password_suffix12", pw[-12:]))
    if pw and cip_path.exists():
        cip = cip_path.read_bytes()
        if len(cip) >= 16:
            secrets.append(("flower_cip_raw_bytes", cip[:16]))
        key = _Blowfish(pw).decrypt(cip).split(b"\0")[0]
        if len(key) >= 8:
            secrets.append(("derived_data_key_exact", key))
            secrets.append(("derived_data_key_hex", key.hex().encode("ascii")))
            secrets.append(("derived_data_key_b64", base64.b64encode(key)))
            if len(key) >= 12:
                secrets.append(("derived_data_key_prefix12", key[:12]))
                secrets.append(("derived_data_key_suffix12", key[-12:]))
    return secrets


BINARY_EXTS = {
    ".dat", ".bin", ".afs2", ".usm", ".cip", ".dds", ".dxbc", ".cso", ".dll", ".exe",
    ".pdb", ".obj", ".lib", ".sav", ".png", ".jpg", ".jpeg", ".bmp", ".ico", ".wav",
    ".adx", ".hca", ".sfd", ".pk", ".scr", ".mdb", ".iso", ".pak", ".zip", ".7z",
    ".tar", ".gz", ".xz", ".woff", ".woff2", ".ttf", ".otf", ".spv", ".dxil", ".so", ".a",
}

MAGIC_SIGS = [
    (b"MZ", "pe_executable"),
    (b"DDS ", "dds_texture"),
    (b"AFS2", "cri_afs2_archive"),
    (b"CRID", "cri_usm_video"),
    (b"DXBC", "dxbc_shader_blob"),
    (b"RIFF", "riff_audio"),
    (b"OggS", "ogg_audio"),
    (b"\x89PNG\r\n\x1a\n", "png_image"),
    (b"PK\x03\x04", "zip_archive"),
    (b"\x7fELF", "elf_binary"),
]

# Personal absolute paths (ASCII). Windows forms: drive-letter with backslash, slash or escaped double backslash,
# MSYS/Git-Bash (/c/...), WSL (/mnt/c/...), and drive-less backslash forms, each followed by Users and a user name.
RE_WIN_USERS = re.compile(
    rb"(?:(?:[A-Za-z]:|/mnt/[A-Za-z]|(?<![A-Za-z0-9_.-])/[A-Za-z])(?:\\{1,4}|/)|(?<![A-Za-z0-9_])\\{1,4})"
    rb"Users(?:\\{1,4}|/)([A-Za-z0-9][A-Za-z0-9._-]*)")
RE_UNIX_HOME = re.compile(rb"(?<![A-Za-z0-9_.-])/(?:home|Users)/([A-Za-z0-9][A-Za-z0-9._-]*)")
PLACEHOLDER_USERS = {b"user", b"username", b"you", b"yourname", b"name", b"foo", b"alice", b"bob", b"runner", b"ci",
                     b"public", b"default", b"me", b"someone", b"example"}

# Private audit rules live in an optional file that is not shipped (the lists themselves are personal): "tokens", words
# (user and machine names) that must appear nowhere in shipped files, case-insensitive; "private_files", regular
# expressions for the paths of files that belong to the private working tree. Absent file: neither check runs.
PERSONAL_TOKENS_FILE = ROOT / "config" / ("public_audit_" + "tokens.json")


def load_private_rules() -> dict:
    try:
        raw = json.loads(PERSONAL_TOKENS_FILE.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        return {}
    return raw if isinstance(raw, dict) else {}


def load_personal_tokens() -> list[bytes]:
    return [t.lower().encode("utf-8") for t in load_private_rules().get("tokens", []) if t]


def load_private_file_patterns() -> list:
    return [re.compile(p) for p in load_private_rules().get("private_files", []) if p]


# E-mail addresses allowed in shipped files: the address of the co-author line in commit messages, and documentation
# placeholders.
EMAIL_ALLOWED_ADDRS = {(b"noreply", b"anthropic.com")}
EMAIL_PLACEHOLDER_DOMAINS = {b"example.com", b"example.org", b"example.net", b"example.invalid", b"localhost.localdomain"}

# Emails in content (filtered to avoid MSVC mangled names, PEP 508 @v0.1.7 tags, and obvious non-emails)
RE_EMAIL = re.compile(rb"(?<![A-Za-z0-9_@.?])([A-Za-z0-9][A-Za-z0-9._%+-]{0,63})@([A-Za-z0-9-]+(?:\.[A-Za-z0-9-]+)*\.[A-Za-z]{2,16})")

# Tokens / private keys / credentials
TOKEN_PATTERNS = [
    ("private_key_header", re.compile(rb"-----BEGIN [A-Z0-9 ]*PRIVATE KEY-----")),
    ("github_token", re.compile(rb"\b(?:ghp|gho|ghu|ghs|ghr)_[A-Za-z0-9]{30,}\b")),
    ("github_pat", re.compile(rb"\bgithub_pat_[A-Za-z0-9_]{30,}\b")),
    ("aws_access_key", re.compile(rb"\bAKIA[0-9A-Z]{16}\b")),
    ("google_api_key", re.compile(rb"\bAIza[0-9A-Za-z_-]{35}\b")),
    ("sk_api_key", re.compile(rb"\bsk-(?:proj-|ant-)?[A-Za-z0-9_-]{24,}\b")),
    ("slack_token", re.compile(rb"\bxox[baprs]-[0-9A-Za-z-]{10,}\b")),
    ("bearer_token", re.compile(rb"Bearer\s+[A-Za-z0-9._-]{24,}")),
]

RE_LAN_IP = re.compile(rb"\b(?:192\.168\.\d{1,3}\.\d{1,3}|10\.\d{1,3}\.\d{1,3}\.\d{1,3}|172\.(?:1[6-9]|2\d|3[01])\.\d{1,3}\.\d{1,3})\b")
RE_BUILT_PATH = re.compile(rb"(?i)(?:[A-Z]:[\\/]+Users[\\/]+|(?<![A-Za-z0-9_.-])/(?:home|Users)/)([A-Za-z0-9][A-Za-z0-9._-]*)")


def built_paths(data: bytes) -> int:
    """How many home-folder paths (C:\\Users\\<name>, /home/<name>) a program file contains, as 8- or 16-bit text.

    Compilers store the folder of the sources in the programs; a release must not show the builder's user name."""
    wide = [data[i::2] for i in (0, 1)] if b"\0U\0s\0e\0r\0s\0" in data or b"\0h\0o\0m\0e\0" in data else []
    return sum(u.lower() not in PLACEHOLDER_USERS for d in [data, *wide] for u in RE_BUILT_PATH.findall(d))


RE_HEX_RUN = re.compile(rb"(?:0x[0-9a-fA-F]{2}\s*,\s*){64,}")
RE_STORE_PRODUCT = re.compile(rb"(?i)\bsteam\w*|\bvalve(?![a-z])|\b587620\b|okami\.org|"
                              rb"s\0t\0e\0a\0m\0|v\0a\0l\0v\0e\0(?![a-z]\0)")
# Files of the public tree that may name the store platform, each reviewed: the reason says why the name is needed.
STORE_NAME_ALLOWED = {
    "config/symbols_main.csv": "the original's mangled symbol of a class at 0x1801517d0",
    "tools/check.py": "the check that no store name is left in the built programs",
    "tools/package_linux.py": "the same check on the Linux package",
    "tools/package_release.py": "the same check on the Windows release",
    "tools/public_audit.py": "this scan",
    "tools/s2link.py": "linker rules that drop the store library and neutralise its names in kept data",
}


# Our own binary files in the public tree, each by its exact checksum.
OWN_BINARIES = {
    "assets/icon.png": "8027cdcd17fada03d392b1ee3aee706549b04665eb0fdc88bc903e1f36fb858d",   # OpenKami's icon
}
# Translated code of the CRI and Microsoft libraries: generated on each builder's machine, never published.
LIBRARY_CODE_DIRS = ("src/main/lifted_cri/", "src/main/lifted_crt/")


def run_git(*args):
    r = subprocess.run(["git", *args], cwd=ROOT, capture_output=True)
    if r.returncode != 0:
        raise RuntimeError(f"git {' '.join(args)} failed: {r.stderr.decode('utf-8', 'replace')}")
    return r.stdout


def scan_bytes(data: bytes, path: str, secrets: list, is_binary_hint: bool):
    findings = []
    size = len(data)
    ext = Path(path).suffix.lower()

    # 1. Cipher password / derived key / flower.cip bytes
    for label, pat in secrets:
        if pat in data:
            findings.append({"kind": f"SECRET:{label}", "detail": f"matched {len(pat)}-byte pattern"})

    # 2. Magic headers / binary extensions / large blobs
    is_nul_bin = b"\x00" in data[:8192]
    for sig, sig_name in MAGIC_SIGS:
        if data.startswith(sig):
            # Avoid false positive on plain text starting with "MZ"
            if sig == b"MZ" and not is_nul_bin:
                continue
            findings.append({"kind": f"BINARY_MAGIC:{sig_name}", "detail": f"size={size}"})
            break

    if ext in BINARY_EXTS:
        findings.append({"kind": "BINARY_EXT", "detail": f"ext={ext} size={size}"})
    elif is_nul_bin:
        findings.append({"kind": "BINARY_CONTENT", "detail": f"contains NUL bytes, size={size}"})

    if size >= 1_000_000:
        findings.append({"kind": "LARGE_BLOB_1MB", "detail": f"size={size}"})
    elif size >= 256_000:
        findings.append({"kind": "LARGE_BLOB_256KB", "detail": f"size={size}"})

    # Skip text regexes on huge binary blobs or giant HTML dashboard/lifted files only after secret check?
    # No! We still want path/email/token checks on text files of all sizes!
    if is_nul_bin:
        return findings

    # 3. Inline large hex byte arrays (e.g. embedded game/shader bytes)
    if size < 4_000_000 and b"0x" in data and data.count(b",") >= 64:
        hex_matches = RE_HEX_RUN.findall(data)
        if hex_matches:
            max_len = max(len(m) for m in hex_matches)
            findings.append({"kind": "LARGE_HEX_ARRAY", "detail": f"runs={len(hex_matches)} max_chars={max_len}"})

    # 4. Personal absolute paths
    if b"Users" in data:
        win_cnt = sum(1 for m in RE_WIN_USERS.finditer(data)
                      if m.group(1).lower() not in PLACEHOLDER_USERS and not m.group(1).startswith(b"<"))
        if win_cnt:
            findings.append({"kind": "PERSONAL_PATH_WIN", "detail": f"count={win_cnt} (redacted)"})

    if b"/home/" in data or b"/Users/" in data:
        unix_cnt = sum(1 for m in RE_UNIX_HOME.finditer(data)
                       if m.group(1).lower() not in PLACEHOLDER_USERS and not m.group(1).startswith(b"<") and m.group(1) not in (b"runner", b"root"))
        if unix_cnt:
            findings.append({"kind": "PERSONAL_PATH_UNIX", "detail": f"count={unix_cnt} (redacted)"})

    # 5. Emails in file contents
    if b"@" in data:
        email_domains = collections.Counter()
        for m in RE_EMAIL.finditer(data):
            local, dom = m.group(1), m.group(2).lower()
            if dom.endswith((b".cpp", b".hpp", b".h", b".c", b".py", b".obj", b".dll", b".exe", b".lib", b".s", b".json", b".md", b".txt", b".html", b".tsv", b".csv", b".hlsl", b".bin")):
                continue
            if b"@@" in data[max(0, m.start() - 2):min(len(data), m.end() + 2)]:
                continue
            dom_s = dom.decode("ascii", "replace")
            if dom in EMAIL_PLACEHOLDER_DOMAINS or (local.lower(), dom) in EMAIL_ALLOWED_ADDRS:
                continue
            email_domains[dom_s] += 1
        if email_domains:
            cats = []
            for dom_s, c in sorted(email_domains.items()):
                if "noreply.github.com" in dom_s or dom_s in ("anthropic.com", "google.com", "fsf.org", "gnu.org", "libsdl.org", "microsoft.com", "llvm.org"):
                    cats.append(f"org:{dom_s}x{c}")
                else:
                    tld = dom_s.rsplit(".", 1)[-1]
                    cats.append(f"other:*.{tld}x{c}")
            findings.append({"kind": "EMAIL_IN_CONTENT", "detail": ", ".join(cats)})

    # 6. Tokens / private keys
    if (b"PRIVATE KEY" in data or b"ghp_" in data or b"github_pat_" in data or b"AKIA" in data
            or b"AIza" in data or b"sk-" in data or b"xox" in data or b"Bearer " in data):
        for tname, pat in TOKEN_PATTERNS:
            hits = pat.findall(data)
            if hits:
                findings.append({"kind": f"TOKEN:{tname}", "detail": f"count={len(hits)} (redacted)"})

    # 7. Private LAN IPs (home-network addresses)
    if b"192.168." in data or b"10." in data or b"172." in data:
        lan_ips = RE_LAN_IP.findall(data)
        if lan_ips:
            findings.append({"kind": "PRIVATE_LAN_IP", "detail": f"count={len(lan_ips)} (redacted)"})

    return findings


def audit_dir(target_dir: Path, secrets: list, out_path: Path | None = None) -> int:
    """Audit an exported directory tree (no git required). Returns 0 if clean, 1 on any blocking finding."""
    target_dir = target_dir.resolve()
    if not target_dir.is_dir():
        print(f"FAIL: directory not found: {target_dir}")
        return 1

    # Known benign findings allowed in public exports:
    # - THIRD-PARTY-NOTICES.md: upstream zlib/SDL3 copyright notice email (org:libsdl.org)
    # - src/main/fix/lift_thunk.cpp, src/kernel/m2/input/ControllerManagerPC.cpp: hand-written ABI stub / scancode table
    BENIGN_HEX_PATHS = {
        "src/main/fix/lift_thunk.cpp",
        "src/kernel/m2/input/ControllerManagerPC.cpp",
    }

    tokens = load_personal_tokens()
    private_files = load_private_file_patterns()
    files_scanned = 0
    total_bytes = 0
    all_findings = []
    blocking_findings = []
    kind_counts = collections.Counter()
    blocking_counts = collections.Counter()

    for p in sorted(target_dir.rglob("*")):
        if not p.is_file():
            continue
        rel = p.relative_to(target_dir).as_posix()
        data = p.read_bytes()
        files_scanned += 1
        total_bytes += len(data)
        fs = scan_bytes(data, rel, secrets, False)
        if tokens:
            low = data.lower() + b"\n" + rel.lower().encode("utf-8", "replace")
            n = sum(low.count(t) for t in tokens)
            if n:
                fs.append({"kind": "PERSONAL_TOKEN", "detail": f"count={n} (redacted; list in the private token file)"})
        if rel in OWN_BINARIES and hashlib.sha256(data).hexdigest() == OWN_BINARIES[rel]:
            fs = [f for f in fs if f["kind"] not in ("BINARY_MAGIC:png_image", "BINARY_EXT")]
        if rel.startswith(LIBRARY_CODE_DIRS):
            fs.append({"kind": "LIBRARY_CODE", "detail": "generated by tools/gen_library_code.py, must not be published"})
        if any(pat.match(rel) for pat in private_files):
            fs.append({"kind": "PRIVATE_FILE", "detail": rel})
        if rel not in STORE_NAME_ALLOWED:
            shits = RE_STORE_PRODUCT.findall(data)
            if shits:
                fs.append({"kind": "STORE_NAME_IN_PRODUCT", "detail": f"count={len(shits)}"})
        if not fs:
            continue
        file_blocking = []
        for f in fs:
            k = f["kind"]
            kind_counts[k] += 1
            if k in ("LARGE_BLOB_256KB", "LARGE_BLOB_1MB"):
                continue
            if k == "LARGE_HEX_ARRAY" and rel in BENIGN_HEX_PATHS:
                continue
            if k == "EMAIL_IN_CONTENT" and rel == "THIRD-PARTY-NOTICES.md" and "other:" not in f["detail"]:
                continue
            blocking_counts[k] += 1
            file_blocking.append(f)
        all_findings.append({"path": rel, "size": len(data), "findings": fs})
        if file_blocking:
            blocking_findings.append({"path": rel, "size": len(data), "findings": file_blocking})

    report = {
        "mode": "dir",
        "target_dir": str(target_dir),
        "stats": {"files_scanned": files_scanned, "total_bytes": total_bytes},
        "summary_all_by_kind": dict(sorted(kind_counts.items())),
        "summary_blocking_by_kind": dict(sorted(blocking_counts.items())),
        "blocking_findings": blocking_findings,
        "all_findings": all_findings,
    }
    rp = out_path if out_path else (ROOT / "build" / "audit_dir_report.json")
    rp.parent.mkdir(parents=True, exist_ok=True)
    rp.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8", newline="\n")

    print(f"Directory audit: {target_dir}")
    print(f"  Files scanned: {files_scanned:,} ({total_bytes / 1_048_576:.2f} MB)")
    print(f"  All findings by kind: {json.dumps(report['summary_all_by_kind'])}")
    print(f"  Blocking findings by kind: {json.dumps(report['summary_blocking_by_kind'])}")
    if blocking_findings:
        for b in blocking_findings[:20]:
            print(f"  BLOCKING {b['path']}: {b['findings']}")
        print(f"PUBLIC AUDIT FAILED ({len(blocking_findings)} files with blocking findings)")
        return 1
    print(f"PUBLIC AUDIT PASSED (0 blocking findings; report: {rp})")
    return 0


def selftest() -> int:
    """Check the personal-path / e-mail / LAN-IP patterns against known good and bad strings. The samples are built
    from fragments so that this file does not trip the audit it implements."""
    J = b"".join
    U, N = b"Users", b"bob2"
    bs, bs2, sl = b"\\", b"\\\\", b"/"
    bad = [J([b"C:", bs, U, bs, N]), J([b"C:/", U, sl, N]), J([b"C:", bs2, U, bs2, N]), J([sl, b"c/", U, sl, N]),
           J([b"cd /mnt/c/", U, sl, N]), J([bs, U, bs, N]), J([bs2, U, bs2, N])]
    good = [J([b"C:", bs, U, bs, b"<name>"]), J([b"C:", bs, U, bs, b"you"]), b"%USERPROFILE%" + bs + b"x",
            J([sl, b"c/", U, sl, b"<name>"]), J([b"/mnt/c/", U, b"/user"])]
    ok = True

    def win_hit(t):
        return any(m.group(1).lower() not in PLACEHOLDER_USERS for m in RE_WIN_USERS.finditer(t))

    for t in bad:
        if not win_hit(t):
            print("SELFTEST missed personal Windows path"); ok = False
    for t in good:
        if win_hit(t):
            print("SELFTEST false positive on a placeholder path"); ok = False
    H = b"/hom" + b"e/"
    for t, want in ((b"cd " + H + N + b"/x", True), (H + b"you/x", False), (b"(" + H + N + b")", True), (b"src" + H + N, False)):
        got = any(m.group(1).lower() not in PLACEHOLDER_USERS for m in RE_UNIX_HOME.finditer(t))
        if got != want:
            print("SELFTEST unix home path"); ok = False
    for t, want in ((b"192." + b"168.1.5", True), (b"10." + b"0.0.2", True), (b"172." + b"20.1.1", True),
                    (b"172." + b"32.1.1", False), (b"8.8.8.8", False)):
        if bool(RE_LAN_IP.search(t)) != want:
            print("SELFTEST LAN IP"); ok = False
    for t, want in ((b"a.b@" + b"gmail.com", True), (b"noreply@" + b"anthropic.com", False), (b"x@" + b"example.com", False)):
        got = any((m.group(1).lower(), m.group(2).lower()) not in EMAIL_ALLOWED_ADDRS
                  and m.group(2).lower() not in EMAIL_PLACEHOLDER_DOMAINS for m in RE_EMAIL.finditer(t))
        if got != want:
            print("SELFTEST e-mail"); ok = False
    for t, want in ((b"Ste" + b"amAPI_Init", True), (b"the val" + b"ve", True), (b"valve" + b"r", False), (b"app 58" + b"7620", True),
                    (b"gold" + b"berg", True), (b"okami" + b".org", True), (b"the store platform", False)):
        if bool(RE_STORE_PRODUCT.search(t)) != want:
            print("SELFTEST store name"); ok = False
    pats = load_private_file_patterns()      # only in the private checkout
    rules = load_private_rules()             # the examples come from the same private file
    for t in rules.get("private_file_examples", []):
        if not any(p.match(t) for p in pats):
            print("SELFTEST private file patterns missed a private file"); ok = False
    for t in rules.get("public_file_examples", []):
        if any(p.match(t) for p in pats):
            print("SELFTEST private file patterns match a public file"); ok = False
    print("SELFTEST OK" if ok else "SELFTEST FAILED")
    return 0 if ok else 1


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--dir", dest="target_dir", default=None,
                    help="Audit an exported directory tree instead of git history (exits non-zero on blocking findings)")
    ap.add_argument("--out", default=None, help="Output JSON report path")
    ap.add_argument("--selftest", action="store_true", help="Test the path / e-mail / IP patterns and exit")
    args = ap.parse_args()
    if args.selftest:
        sys.exit(selftest())

    secrets = load_cipher_secrets()
    print(f"Loaded {len(secrets)} in-memory secret patterns from local orig/okami (never printed).", flush=True)

    if args.target_dir:
        sys.exit(audit_dir(Path(args.target_dir), secrets, Path(args.out) if args.out else None))

    # 1. Map commits and blob OIDs across --all
    raw = run_git("log", "--all", "--raw", "--no-abbrev", "--format=COMMIT %H %cs")
    blob_first = {}   # oid -> (commit_short, date, path)
    blob_paths = collections.defaultdict(set)
    blob_commits = collections.defaultdict(set)
    commits_seen = 0
    cur_commit = None
    cur_date = None
    for line in raw.splitlines():
        if line.startswith(b"COMMIT "):
            parts = line.decode("ascii", "replace").split()
            cur_commit = parts[1][:8]
            cur_date = parts[2]
            commits_seen += 1
        elif line.startswith(b":"):
            # :oldmode newmode oldsha newsha status\tpath[\tpath2]
            meta, rest = line.split(b"\t", 1)
            fields = meta.split()
            new_oid = fields[3].decode("ascii")
            path = rest.split(b"\t")[-1].decode("utf-8", "replace")
            if new_oid != "0" * 40:
                blob_paths[new_oid].add(path)
                blob_commits[new_oid].add((cur_date, cur_commit))
                blob_first[new_oid] = (cur_commit, cur_date, path)  # overwritten as log goes backwards -> oldest!

    # Also get all reachable objects via rev-list to ensure no blob was missed (e.g. root/merge commits)
    rev_objs = run_git("rev-list", "--all", "--objects")
    all_oids = {}
    for line in rev_objs.splitlines():
        parts = line.split(b" ", 1)
        oid = parts[0].decode("ascii")
        path = parts[1].decode("utf-8", "replace") if len(parts) > 1 else ""
        if path:
            all_oids[oid] = path

    # Current HEAD tracked files
    head_files = set(run_git("ls-files").decode("utf-8", "replace").splitlines())
    head_ls = run_git("ls-tree", "-r", "HEAD")
    head_blobs = {}
    for line in head_ls.splitlines():
        meta, path = line.split(b"\t", 1)
        oid = meta.split()[2].decode("ascii")
        head_blobs[oid] = path.decode("utf-8", "replace")

    # Union of all blob OIDs to inspect
    target_oids = sorted(set(blob_paths.keys()) | set(head_blobs.keys()))
    print(f"Commits across --all: {commits_seen}; unique non-zero blob OIDs: {len(target_oids)}; HEAD files: {len(head_files)}", flush=True)

    # 2. Stream all blobs through git cat-file --batch
    proc = subprocess.Popen(
        ["git", "cat-file", "--batch"],
        cwd=ROOT,
        stdin=subprocess.PIPE,
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE,
    )
    stdin_data = ("\n".join(target_oids) + "\n").encode("ascii")

    # Write stdin in a thread so stdout doesn't deadlock
    import threading
    def _writer():
        proc.stdin.write(stdin_data)
        proc.stdin.close()
    t = threading.Thread(target=_writer, daemon=True)
    t.start()

    history_findings = []
    head_findings = []
    blobs_scanned = 0
    total_bytes = 0

    for _ in range(len(target_oids)):
        hdr = proc.stdout.readline()
        if not hdr:
            break
        parts = hdr.decode("ascii", "replace").strip().split()
        if len(parts) < 3 or parts[1] != "blob":
            if len(parts) >= 3 and parts[2].isdigit():
                sz = int(parts[2])
                proc.stdout.read(sz + 1)
            continue
        oid = parts[0]
        sz = int(parts[2])
        data = proc.stdout.read(sz)
        proc.stdout.read(1)  # trailing LF
        blobs_scanned += 1
        total_bytes += sz
        if blobs_scanned % 2000 == 0:
            print(f"  progress: {blobs_scanned}/{len(target_oids)} blobs ({total_bytes / 1_048_576:.1f} MB)...", flush=True)

        paths = sorted(blob_paths.get(oid, set()) | ({head_blobs[oid]} if oid in head_blobs else set()))
        rep_path = paths[0] if paths else all_oids.get(oid, "<unknown>")
        first_c, first_d, first_p = blob_first.get(oid, ("HEAD", "", rep_path))
        in_head = oid in head_blobs

        fs = scan_bytes(data, rep_path, secrets, False)
        if fs:
            rec = {
                "oid": oid[:10],
                "first_commit": first_c,
                "first_date": first_d,
                "commit_count": len(blob_commits.get(oid, set())),
                "paths": paths[:5],
                "in_head": in_head,
                "size": sz,
                "findings": fs,
            }
            history_findings.append(rec)
            if in_head:
                head_findings.append(rec)

    t.join()
    proc.wait()

    # 3. Scan commit messages & commit metadata
    meta_raw = run_git("log", "--all", "--format=%H%x1f%cs%x1f%an%x1f%ae%x1f%cn%x1f%ce%x1f%B%x1e")
    author_domains = collections.Counter()
    author_names = collections.Counter()
    msg_findings = []
    for entry in meta_raw.split(b"\x1e"):
        entry = entry.strip()
        if not entry:
            continue
        parts = entry.split(b"\x1f", 6)
        if len(parts) < 7:
            continue
        chash = parts[0].decode("ascii", "replace")[:8]
        cdate = parts[1].decode("ascii", "replace")
        aname = parts[2].decode("utf-8", "replace")
        aemail = parts[3].decode("utf-8", "replace")
        cemail = parts[5].decode("utf-8", "replace")
        body = parts[6]
        author_names[aname] += 1
        for em in (aemail, cemail):
            if "@" in em:
                dom = em.split("@", 1)[1].lower()
                if "noreply" in dom or dom in ("anthropic.com", "google.com"):
                    author_domains[f"org:{dom}"] += 1
                else:
                    tld = dom.rsplit(".", 1)[-1]
                    author_domains[f"personal:*.{tld}"] += 1
            else:
                author_domains["no_at_sign"] += 1

        mfs = scan_bytes(body, "<commit-msg>", secrets, False)
        if mfs:
            msg_findings.append({"commit": chash, "date": cdate, "findings": mfs})

    # 4. Also check untracked non-ignored files in working tree
    status_raw = run_git("status", "--porcelain", "-uall").decode("utf-8", "replace").splitlines()

    # Summarise by kind
    kind_counts_hist = collections.Counter()
    kind_counts_head = collections.Counter()
    for r in history_findings:
        for f in r["findings"]:
            kind_counts_hist[f["kind"]] += 1
            if r["in_head"]:
                kind_counts_head[f["kind"]] += 1

    report = {
        "stats": {
            "commits_all": commits_seen,
            "blobs_scanned": blobs_scanned,
            "total_blob_bytes": total_bytes,
            "head_tracked_files": len(head_files),
            "untracked_non_ignored": len(status_raw),
        },
        "summary_history_by_kind": dict(sorted(kind_counts_hist.items())),
        "summary_head_by_kind": dict(sorted(kind_counts_head.items())),
        "commit_metadata_summary": {
            "distinct_author_names": len(author_names),
            "email_domain_categories": dict(sorted(author_domains.items())),
        },
        "commit_message_findings": msg_findings,
        "head_findings": head_findings,
        "history_findings": history_findings,
    }

    out_path = ROOT / "build" / "audit_report.json"
    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")

    print(f"Scanned {blobs_scanned} blobs ({total_bytes / 1_048_576:.1f} MB total).")
    print("History findings by kind:", json.dumps(report["summary_history_by_kind"], indent=2))
    print("HEAD findings by kind:", json.dumps(report["summary_head_by_kind"], indent=2))
    print("Commit metadata summary:", json.dumps(report["commit_metadata_summary"], indent=2))
    print(f"Commit message findings: {len(msg_findings)}")
    print(f"Full structured report written to {out_path}")


if __name__ == "__main__":
    main()
