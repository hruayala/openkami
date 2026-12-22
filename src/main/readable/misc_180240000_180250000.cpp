#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180240000_180250000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c2180[]; void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_18023f370(); }
// FUNCTION: MAIN 0x18024a520
extern "C" void FUN_18024a520(s64 param_1)
{
  u8 bVar1;
  u8 xo_AL;
  u32 uVar2;
  if (*(char *)(param_1 + 0x12b9) == '\x02') {
    if (*(char *)(param_1 + 0x14aa) == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x601;
      *(u8 *)(param_1 + 0x14aa) = 1;
      return;
    }
    if ((int)(u32)*(u8 *)(param_1 + 0x14ab) <= (int)*(char *)(param_1 + 0x14aa)) {
      *(u8 *)(param_1 + 0x14aa) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x1101;
      return;
    }
    bVar1 = (u8)(*(u8 *)(param_1 + 0x12b8));
  }
  else {
    bVar1 = (u8)(*(u8 *)(param_1 + 0x12b8));
  }
  if (bVar1 < 2) {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 0x201;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u8 *)(param_1 + 0xe36) = ((xo_AL & 1) + 1) * '\x02';
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x20201;
  if (*(char *)(param_1 + 0x10a2) != '\0') {
    if (((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)(param_1 + 0x10a3) < 2)) {
      ((u64(*)(s64))ext::FUN_18023f370)((s64)(param_1));
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x701;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
  }
  return;
}

namespace ext { extern u8 DAT_18067ecf0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18023f270(); }
// FUNCTION: MAIN 0x18024a9c0
extern "C" void FUN_18024a9c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18067ecf0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x59, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18023f270)((u64)(param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x18024c7d0
extern "C" void FUN_18024c7d0(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  float fVar3;
  cVar1 = (char)(*(char *)(param_1 + 0x14c4));
  if (cVar1 == '\0') {
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= (*(float *)(param_1 + 0xe50) + 60.0f) - 20.0f
       ) {
      *(u8 *)(param_1 + 0x14c4) = 1;
    }
    if (*(float *)(param_1 + 0xe50) + 80.0f <= *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      *(u8 *)(param_1 + 0x14c4) = 2;
    }
    goto LAB_18024c8c1;
  }
  if (cVar1 == '\x01') {
    fVar3 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (fVar3 < *(float *)(param_1 + 0xe50) + 60.0f + 10.0f) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3 + *(float *)(param_1 + 0x1080);
      goto LAB_18024c8c1;
    }
  }
  else {
    if (cVar1 != '\x02') goto LAB_18024c8c1;
    fVar3 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if ((*(float *)(param_1 + 0xe50) + 60.0f) - 10.0f < fVar3) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3 - *(float *)(param_1 + 0x1080);
      goto LAB_18024c8c1;
    }
  }
  *(u8 *)(param_1 + 0x14c4) = 0;
LAB_18024c8c1:
  lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
  fVar3 = (float)(sinf(*(float *)(param_1 + 0x14c0)));
  *(float *)(lVar2 + 4) = fVar3 * 1.3f * *(float *)(param_1 + 0x1080) + *(float *)(lVar2 + 4);
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 0.06f + *(float *)(param_1 + 0x14c0))));
  *(float *)(param_1 + 0x14c0) = fVar3;
  return;
}

namespace ext { extern u8 DAT_18067ef88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18023f270(); }
// FUNCTION: MAIN 0x18024c950
extern "C" void FUN_18024c950(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18067ef88);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x5a, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18023f270)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_18067f458[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18023f270(); }
// FUNCTION: MAIN 0x18024f020
extern "C" void FUN_18024f020(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18067f458);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x5c, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18023f270)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18067f6e0[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18024faf0 { B_18024faf0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18024faf0(); }; struct D_18024faf0 : B_18024faf0 { D_18024faf0(); }; }
// FUNCTION: MAIN 0x18024faf0
d2eh::D_18024faf0::D_18024faf0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067f6e0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x236));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x243));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x256)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 600)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x270));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x290)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x292)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x294)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x296)));
}
