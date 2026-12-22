#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1804c0000_1804d0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180300a60[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65760[]; void FUN_1804561d0(); void FUN_180459c10(); }
// NONMATCHING: call tail-merge layout of the three constant-argument arms
// FUNCTION: MAIN 0x1804cbe20
#define D2C(a, b) ((u64(*)(u8 *, int, u32, u8 *, u64, int, int, u32, u64, u64, int))ext::FUN_180459c10)(ext::DAT_180b65760, 0xd, a, ext::DAT_180300a60, *(u64*)ext::DAT_180af7ef8, 0, 0, b, 0, 0, 0)
extern "C" void FUN_1804cbe20()
{
  if (*(u64*)ext::DAT_180af7ef8 != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x40000) == 0) {
      D2C(3, 0xf);
    }
    else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) & 0x200000) == 0) {
      D2C(0, 0xf);
    }
    else {
      D2C(0, 7);
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
}
