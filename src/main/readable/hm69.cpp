#include "auto/d2auto.h"
#include "game/layout/hm69.h"
// Readable source of hm69: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x180331410
extern "C" void FUN_180331410(layout::hm69 *self)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(((s64 *)self)), 4, 5);
  (**(code **)(self->m_00 + 0x98))(((s64 *)self),7);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),4);
  self->m_12c0 = 1;
  return;
}

namespace ext { void FUN_180306070(); void FUN_180306d80(); }
// FUNCTION: MAIN 0x180331450
extern "C" void FUN_180331450(layout::hm69 *self)
{
  if ((int)self->m_1258 != 0x100) {
    ((u64(*)())ext::FUN_180306070)();
    return;
  }
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(((s64 *)self)), 4, 5);
  (**(code **)(self->m_00 + 0x98))(((s64 *)self),7);
  (**(code **)(self->m_00 + 0xd8))(((s64 *)self),4);
  self->m_12c0 = 1;
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180348630
extern "C" s64 FUN_180348630(layout::hm69 *self, u64 param_2)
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
