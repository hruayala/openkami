#include "auto/d2auto.h"
#include "game/layout/hm02.h"
// Readable source of hm02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306ad0(); void FUN_1803185e0(); }
// FUNCTION: MAIN 0x180318560
extern "C" void FUN_180318560(s64 *param_1)
{
  if ((char)param_1[0x28a] != '\0') {
    ((u64(*)(s64 *))ext::FUN_1803185e0)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x8a);
  (**(code **)(*param_1 + 0x98))(param_1,7);
  return;
}

namespace ext { void FUN_180306ad0(); void FUN_1803185e0(); }
// FUNCTION: MAIN 0x1803185a0
extern "C" void FUN_1803185a0(s64 *param_1)
{
  if ((char)param_1[0x28a] != '\0') {
    ((u64(*)(s64 *))ext::FUN_1803185e0)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), 0x88);
  (**(code **)(*param_1 + 0x98))(param_1,7);
  return;
}

namespace ext { void FUN_180306070(); void FUN_180306ad0(); void FUN_1803185e0(); }
// FUNCTION: MAIN 0x180318640
extern "C" void FUN_180318640(s64 *param_1)
{
  u32 uVar1;
  if ((int)param_1[0x24b] == 0x100) {
    if ((char)param_1[0x28a] != '\0') goto LAB_180318685;
    uVar1 = (u32)(0x88);
  }
  else {
    if ((int)param_1[0x24b] != 0x101) {
      ((u64(*)())ext::FUN_180306070)();
      return;
    }
    if ((char)param_1[0x28a] != '\0') {
LAB_180318685:
      ((u64(*)(s64 *))ext::FUN_1803185e0)((s64 *)(param_1));
      return;
    }
    uVar1 = (u32)(0x8a);
  }
  ((u64(*)(s64 *, int))ext::FUN_180306ad0)((s64 *)(param_1), (int)(uVar1));
  (**(code **)(*param_1 + 0x98))(param_1,7);
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034a7b0
extern "C" s64 FUN_18034a7b0(layout::hm02 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1460);
  }
  return (s64)(((s64)self));
}
