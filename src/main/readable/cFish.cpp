#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/cFish.h"
// Readable source of cFish: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034a760
extern "C" s64 FUN_18034a760(layout::cFish *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1070));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1100);
  }
  return (s64)(((s64)self));
}

namespace ext { extern u8 DAT_180670da8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18048d6a0(); }
// FUNCTION: MAIN 0x18048d170
extern "C" void FUN_18048d170(s64 *param_1)
{
  char cVar1;
  u8 *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if (((*(u32*)ext::DAT_180b6b2a4) >> 6 & 1) != 0) {
    return;
  }
  if ((int)param_1[0x1d1] == 0x5c7) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
#if defined(OPENKAMI_F6) || defined(__clang__)
      float f6_fade = F6RK(0.2f);
      if (f6_fade < *(float *)(param_1 + 0x1a4)) {
        pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), f6_fade, f6_fade, f6_fade, (float)(1.0f)));
#else
      if (0.2f < *(float *)(param_1 + 0x1a4)) {
        pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.2f), (float)(0.2f), (float)(0.2f), (float)(1.0f)));
#endif
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)((u8 *)(param_1 + 0x1a4)), (u64)(pcVar2));
        goto LAB_18048d25c;
      }
      fVar5 = (float)(0.0f);
      fVar4 = (float)(0.0f);
      fVar3 = (float)(0.0f);
    }
    else {
      fVar3 = (float)(1.0f);
      if (*(float *)(param_1 + 0x1a4) <= 1.0f && *(float *)(param_1 + 0x1a4) != 1.0f) {
#if defined(OPENKAMI_F6) || defined(__clang__)
        float f6_fade = F6RK(0.2f);
        pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), f6_fade, f6_fade, f6_fade, (float)(1.0f)));
#else
        pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.2f), (float)(0.2f), (float)(0.2f), (float)(1.0f)));
#endif
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)(param_1 + 0x1a4)), (u64)(pcVar2));
        goto LAB_18048d25c;
      }
      fVar5 = (float)(1.0f);
      fVar4 = (float)(1.0f);
    }
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(fVar3), (float)(fVar4), (float)(fVar5), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1a4)), (u64)(pcVar2));
  }
LAB_18048d25c:
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x11 & 1) != 0) {
    return;
  }
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *))ext::FUN_18048d6a0)((s64 *)(param_1));
  }
  else if (cVar1 == '\x01') {
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  else if (cVar1 == '\x02') {
    (**(code **)(*param_1 + 0xa0))(param_1);
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x206)), (u64)((u8 *)param_1[0x15]));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180167110(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020d150(); }
// FUNCTION: MAIN 0x18048d2d0
extern "C" void FUN_18048d2d0(layout::cFish *self)
{
  u8 *pcVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar2;
  char cVar3;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0xd20)), (u64)(pcVar1));
  self->m_d2c = 0;
  if (self->m_e88 == 0x5c7) {
    lVar2 = (s64)(self->m_e90);
    self->m_10f0 = lVar2;
    cVar3 = (char)(*(char *)(lVar2 + 5));
    if (cVar3 == '\0') {
      cVar3 = (char)((char)(s64)(self->m_c0 * 16.0f));
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), (int)((u32)*(u8 *)(lVar2 + 4))));
    lVar2 = (s64)(xo_RAX);
  }
  else {
    lVar2 = (s64)(self->m_e90);
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), (int)((u32)*(u8 *)(lVar2 + 0x36))));
    cVar3 = (char)(*(char *)(lVar2 + 0x37));
    lVar2 = (s64)(xo_RAX_00);
  }
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1070)), (u8)(cVar3), 0x200000, 0, 0, 0, (u64)(lVar2 + 0x50), (u64)(((s64)self)));
  self->m_e34 = 0;
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(((s64)self)));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}
