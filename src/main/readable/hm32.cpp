#include "auto/d2auto.h"
#include "game/layout/hm32.h"
// Readable source of hm32: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803062d0(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180325ad0
extern "C" void FUN_180325ad0(layout::hm32 *self)
{
  float fVar1;
  fVar1 = (float)(self->m_1458);
  self->m_1458 = fVar1 - 0.2f;
  if (fVar1 - 0.2f < 0.0f) {
    (*(u32 *)&self->m_1458) = 0;
  }
  // passes self (the original's rcx; Ghidra dropped it; L2 clang difftest, tools/dropargcheck.py)
  ((u64(*)(u64))ext::FUN_1803062d0)((u64)self);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),6);
  ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f230)((s64)(((s64 *)self)), 0x80, 5, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034cbd0
extern "C" s64 FUN_18034cbd0(layout::hm32 *self, u64 param_2)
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
