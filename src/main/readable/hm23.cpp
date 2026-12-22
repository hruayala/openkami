#include "auto/d2auto.h"
#include "game/layout/hm23.h"
// Readable source of hm23: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1803215a0
extern "C" bool FUN_1803215a0(layout::hm23 *self)
{
  return (bool)(self->m_1258 == 0x100);
}

namespace ext { void FUN_180306d80(); void FUN_1803215b0(); }
// FUNCTION: MAIN 0x180321690
extern "C" void FUN_180321690(layout::hm23 *self)
{
  switch ((int)((s64 *)self)[0x24b]) {
  case 0x100:
    ((u64(*)(s64 *, int, int))ext::FUN_180306d80)((s64 *)(((s64 *)self)), 0, 2);
    return;
    break;
  case 0x101:
    ((u64(*)(s64 *))ext::FUN_1803215b0)((s64 *)(((s64 *)self)));
    return;
    break;
  }
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803534f0
extern "C" s64 FUN_1803534f0(layout::hm23 *self, u64 param_2)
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
