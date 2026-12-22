#include "auto/d2auto.h"
#include "game/layout/cSubScrFude.h"
// Readable source of cSubScrFude: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b8260(); void FUN_180421ed0(); void FUN_180432720(); }
// FUNCTION: MAIN 0x180421e20
extern "C" void FUN_180421e20(s64 param_1)
{
  if (*(s64 *)(param_1 + 8) != 0) {
    if ((u8)(*(char *)(param_1 + 0x50) - 1U) < 2) {
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0xb0));
    }
    if (*(char *)(param_1 + 0x50) == '\x01') {
      ((u64(*)(s64))ext::FUN_180421ed0)((s64)(param_1));
      return;
    }
    if (((*(char *)(param_1 + 0x50) == '\x02') && (*(char *)(param_1 + 0x51) == '\x02')) &&
       (*(s64 *)(param_1 + 0xe0) != 0)) {
      ((u64(*)(s64))ext::FUN_180432720)((s64)(param_1 + 0x60));
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x18));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_180b6ac48[]; void FUN_1801b8750(); void FUN_1803e2890(); void FUN_180422620(); void FUN_180422b70(); }
// FUNCTION: MAIN 0x180422020
extern "C" void FUN_180422020(s64 param_1, int param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  u8 *puVar3;
  char cVar4;
  u64 uVar5;
  s64 lVar6;
  float fVar7;
  lVar6 = (s64)((s64)param_2);
  if ((*(u32*)ext::DAT_180b6ac48) == 0) {
    uVar5 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 6, 0xe));
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3), (float)(param_4 - *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) * 80.0f), (float)(65.0f), (float)(40.0f), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3efae148, 0x80808080, (float)(1.0f), 0);
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3), (float)(*(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) * 100.0f + param_4), (float)(65.0f), (float)(40.0f), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3efae148, 0x80808080, (float)(1.0f), 0);
    cVar4 = (char)(((bool(*)(u64, u32))ext::FUN_180422b70)((u64)(param_1), (u32)((u32)*(u8 *)(lVar6 + 0x101 + param_1))));
    if (cVar4 != '\0') {
      uVar5 = (u64)(((u64(*)(u64, u32))ext::FUN_180422620)((u64)(param_1), (u32)((u32)*(u8 *)(lVar6 + 0x101 + param_1))));
      ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3), (float)(param_4), (float)(165.0f), (float)(32.0f), (float)(1.5707964f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
    }
    uVar5 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 6, 0xe));
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3), (float)(param_4), (float)(40.0f), (float)(180.0f), (float)(0.0f), 0x3c23d70a, 0x3f000000, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
  }
  else {
    uVar5 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 6, 0xe));
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
    fVar1 = (float)(*(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c));
    fVar2 = (float)(*(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x18));
    fVar7 = (float)(fVar1 * 0.0f + param_4);
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x18) = fVar1;
    *(float *)(puVar3 + 0x1c) = fVar2;
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3 - fVar2 * 80.0f), (float)(fVar7), (float)(65.0f), (float)(40.0f), (float)(-1.5707964f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3efae148, 0x80808080, (float)(1.0f), 0);
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(fVar2 * 100.0f + param_3), (float)(fVar7), (float)(65.0f), (float)(40.0f), (float)(-1.5707964f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3efae148, 0x80808080, (float)(1.0f), 0);
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x18) = fVar2;
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = fVar1;
    cVar4 = (char)(((bool(*)(u64, u32))ext::FUN_180422b70)((u64)(param_1), (u32)((u32)*(u8 *)(lVar6 + 0x101 + param_1))));
    if (cVar4 != '\0') {
      uVar5 = (u64)(((u64(*)(u64, u32))ext::FUN_180422620)((u64)(param_1), (u32)((u32)*(u8 *)(lVar6 + 0x101 + param_1))));
      ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3), (float)(param_4), (float)(165.0f), (float)(32.0f), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
    }
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x18) = fVar1;
    *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = fVar2;
    uVar5 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 6, 0xe));
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(param_3), (float)(param_4), (float)(40.0f), (float)(180.0f), (float)(1.5707964f), 0x3c23d70a, 0x3f000000, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_1801b55a0(); void FUN_180417bf0(); void FUN_180417d50(); void FUN_180422f50(); void FUN_180423070(); void FUN_180423360(); }
// FUNCTION: MAIN 0x180422dc0
extern "C" u32 FUN_180422dc0(layout::cSubScrFude *self)
{
  D2Buf<24> d2fr_18_b;
  char cVar1;
  u8 *puVar2;
  s32 MVar3;
  u8 *this_;
  u8 *pcVar4;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  ((s64(*)(s64))ext::FUN_180417d50)((s64)(((s64)self)));
  cVar1 = (char)(self->m_50);
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180422f50)((s64)(((s64)self)));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180423360)((s64)(((s64)self)));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_180423070)((s64)(((s64)self)));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(((s64)self) + 0xb0));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(((s64)self) + 0x18));
    puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x68) = 0;
    *(u64 *)(puVar2 + 0x60) = 0;
    self->m_48 = 0;
    ((u64(*)(s64))ext::FUN_180417bf0)((s64)(((s64)self)));
  }
  if ((u8)(self->m_50 - 1U) < 2) {
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(((s64)self) + 0xb0));
  }
  if (self->m_50 == '\x02') {
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(((s64)self) + 0x18));
  }
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar3 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (self->m_f4 != MVar3) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_10 = (s64)(((s64)self) + 0xb0);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 1, 0x20);
    self->m_f4 = MVar3;
  }
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (self->m_f0 != (u32)*(u16 *)(pcVar4 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(((s64)self) + 0xb0);
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 1, 0x20);
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    self->m_f0 = (u32)*(u16 *)(pcVar4 + 0x20c);
  }
  return (u32)(self->m_4c >> 0x1f);
}

namespace ext { extern u8 DAT_1806b1378[]; void FUN_180417cf0(); }
// FUNCTION: MAIN 0x180423680
extern "C" void FUN_180423680(s64 param_1)
{
  int iVar1;
  u64 *puVar2;
  ((u64(*)(s64, s64))ext::FUN_180417cf0)((s64)(param_1), (s64)((u64)(((u8 *)ext::DAT_1806b1378))));
  iVar1 = (int)(0);
  *(u8 *)(param_1 + 0x100) = 10;
  *(u32 *)(param_1 + 0xfc) = 0;
  *(u64 *)(param_1 + 0xe0) = 0;
  *(u8 *)(param_1 + 0x110) = 0;
  *(u32 *)(param_1 + 0x50) = 0;
  puVar2 = (u64 *)((u64 *)(param_1 + 0x101));
  *puVar2 = 0;
  *(u32 *)(param_1 + 0x109) = 0;
  *(u16 *)(param_1 + 0x10d) = 0;
  *(u8 *)(param_1 + 0x10f) = 0;
  do {
    *(char *)puVar2 = (char)iVar1;
    puVar2 = (u64 *)((u64 *)((s64)puVar2 + 1));
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 0x10);
  return;
}

namespace ext { extern u8 DAT_1807a8b50[]; extern u8 DAT_180b6ac48[]; void FUN_1803e0260(); void FUN_180422020(); }
// FUNCTION: MAIN 0x180423760
extern "C" void FUN_180423760(s64 param_1)
{
  u8 *puVar1;
  u8 *puVar2;
  u8 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  iVar4 = (int)(0);
  do {
    if ((*(u32*)ext::DAT_180b6ac48) == 0) {
      fVar6 = (float)((float)(iVar4 + -1) * 85.0f + *(float *)(param_1 + 0xfc));
      fVar5 = (float)(acosf((fVar6 - 256.0f) / 280.0f));
      fVar5 = (float)(sinf(fVar5));
      fVar5 = (float)(475.0f - fVar5 * 280.0f);
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f666666;
      *(u32 *)(puVar1 + 0x18) = 0x3f666666;
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x2c) = 0x3eb851ec;
      *(u32 *)(puVar1 + 0x28) = 0x3eb851ec;
      *(u32 *)(puVar1 + 0x24) = 0x3eb851ec;
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
      if (iVar4 == 4) {
        *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f8ccccd;
        *(u32 *)(puVar1 + 0x18) = 0x3f8ccccd;
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
        *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x2c) = 0x3f800000;
        *(u32 *)(puVar1 + 0x28) = 0x3f800000;
        *(u32 *)(puVar1 + 0x24) = 0x3f800000;
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x18) = 0x3f4ccccd;
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = 0x3f666666;
      puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
      *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x2c) = 0x3eb851ec;
      *(u32 *)(puVar3 + 0x28) = 0x3eb851ec;
      *(u32 *)(puVar3 + 0x24) = 0x3eb851ec;
      fVar6 = (float)((float)(iVar4 + -4) * 85.0f + 256.0f + *(float *)(param_1 + 0xfc));
      if ((*(u32*)ext::DAT_180b6ac48) == 0) {
        fVar5 = (float)(acosf((fVar6 - 256.0f) / 280.0f));
        fVar5 = (float)(sinf(fVar5));
        fVar5 = (float)(475.0f - fVar5 * 280.0f);
      }
      else {
        fVar5 = (float)((ABS((fVar6 - 256.0f) * 0.00390625f) * 200.0f + 195.0f) - 50.0f);
      }
      if (iVar4 == 4) {
        *(u32 *)(puVar1 + 0x18) = 0x3f800000;
        *(u32 *)(puVar2 + 0x1c) = 0x3fa66666;
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
        *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x2c) = 0x3f800000;
        *(u32 *)(puVar1 + 0x28) = 0x3f800000;
        *(u32 *)(puVar1 + 0x24) = 0x3f800000;
      }
    }
    ((u64(*)(s64, int, float, float))ext::FUN_180422020)((s64)(param_1), (int)(iVar4), (float)(fVar6), (float)(fVar5));
    iVar4 = (int)(iVar4 + 1);
  } while (iVar4 < 9);
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8b50[]; void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e2890(); void FUN_180422720(); void FUN_180422b70(); }
// FUNCTION: MAIN 0x180423a20
extern "C" void FUN_180423a20(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
  cVar1 = (char)(((bool(*)(u64, u32))ext::FUN_180422b70)((u64)(param_1), (u32)((u32)*(u8 *)(param_1 + 0x105))));
  if (cVar1 != '\0') {
    uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_180422720)((u64)(param_1), (u32)((u32)*(u8 *)(param_1 + 0x105))));
    ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar2), (float)(256.0f), (float)(380.0f), (float)(64.0f), (float)(64.0f), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
  }
  uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 6, 0xf));
  ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar2), (float)(256.0f), (float)(380.0f), (float)(80.0f), (float)(130.0f), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x3f7d70a4, 0x3f7d70a4, 0x80808080, (float)(1.0f), 0);
  return;
}
