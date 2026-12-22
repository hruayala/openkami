#include "auto/d2auto.h"
#include "game/layout/utbf.h"
// Readable source of utbf: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bb1e8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a2980
extern "C" u64 * FUN_1805a2980(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bb1e8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2d7, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1805a2ba0(); }
// FUNCTION: MAIN 0x1805a2a40
extern "C" void FUN_1805a2a40(layout::utbf *self)
{
  u32 uVar1;
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x5f, 0x32);
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) &&
     (uVar1 = self->m_d40, (uVar1 >> 0x13 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      self->m_d40 = uVar1 | 2;
      return;
    }
    self->m_d40 = uVar1 & 0xfffffffd;
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_1805a2ba0)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180167110(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805a2af0
extern "C" void FUN_1805a2af0(layout::utbf *self)
{
  u32 uVar1;
  s64 xo_RAX;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1070)), 10, 0x200000, 0, 0x50, 0xffd8, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1070), 1);
  self->m_10b0 = 0x3000;
  self->m_e35 = 0;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  uVar1 = (u32)(*(u32 *)(xo_RAX + 0x60));
  self->m_10dc = self->m_b4;
  self->m_10d8 = uVar1;
  if ((self->m_e38 & 0xf0) != 0) {
    self->m_10e0 = 1;
  }
  return;
}
