#include "auto/d2auto.h"
#include "game/layout/et9a.h"
// Readable source of et9a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b6ca8[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_180339fe0(); }
// FUNCTION: MAIN 0x180519500
extern "C" u64 * FUN_180519500(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b6ca8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x433, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180339fe0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1190);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; void FUN_1801690c0(); void FUN_180198670(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18033abc0(); void FUN_18044e3c0(); void FUN_1805198a0(); }
// FUNCTION: MAIN 0x1805195b0
extern "C" float FUN_1805195b0(layout::et9a *self)
{
  short *psVar1;
  float *pfVar2;
  float *pfVar3;
  short sVar4;
  s64 lVar5;
  u64 uVar6;
  float fVar7;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  d2cVec local_d8;
  d2cVec local_c8;
  d2cVec local_b8;
  u64 local_a8;
  u64 uStack_a0;
  u64 local_98;
  u32 local_90;
  u32 local_8c;
  u64 local_88;
  d2cVec local_78;
  u32 local_68;
  u8 local_64;
  u16 local_62;
  u64 local_60;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec &local_48 = *(d2cVec *)(local_58 + 0x10);
  d2cVec &local_38 = *(d2cVec *)(local_58 + 0x20);
  d2cVec &local_28 = *(d2cVec *)(local_58 + 0x30);
  d2cVec &local_18 = *(d2cVec *)(local_58 + 0x40);
  ((float(*)(s64 *))ext::FUN_18033abc0)((s64 *)(((s64 *)self)));
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  pfVar2 = (float *)(*(float **)(lVar5 + 0xa8));
  pfVar3 = (float *)((float *)self->m_a8);
  if ((*pfVar2 - *pfVar3) * (*pfVar2 - *pfVar3) + (pfVar2[1] - pfVar3[1]) * (pfVar2[1] - pfVar3[1])
      + (pfVar2[2] - pfVar3[2]) * (pfVar2[2] - pfVar3[2]) < 2500.0f) {
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(((s64 *)self)), (u64)(pfVar3), (float)(22.0f), 2, 100, 0x80, 0x1e, 0);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  if ((self->m_10d0 & 0xf0) != 0) {
    uVar6 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
    if ((int)uVar6 == 2) {
      ((float(*)(s64, int))ext::FUN_1805198a0)((s64)((s64)((s64 *)self)), 1);
    }
  }
  if ((self->m_e3e != 0) && (sVar4 = self->m_e3e + -1,self->m_e3e = sVar4, sVar4 == 0)) {
    ((float(*)(s64, int))ext::FUN_1805198a0)((s64)((s64)((s64 *)self)), 2);
  }
  psVar1 = (short *)((short *)((s64)((s64 *)self) + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 < 0) {
    self->m_e3c = 0x1e;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x58, (u64)(((s64 *)self)), 0, 0, 0);
  }
  fVar7 = (float)(0.0f);
  if (((float)self->m_d78 * 0.003921569f * self->m_d2c *
       (float)self->m_d7a * 0.003921569f *
       (float)self->m_d79 * 0.003921569f == 0.0f) || ((self->m_d40 & 0x10200002) != 0)) {
    if ((char)self->m_1180 != '\0') {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_c8));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_b8));
      local_a8 = (u64)(0x3f8000003f800000);
      uStack_a0 = (u64)(0x3f8000003f800000);
      local_98 = (u64)(0x3f800000);
      local_90 = (u32)(0);
      local_8c = (u32)(0xff0000ff);
      local_88 = (u64)(0);
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
      local_68 = (u32)(0);
      local_64 = (u8)(0);
      local_62 = (u16)(0);
      local_60 = (u64)(0);
      (*(u8 *)&self->m_1180) = 0;
      ((float(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)((s64 *)self)), 1, 2);
      xo_XMM0_Da_00 = (float)(((float(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)((s64 *)self)), 2, 2));
      self->m_e58 = self->m_e58 | 1;
      fVar7 = (float)(xo_XMM0_Da_00);
    }
  }
  else {
    fVar7 = (float)(0.0f);
    if ((char)self->m_1180 == '\0') {
      xo_XMM0_Da = (float)(((float(*)(s64, int))ext::FUN_1805198a0)((s64)((s64)((s64 *)self)), 0));
      self->m_e58 = self->m_e58 & 0xfffffffe;
      fVar7 = (float)(xo_XMM0_Da);
    }
  }
  return (float)(fVar7);
}
