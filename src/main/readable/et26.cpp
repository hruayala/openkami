#include "auto/d2auto.h"
#include "game/layout/et26.h"
// Readable source of et26: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bd7f0[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_180495da0(); }
// FUNCTION: MAIN 0x18061f800
extern "C" u64 * FUN_18061f800(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bd7f0);
  if (param_1[0x20e] != 0) {
    *(u64 *)(param_1[0x20e] + 0x1070 + (s64)*(char *)(param_1 + 0x20f) * 8) = 0;
    param_1[0x20e] = 0;
  }
  ((u64(*)(s64))ext::FUN_180495da0)((s64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1190);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d6f0(); }
// FUNCTION: MAIN 0x18061f880
extern "C" u32 FUN_18061f880(layout::et26 *self)
{
  int iVar1;
  iVar1 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 1, 0));
  if (iVar1 != 0) {
    self->m_1078 = 0xff;
    return (u32)(1);
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18061fb30(); }
// FUNCTION: MAIN 0x18061f8c0
extern "C" void FUN_18061f8c0(layout::et26 *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_18061fb30)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { void FUN_180496360(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x18061f910
extern "C" void FUN_18061f910(s64 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  int iVar3;
  ((u64(*)(u16 *, int, u64, u32, int, int, int, u32, u32, s64, u32))ext::FUN_180496360)((u16 *)((u16 *)(param_1 + 0x210)), 2, (u64)(param_1), 0xf, 0, 0, 0, 2, 0x4b, 0, 0);
  *(u32 *)(param_1 + 0x229) = 0;
  *(u8 *)(param_1 + 0x231) = 1;
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1));
  if (iVar3 == 0x326) {
    param_1[0x22a] = lVar2 + (s64)puVar1;
    param_1[0x22b] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22c] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22d] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22e] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22f] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x230] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) + (s64)puVar1;
    *(u32 *)((s64)param_1 + 0x114c) = 0x3f000000;
  }
  else {
    param_1[0x22a] = lVar2 + (s64)puVar1;
    param_1[0x22b] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22c] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22d] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22e] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x22f] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1;
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x230] =
         *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1) + (s64)puVar1;
    *(u32 *)((s64)param_1 + 0x114c) = 0xbf000000;
  }
  ((u64(*)(s64, s64, int, float, u32))ext::FUN_1804ba050)((s64)(param_1), (s64)(param_1[0x22a]), 0, (float)(1.0f), 0);
  *(u32 *)((s64)param_1 + 0xe34) = 1;
  return;
}
