#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180610000_180620000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); }
// NONMATCHING: instruction scheduling of the ed010/ed1c0 call setup differs
// FUNCTION: MAIN 0x180611c90
extern "C" void FUN_180611c90()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x2000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(s64, u64))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x11);
  ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 0x11);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc44), 0x10);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
