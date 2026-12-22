# SPDX-License-Identifier: GPL-3.0-or-later
"""Turn addresses from a crash into function names and source lines.

    python -I tools/symaddr.py <dll or exe> <offset> [<offset> ...]

    example: python -I tools/symaddr.py build/port/p4/gpu11/flower_kernel.dll 0x2d09a

An offset is the address relative to the start of the module, as tools/dumpstack.py and the Windows event log ("fault
offset") show it. The program needs its debug file (.pdb) next to it.
"""
import ctypes
import ctypes.wintypes as wt
import sys
from pathlib import Path

dbghelp = ctypes.WinDLL("dbghelp.dll")
kernel32 = ctypes.WinDLL("kernel32.dll")


class SYMBOL_INFO(ctypes.Structure):
    _fields_ = [("SizeOfStruct", wt.ULONG), ("TypeIndex", wt.ULONG), ("Reserved", ctypes.c_uint64 * 2),
                ("Index", wt.ULONG), ("Size", wt.ULONG), ("ModBase", ctypes.c_uint64), ("Flags", wt.ULONG),
                ("Value", ctypes.c_uint64), ("Address", ctypes.c_uint64), ("Register", wt.ULONG),
                ("Scope", wt.ULONG), ("Tag", wt.ULONG), ("NameLen", wt.ULONG), ("MaxNameLen", wt.ULONG),
                ("Name", ctypes.c_char * 1024)]


class IMAGEHLP_LINE64(ctypes.Structure):
    _fields_ = [("SizeOfStruct", wt.DWORD), ("Key", ctypes.c_void_p), ("LineNumber", wt.DWORD),
                ("FileName", ctypes.c_char_p), ("Address", ctypes.c_uint64)]


def main():
    image = Path(sys.argv[1]).resolve()
    process = wt.HANDLE(0x1234)   # a pseudo handle: no live process needed
    dbghelp.SymSetOptions(0x2 | 0x10)   # SYMOPT_UNDNAME | SYMOPT_LOAD_LINES
    dbghelp.SymInitialize.argtypes = [wt.HANDLE, ctypes.c_char_p, wt.BOOL]
    if not dbghelp.SymInitialize(process, str(image.parent).encode(), False):
        raise SystemExit("SymInitialize failed")
    base = 0x10000000
    dbghelp.SymLoadModuleEx.restype = ctypes.c_uint64
    dbghelp.SymLoadModuleEx.argtypes = [wt.HANDLE, wt.HANDLE, ctypes.c_char_p, ctypes.c_char_p, ctypes.c_uint64,
                                        wt.DWORD, ctypes.c_void_p, wt.DWORD]
    if not dbghelp.SymLoadModuleEx(process, None, str(image).encode(), None, base, 0, None, 0):
        raise SystemExit("SymLoadModuleEx failed")
    for text in sys.argv[2:]:
        addr = base + int(text, 16)
        sym = SYMBOL_INFO()
        sym.SizeOfStruct = ctypes.sizeof(SYMBOL_INFO) - 1024 + 1
        sym.MaxNameLen = 1024
        disp = ctypes.c_uint64()
        name = "?"
        if dbghelp.SymFromAddr(process, ctypes.c_uint64(addr), ctypes.byref(disp), ctypes.byref(sym)):
            name = f"{sym.Name.decode(errors='replace')}+0x{disp.value:x}"
        line = IMAGEHLP_LINE64()
        line.SizeOfStruct = ctypes.sizeof(IMAGEHLP_LINE64)
        ld = wt.DWORD()
        where = ""
        if dbghelp.SymGetLineFromAddr64(process, ctypes.c_uint64(addr), ctypes.byref(ld), ctypes.byref(line)):
            where = f"  {line.FileName.decode(errors='replace')}:{line.LineNumber}"
        print(f"{text}: {name}{where}")


if __name__ == "__main__":
    if len(sys.argv) < 3 or {"-h", "--help"} & set(sys.argv[1:]):
        print(__doc__.strip())
        sys.exit(0 if {"-h", "--help"} & set(sys.argv[1:]) else 2)
    main()
