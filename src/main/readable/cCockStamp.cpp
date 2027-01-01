#include "auto/d2auto.h"
#include "game/layout/cCockStamp.h"
// Readable source of cCockStamp: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; }
extern "C" float FUN_180406bc0(layout::cCockStamp *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180170bb0(); }
// FUNCTION: MAIN 0x180406dc0
extern "C" void FUN_180406dc0(layout::cCockStamp *self, u32 param_2)
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64, int))ext::FUN_180170bb0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
  self->m_68 = param_2;
  (*(bool *)&self->m_7e) = iVar1 == 2;
  (*(u32 *)&self->m_6c) = 0x40000000;
  (*(u32 *)&self->m_70) = 0x40000000;
  (*(u32 *)&self->m_74) = 0x40000000;
  self->m_7c = 0x5a;
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_180b6ac5c[]; void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e2290(); }
// FUNCTION: MAIN 0x180406e50
extern "C" void FUN_180406e50(layout::cCockStamp *self)
{
  float fVar1;
  u8 *puVar2;
  u64 uVar3;
  float *pfVar4;
  int iVar5;
  u32 uVar6;
  float fVar7;
  float fVar8;
  uVar6 = (u32)(0x56);
  if (self->m_7e == '\0') {
    uVar6 = (u32)(1);
  }
  uVar3 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, (u32)(uVar6)));
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
  uVar6 = (u32)(self->m_48);
  fVar8 = (float)(0.0f);
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x14) = self->m_4c;
  *(u32 *)(puVar2 + 0x10) = uVar6;
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x20) = self->m_78;
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    fVar8 = (float)(-79.0f);
  }
  pfVar4 = (float *)((float *)(((s64)self) + 0x74));
  iVar5 = (int)(2);
  do {
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
    fVar1 = (float)(*pfVar4);
    fVar7 = (float)(fVar1 + 1.0f);
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = fVar7;
    *(float *)(puVar2 + 0x18) = fVar7;
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x20) = (1.5f - fVar1) * 0.5f * (*(float *)&self->m_78);
    ((u64(*)(s64, u64, float, float, float, float, float, float, float, float, u32))ext::FUN_1803e2290)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar3), (float)(fVar8 + 50.0f), (float)(220.0f), (float)(32.0f), (float)(64.0f), 0.0f, 0.0f, 1.0f, 1.0f, 0x80808080);
    pfVar4 = (float *)(pfVar4 + -1);
    iVar5 = (int)(iVar5 + -1);
  } while (-1 < iVar5);
  return;
}
