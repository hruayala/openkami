#include "auto/d2auto.h"
#include "game/layout/hm09.h"
// Readable source of hm09: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x18031bdb0
extern "C" void FUN_18031bdb0(s64 *param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  (**(code **)(*param_1 + 0x98))(param_1,3);
  (**(code **)(*param_1 + 0xd8))(param_1,2);
  *(u8 *)(param_1 + 600) = 4;
  return;
}

namespace ext { void FUN_180306a90(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x18031bdf0
extern "C" void FUN_18031bdf0(layout::hm09 *self)
{
  ((u64(*)(layout::hm09 *))ext::FUN_180306a90)(self);
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f230)((s64)(((u64)self)), 4, 0, 0.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180350380
extern "C" s64 FUN_180350380(layout::hm09 *self, u64 param_2)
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
