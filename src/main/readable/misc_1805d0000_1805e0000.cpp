#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1805d0000_1805e0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805d4890
extern "C" void FUN_1805d4890(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x02')) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x53b0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x53c0) = param_3_f;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805d4aa0
extern "C" void FUN_1805d4aa0(s64 param_1, u8 *param_2, float param_3, char param_4)
{
  d2cVec *pcVar1;
  d2cVec local_28 [2];
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x53b0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x53c0) = param_3;
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805d4c50
extern "C" void FUN_1805d4c50(s64 param_1, u8 *param_2, float param_3)
{
  float fVar1;
  d2cVec local_28 [2];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar1 = (float)(atan2f(local_28[0].x,local_28[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 - *(float *)(param_1 + 0xb4))));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 * param_3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1806bc708[]; extern u8 DAT_180b6b2d8[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_1805d4e60(); void FUN_1805d4f60(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1805d4cc0
extern "C" u64 * FUN_1805d4cc0(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_1806bc708);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x236), 0xc0, 0x50, (u64)(((u64)ext::FUN_1805d4e60)), (u64)((u8 *)((u64)ext::FUN_1805d4f60)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x9b7), 0x68, 3, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x9de));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x9ed)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x9f0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x9f3), 0x18, 4, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa5e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa62)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa68)));
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xa5e)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0xa60) = (D2_TYPEOF(*(u32 *)(param_1 + 0xa60)))(0);
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xa62)), (u64)(pcVar1));
  *(u16 *)((s64)param_1 + 0x5334) = (D2_TYPEOF(*(u16 *)((s64)param_1 + 0x5334)))(0x100);
  (*(u64*)ext::DAT_180b6b2d8) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b2d8)))(param_1);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bc708[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1805d4f60(); void FUN_18065be30(); }
namespace d2eh { struct B_1805d4ea0 { ~B_1805d4ea0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805d4ea0 : B_1805d4ea0 { ~D_1805d4ea0(); }; }
// FUNCTION: MAIN 0x1805d4ea0
d2eh::D_1805d4ea0::~D_1805d4ea0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bc708);
  (*(u64*)ext::DAT_180b6b2d8) = 0;
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x9f3), 0x18, 4, (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x9f0)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x9ed)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x9de));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x9b7), 0x68, 3, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x236), 0xc0, 0x50, (u64)((u8 *)((u64)ext::FUN_1805d4f60)));
  return;
}

namespace ext { void FUN_1805d4f60(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1805d4f70
extern "C" void FUN_1805d4f70(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xc0, 0x50, (u64)((u8 *)((u64)ext::FUN_1805d4f60)));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805d65f0
extern "C" void FUN_1805d65f0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0), (float)(0.0), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x52dc) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xdf, 0x30, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x50301;
    *(u32 *)(param_1 + 0x11a0) = 0;
    *(u64 *)(param_1 + 0x52dc) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18019c730(); void FUN_18020cf90(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805d67d0
extern "C" void FUN_1805d67d0(s64 param_1)
{
  float *pfVar1;
  char xo_AL;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(param_1 + 0x5350) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x52dc) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 3.1415927f * *(float *)(param_1 + 0xf54)));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 80.0f), (float)(pfVar1[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffe;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 1;
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_180238df0(); void FUN_180239420(); }
// FUNCTION: MAIN 0x1805d6930
extern "C" void FUN_1805d6930(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 1);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x52dc) = 0;
    *(u32 *)(param_1 + 0x235) = 0;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u16 *)((s64)param_1 + 0xe36) = 2;
      *(u64 *)((s64)param_1 + 0x52dc) = 0;
      return;
    }
    break;
  case 2:
    *(u16 *)((s64)param_1 + 0xe36) = 3;
    *(u64 *)((s64)param_1 + 0x52dc) = 0;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL_00 != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u16 *)((s64)param_1 + 0xe36) = 4;
      *(u64 *)((s64)param_1 + 0x52dc) = 0;
      return;
    }
    break;
  case 4:
    *(u16 *)((s64)param_1 + 0xe36) = 5;
    *(u64 *)((s64)param_1 + 0x52dc) = 0;
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 1;
      *(u32 *)(param_1 + 0x234) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1804ba080(); void FUN_1805da9a0(); }
// FUNCTION: MAIN 0x1805d9c20
extern "C" void FUN_1805d9c20(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  u8 *pcVar2;
  float fVar3;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1) +
                  (s64)puVar1), 0xf, (float)(1.0), (float)(0.0), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x52dc) = 0;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u32(*)(s64, char))ext::FUN_1805da9a0)((s64)(param_1), 1);
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)(param_1 + 0x52f0)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if ((fVar3 < 100.0) || (900 < (int)*(float *)(param_1 + 0x52dc))) {
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)(param_1 + 0x52f0))));
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(pcVar2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x52f0)), (u64)(pcVar2));
    *(u32 *)(param_1 + 0x5300) = 0x3e0efa35;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_180239420(); void FUN_1804ba080(); void FUN_1805da9a0(); }
// FUNCTION: MAIN 0x1805da7d0
extern "C" void FUN_1805da7d0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1) +
                  (s64)puVar1), 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x52dc) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u32(*)(s64, int))ext::FUN_1805da9a0)((s64)(param_1), 0);
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)(param_1 + 0x52f0)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if ((fVar2 < 50.0f) || (900 < (int)*(float *)(param_1 + 0x52dc))) {
    *(u8 *)(param_1 + 0x52d4) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x301;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805ddef0
extern "C" void FUN_1805ddef0(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x02')) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x52f0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x5300) = param_3_f;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805de030
extern "C" void FUN_1805de030(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x52f0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x5300) = param_3_f;
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805de130
extern "C" void FUN_1805de130(s64 param_1, u8 *param_2, float param_3)
{
  float fVar1;
  d2cVec local_28 [2];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar1 = (float)(atan2f(local_28[0].x,local_28[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 - *(float *)(param_1 + 0xb4))));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 * param_3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1806bc950[]; extern u8 DAT_180b6b2d8[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_1805de370(); void FUN_1805de4b0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1805de1a0
extern "C" u64 * FUN_1805de1a0(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_1806bc950);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x237));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x244), 0x68, 2, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x25e), 0x68, 2, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x278));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x287)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x28a)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x28d), 0x18, 6, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x2fa), 0xd0, 0x28, (u64)(((u64)ext::FUN_1805de370)), (u64)((u8 *)((u64)ext::FUN_1805de4b0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x70e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x712)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x71a)));
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x70e)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0x710) = (D2_TYPEOF(*(u32 *)(param_1 + 0x710)))(0);
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x712)), (u64)(pcVar1));
  *(u16 *)((s64)param_1 + 0x38cc) = (D2_TYPEOF(*(u16 *)((s64)param_1 + 0x38cc)))(0x100);
  (*(u64*)ext::DAT_180b6b2d8) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b2d8)))(param_1);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x1805de370
extern "C" s64 FUN_1805de370(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xc0)));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_1806bc950[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1805de4b0(); void FUN_18065be30(); }
namespace d2eh { struct B_1805de3d0 { ~B_1805de3d0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805de3d0 : B_1805de3d0 { ~D_1805de3d0(); }; }
// FUNCTION: MAIN 0x1805de3d0
d2eh::D_1805de3d0::~D_1805de3d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bc950);
  (*(u64*)ext::DAT_180b6b2d8) = 0;
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x2fa), 0xd0, 0x28, (u64)((u8 *)((u64)ext::FUN_1805de4b0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x28d), 0x18, 6, (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x28a)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x287)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x278));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x25e), 0x68, 2, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x244), 0x68, 2, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x237));
  return;
}

namespace ext { void FUN_1805de4b0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1805de4c0
extern "C" void FUN_1805de4c0(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xd0, 0x28, (u64)((u8 *)((u64)ext::FUN_1805de4b0)));
  return;
}
