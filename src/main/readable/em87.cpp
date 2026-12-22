#include "auto/d2auto.h"
#include "game/layout/em87.h"
// Readable source of em87: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805d4ea0(); }
// FUNCTION: MAIN 0x1805d4fa0
extern "C" u64 FUN_1805d4fa0(layout::em87 *self, u64 param_2)
{
  ((u64(*)(layout::em87 *))ext::FUN_1805d4ea0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x53c0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1805d4fe0
extern "C" float FUN_1805d4fe0(layout::em87 *self, int param_2, int param_3)
{
  int iVar1;
  float fVar2;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(((s64 *)self)), '\0');
  fVar2 = (float)((float)param_2);
  iVar1 = (int)((int)fVar2);
  if (((*(char *)&self->m_e34) == '\x01') &&
     (*(char *)((s64)((s64 *)self) + 0xe35) == '\a')) {
    fVar2 = (float)((float)iVar1 + (float)iVar1);
    iVar1 = (int)((int)fVar2);
  }
  self->m_e44 = self->m_e44 - iVar1;
  self->m_1148 = (int)((s64 *)self)[0x229] + param_3;
  if ((self->m_e44 < 2) && (self->m_5324 < 3)) {
    (*(u32 *)&self->m_e44) = 1;
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_18023b0f0(); }
// FUNCTION: MAIN 0x1805d5080
extern "C" u64 FUN_1805d5080(layout::em87 *self)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (self->m_e44 < 1) {
    if (2 < self->m_5324) {
      self->m_e72 = self->m_e72 | 0x210;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xd6, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, short))ext::FUN_18023b0f0)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), 0x3c);
      self->m_e34 = 0x103;
      self->m_11a0 = 0;
      return (u64)(1);
    }
    (*(u32 *)&self->m_e44) = 1;
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b74294[]; void FUN_1802da3d0(); void FUN_1805d65f0(); void FUN_1805d66d0(); void FUN_1805d67d0(); void FUN_1805d6930(); }
// FUNCTION: MAIN 0x1805d6400
extern "C" void FUN_1805d6400(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805d66d0)((s64)(param_1));
      goto LAB_1805d6464;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64 *))ext::FUN_1805d6930)((s64 *)((s64 *)param_1));
      goto LAB_1805d6464;
    }
    if (cVar1 == '\x03') {
      ((u64(*)(s64))ext::FUN_1805d67d0)((s64)(param_1));
      goto LAB_1805d6464;
    }
    if (cVar1 == '\x04') {
      ((u64(*)(s64))ext::FUN_1805d65f0)((s64)(param_1));
      goto LAB_1805d6464;
    }
  }
  *(u32 *)(param_1 + 0x11a0) = 0;
  *(u32 *)(param_1 + 0xe34) = 1;
LAB_1805d6464:
  if (*(char *)(param_1 + 0xe35) != '\0') {
    (*(u32*)ext::DAT_180b74294) = 1;
  }
  if (*(char *)(param_1 + 0x5335) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_1802da3d0(); void FUN_18047f800(); void FUN_1805d6a70(); }
// FUNCTION: MAIN 0x1805d64a0
extern "C" void FUN_1805d64a0(layout::em87 *self)
{
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  if (*(char *)(((s64)self) + 0xe35) == '\0') {
    if (*(char *)(((s64)self) + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(((s64)self)));
      *(u8 *)(((s64)self) + 0xe36) = 1;
    }
  }
  else if (*(char *)(((s64)self) + 0xe35) == '\x01') {
    ((u64(*)(s64, float))ext::FUN_1805d6a70)((s64)(((s64)self)), (float)(xin_XMM1_Da));
  }
  else {
    self->m_e34 = 1;
    self->m_11a0 = 0;
  }
  if (self->m_5335 == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805da8c0
extern "C" void FUN_1805da8c0(layout::em87 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xdf, param_3, param_4);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x4db8));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 20000));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x4e88));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x4ef0));
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_53b8));
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x11f8));
  lVar2 = (s64)(0x50);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar1 + 2)));
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x18);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)())ext::FUN_180239770)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805db7b0
extern "C" void FUN_1805db7b0(u8 *param_1)
{
  s64 lVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  *(u32 *)(param_1 + 0x50) = 0;
  *param_1 = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10)), (u64)(local_28));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x20)), (u64)(local_28));
  *(u32 *)(param_1 + 0x40) = 0;
  lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x65d, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(s64 *)(param_1 + 0x48) = lVar1;
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x58)), 0x1e, 0x80100, 0, 0, 0, (u64)(*(s64 *)(param_1 + 0x48) + 0x50), (u64)(*(s64 *)(param_1 + 0x48)));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805db8e0
extern "C" void FUN_1805db8e0(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  u32 *puVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  puVar3 = (u32 *)((u32 *)(param_1 + 0xc));
  lVar2 = (s64)(0x50);
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    puVar3[0x11] = 0;
    *(u8 *)(puVar3 + -3) = 0;
    *puVar3 = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(puVar3 + 1)), (u64)(local_28));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(puVar3 + 5)), (u64)(local_28));
    puVar3[0xd] = 0;
    lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x65d, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *(s64 *)(puVar3 + 0xf) = lVar1;
    if (lVar1 != 0) {
      *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
      ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar3 + 0x13)), 0x1e, 0x80100, 0, 0, 0, (u64)(*(s64 *)(puVar3 + 0xf) + 0x50), (u64)(*(s64 *)(puVar3 + 0xf)));
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(puVar3 + 0x13), 0);
    }
    puVar3 = (u32 *)(puVar3 + 0x30);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1805dba50
extern "C" u8 FUN_1805dba50()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (u8)((iVar1 - 6U <= 1));
}

namespace ext { extern u8 DAT_180670660[]; }
// FUNCTION: MAIN 0x1805dd890
extern "C" void FUN_1805dd890(char *param_1, u8 *param_2, float param_3)
{
  char *pcVar1;
  u32 uVar2;
  u64 uVar3;
  float fVar4;
  uVar3 = (u64)(0);
  pcVar1 = (char *)(param_1);
  do {
    if (*pcVar1 != '\0') {
      fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(param_2), (u64)((u8 *)(param_1 + uVar3 * 0xc0 + 0x10))));
      if (fVar4 < param_3) {
        pcVar1[5] = '\x01';
      }
    }
    uVar2 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar2);
    pcVar1 = (char *)(pcVar1 + 0xc0);
  } while (uVar2 < 0x50);
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805dd910
extern "C" void FUN_1805dd910(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  d2cVec local_38 [3];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)(local_38));
  fVar1 = (float)(asinf(local_38[0].y));
  fVar1 = (float)(fVar1 + *(float *)(param_1 + 0xb0));
  fVar2 = (float)(-param_3);
  if ((-param_3 <= fVar1) && (fVar2 = param_3, fVar1 <= param_3)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb0) - fVar2);
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar1 = (float)(-1.0471976f);
  if ((-1.0471976f <= fVar2) && (fVar1 = 1.0471976f, fVar2 <= 1.0471976f)) {
    fVar1 = (float)(fVar2);
  }
  *(float *)(param_1 + 0xb0) = fVar1;
  fVar2 = (float)(atan2f(local_38[0].x,local_38[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - *(float *)(param_1 + 0xb4))));
  fVar2 = (float)(-param_4);
  if ((-param_4 <= fVar1) && (fVar2 = param_4, fVar1 <= param_4)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166ef0(); void FUN_180166f40(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1805dda40
extern "C" void FUN_1805dda40(char *param_1, u32 param_2, short param_3, u8 *param_4, u8 *param_5, u8 *param_6, u32 param_7, char param_8)
{
  u32 uVar1;
  char *pcVar3;
  u64 uVar2;
  uVar2 = (u64)(0);
  pcVar3 = (char *)(param_1);
  do {
    if (*pcVar3 == '\0') {
      pcVar3 = (char *)(param_1 + uVar2 * 0xc0);
      *(u32 *)(pcVar3 + 0x50) = param_2;
      pcVar3[0] = '\x01';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      *(float *)(pcVar3 + 8) = (float)(int)param_3;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x10)), (u64)(param_4));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x20)), (u64)(param_5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x30)), (u64)(param_6));
      *(u32 *)(pcVar3 + 0x40) = param_7;
      pcVar3[4] = param_8;
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar3 + 0x58), 0);
      *(u64 *)(pcVar3 + 0x98) = *(u64 *)(pcVar3 + 0x98) | 1;
      pcVar3[0x69] = '\x19';
      *(u32 *)(*(s64 *)(pcVar3 + 0x48) + 0xb8) = 0;
      *(u32 *)(*(s64 *)(pcVar3 + 0x48) + 0xb4) = 0;
      *(u32 *)(*(s64 *)(pcVar3 + 0x48) + 0xb0) = 0;
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x58)), 0x7fffffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x58)), 0xfffdffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x58)), 0xfffeffff);
      if (*(s64 *)(pcVar3 + 0x48) != 0) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(pcVar3 + 0x48) + 0xa8)), (u64)((u8 *)(pcVar3 + 0x10)));
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar3 + 0x48)));
      }
      return;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    pcVar3 = (char *)(pcVar3 + 0xc0);
  } while (uVar1 < 0x50);
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); }
// FUNCTION: MAIN 0x1805ddcc0
extern "C" void FUN_1805ddcc0(layout::em87 *self, char param_2)
{
  s64 lVar1;
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    if (param_2 == '\x01') {
      ((u64(*)(layout::em87 *))ext::FUN_18020d600)(self);
    }
    else {
      ((u64(*)(s64))ext::FUN_18020d3f0)((s64)(((u64)self)));
    }
  }
  if (param_2 == '\0') {
    ((u64(*)(s64))ext::FUN_18020d420)((s64)(((u64)self)));
  }
  return;
}
