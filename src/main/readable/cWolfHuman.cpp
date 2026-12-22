#include "auto/d2auto.h"
#include "game/layout/cWolfHuman.h"
// Readable source of cWolfHuman: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180349070
extern "C" s64 FUN_180349070(layout::cWolfHuman *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1240));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x11a0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1100));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1078));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x12f0);
  }
  return (s64)(((s64)self));
}

namespace ext { void FUN_180166f40(); void FUN_180167110(); void FUN_1801baf70(); }
// FUNCTION: MAIN 0x1804a9bb0
extern "C" void FUN_1804a9bb0(layout::cWolfHuman *self)
{
  self->m_d2c = 0;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 10, 0x2000, 0, 10, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b8 = self->m_10b8 | 0x41fff7;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
  self->m_f80 = 0x41200000;
  self->m_f84 = 0x41a00000;
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((s64)self) + 0x1100)), (u64)(((s64)self)), 0x1a, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((s64)self) + 0x11a0)), (u64)(((s64)self)), 0x1b, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((s64)self) + 0x1240)), (u64)(((s64)self)), 0x1c, (float)(2.0f));
  return;
}
