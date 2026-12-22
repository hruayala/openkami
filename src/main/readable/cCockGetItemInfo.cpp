#include "auto/d2auto.h"
#include "game/layout/cCockGetItemInfo.h"
// Readable source of cCockGetItemInfo: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1803fd6f0
extern "C" void FUN_1803fd6f0(s64 param_1, int param_2)
{
  s64 lVar1;
  u64 uVar2;
  u32 *puVar3;
  u32 *puVar4;
  lVar1 = (s64)((s64)param_2);
  if (lVar1 < 3) {
    puVar3 = (u32 *)((u32 *)(param_1 + (lVar1 * 5 + 0x1f) * 4));
    puVar4 = (u32 *)((u32 *)(param_1 + 0x68 + lVar1 * 0x14));
    for (uVar2 = (3 - lVar1) * 5 & 0x3fffffffffffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = (u32 *)(puVar3 + 1);
      puVar4 = (u32 *)(puVar4 + 1);
    }
  }
  *(u64 *)(param_1 + 0xa4) = 0;
  *(u64 *)(param_1 + 0xac) = 0;
  *(u32 *)(param_1 + 0xb4) = 0;
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  return;
}

namespace ext { extern u8 DAT_1807ab228[]; void FUN_1803fd6f0(); }
// FUNCTION: MAIN 0x1803fd760
extern "C" float FUN_1803fd760(layout::cCockGetItemInfo *self, int param_2)
{
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  float fVar4;
  if ((*(int *)&self->m_c8) < 4) {
    *(int *)(((s64)self) + 0x68 + (s64)(*(int *)&self->m_c8) * 0x14) = param_2;
    *(u8 *)(((s64)self) + ((s64)(*(int *)&self->m_c8) + 6) * 0x14) =
         (((u8 *)ext::DAT_1807ab228))[(s64)param_2 * 0xc];
    *(u32 *)(((s64)self) + 0x70 + (s64)(*(int *)&self->m_c8) * 0x14) = 0;
    *(u32 *)(((s64)self) + 0x74 + (s64)(*(int *)&self->m_c8) * 0x14) = 0x78;
    iVar3 = (int)((*(int *)&self->m_c8));
    if (0 < iVar3) {
      fVar4 = (float)(self->m_cc * 1.5f);
      *(float *)(((s64)self) + 0x6c + (s64)iVar3 * 0x14) =
           *(float *)(((s64)self) + 0x6c + (s64)(iVar3 + -1) * 0x14) - fVar4;
      (*(int *)&self->m_c8) = (*(int *)&self->m_c8) + 1;
      return (float)(fVar4);
    }
    fVar4 = (float)((*(float *)&self->m_d4) - self->m_cc);
    *(float *)(((s64)self) + 0x6c + (s64)iVar3 * 0x14) = fVar4;
    (*(int *)&self->m_c8) = (*(int *)&self->m_c8) + 1;
    return (float)(fVar4);
  }
  uVar1 = (u32)((*(u32 *)&self->m_a8));
  ((u64(*)(s64, int))ext::FUN_1803fd6f0)((s64)(((s64)self)), 0);
  self->m_b4 = (((u8 *)ext::DAT_1807ab228))[(s64)param_2 * 0xc];
  self->m_ac = 0;
  self->m_a4 = param_2;
  self->m_b0 = 0x78;
  fVar4 = (float)(self->m_94 - self->m_cc);
  if (fVar4 < 50.0f) {
    self->m_6c = self->m_80;
    self->m_80 = (*(u32 *)&self->m_94);
    uVar2 = (u32)((*(u32 *)&self->m_a8));
    (*(u32 *)&self->m_a8) = uVar1;
    (*(u32 *)&self->m_94) = uVar2;
    return (float)(50.0f);
  }
  self->m_a8 = fVar4;
  return (float)(50.0f);
}

namespace ext { extern u8 DAT_180b6ac5c[]; void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1803f6810(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1803fd930
extern "C" float FUN_1803fd930(layout::cCockGetItemInfo *self)
{
  s64 lVar1;
  s64 lVar2;
  int iVar3;
  float fVar4;
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(((s64)self)));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(((s64)self) + 0x68)), 0, 0x60);
  self->m_c8 = 0;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 7);
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), '\x01');
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0xe));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0xf));
  self->m_cc = ABS(*(float *)(lVar1 + 0x24) - *(float *)(lVar2 + 0x24));
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0xe));
  iVar3 = (int)(0x11);
  self->m_d4 = *(u32 *)(lVar1 + 0x24);
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0x11));
  fVar4 = (float)(*(float *)(lVar1 + 0x24) - self->m_cc);
  self->m_d0 = fVar4;
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    do {
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), (int)(iVar3)));
      iVar3 = (int)(iVar3 + -1);
      fVar4 = (float)(*(float *)(lVar1 + 0x20) + 52.0f);
      *(float *)(lVar1 + 0x20) = fVar4;
    } while (0xd < iVar3);
  }
  self->m_d8 = (*(u8*)ext::DAT_180b6ac5c);
  return (float)(fVar4);
}
