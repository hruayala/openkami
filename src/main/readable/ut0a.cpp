#include "auto/d2auto.h"
#include "game/layout/ut0a.h"
// Readable source of ut0a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b5338[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); void FUN_180495da0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1804e3d70
extern "C" u64 * FUN_1804e3d70(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b5338);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x210), 0xc0, 4, (u64)(((u64)ext::FUN_180495da0)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x13a0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1804e3f90(); }
// FUNCTION: MAIN 0x1804e3e20
extern "C" void FUN_1804e3e20(layout::ut0a *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_1804e3f90)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_1806b53b8[]; void FUN_18020cf90(); void FUN_180496360(); }
namespace ext { extern u8 DAT_1806b4038[]; }
// FUNCTION: MAIN 0x1804e3e70
extern "C" void FUN_1804e3e70(layout::ut0a *self)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  u16 *puVar1;
  u8 *puVar2;
  int iVar3;
  int *piVar4;
  s64 lVar5;
  self->m_d40 = self->m_d40 | 0x810000;
  piVar4 = (int *)((int *)&(*(u64*)ext::DAT_1806b53b8));
  puVar2 = (u8 *)((u8 *)(((s64)self) + 0x1135));
  puVar1 = (u16 *)((u16 *)(((s64)self) + 0x1080));
  lVar5 = (s64)(4);
  do {
    ((u64(*)(u16 *, int, u64, u32, int, int, int, u32, u32, s64, u32))ext::FUN_180496360)((u16 *)(puVar1), (int)(*piVar4), (u64)(((s64)self)), 0x19, 0, 0, 0, 2, 0x4b, 0, 0);
    *puVar2 = 1;
    puVar1 = (u16 *)(puVar1 + 0x60);
    *(u32 *)(((s64)self) + -((s64)ext::DAT_1806b4038) + (s64)piVar4) = 0;
    piVar4 = (int *)(piVar4 + 1);
    puVar2 = (u8 *)(puVar2 + 0xc0);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  iVar3 = (int)(0);
  lVar5 = (s64)(xo_RAX);
  while (lVar5 != 0) {
    iVar3 = (int)(iVar3 + 1);
    *(u32 *)(lVar5 + 0x70) = *(u32 *)(lVar5 + 0x70) | 0x202000;
    self->m_1390 = 1;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)(iVar3)));
    lVar5 = (s64)(xo_RAX_00);
  }
  *(u32 *)(((s64)self) + 0xe34) = 1;
  return;
}
