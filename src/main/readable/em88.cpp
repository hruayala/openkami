#include "auto/d2auto.h"
#include "game/layout/em88.h"
// Readable source of em88: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805de3d0(); }
// FUNCTION: MAIN 0x1805de4f0
extern "C" u64 FUN_1805de4f0(layout::em88 *self, u64 param_2)
{
  ((u64(*)(layout::em88 *))ext::FUN_1805de3d0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x3940);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1805dedd0
extern "C" float FUN_1805dedd0(layout::em88 *self, int param_2, int param_3)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(((s64 *)self)), '\x01');
  self->m_1148 = (int)((s64 *)self)[0x229] + param_3;
  self->m_e44 = self->m_e44 - (int)(float)param_2;
  if ((self->m_e44 < 2) && (self->m_38c4 < 3)) {
    (*(u32 *)&self->m_e44) = 1;
  }
  return (float)((float)param_2);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180170830(); void FUN_18044a160(); }
// FUNCTION: MAIN 0x1805dee50
extern "C" u64 FUN_1805dee50(layout::em88 *self)
{
  if (self->m_e44 < 1) {
    if (2 < self->m_38c4) {
      ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0);
      ((u64(*)(u32))ext::FUN_180170830)(0x3e0045);
      self->m_e34 = 0x103;
      self->m_e72 = self->m_e72 | 0x210;
      self->m_11a0 = 0;
      return (u64)(1);
    }
    (*(u32 *)&self->m_e44) = 1;
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1807cdba0[]; extern u8 DAT_1807cdba4[]; extern u8 DAT_1807cdba8[]; void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805e1090
extern "C" void FUN_1805e1090(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u32 uVar1;
  s64 xo_RAX;
  u32 uVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u32 in_stack_ffffffffffffff9c;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  float &local_54 = *(float *)((u8 *)d2fr_58_b.w + 4);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u64 uVar2;
  in_stack_ffffffffffffff9c = (u32)(0);
  iVar5 = (int)(*(int *)(param_1 + 0x38e0));
  if (iVar5 < 0x1c3) {
    fVar9 = (float)(*(float *)(param_1 + 0x1080) + *(float *)(param_1 + 0x38a8));
    fVar6 = (float)(700.0f);
    fVar7 = (float)((float)*(int *)(param_1 + 0x1020));
    fVar8 = (float)((float)*(int *)(param_1 + 0xe44));
    *(float *)(param_1 + 0x38a8) = fVar9;
    if (fVar8 < fVar7 * 0.9f) {
      fVar6 = (float)(600.0f);
    }
    uVar1 = (u32)(2);
    if (fVar8 < fVar7 * 0.8f) {
      fVar6 = (float)(500.0f);
      uVar1 = (u32)(4);
    }
    if (fVar8 < fVar7 * 0.7f) {
      fVar6 = (float)(400.0f);
      uVar1 = (u32)(6);
    }
    if (fVar8 < fVar7 * 0.5f) {
      fVar6 = (float)(300.0f);
      uVar1 = (u32)(8);
    }
    if (fVar8 < fVar7 * 0.4f) {
      fVar6 = (float)(250.0f);
      uVar1 = (u32)(10);
    }
    if (400 < iVar5) {
      fVar6 = (float)(150.0f);
    }
    uVar3 = (u32)(10);
    if (iVar5 < 0x191) {
      uVar3 = (u32)(uVar1);
    }
    uVar2 = (u64)(0);
    if (fVar6 < fVar9) {
      *(u32 *)(param_1 + 0x38a8) = 0;
    }
    iVar5 = (int)((int)*(float *)(param_1 + 0x38a8));
    uVar1 = (u32)(iVar5 / 6);
    if ((((uVar1 < uVar3) && (*(float *)(param_1 + 0x38a8) < 60.0f)) && ((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858))) && (iVar5 % 6 == 0)) {
      fVar6 = (float)((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(((u8 *)ext::DAT_1807cdba8) + (u64)(uVar1 % 10) * 4) *
                                   0.017453292f + (*(float*)ext::DAT_1807cdba4) * 0.017453292f + *(float *)(param_1 + 0xb4)));
      fVar7 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_1807cdba0) * 0.017453292f)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(fVar7), (float)(fVar6), (float)(0.0f), (float)(1.0f));
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)(*(u8 **)(xo_RAX + 0xa8)));
      local_54 = (float)(local_54 + 5.0f);
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      pcVar4 = (char *)((char *)(param_1 + 0x17d0));
      do {
        if (*pcVar4 == '\0') {
          pcVar4 = (char *)((char *)(param_1 + 0x17d0) + uVar2 * 0xd0);
          pcVar4[0x50] = '\x01';
          pcVar4[0x51] = '\0';
          pcVar4[0x52] = '\0';
          pcVar4[0x53] = '\0';
          pcVar4[0] = '\x01';
          pcVar4[1] = '\0';
          pcVar4[2] = '\0';
          pcVar4[3] = '\0';
          pcVar4[8] = '\0';
          pcVar4[9] = '\0';
          pcVar4[10] = '\x16';
          pcVar4[0xb] = 'C';
          pcVar4[0xc] = '\0';
          pcVar4[0xd] = '\0';
          pcVar4[0xe] = '\0';
          pcVar4[0xf] = '\0';
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar4 + 0x10)), (u64)(local_58));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar4 + 0x20)), (u64)(local_48));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar4 + 0x30)), (u64)(local_38));
          pcVar4[0x40] = -0x5c;
          pcVar4[0x41] = 'p';
          pcVar4[0x42] = '}';
          pcVar4[0x43] = '?';
          pcVar4[4] = '\0';
          ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar4 + 0x58), 0);
          *(u32 *)(*(s64 *)(pcVar4 + 0x48) + 0xb8) = 0;
          *(u32 *)(*(s64 *)(pcVar4 + 0x48) + 0xb4) = 0;
          *(u32 *)(*(s64 *)(pcVar4 + 0x48) + 0xb0) = 0;
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar4 + 0x58)), 0x7fffffff);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar4 + 0x58)), 0xfffdffff);
          ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar4 + 0x58)), 0xfffeffff);
          if (*(s64 *)(pcVar4 + 0x48) != 0) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(pcVar4 + 0x48) + 0xa8)), (u64)((u8 *)(pcVar4 + 0x10)));
            ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar4 + 0x48)));
          }
          break;
        }
        uVar1 = (u32)((int)uVar2 + 1);
        uVar2 = (u64)((u64)uVar1);
        pcVar4 = (char *)(pcVar4 + 0xd0);
      } while (uVar1 < 0x28);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe0, 0xc, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_1802da3d0(); void FUN_18047f800(); void FUN_1805e2f00(); }
// FUNCTION: MAIN 0x1805e1d30
extern "C" void FUN_1805e1d30(s64 param_1)
{
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  if (*(char *)(param_1 + 0xe35) == '\0') {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
      *(u8 *)(param_1 + 0xe36) = 1;
    }
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64, float))ext::FUN_1805e2f00)((s64)(param_1), (float)(xin_XMM1_Da));
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  if (*(char *)(param_1 + 0x38cd) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805e8ed0
extern "C" void FUN_1805e8ed0(layout::em88 *self, u64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  u64 *puVar2;
  s64 lVar3;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xe0, param_3, param_4);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x11b8));
  lVar1 = (s64)(((s64)self) + 0x1220);
  lVar3 = (s64)(2);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar1));
    lVar1 = (s64)(lVar1 + 0x68);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_3928));
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_3930));
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_3938));
  puVar2 = (u64 *)((u64 *)(((s64)self) + 0x1818));
  lVar1 = (s64)(0x28);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar2 + 2)));
    if ((s64 *)*puVar2 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar2));
    }
    puVar2 = (u64 *)(puVar2 + 0x1a);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)())ext::FUN_180239770)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805e91b0
extern "C" void FUN_1805e91b0(u8 *param_1)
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
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x58)), 0x23, 0x80100, 0, 0, 0, (u64)(*(s64 *)(param_1 + 0x48) + 0x50), (u64)(*(s64 *)(param_1 + 0x48)));
    *(u64 *)(param_1 + 0x98) = *(u64 *)(param_1 + 0x98) | 7;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805e92e0
extern "C" void FUN_1805e92e0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  u64 *puVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  puVar3 = (u64 *)((u64 *)(param_1 + 0x98));
  lVar2 = (s64)(0x28);
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    *(u32 *)(puVar3 + -9) = 0;
    *(u8 *)(puVar3 + -0x13) = 0;
    *(u32 *)((s64)puVar3 + -0x8c) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(puVar3 + -0x11)), (u64)(local_28));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(puVar3 + -0xf)), (u64)(local_28));
    *(u32 *)(puVar3 + -0xb) = 0;
    uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x65d, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    puVar3[-10] = uVar1;
    if (uVar1 != 0) {
      *(u32 *)(uVar1 + 0xd40) = *(u32 *)(uVar1 + 0xd40) | 2;
      ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar3 + -8)), 0x23, 0x80100, 0, 0, 0, (u64)(puVar3[-10] + 0x50), (u64)(puVar3[-10]));
      *puVar3 = *puVar3 | 7;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(puVar3 + -8), 0);
    }
    puVar3 = (u64 *)(puVar3 + 0x1a);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805ea280
extern "C" void FUN_1805ea280(s64 param_1, u8 *param_2, float param_3, float param_4)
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

namespace ext { void FUN_180199500(); }
// FUNCTION: MAIN 0x1805ea3b0
extern "C" float FUN_1805ea3b0(s64 param_1, u32 param_2)
{
  u32 uVar1;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  *(u8 *)(param_1 + 0x390a) = 1;
  if ((*(char *)(param_1 + 0xe34) != '\x02') || (*(char *)(param_1 + 0xe35) != '\x04')) {
    xin_XMM0_Da = (float)((float)param_2 + *(float *)(param_1 + 0x3850));
    *(float *)(param_1 + 0x3850) = xin_XMM0_Da;
    if ((*(char *)(param_1 + 0x38e4) == '\0') && (150.0f <= xin_XMM0_Da)) {
      *(int *)(param_1 + 0x38fc) = *(int *)(param_1 + 0x38fc) + 1;
      *(u32 *)(param_1 + 0x3850) = 0;
      *(u32 *)(param_1 + 0x11a0) = 0;
      if (*(u32 *)(param_1 + 0x38fc) < 3) {
        *(u32 *)(param_1 + 0xe34) = 2;
      }
      else {
        *(u32 *)(param_1 + 0x38fc) = 0;
        *(u32 *)(param_1 + 0xe34) = 0x102;
        *(u32 *)(param_1 + 0x3850) = 0;
        *(u32 *)(param_1 + 0x11a8) = 0;
      }
      if (((*(u32 *)(*(s64 *)(param_1 + 0x3928) + 0xe68) & 0x400) != 0) && (xin_XMM0_Da = *(float *)(param_1 + 0x3860), 30.0f < xin_XMM0_Da)) {
        *(u32 *)(param_1 + 0x3860) = 0x41f00000;
      }
    }
  }
  uVar1 = (u32)(*(u32 *)(param_1 + 0x38c4));
  if (uVar1 < 3) {
    fVar2 = (float)(0.0f);
    if (uVar1 == 0) {
      fVar2 = (float)(0.1f);
    }
    if (uVar1 == 1) {
      fVar2 = (float)(0.2f);
    }
    if (1 < uVar1) {
      fVar2 = (float)((float)(uVar1 + 1) * 0.14f);
    }
    xin_XMM0_Da = (float)((float)*(int *)(param_1 + 0x1020) * fVar2);
    if (*(int *)(param_1 + 0xe44) < (int)((float)*(int *)(param_1 + 0x1020) - xin_XMM0_Da)) {
      xo_XMM0_Da = (float)(((float(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 6, 2, 7));
      *(u32 *)(param_1 + 0xe34) = 0x1801;
      *(u32 *)(param_1 + 0x11a0) = 0;
      xin_XMM0_Da = (float)(xo_XMM0_Da);
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); }
// FUNCTION: MAIN 0x1805ea600
extern "C" void FUN_1805ea600(layout::em88 *self, char param_2)
{
  s64 lVar1;
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    if (param_2 == '\x01') {
      ((u64(*)(layout::em88 *))ext::FUN_18020d600)(self);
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
