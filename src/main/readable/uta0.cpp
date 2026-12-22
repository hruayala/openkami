#include "auto/d2auto.h"
#include "game/layout/uta0.h"
// Readable source of uta0: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18055bf30
extern "C" float FUN_18055bf30(s64 param_1, u8 param_2, u8 *param_3, u64 param_4, float param_5)
{
  s64 xo_RAX;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc0) =
       (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar1 * 0.15f + 0.3f) *
       param_5;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 200) =
       (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
       (fVar1 * 0.15f + 0.3f) * param_5;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc4) = fVar1 * 2.0f * param_5 + 5.0f;
  *param_3 = 1;
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
  if (*(float *)(xo_RAX + 0x84) <= fVar1 && fVar1 != *(float *)(xo_RAX + 0x84)) {
    *(float *)(xo_RAX + 0x84) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18055c030
extern "C" float FUN_18055c030(u64 param_1, u8 param_2, char *param_3, char *param_4)
{
  char cVar1;
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar2;
  float fVar3;
  xin_XO_XMM0_Da = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  cVar1 = (char)(*param_3);
  if (cVar1 == '\x01') {
    *param_3 = '\x02';
    *param_4 = '<';
  }
  else if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      *param_3 = '\x04';
      *param_4 = 'Z';
    }
    else if (cVar1 != '\x04') {
      return (float)(xin_XO_XMM0_Da);
    }
    *param_4 = *param_4 + -1;
    if (*param_4 != '\0') {
      return (float)(xin_XO_XMM0_Da);
    }
    *param_3 = '\x05';
    return (float)(xin_XO_XMM0_Da);
  }
  fVar2 = (float)(*(float *)(xo_RAX + 200));
  *(float *)(xo_RAX + 0x80) =
       *(float *)(xo_RAX + 0xc0) + *(float *)(xo_RAX + 0x80);
  *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.98f;
  *(float *)(xo_RAX + 0x84) =
       *(float *)(xo_RAX + 0xc4) + *(float *)(xo_RAX + 0x84);
  *(float *)(xo_RAX + 0xc4) = *(float *)(xo_RAX + 0xc4) - 0.4f;
  *(float *)(xo_RAX + 200) = fVar2 * 0.98f;
  *(float *)(xo_RAX + 0x88) = fVar2 + *(float *)(xo_RAX + 0x88);
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708c8))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.10471976f));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708d0))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.17453292f));
  fVar2 = (float)(-100.0f);
  if (*(float *)(xo_RAX + 0x84) <= -100.0f && *(float *)(xo_RAX + 0x84) != -100.0f) {
    fVar3 = (float)(*(float *)(xo_RAX + 0xc4) * -0.3f);
    *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.5f;
    *(float *)(xo_RAX + 0xc4) = fVar3;
    *(float *)(xo_RAX + 200) = *(float *)(xo_RAX + 200) * 0.5f;
    fVar2 = (float)(1.0f);
    if (fVar3 < 1.0f) {
      *param_3 = '\x03';
    }
  }
  *param_4 = *param_4 + -1;
  if (*param_4 == '\0') {
    *param_3 = '\x03';
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1801989f0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18055c1f0
extern "C" void FUN_18055c1f0(layout::uta0 *self)
{
  D2Buf<136> d2fr_88_b;
  u32 *puVar1;
  int iVar2;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffff5c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  iVar2 = (int)(self->m_e38);
  if ((((iVar2 != 1) || ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 1) == 0)) && ((iVar2 != 2 || (-1 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x7e0))))) && ((iVar2 != 3 || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7e0) & 0x40000000) == 0)))) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 4));
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 0x1e, 0x200000, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
    self->m_10b8 = self->m_10b8 | 0x1000001;
    self->m_d70 = 0x5dc0001;
    self->m_d84 = 2;
    self->m_d8c = 0;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2b8, 1, (s64)(((s64)self)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x80)), 0xffffffffffffffff);
    self->m_d40 = self->m_d40 & 0xffffefff;
    self->m_d40 = self->m_d40 | 0x2000;
    self->m_1108 = 1;
    return;
  }
  self->m_d40 = self->m_d40 | 2;
  puVar1 = (u32 *)((u32 *)(self->m_1070 + 100));
  *puVar1 = *puVar1 & 0xfffffffe;
  (*(u8 *)&self->m_e34) = 2;
  return;
}
