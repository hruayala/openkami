#include "auto/d2auto.h"
#include "game/layout/hm50.h"
// Readable source of hm50: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x18032b580
extern "C" void FUN_18032b580(s64 *param_1)
{
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x80, 5, (float)(1.0f), 0.0f, 0);
  (**(code **)(*param_1 + 0x98))(param_1,3);
  (**(code **)(*param_1 + 0xd8))(param_1,2);
  *(u8 *)(param_1 + 600) = 4;
  ((u64(*)(s64))ext::FUN_1803048b0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18032b580(); }
// FUNCTION: MAIN 0x18032b5e0
extern "C" void FUN_18032b5e0(s64 param_1)
{
  if (*(int *)(param_1 + 0x1258) == 0x100) {
    ((u64(*)(u64))ext::FUN_18032b580)((u64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034b690
extern "C" s64 FUN_18034b690(layout::hm50 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1450);
  }
  return (s64)(((s64)self));
}
