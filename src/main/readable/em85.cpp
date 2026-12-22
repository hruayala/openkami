#include "auto/d2auto.h"
#include "game/layout/em85.h"
// Readable source of em85: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805c5b70(); }
// FUNCTION: MAIN 0x1805c5c80
extern "C" u64 FUN_1805c5c80(layout::em85 *self, u64 param_2)
{
  ((u64(*)(layout::em85 *))ext::FUN_1805c5b70)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x34d0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1805c5cc0
extern "C" float FUN_1805c5cc0(layout::em85 *self, int param_2, int param_3)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(((s64 *)self)), '\0');
  self->m_1148 = (int)((s64 *)self)[0x229] + param_3;
  self->m_e44 = self->m_e44 - (int)(float)param_2;
  if ((self->m_e44 < 2) && (self->m_3444 < 3)) {
    (*(u32 *)&self->m_e44) = 1;
  }
  return (float)((float)param_2);
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_18023b0f0(); }
// FUNCTION: MAIN 0x1805c5d40
extern "C" u64 FUN_1805c5d40(layout::em85 *self)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (self->m_e44 < 1) {
    if (2 < self->m_3444) {
      self->m_e72 = self->m_e72 | 0x210;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xd6, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, short))ext::FUN_18023b0f0)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), 0x3c);
      self->m_e34 = 0x103;
      self->m_128a = self->m_128a & 0xfff7;
      return (u64)(1);
    }
    (*(u32 *)&self->m_e44) = 1;
  }
  return (u64)(0);
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805c6330
extern "C" void FUN_1805c6330(layout::em85 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xdd, 0x22, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805c6360
extern "C" void FUN_1805c6360(layout::em85 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xdd, 0x21, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1802da3d0(); void FUN_1803fc240(); void FUN_1805c76a0(); void FUN_1805c7a70(); }
// FUNCTION: MAIN 0x1805c7450
extern "C" void FUN_1805c7450(s64 *param_1)
{
  char cVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(param_1), '\0');
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805c76a0)((s64)((s64)param_1));
      goto LAB_1805c74b1;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64 *))ext::FUN_1805c7a70)((s64 *)(param_1));
      goto LAB_1805c74b1;
    }
  }
  *(u32 *)((s64)param_1 + 0xe34) = 1;
  *(u16 *)((s64)param_1 + 0x128a) = *(u16 *)((s64)param_1 + 0x128a) & 0xfff7;
LAB_1805c74b1:
  if (*(char *)((s64)param_1 + 0x3415) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_1802da3d0(); void FUN_18047f800(); void FUN_1805c7ce0(); }
// FUNCTION: MAIN 0x1805c74d0
extern "C" void FUN_1805c74d0(s64 param_1)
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
    ((u64(*)(s64, float))ext::FUN_1805c7ce0)((s64)(param_1), (float)(xin_XMM1_Da));
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
  }
  if (*(char *)(param_1 + 0x3415) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805cb970
extern "C" void FUN_1805cb970(layout::em85 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xdd, param_3, param_4);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x11a0));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1208));
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_34c0));
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x13c8));
  lVar2 = (s64)(0x28);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar1 + 2)));
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x1a);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)())ext::FUN_180239770)();
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1805cba30
extern "C" void FUN_1805cba30(s64 param_1)
{
  if ((0 < *(int *)(param_1 + 0x34b0)) &&
     ((int)*(float *)(param_1 + 0x1334) != (int)*(float *)(param_1 + 0x1338))) {
    *(int *)(param_1 + 0x34b0) = *(int *)(param_1 + 0x34b0) + -1;
  }
  if ((*(int *)(param_1 + 0x34b0) == 0) && (*(char *)(param_1 + 0x34b8) == '\0')) {
    *(u8 *)(param_1 + 0x34b8) = 1;
    ((u64(*)(u64, u16, u64, u32, u32))ext::FUN_18044ea00)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x2d, (u64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 8;
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xdd, 7, (u64)(param_1), 0, 1, 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805cc110
extern "C" void FUN_1805cc110(u8 *param_1)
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
// FUNCTION: MAIN 0x1805cc240
extern "C" void FUN_1805cc240(s64 param_1)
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

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807cda88[]; extern u8 DAT_1807cda8c[]; extern u8 DAT_1807cda90[]; extern u8 DAT_1807cda94[]; extern u8 DAT_1807cda98[]; extern u8 DAT_1807cda9c[]; extern u8 DAT_1807cdaa0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c0[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_1801bde90(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044ea00(); void FUN_18044ea60(); void FUN_1805ccd90(); void FUN_1805ccf70(); }
// FUNCTION: MAIN 0x1805cc3e0
extern "C" void FUN_1805cc3e0(char *param_1, s64 param_2)
{
  D2Buf<248> d2fr_f8_b;
  float *pfVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u32 in_stack_fffffffffffffeec;
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_f8_b.w);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 16);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 32);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 48);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_f8_b.w + 64);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 80);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 96);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 112);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_f8_b.w + 128);
  d2cVec *const local_68 = (d2cVec *)((u8 *)d2fr_f8_b.w + 144);
  in_stack_fffffffffffffeec = (u32)(0);
  if ((*param_1 != '\0') && (*(s64 *)(param_1 + 0x48) != 0)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    iVar3 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0));
    if (iVar3 != 0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_a8));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
      ((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_b8), 6, (s64)(param_1 + 0x10));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(0.0f), (float)(0.0f), (float)(0.1f), (float)(1.0f));
      ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(&local_f8), (u64)(&local_f8), (float)(local_78.y));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_d8), (u64)(&local_f8));
    }
    if (((*(u32*)ext::DAT_180b6b2c0) >> 9 & 1) != 0) {
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 8);
    }
    fVar6 = (float)(*(float *)(param_2 + 0x1080) + *(float *)(param_1 + 0xc));
    *(float *)(param_1 + 0xc) = fVar6;
    if (*(float *)(param_1 + 8) <= fVar6 && fVar6 != *(float *)(param_1 + 8)) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
      *param_1 = '\0';
    }
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar6 = (float)((*(float*)ext::DAT_1807cda9c) + (*(float*)ext::DAT_1807cda98) + (*(float*)ext::DAT_1807cdaa0));
    if (*(float *)(param_1 + 0x14) <= -100.0f && *(float *)(param_1 + 0x14) != -100.0f) {
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 8);
    }
    if (*(int *)(param_1 + 0x50) - 1U < 3) {
      if (*(float *)(param_1 + 0xc) == 1.0f) {
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 1);
        *(u64 *)(param_1 + 0x98) = *(u64 *)(param_1 + 0x98) | 0x3000;
        pcVar5 = (d2cVec *)((d2cVec *)(param_1 + 0x10));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)(pcVar5));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(*(s64 *)(param_1 + 0x48) + 0xb0)), (u64)((d2cVec *)(param_1 + 0x20)));
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xdd, 9, (s64)(*(u64 *)(param_1 + 0x48)), 0, (u64)(CONCAT44(in_stack_fffffffffffffeec,2)), 0xffffffffffffffff);
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xdd, 10, (s64)(*(u64 *)(param_1 + 0x48)), 0, (u64)(CONCAT44(in_stack_fffffffffffffeec,3)), 0xffffffffffffffff);
        if (pcVar5 == (d2cVec *)0x0) {
          ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 200, (s64)(param_2), 0, 0);
        }
        else {
          ((u64(*)(s64, u16, s64, u32 *, u32, u32))ext::FUN_18044ea60)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 200, (s64)(param_2), (u32 *)((u32 *)pcVar5), 0, 0);
        }
      }
      if (param_1[1] == '\0') {
        pcVar5 = (d2cVec *)((d2cVec *)(param_1 + 0x10));
        fVar7 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(pcVar5), (u64)(*(d2cVec **)(lVar4 + 0xa8))));
        if (fVar7 < 150.0f) {
          param_1[1] = param_1[1] + '\x01';
          if (pcVar5 == (d2cVec *)0x0) {
            ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0xc9, (s64)(param_2), 0, 0);
          }
          else {
            ((u64(*)(s64, u16, s64, u32 *, u32, u32))ext::FUN_18044ea60)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc9, (s64)(param_2), (u32 *)((u32 *)pcVar5), 0, 0);
          }
        }
      }
      if (*param_1 == '\0') {
        ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x48)), 2, 2);
        ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x48)), 3, 0);
      }
      else {
        iVar3 = (int)(*(int *)(param_1 + 0x50));
        if (iVar3 == 1) {
          cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x58)));
          if ((cVar2 != '\0') || ((*(u32 *)(param_1 + 0xa8) >> 0x19 & 1) != 0)) {
            cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x58)));
            if (cVar2 != '\0') {
              ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xdd, 0x10, 0, (u64)((d2cVec *)(param_1 + 0x10)), 1.0f, 0xffffffff);
            }
            ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
            param_1[0xc] = '\0';
            param_1[0xd] = '\0';
            param_1[0xe] = '\0';
            param_1[0xf] = '\0';
            param_1[0x50] = '\x03';
            param_1[0x51] = '\0';
            param_1[0x52] = '\0';
            param_1[0x53] = '\0';
            pcVar5 = (d2cVec *)((d2cVec *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x30)), (u64)(pcVar5)));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(pcVar5));
            return;
          }
          if (param_1[4] == '\0') {
            if (*(float *)(param_1 + 0xc) <= (*(float*)ext::DAT_1807cda9c) + (*(float*)ext::DAT_1807cda98) && (*(float*)ext::DAT_1807cda9c) + (*(float*)ext::DAT_1807cda98) != *(float *)(param_1 + 0xc)) {
              ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(*(d2cVec **)(lVar4 + 0xa8)));
              pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(&local_f8), (u64)(*(d2cVec **)(param_2 + 0xa8))));
              fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
              if (fVar7 < 180.0f) {
                pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(&local_f8), (u64)(*(d2cVec **)(param_2 + 0xa8))));
                pcVar5 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(pcVar5), (u64)(local_68)));
                pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar5), (u64)(&local_c8), (float)(180.0f)));
                pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(*(d2cVec **)(param_2 + 0xa8)), (u64)(&local_e8), (u64)(pcVar5)));
                ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(pcVar5));
              }
            }
            fVar7 = (float)(*(float *)(param_1 + 0xc));
            fVar8 = (float)(0.0f);
            fVar9 = (float)(1.0f);
            if ((*(float*)ext::DAT_1807cda98) < fVar7) {
              fVar9 = (float)((fVar7 - (*(float*)ext::DAT_1807cda98)) * (*(float*)ext::DAT_1807cda94) + 1.0f);
            }
            if (fVar7 < fVar6) {
              if ((*(float*)ext::DAT_1807cda98) <= fVar7) {
                fVar6 = (float)((*(float*)ext::DAT_1807cda9c) + (*(float*)ext::DAT_1807cda98));
                if (fVar6 <= fVar7) {
                  if (fVar7 < fVar6 + (*(float*)ext::DAT_1807cdaa0)) {
                    fVar8 = (float)(1.0f - (fVar7 - fVar6) / (*(float*)ext::DAT_1807cdaa0));
                  }
                }
                else {
                  fVar8 = (float)(1.0f);
                }
              }
              else {
                fVar8 = (float)(0.0f);
              }
            }
            ((u64(*)(s64, u64, float, float))ext::FUN_1805ccd90)((s64)(*(s64 *)(param_1 + 0x48)), (u64)((d2cVec *)(param_1 + 0xc0)), (float)((*(float*)ext::DAT_1807cda88) * 0.017453292f * fVar8), (float)((*(float*)ext::DAT_1807cda8c) * 0.017453292f * fVar8));
            lVar4 = (s64)(*(s64 *)(param_1 + 0x48));
            ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(0.0f), (float)(0.0f), (float)((*(float*)ext::DAT_1807cda90) * fVar9), (float)(1.0f));
            ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)((u8 *)(lVar4 + 0x50)), (u64)(&local_f8));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x10)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)));
            ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(param_1 + 0x48)));
          }
          else {
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(&local_e8), (float)(*(float *)(param_2 + 0x1080))));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x10)), (u64)(pcVar5));
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x30)), (u64)(&local_e8), (float)(*(float *)(param_2 + 0x1080))));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(pcVar5));
            ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0x20)), (float)(*(float *)(param_1 + 0x40)));
            if (*(s64 *)(param_1 + 0x48) != 0) {
              ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10)));
            }
          }
          pcVar5 = (d2cVec *)((d2cVec *)(param_1 + 0x10));
          ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_2), (u64)(pcVar5), 30.0f, 2, 300, 0x80, 0x32, 0);
          if (0.0f < *(float *)(param_1 + 0x14) || *(float *)(param_1 + 0x14) == 0.0f) {
            return;
          }
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_f8), (u64)(pcVar5));
          local_f8.y = 0.0f;
          fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_f8)));
          if (600.0f <= fVar6) {
            return;
          }
          param_1[0x14] = '\0';
          param_1[0x15] = '\0';
          param_1[0x16] = '\0';
          param_1[0x17] = '\0';
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)(pcVar5));
          ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x48)), 2, 2);
          ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x48)), 3, 0);
          *(float *)(param_1 + 0xc) = *(float *)(param_1 + 8) - 5.0f;
          *(u32 *)(*(s64 *)(param_1 + 0x48) + 0xb8) = 0;
          *(u32 *)(*(s64 *)(param_1 + 0x48) + 0xb4) = 0;
          *(u32 *)(*(s64 *)(param_1 + 0x48) + 0xb0) = 0;
          ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(param_1 + 0x48)));
          param_1[0x50] = '\x02';
          param_1[0x51] = '\0';
          param_1[0x52] = '\0';
          param_1[0x53] = '\0';
          ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xdd, 0xb, (u64)(*(s64 *)(param_1 + 0x48)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), 1.0f, 0xffffffff);
        }
        else {
          if (iVar3 == 2) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10)));
            ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(param_1 + 0x48)));
            if (*(float *)(param_1 + 8) - 1.0f < *(float *)(param_1 + 0xc) || *(float *)(param_1 + 8) - 1.0f == *(float *)(param_1 + 0xc)) {
              return;
            }
            pfVar1 = (float *)((float *)(*(s64 *)(lVar4 + 0xa8) + 4));
            if (10.0f < *pfVar1 || *pfVar1 == 10.0f) {
              return;
            }
            ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_2), (u64)(param_1 + 0x10), 40.0f, 2, 300, 0x80, 0x32, 0);
            return;
          }
          if (iVar3 != 3) {
            return;
          }
          xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), 1));
          ((u64(*)(s64, u64, float, float))ext::FUN_1805ccd90)((s64)(*(s64 *)(param_1 + 0x48)), (u64)(*(d2cVec **)(xo_RAX + 0xa8)), (float)(3.1415927f), (float)(3.1415927f));
          if (3.0f < *(float *)(param_1 + 0xc)) {
            xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), 1));
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(xo_RAX_00 + 0xa8)), (u64)(&local_e8), (u64)((d2cVec *)(param_1 + 0x10))));
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar5), (u64)(&local_c8), (float)(0.008f)));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(pcVar5));
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(&local_e8), (float)(*(float *)(param_2 + 0x1080))));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x10)), (u64)(pcVar5));
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x30)), (u64)(&local_e8), (float)(*(float *)(param_2 + 0x1080))));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(pcVar5));
            ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0x20)), (float)(0.92f));
          }
          if (*(s64 *)(param_1 + 0x48) != 0) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10)));
          }
          xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), 1));
          fVar6 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x10)), (u64)(*(d2cVec **)(xo_RAX_01 + 0xa8))));
          if (80.0f <= fVar6) {
            return;
          }
          ((u64(*)(s64 *, u32))ext::FUN_1805ccf70)((s64 *)((s64 *)param_2), 6000);
          ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xdd, 0x1a, (u64)(*(s64 *)(param_1 + 0x48)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), 1.0f, 0xffffffff);
          *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 8);
        }
        if (param_1 + 0x10 == (char *)0x0) {
          ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0xca, (s64)(param_2), 0, 0);
        }
        else {
          ((u64(*)(s64, u16, s64, u32 *, u32, u32))ext::FUN_18044ea60)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xca, (s64)(param_2), (u32 *)((u32 *)(param_1 + 0x10)), 0, 0);
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805ccd90
extern "C" void FUN_1805ccd90(s64 param_1, u8 *param_2, float param_3, float param_4)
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

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1805cd0c0
extern "C" void FUN_1805cd0c0(layout::em85 *self, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    if (param_2 == '\x01') {
      ((u64(*)(layout::em85 *))ext::FUN_18020d600)(self);
    }
    else {
      ((u64(*)(s64))ext::FUN_18020d3f0)((s64)(((u64)self)));
    }
  }
  if (param_2 == '\0') {
    ((u64(*)(s64))ext::FUN_18020d420)((s64)(((u64)self)));
  }
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 2));
  ((u64(*)(s64, char))ext::FUN_1803de510)((s64)(uVar2), 0);
  ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0);
  if (param_2 != '\0') {
    ((u64(*)(s64))ext::FUN_18020d670)((s64)(((u64)self)));
  }
  return;
}
