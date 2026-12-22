#include "auto/d2auto.h"
#include "game/layout/hm06.h"
// Readable source of hm06: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801989f0(); void FUN_180317b20(); }
// FUNCTION: MAIN 0x180318c60
extern "C" u8 FUN_180318c60(s64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0x72, (u64)(param_1), 0, 0x13, 0xffffffffffffffff);
  ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)(param_1 + 0x1278), 7, 0x96);
  return (u8)(1);
}

namespace ext { void FUN_180318d10(); }
extern "C" void FUN_180318de0(layout::hm06 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180318e00
extern "C" void FUN_180318e00(layout::hm06 *self, char param_2)
{
  u64 uVar1;
  uVar1 = (u64)(7);
  if (param_2 == '\x01') {
    uVar1 = (u64)(1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(((u64)self)), (u8)(uVar1));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034c440
extern "C" s64 FUN_18034c440(layout::hm06 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x14e0);
  }
  return (s64)(((s64)self));
}
