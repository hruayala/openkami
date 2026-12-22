#include "auto/d2auto.h"
#include "game/layout/et00.h"
// Readable source of et00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8bd8[]; extern u8 DAT_180af757c[]; void FUN_18020cf90(); void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802e12b0
extern "C" u64 FUN_1802e12b0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar3 = ((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1), 0);
  if ((int)uVar3 != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x80000;
    *(u32 *)(param_1 + 0xe34) = 1;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    for (lVar2 = xo_RAX; lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x5f8)) {
      *(u32 *)(lVar2 + 0x70) = *(u32 *)(lVar2 + 0x70) | 0xa02000;
    }
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u64 *)(xo_RAX_00 + 0x78) = CONCAT44((*(u32*)ext::DAT_1807a8bd8),(*(u32*)ext::DAT_180af757c));
    lVar2 = (s64)(*(s64 *)(xo_RAX_00 + 0x5f8));
    *(u64 *)(lVar2 + 0x78) = CONCAT44((*(u32*)ext::DAT_1807a8bd8),(*(u32*)ext::DAT_180af757c));
    lVar2 = (s64)(*(s64 *)(lVar2 + 0x5f8));
    *(u64 *)(lVar2 + 0x78) = CONCAT44((*(u32*)ext::DAT_1807a8bd8),(*(u32*)ext::DAT_180af757c));
    *(u64 *)(*(s64 *)(lVar2 + 0x5f8) + 0x78) = CONCAT44((*(u32*)ext::DAT_1807a8bd8),(*(u32*)ext::DAT_180af757c));
    *(u16 *)(param_1 + 0xd70) = 0x10;
    *(u32 *)(param_1 + 0xd84) = 7;
    *(u32 *)(param_1 + 0xd8c) = 2;
    return (u64)(1);
  }
  return (u64)(uVar3 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6ac5c[]; }
// FUNCTION: MAIN 0x1802e15c0
extern "C" float FUN_1802e15c0(layout::et00 *self)
{
  int iVar1;
  bool bVar2;
  float fVar3;
  bVar2 = (bool)((*(u8*)ext::DAT_180b6ac5c) != '\0');
  self->m_c4 = 0x3f30a3d7;
  iVar1 = (int)(0x200);
  if (bVar2) {
    iVar1 = (int)(0x2a8);
  }
  self->m_c8 = 0x3f800000;
  fVar3 = (float)((float)iVar1 * 0.001953125f * 0.801f);
  self->m_c0 = fVar3;
  self->m_1070 = (*(u8*)ext::DAT_180b6ac5c);
  return (float)(fVar3);
}
