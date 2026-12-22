# SPDX-License-Identifier: GPL-3.0-or-later
"""The cipher of the game's data files: Blowfish, in blocks of 64 bits read as two little-endian numbers.

okdat.py and okmodel.py in this folder import it.

Keys are never stored in the repository. They are derived at runtime from the user's own files:
  1. the 32-character password in main.dll .rdata, stored next to the string "config/flower.cip";
  2. that password decrypts data_pc/config/flower.cip into the data key, which decrypts the asset files.

The Blowfish P-array and S-boxes are the hexadecimal digits of pi; they are computed here instead of being listed.
Decryption is vectorised with numpy (ECB: every block is independent). A trailing partial block is left as is.
"""
import functools
import os
import re
from pathlib import Path

import numpy as np

ROOT = Path(__file__).resolve().parent.parent.parent


def game_paths():
    """(main.dll, data_pc) of the user's copy. OPENKAMI_DATA / OPENKAMI_MAIN override the defaults."""
    data = Path(os.environ.get("OPENKAMI_DATA", ROOT / "okami" / "data_pc"))
    main = Path(os.environ.get("OPENKAMI_MAIN", ROOT / "orig" / "main.dll"))
    return main, data


@functools.lru_cache(maxsize=None)
def _pi_words(n=18 + 4 * 256):
    """floor(frac(pi) * 2^(32n)) split into n 32-bit words (Machin's formula, integer arithmetic)."""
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


class Blowfish:
    def __init__(self, key: bytes):
        if not 1 <= len(key) <= 56:
            raise ValueError("Blowfish key must be 1..56 bytes")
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
        self._P = np.array(self.P, dtype=np.uint32)
        self._S = [np.array(s, dtype=np.uint32) for s in self.S]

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

    def _f(self, x):
        S0, S1, S2, S3 = self._S
        return ((S0[x >> 24] + S1[(x >> 16) & 255]) ^ S2[(x >> 8) & 255]) + S3[x & 255]

    def _run(self, data, order):
        data = bytes(data)
        n = len(data) // 8
        if n == 0:
            return data
        blocks = np.frombuffer(data, dtype="<u4", count=2 * n).astype(np.uint32).reshape(n, 2)
        l, r = blocks[:, 0].copy(), blocks[:, 1].copy()
        P = self._P
        with np.errstate(over="ignore"):
            for i in order[:16]:
                l ^= P[i]
                r ^= self._f(l)
                l, r = r, l
            l, r = r, l
            r ^= P[order[16]]
            l ^= P[order[17]]
        out = np.empty((n, 2), dtype="<u4")
        out[:, 0], out[:, 1] = l, r
        return out.tobytes() + data[8 * n:]

    def decrypt(self, data):
        return self._run(data, list(range(17, 1, -1)) + [1, 0])

    def encrypt(self, data):
        return self._run(data, list(range(16)) + [16, 17])


def _password_from_main(main_dll: Path) -> bytes:
    b = main_dll.read_bytes()
    i = b.find(b"config/flower.cip\0")
    if i < 0:
        raise SystemExit(f"{main_dll}: 'config/flower.cip' not found (unsupported main.dll?)")
    # The password is the NUL-terminated alphanumeric string just before it (padding NULs in between).
    window = b[max(0, i - 128):i]
    cands = [m.group() for m in re.finditer(rb"[0-9A-Za-z]{8,56}(?=\0)", window)]
    if not cands:
        raise SystemExit(f"{main_dll}: password string not found before 'config/flower.cip'")
    return cands[-1]


@functools.lru_cache(maxsize=None)
def data_cipher(main_dll: Path = None, data_pc: Path = None) -> Blowfish:
    """The Blowfish instance that decrypts the asset files (keys derived from the user's own files)."""
    m, d = game_paths()
    main_dll, data_pc = main_dll or m, data_pc or d
    pw = _password_from_main(main_dll)
    cip = (data_pc / "config" / "flower.cip").read_bytes()
    key = Blowfish(pw).decrypt(cip).split(b"\0")[0]
    if not (8 <= len(key) <= 56 and re.fullmatch(rb"[\x21-\x7e]+", key)):
        raise SystemExit("config/flower.cip did not decrypt to a printable key (unsupported version?)")
    return Blowfish(key)
