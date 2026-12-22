#include "auto/d2auto.h"
#include "game/layout/gtfc.h"
// Readable source of gtfc: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180686ea0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }
// FUNCTION: MAIN 0x1802fcfc0
extern "C" u64 * FUN_1802fcfc0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180686ea0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_1802f8d40)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1807a09f0[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802fd040
extern "C" u64 FUN_1802fd040(layout::gtfc *self)
{
  float *pfVar1;
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  pfVar1 = (float *)(self->m_a8);
  self->m_e34 = 0;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1080), (u8)((((u8 *)ext::DAT_1807a09f0))[(u64)self->m_e38 * 0x18]), 0x100000, (u16)((int)*pfVar1), (u16)((short)(int)pfVar1[1]), (u16)((short)(int)pfVar1[2]), (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1080), 0);
  return (u64)(1);
}
