#include "auto/d2auto.h"
#include "game/layout/utfa.h"
// Readable source of utfa: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bbe70[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805ab5f0
extern "C" u64 * FUN_1805ab5f0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bbe70);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x312, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10c0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dc3b0(); void FUN_1805ab8a0(); }
// FUNCTION: MAIN 0x1805ab6a0
extern "C" void FUN_1805ab6a0(layout::utfa *self)
{
  u32 uVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && (uVar1 = self->m_d40, (uVar1 >> 0x13 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      self->m_d40 = uVar1 | 2;
      return;
    }
    self->m_d40 = uVar1 & 0xfffffffd;
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x5f, 0x32);
    }
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) && (*(short *)((s64)((s64 *)self) + 0xd72) < 2000)) {
      *(u16 *)((s64)((s64 *)self) + 0xd72) = 2000;
    }
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_1805ab8a0)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 2));
    *(u32 *)(xo_RAX + 0xb0) = self->m_107c;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64 *)self)), 2));
    *(u32 *)(xo_RAX_00 + 0xb0) = self->m_107c;
  }
  return;
}

namespace ext { extern u8 DAT_180671368[]; }
// FUNCTION: MAIN 0x1805ab7b0
extern "C" void FUN_1805ab7b0(layout::utfa *self)
{
  u32 uVar1;
  u32 uVar2;
  self->m_e35 = 0;
  self->m_10b0 = 0;
  uVar1 = (u32)(((u32)self->m_e7a + (u32)self->m_e7a * 4) * 2);
  self->m_1071 = 0;
  self->m_1078 = uVar1;
  self->m_107c = 0x3f000000;
  *(u32 *)(((s64)self) + 0xe34) = 1;
  if (uVar1 < 0x2d) {
    uVar1 = (u32)(0x2d);
  }
  self->m_10b8 = 0;
  self->m_1078 = uVar1;
  uVar2 = (u32)((int)uVar1 >> 1);
  if ((u32)((int)uVar1 >> 1) < 0x29) {
    uVar2 = (u32)(0x29);
  }
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_1074 = uVar2;
  if (((u8)self->m_e38 & 0xf0) == 0x10) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(((s64)self) + 0xd20)), (float)(4.0f), (float)(3.0f), (float)(0.2f));
  }
  if (((u8)self->m_e38 & 0xf0) == 0x20) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(((s64)self) + 0xd20)), (float)(5.0f), (float)(0.2f), (float)(0.1f));
    *(u8 *)(((s64)self) + 0x1072) = 1;
  }
  return;
}
