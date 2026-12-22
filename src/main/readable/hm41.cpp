#include "auto/d2auto.h"
#include "game/layout/hm41.h"
// Readable source of hm41: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180302210(); void FUN_180302c60(); void FUN_180328e30(); }
// FUNCTION: MAIN 0x180328f00
extern "C" void FUN_180328f00(layout::hm41 *self)
{
  u64 uVar1;
  switch (self->m_1225) {
  case '\a':
    uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(((s64 *)self)), 2));
    if ((char)uVar1 == '\0') {
      return;
    }
    (**(code **)(self->m_00 + 200))(((s64 *)self),0x19);
    return;
    break;
  case '\b':
    break;
  default:
    ((u8(*)())ext::FUN_180302c60)();
    return;
    break;
  }
  ((s64(*)(s64 *))ext::FUN_180328e30)((s64 *)(((s64 *)self)));
  return;
}

namespace ext { void FUN_180302210(); }
// FUNCTION: MAIN 0x180328f60
extern "C" void FUN_180328f60(s64 *param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(s64 *, u64))ext::FUN_180302210)((s64 *)(param_1), 2));
  if ((char)uVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 200))(param_1,0x19);
  return;
}

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180329650
extern "C" void FUN_180329650(layout::hm41 *self, u64 param_2)
{
  u8 bVar1;
  if (self->m_1258 == 0x102) {
    bVar1 = (u8)(1);
    if ((char)param_2 != '\x01') {
      bVar1 = (u8)(8);
    }
    param_2 = (u64)((u64)bVar1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(((s64)self)), (u8)(param_2));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803550f0
extern "C" s64 FUN_1803550f0(layout::hm41 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x13b0);
  }
  return (s64)(((s64)self));
}
