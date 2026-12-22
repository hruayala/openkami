# SPDX-License-Identifier: GPL-3.0-or-later
"""Test tools/cmpdiff.py with made-up input. Needs no game files.

    python -I tools/test_cmpdiff.py
"""
import contextlib
import io
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent))
import cmpdiff


class Listing:
    def show(self, addr, *, already_run=False):
        assert addr == 0x123 and already_run
        print("== sample @ 0x123 status: DIFF")
        print("   - call: expected 0x456, original uses 0x789")
        print("   --- original")
        print("   +++ ours")
        print("   -call <0x456>")
        print("   +call <named_function>")
        print("    ret")
        print("   -mov eax, 1")
        print("   +mov eax, 2")


class CompactDiffTests(unittest.TestCase):
    def test_binding_error_survives_symbol_normalization(self):
        output = io.StringIO()
        with contextlib.redirect_stdout(output):
            cmpdiff.show(Listing(), "0x123")
        result = output.getvalue()
        self.assertIn("expected 0x456, original uses 0x789", result)
        self.assertNotIn("call <", result)
        self.assertIn("-mov eax, 1", result)
        self.assertIn("+mov eax, 2", result)


if __name__ == "__main__":
    if {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0)
    unittest.main()
