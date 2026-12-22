#include "auto/d2auto.h"
#include "game/layout/hm6e.h"
// Readable source of hm6e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180331dc0(); }
// FUNCTION: MAIN 0x180331e20
extern "C" void FUN_180331e20(layout::hm6e *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm6e *))ext::FUN_180331dc0)(self);
    return;
  }
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034aac0
extern "C" s64 FUN_18034aac0(layout::hm6e *self, u64 param_2)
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
