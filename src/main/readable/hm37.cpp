#include "auto/d2auto.h"
#include "game/layout/hm37.h"
// Readable source of hm37: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x180326480
extern "C" void FUN_180326480(layout::hm37 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(((s64)self)), 0x80, 0x81);
    return;
  }
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034ec80
extern "C" s64 FUN_18034ec80(layout::hm37 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1450));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x14f0);
  }
  return (s64)(((s64)self));
}
