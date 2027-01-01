#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180480000_180490000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x1804808b0
extern "C" void FUN_1804808b0(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u16 *)(param_1 + 0x2e8) = 0xb;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u64 *)(param_1 + 0x250) = 0;
  *(u64 *)(param_1 + 0x25c) = 0;
  *(u32 *)(param_1 + 600) = 0;
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u32 *)(param_1 + 0x180) = 0xb;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
  (*(u32*)ext::DAT_1809c8714) = 0;
  (*(u32*)ext::DAT_1809c8718) = 0;
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480990
extern "C" void FUN_180480990(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0xb;
  if (*(short *)(param_1 + 0x2e8) != 0xb) {
    *(u64 *)(param_1 + 0x250) = 0;
    *(u64 *)(param_1 + 0x25c) = 0;
    *(u32 *)(param_1 + 600) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
  }
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  *(u16 *)(param_1 + 0x2e8) = 0xb;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480a70
extern "C" void FUN_180480a70(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u16 *)(param_1 + 0x2e8) = 0xc;
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0xc;
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480b00
extern "C" void FUN_180480b00(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0xd;
  if (*(short *)(param_1 + 0x2e8) != 0xd) {
    *(u64 *)(param_1 + 0x250) = 0;
    *(u64 *)(param_1 + 0x25c) = 0;
    *(u32 *)(param_1 + 600) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
  }
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  *(u16 *)(param_1 + 0x2e8) = 0xd;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480cc0
extern "C" void FUN_180480cc0(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0xf;
  if (*(short *)(param_1 + 0x2e8) != 0xf) {
    *(u64 *)(param_1 + 0x250) = 0;
    *(u64 *)(param_1 + 0x25c) = 0;
    *(u32 *)(param_1 + 600) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
  }
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  *(u16 *)(param_1 + 0x2e8) = 0xf;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480da0
extern "C" void FUN_180480da0(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0x10;
  if (*(short *)(param_1 + 0x2e8) != 0x10) {
    *(u64 *)(param_1 + 0x250) = 0;
    *(u64 *)(param_1 + 0x25c) = 0;
    *(u32 *)(param_1 + 600) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
  }
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  *(u16 *)(param_1 + 0x2e8) = 0x10;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480e80
extern "C" void FUN_180480e80(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0x11;
  if (*(short *)(param_1 + 0x2e8) != 0x11) {
    *(u64 *)(param_1 + 0x250) = 0;
    *(u64 *)(param_1 + 0x25c) = 0;
    *(u32 *)(param_1 + 600) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
  }
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  *(u16 *)(param_1 + 0x2e8) = 0x11;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180480f60
extern "C" void FUN_180480f60(s64 param_1, u64 param_2, float param_3_f, float param_4_f)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(float *)(param_1 + 0x424) = param_4_f;
  *(float *)(param_1 + 0x42c) = param_3_f;
  *(u64 *)(param_1 + 0x430) = param_2;
  *(u32 *)(param_1 + 0x180) = 0x12;
  if (*(short *)(param_1 + 0x2e8) != 0x12) {
    *(u64 *)(param_1 + 0x250) = 0;
    *(u64 *)(param_1 + 0x25c) = 0;
    *(u32 *)(param_1 + 600) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x270)), (u64)((u8 *)(param_1 + 400)));
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x280)), (u64)((u8 *)(param_1 + 0x1a0)));
  }
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  *(u16 *)(param_1 + 0x2e8) = 0x12;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_180481a10(); }
// FUNCTION: MAIN 0x1804811f0
extern "C" void FUN_1804811f0(s64 param_1, u8 param_2, s64 param_3, u64 param_4, u8 *param_5, float param_6, u32 param_7, char param_8)
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  if (param_3 != 0) {
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)(param_1), (u64)(param_3), (u64)(param_4), (u64)(param_5), (float)(param_6), (u16)((u16)param_7), (char)(param_8));
  }
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u8 *)(param_1 + 0x183) = param_2;
  *(u8 *)(param_1 + 0x181) = *(u8 *)(param_1 + 0x39a);
  *(u8 *)(param_1 + 0x180) = 0;
  *(u8 *)(param_1 + 0x182) = 0;
  *(u8 *)(param_1 + 0x2dc) = 4;
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x1804816b0
extern "C" void FUN_1804816b0(s64 param_1, u8 param_2, u8 param_3)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u32 *)(param_1 + 0x180) = 0x16;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
  *(u8 *)(param_1 + 0x1f9) = param_2;
  *(u8 *)(param_1 + 0x1fa) = 0;
  *(u8 *)(param_1 + 0x1fb) = param_3;
  return;
}

namespace ext { extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a82c8[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180481810
extern "C" float FUN_180481810(s64 param_1)
{
  float fVar1;
  int iVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  iVar2 = (int)((*(u8*)ext::DAT_180b6ac45) - 1);
  if ((*(float*)ext::DAT_180b6ac38) * 3.9f < *(float *)(lVar3 + 0xe48)) {
    fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a82c8) + (s64)iVar2 * 4));
    *(float *)(param_1 + 0x3ac) =
         (((*(float *)(lVar3 + 0xe48) - (*(float*)ext::DAT_180b6ac38) * 3.9f) *
           (*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) + (fVar1 - 1.0f)) -
         *(float *)(param_1 + 0x3ac)) * (*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) +
         *(float *)(param_1 + 0x3ac);
    return (float)(fVar1 - 1.0f);
  }
  fVar1 = (float)(*(float *)(param_1 + 0x3ac));
  *(float *)(param_1 + 0x3ac) =
       ((*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) - fVar1) *
       (*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) + fVar1;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a82c8[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1804818e0
extern "C" float FUN_1804818e0(s64 param_1)
{
  float fVar1;
  int iVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  iVar2 = (int)((*(u8*)ext::DAT_180b6ac45) - 1);
  if ((*(float*)ext::DAT_180b6ac38) * 3.9f < *(float *)(lVar3 + 0xe48)) {
    fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a82c8) + (s64)iVar2 * 4));
    *(float *)(param_1 + 0x3ac) =
         (((*(float *)(lVar3 + 0xe48) - (*(float*)ext::DAT_180b6ac38) * 3.9f) *
           (*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) + (fVar1 - 1.0f)) -
         *(float *)(param_1 + 0x3ac)) * (*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) +
         *(float *)(param_1 + 0x3ac);
    return (float)(fVar1 - 1.0f);
  }
  fVar1 = (float)(*(float *)(param_1 + 0x3ac));
  *(float *)(param_1 + 0x3ac) =
       ((*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) - fVar1) *
       (*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)iVar2 * 4) - 1.0f) + fVar1;
  return (float)(fVar1);
}

// FUNCTION: MAIN 0x1804819b0
extern "C" void FUN_1804819b0(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u8 *)(param_1 + 0x180) = param_2;
  *(u16 *)(param_1 + 0x181) = 0;
  *(u8 *)(param_1 + 0x183) = 0;
  if (param_2 <= 1) {
    *(u8 *)(param_1 + 0x181) = *(u8 *)(param_1 + 0x39a);
  }
  return;
}

namespace ext { extern u8 DAT_1806706a8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b66658[]; extern u8 DAT_180b6b2b0[]; void FUN_1801bce70(); void FUN_1802dbac0(); void FUN_180481b20(); void FUN_1804831b0(); }
// FUNCTION: MAIN 0x180481f60
extern "C" void FUN_180481f60(s64 param_1)
{
  D2Buf<280> d2fr_118_b;
  s64 lVar1;
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_118_b.w);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_118_b.w + 16);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 32);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 48);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 64);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 80);
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 96);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_118_b.w + 112);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_118_b.w + 176);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(param_1));
  if (*(char *)(param_1 + 0x2dc) == '\x02') {
    *(u8 *)(param_1 + 0x2dc) = 2;
    *(u8 *)(param_1 + 0x39a) = 2;
  }
  else {
    *(u8 *)(param_1 + 0x2dc) = 0;
    *(u8 *)(param_1 + 0x39a) = 0;
  }
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(0.0f), (float)(30.0f), (float)(-100.0f), (float)(1.0f));
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_c8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_d8));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(&local_c8), (float)(0.0f), (float)(*(float *)(lVar1 + 0xb4)), (float)(0.0f));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(&local_d8), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_f8), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  local_f8.y = local_f8.y + 23.0f;
  ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_a8), (u32 *)(*(u32 **)(lVar1 + 0xa8)), (u64)(&local_c8), (u64)(&local_d8), 0);
  *(u32 *)(param_1 + 0x1d0) = 0x42820000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_e8), (u64)(local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)(&local_e8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)(&local_f8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_e8), (u64)(&local_108), (u64)(&local_f8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_118));
  if ((local_108.x == 0.0f) && (local_108.z == 0.0f)) {
    local_118.y = 0.0f;
  }
  else {
    local_118.y = atan2f(local_108.x,local_108.z);
  }
  ((u64(*)(u64, float))(*(void **)ext::DAT_1806706a8))((u64)(local_68), (float)(-local_118.y));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_108), (u64)(local_68));
  if ((local_108.y == 0.0f) && (local_108.z == 0.0f)) {
    local_118.x = 0.0f;
  }
  else {
    local_118.x = atan2f(local_108.y,local_108.z);
    local_118.x = -local_118.x;
  }
  local_118.z = 0.0f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(&local_118));
  *(u32 *)(param_1 + 0x3bc) = 0;
  *(u16 *)(param_1 + 0x398) = 0;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_b8), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x380)), (u64)(&local_b8));
  ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x4000);
  return;
}

// FUNCTION: MAIN 0x180482240
extern "C" void FUN_180482240(s64 param_1, u64 param_2, u8 param_3)
{
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u16 *)(param_1 + 0x180) = 4;
  *(u8 *)(param_1 + 0x182) = 0;
  *(u8 *)(param_1 + 0x183) = param_3;
  *(u64 *)(param_1 + 0x430) = param_2;
  return;
}

namespace ext { extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a8330[]; extern u8 DAT_1807aa0d0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b65e18[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b124[]; void FUN_1802da570(); void FUN_1802dbac0(); void FUN_180483d50(); }
// FUNCTION: MAIN 0x1804829a0
extern "C" void FUN_1804829a0(s64 param_1, float param_2)
{
  u32 uVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(char *)(lVar2 + 0xe34) == '\x01') && (*(char *)(lVar2 + 0xe35) == '\0')) {
    if ((*(float *)(lVar2 + 0xe48) <= (*(float*)ext::DAT_180b6ac38) && (*(float*)ext::DAT_180b6ac38) != *(float *)(lVar2 + 0xe48))
       && ((*(u32*)ext::DAT_180b6b124) != 0)) {
      *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 4;
    }
  }
  else {
    *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) & 0xfffffffb;
  }
  uVar1 = (u32)(((u32(*)(s64, int))ext::FUN_180483d50)((s64)(((u8 *)ext::DAT_180b65dd0)), 7));
  if ((char)uVar1 == '\0') {
    if ((*(u32 *)(param_1 + 0x2fc) & 4) != 0) {
      return;
    }
    if ((*(u32 *)(lVar2 + 0x1010) & 0x4000) == 0) {
      if (*(char *)(lVar2 + 0x1145) == '\0') {
        fVar5 = (float)(*(float *)(param_1 + 0x1b0));
        fVar3 = (float)((*(float*)ext::DAT_1807aa0d0) * 0.017453292f + param_2);
        if ((int)*(u32 *)(param_1 + 0x2fc) < 0) {
          fVar6 = (float)(0.013962634f);
          fVar4 = (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
        }
        else {
          fVar6 = (float)(0.006981317f);
          fVar4 = (float)(*(float *)(((u8 *)ext::DAT_1807a8330) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
        }
        goto LAB_180482b12;
      }
      fVar6 = (float)(0.0034906585f);
      fVar3 = (float)(-0.34906584f);
      fVar4 = (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
    }
    else {
      fVar6 = (float)(0.008726646f);
      fVar3 = (float)(-0.2617994f);
      fVar4 = (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
    }
  }
  else {
    fVar6 = (float)(0.0052359877f);
    fVar3 = (float)(*(float *)((*(u64*)ext::DAT_180b65e18) + 0x24));
    fVar4 = (float)(*(float *)(((u8 *)ext::DAT_1807a82c0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  }
  fVar5 = (float)(*(float *)(param_1 + 0x1b0));
LAB_180482b12:
  fVar4 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(fVar3), (float)(fVar5), (float)(fVar4 - 1.0f), (float)(fVar6)));
  *(float *)(param_1 + 0x1b0) = fVar4;
  return;
}

namespace ext { extern u8 DAT_180670af0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180671178[]; extern u8 DAT_1809c8bc4[]; extern u8 DAT_1809c8bc8[]; extern u8 DAT_1809cf240[]; void FUN_1803e4b30(); void FUN_1803e5250(); void FUN_180472d90(); }
// FUNCTION: MAIN 0x1804831b0
extern "C" void FUN_1804831b0(u8 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  u8 *pcVar5;
  u64 *puVar6;
  float fVar7;
  float fVar8;
  D2Buf<128> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;
  fVar7 = (float)(tanf((*(float *)(param_1 + 0x1d0) * 3.1415927f) / 360.0f));
  ((u64(*)(u64, float, float, float, float, float, float, float, float, float))(*(void **)ext::DAT_180670af0))((u64)(param_1 + 0x100), (float)(448.0f / fVar7), (float)((*(float*)ext::DAT_1809c8bc8)), (float)((*(float*)ext::DAT_1809c8bc4)), (float)(2048.0f), (float)(2048.0f), (float)(1.0f), (float)(65535.0f), (float)(6.0f), (float)(60000.0f));
  *(u32 *)(param_1 + 0x100) = *(u32 *)(param_1 + 0x100) ^ 0x80000000;
  *(u32 *)(param_1 + 0x114) = *(u32 *)(param_1 + 0x114) ^ 0x80000000;
  ((u64(*)(s64))ext::FUN_180472d90)((s64)((s64)param_1));
  if (param_1[0x1f8] != (u8)0x0) {
    fVar7 = (float)(sinf(*(float *)(param_1 + 500)));
    *(float *)(param_1 + 0x174) = fVar7 * *(float *)(param_1 + 0x1e8) + *(float *)(param_1 + 0x174);
  }
  if (param_1[0x1e4] != (u8)0x0) {
    fVar7 = (float)(sinf(*(float *)(param_1 + 0x1e0)));
    *(float *)(param_1 + 0x170) = fVar7 * *(float *)(param_1 + 0x1d4) + *(float *)(param_1 + 0x170);
  }
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(param_1), (u64)(param_1 + 0x100), (u64)(param_1 + 0x140));
  ((u64(*)(u64, int, float, u64))ext::FUN_1803e5250)((u64)(((u8 *)ext::DAT_1809cf240)), 0, (float)(*(float *)(param_1 + 0x1d0)), (u64)(param_1 + 0x140));
  pcVar5 = (u8 *)((u8 *)((u8 *(*)(u64, int))ext::FUN_1803e4b30)((u64)(((u8 *)ext::DAT_1809cf240)), 0));
  puVar6 = (u64 *)((u64 *)((u8 *(*)(u64, int))ext::FUN_1803e4b30)((u64)(((u8 *)ext::DAT_1809cf240)), 4));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(pcVar5 + 0x80), (u64)(pcVar5), (u64)(pcVar5 + 0x40));
  uVar4 = (u64)(*(u64 *)(pcVar5 + 8));
  *puVar6 = *(u64 *)pcVar5;
  puVar6[1] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x18));
  puVar6[2] = *(u64 *)(pcVar5 + 0x10);
  puVar6[3] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x28));
  puVar6[4] = *(u64 *)(pcVar5 + 0x20);
  puVar6[5] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x38));
  puVar6[6] = *(u64 *)(pcVar5 + 0x30);
  puVar6[7] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x48));
  puVar6[8] = *(u64 *)(pcVar5 + 0x40);
  puVar6[9] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x58));
  puVar6[10] = *(u64 *)(pcVar5 + 0x50);
  puVar6[0xb] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x68));
  puVar6[0xc] = *(u64 *)(pcVar5 + 0x60);
  puVar6[0xd] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x78));
  puVar6[0xe] = *(u64 *)(pcVar5 + 0x70);
  puVar6[0xf] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x88));
  puVar6[0x10] = *(u64 *)(pcVar5 + 0x80);
  puVar6[0x11] = uVar4;
  uVar4 = (u64)(*(u64 *)(pcVar5 + 0x98));
  puVar6[0x12] = *(u64 *)(pcVar5 + 0x90);
  puVar6[0x13] = uVar4;
  uVar1 = (u32)(*(u32 *)(pcVar5 + 0xa4));
  uVar2 = (u32)(*(u32 *)(pcVar5 + 0xa8));
  uVar3 = (u32)(*(u32 *)(pcVar5 + 0xac));
  *(u32 *)(puVar6 + 0x14) = *(u32 *)(pcVar5 + 0xa0);
  *(u32 *)((s64)puVar6 + 0xa4) = uVar1;
  *(u32 *)(puVar6 + 0x15) = uVar2;
  *(u32 *)((s64)puVar6 + 0xac) = uVar3;
  uVar1 = (u32)(*(u32 *)(pcVar5 + 0xb4));
  uVar2 = (u32)(*(u32 *)(pcVar5 + 0xb8));
  uVar3 = (u32)(*(u32 *)(pcVar5 + 0xbc));
  *(u32 *)(puVar6 + 0x16) = *(u32 *)(pcVar5 + 0xb0);
  *(u32 *)((s64)puVar6 + 0xb4) = uVar1;
  *(u32 *)(puVar6 + 0x17) = uVar2;
  *(u32 *)((s64)puVar6 + 0xbc) = uVar3;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_88), (u64)(param_1 + 0x140));
  fVar7 = (float)(tanf((*(float *)(param_1 + 0x1d0) * 3.1415927f) / 360.0f));
  fVar8 = (float)(3072.0f / (448.0f / fVar7));
  fVar7 = (float)(2688.0f / (448.0f / fVar7));
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(param_1 + 0x80));
  *(u32 *)(param_1 + 0xa8) = 0x3f80068e;
  *(u32 *)(param_1 + 0xb8) = 0xc14004ea;
  *(u32 *)(param_1 + 0xac) = 0x3f800000;
  *(u32 *)(param_1 + 0xbc) = 0;
  *(float *)(param_1 + 0x80) = -12.0f / (fVar8 - -fVar8);
  *(float *)(param_1 + 0x94) = -12.0f / (fVar7 - -fVar7);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(param_1 + 0x80), (u64)(param_1 + 0x80), (u64)(local_88));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_88), (u64)(param_1 + 0x140));
  fVar7 = (float)(tanf((*(float *)(param_1 + 0x1d0) * 3.1415927f) / 360.0f));
  fVar7 = (float)(9600.0f / (448.0f / fVar7));
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(param_1 + 0xc0));
  *(u32 *)(param_1 + 0xe8) = 0x3f80068e;
  *(u32 *)(param_1 + 0xf8) = 0xc14004ea;
  *(u32 *)(param_1 + 0xec) = 0x3f800000;
  *(u32 *)(param_1 + 0xfc) = 0;
  fVar7 = (float)((12.0f / (fVar7 - -fVar7)) * -1.0f);
  *(float *)(param_1 + 0xc0) = fVar7;
  *(float *)(param_1 + 0xd4) = fVar7;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(param_1 + 0xc0), (u64)(param_1 + 0xc0), (u64)(local_88));
  return;
}

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66560[]; void FUN_1802dbac0(); void FUN_1803cedf0(); void FUN_18047f820(); void FUN_1804817a0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804835b0
extern "C" void FUN_1804835b0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  d2cVec *pcVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  if ((*(u8 *)(param_1 + 0x5a) & 0xfd) == 0) {
    if ((*(s64 *)(param_1 + 0x50) != 0) &&
       ((*(u8 *)(*(s64 *)(param_1 + 0x50) + 0x16) & 2) != 0)) {
      ((u64(*)(s64))ext::FUN_1804817a0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    }
    if (*(s64 *)(param_1 + 0x48) != 0) {
      if ((*(u8 *)(*(s64 *)(param_1 + 0x48) + 0x16) & 0x10) != 0) {
        pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(&local_28), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x70))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)), (u64)(pcVar2));
        pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(&local_28), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x60))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66370)), (u64)(pcVar2));
      }
      if ((*(u8 *)(*(s64 *)(param_1 + 0x48) + 0x16) & 4) == 0) {
        lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
        ((u64(*)(s64))ext::FUN_1803cedf0)((s64)(lVar1));
      }
      if ((*(u8 *)(*(s64 *)(param_1 + 0x48) + 0x16) & 0x20) != 0) {
        ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
      }
    }
    pcVar2 = (d2cVec *)((d2cVec *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66560)), (u64)(pcVar2));
    ((u64(*)(s64))ext::FUN_18047f820)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    *(u8 *)(param_1 + 0x5a) = 1;
  }
  else {
    *(u8 *)(param_1 + 0x5a) = 3;
  }
  *(u16 *)(param_1 + 0x58) = 0xffff;
  *(u64 *)(param_1 + 0x48) = 0;
  *(u64 *)(param_1 + 0x50) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; }
// FUNCTION: MAIN 0x180483900
extern "C" void FUN_180483900(s64 param_1)
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffff7fff);
  *(u8 *)(param_1 + 0x5b) = *(u8 *)(param_1 + 0x5b) | 1;
  *(u64 *)(param_1 + 0x50) = 0;
  *(u64 *)(param_1 + 0x48) = 0;
  *(u16 *)(param_1 + 0x58) = 0xffff;
  return;
}

namespace ext { void FUN_1801495f0(); void FUN_1801b19e0(); }
// FUNCTION: MAIN 0x180483970
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_180483970(u64 param_1, u8 param_2)
{
  D2Buf<24> d2fr_18_b;
  u8 auStack_38 [32];
  char *const local_18 = (char *)((u8 *)d2fr_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(u64, u64, u64))ext::FUN_1801495f0)((u64)(local_18), (u64)("V%02d"), (u64)((u64)param_2));
  return ((u64(*)(u64))ext::FUN_1801b19e0)((u64)(local_18));
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_180483dd0(); }
// FUNCTION: MAIN 0x180483a70
extern "C" void FUN_180483a70(u64 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffffbf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffff7fff);
  param_1[10] = 0;
  param_1[9] = 0;
  *(u16 *)(param_1 + 0xb) = 0xffff;
  *(u8 *)((s64)param_1 + 0x5b) = 0;
  ((u64(*)(u32 *))ext::FUN_180483dd0)((u32 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_180670dc8[]; }
// FUNCTION: MAIN 0x180483b00
extern "C" u8 FUN_180483b00(u16 *param_1, float *param_2, s64 param_3)
{
  D2Buf<184> d2fr_b8_b;
  u32 uVar1;
  int iVar2;
  u64 xo_RAX;
  float *pfVar3;
  u64 uVar4;
  char cVar5;
  float *pfVar6;
  u32 uVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  u8 auStack_d8 [32];
  float *const local_b8 = (float *)((u8 *)d2fr_b8_b.w);
  u32 &local_ac = *(u32 *)((u8 *)d2fr_b8_b.w + 12);
  float *const local_a8 = (float *)((u8 *)d2fr_b8_b.w + 16);
  u32 &local_9c = *(u32 *)((u8 *)d2fr_b8_b.w + 28);
  float *const local_98 = (float *)((u8 *)d2fr_b8_b.w + 32);
  u32 &local_8c = *(u32 *)((u8 *)d2fr_b8_b.w + 44);
  float *const local_88 = (float *)((u8 *)d2fr_b8_b.w + 48);
  u32 &local_7c = *(u32 *)((u8 *)d2fr_b8_b.w + 60);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_b8_b.w + 64);
  float &local_74 = *(float *)((u8 *)d2fr_b8_b.w + 68);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_b8_b.w + 80);
  float &local_64 = *(float *)((u8 *)d2fr_b8_b.w + 84);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_b8_b.w + 96);
  float &local_54 = *(float *)((u8 *)d2fr_b8_b.w + 100);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_b8_b.w + 112);
  if ((((*(u8 *)((s64)param_1 + 0xd) & 1) == 0) || (fVar10 = param_2[1], fVar10 < *(float *)(param_1 + 2))) || (*(float *)(param_1 + 4) <= fVar10 && fVar10 != *(float *)(param_1 + 4))) {
    local_48 = (u64)(local_48 & 0xffffffffffffff00);
  }
  else {
    local_88[0] = *(float *)(param_1 + 0xc) - *param_2;
    local_88[1] = 0.0f;
    local_7c = (u32)(0x3f800000);
    local_88[2] = *(float *)(param_1 + 0xe) - param_2[2];
    fVar10 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)((u8 *)local_88)));
    if (fVar10 < *(float *)(param_1 + 0x10) || fVar10 == *(float *)(param_1 + 0x10)) {
      uVar7 = (u32)(0);
      pfVar6 = (float *)((float *)(param_3 + (u64)*param_1 * 8));
      uVar1 = (u32)(param_1[1] - 2);
      pfVar8 = (float *)(pfVar6 + ((u64)param_1[1] - 1) * 2);
      if (0 < (int)uVar1) {
        do {
          if ((uVar7 & 1) == 0) {
            pfVar3 = (float *)(pfVar6);
            pfVar6 = (float *)(pfVar6 + 2);
            pfVar9 = (float *)(pfVar8);
          }
          else {
            pfVar9 = (float *)(pfVar8 + -2);
            pfVar3 = (float *)(pfVar8);
          }
          local_98[0] = *param_2;
          local_98[2] = param_2[2];
          local_b8[0] = *pfVar3 - local_98[0];
          local_b8[1] = 0.0f;
          local_b8[2] = pfVar3[1] - local_98[2];
          local_ac = (u32)(0x3f800000);
          local_a8[0] = *pfVar6 - local_98[0];
          local_a8[1] = 0.0f;
          local_a8[2] = pfVar6[1] - local_98[2];
          local_9c = (u32)(0x3f800000);
          local_98[0] = *pfVar9 - local_98[0];
          local_98[1] = 0.0f;
          local_98[2] = pfVar9[1] - local_98[2];
          local_8c = (u32)(0x3f800000);
          ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(local_78), (u64)((u8 *)local_b8), (u64)((u8 *)local_a8));
          cVar5 = (char)('\x01');
          if (local_74 < 0.0f) {
            cVar5 = (char)(-1);
          }
          ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(local_68), (u64)((u8 *)local_a8), (u64)((u8 *)local_98));
          iVar2 = (int)(1);
          if (local_64 < 0.0f) {
            iVar2 = (int)(-1);
          }
          if (cVar5 == iVar2) {
            xo_RAX = (u64)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(local_58), (u64)((u8 *)local_98), (u64)((u8 *)local_b8)));
            uVar4 = (u64)(1);
            if (local_54 < 0.0f) {
              uVar4 = (u64)(0xffffffff);
            }
            if ((int)cVar5 == (int)uVar4) {
              return (u8)((1));
            }
          }
          uVar7 = (u32)(uVar7 + 1);
          uVar1 = (u32)(param_1[1] - 2);
          pfVar8 = (float *)(pfVar9);
        } while ((int)uVar7 < (int)uVar1);
      }
      local_48 = (u64)((u64)uVar1 & 0xffffffffffffff00);
    }
    else {
      local_48 = (u64)(xo_RAX & 0xffffffffffffff00);
    }
  }
  return (u8)(local_48);
}

// FUNCTION: MAIN 0x180483d90
extern "C" bool FUN_180483d90(s64 param_1, char param_2, int param_3)
{
  int iVar1;
  if (*(char *)(param_1 + 0x58) == param_2) {
    iVar1 = (int)(0);
    if (*(char *)(param_1 + 0x59) != param_2) {
      iVar1 = (int)(2);
    }
    return (bool)(param_3 == iVar1);
  }
  iVar1 = (int)(3);
  if (*(char *)(param_1 + 0x59) == param_2) {
    iVar1 = (int)(1);
  }
  return (bool)(param_3 == iVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b37e8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180484130 { B_180484130() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180484130(); }; struct D_180484130 : B_180484130 { D_180484130(); }; }
// FUNCTION: MAIN 0x180484130
d2eh::D_180484130::D_180484130()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b37e8);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x229)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x22e));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x244)));
}

namespace ext { extern u8 DAT_1806b37e8[]; extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_1803ed790(); }
// FUNCTION: MAIN 0x1804841b0
extern "C" void FUN_1804841b0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b37e8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x22e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803ed790)((u64)(((u8 *)ext::DAT_180af75a0)), (u64)(param_1 + 0x213), (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x467);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x22e));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x229)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2c4[]; void FUN_18044e3c0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180484c70
extern "C" void FUN_180484c70(s64 param_1)
{
  if (*(char *)(param_1 + 0x1200) == '\0') {
    if (((*(u16*)ext::DAT_180b6b240) != 0xf04) || (((*(u32*)ext::DAT_180b6b2c4) & 0x100000) == 0)) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xd, (u64)(param_1), 0, 0, 0);
    }
    *(u8 *)(param_1 + 0x1200) = 0x1e;
    ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
    return;
  }
  *(char *)(param_1 + 0x1200) = *(char *)(param_1 + 0x1200) + -1;
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b1cc18[]; void FUN_180403c80(); void FUN_180403ca0(); void FUN_180403d10(); void FUN_180417650(); }
// FUNCTION: MAIN 0x180484f00
extern "C" void FUN_180484f00()
{
  char cVar1;
  int iVar2;
  u64 in_register_00000089;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180403d10)((s64)((*(u8 **)ext::DAT_1807a9040))));
  if (cVar1 != '\0') {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180403ca0)((s64)((*(u8 **)ext::DAT_1807a9040))));
    if (iVar2 == (*(u32*)ext::DAT_180b1cc18)) {
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180403c80)((s64)((*(u8 **)ext::DAT_1807a9040))));
      if (iVar2 == 0xc) {
        ((u64(*)(s64, int, u32, u64))ext::FUN_180417650)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8)), 0, 1, (u64)(CONCAT71(in_register_00000089,1)));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180484f60
extern "C" u8 FUN_180484f60(s64 param_1)
{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x11fc) == 4)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    *(u32 *)(param_1 + 0x11fc) = 0;
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_1801674c0(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1804858c0
extern "C" void FUN_1804858c0(s64 param_1)
{
  int iVar1;
  u64 uVar2;
  char cVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) &&
     ((((*(int *)(param_1 + 0x11fc) == 4 || (*(int *)(param_1 + 0x11fc) == 0x12)) &&
       ((*(u8 *)(param_1 + 0xd40) & 2) == 0)) && (1 < (u8)(*(char *)(param_1 + 0x1090) + 2U)))))
  {
    if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0) {
      *(u32 *)(param_1 + 0x11fc) = 0xd;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
      *(u8 *)(param_1 + 0xe35) = 0;
    }
    if ((*(u64 *)(param_1 + 0x11c0) >> 0xe & 1) != 0) {
      *(u32 *)(param_1 + 0x11fc) = 5;
      *(u8 *)(param_1 + 0xe35) = 0;
    }
    if (((*(u64 *)(param_1 + 0x11c0) & 0x300) != 0) ||
       (cVar3 = ((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1170)), cVar3 != '\0')) {
      *(u32 *)(param_1 + 0x11fc) = 6;
      *(u16 *)(param_1 + 0xe35) = 0x1e00;
    }
    uVar2 = (u64)(*(u64 *)(param_1 + 0x11c0));
    if ((uVar2 & 0x3c00) != 0) {
      *(u32 *)(param_1 + 0x11fc) = 7;
      *(u16 *)(param_1 + 0xe35) = 0x3c00;
    }
    if ((uVar2 & 0x18000) != 0) {
      *(u32 *)(param_1 + 0x11fc) = 8;
      *(u16 *)(param_1 + 0xe35) = 0x4b00;
    }
    if ((uVar2 & 0xf0) != 0) {
      *(u32 *)(param_1 + 0x11fc) = 9;
      *(u8 *)(param_1 + 0xe35) = 0;
    }
    if ((((*(u16*)ext::DAT_180b6b240) == 0x112) && ((uVar2 & 0x300) != 0)) &&
       ((*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) != 0 &&
        ((*(u64 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0x10c0) & 0x1000000000000000) !=
         0)))) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x32, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    }
    iVar1 = (int)(*(int *)(param_1 + 0x11fc));
    if ((iVar1 != 4) && (iVar1 != 0x12)) {
      if ((*(u16*)ext::DAT_180b6b240) == 0x107) {
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0) {
          return;
        }
        uVar4 = (u32)(10);
        if (iVar1 == 0xd) {
          uVar4 = (u32)(0xc);
        }
        *(u32 *)(param_1 + 0x11fc) = uVar4;
      }
      if (((*(u16*)ext::DAT_180b6b240) == 0x112) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0)) {
        *(u32 *)(param_1 + 0x11fc) = 0xb;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; void FUN_180413490(); void FUN_1804363c0(); }
// FUNCTION: MAIN 0x180486350
extern "C" u64 FUN_180486350(s64 *param_1)
{
  u8 uVar1;
  char cVar2;
  u32 uVar3;
  int iVar4;
  uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
  uVar1 = (u8)(((u64(*)(u64, u32))ext::FUN_180413490)((u64)((*(u8 **)ext::DAT_1807a90b8)), (u32)(uVar3)));
  cVar2 = (char)(((u64(*)(s64 *, u32))ext::FUN_1804363c0)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(uVar1)));
  if (cVar2 == '\0') {
    if ((char)param_1[0x241] != '\0') {
      return (u64)(0);
    }
    if (((char)param_1[0x212] == '\x02') &&
       (iVar4 = (**(code **)(*param_1 + 0x60))(param_1), iVar4 == 0x385)) {
      return (u64)(0);
    }
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x180486400
extern "C" u64 FUN_180486400(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 *puVar4;
  if (*(s64 *)(param_1 + 0x11d8) == 0) {
    return (u64)(0);
  }
  puVar4 = (u32 *)(*(u32 **)(param_1 + 0x11e0));
  puVar3 = (u32 *)(puVar4 + 0xc);
  uVar2 = (u32)(*puVar3);
  while (uVar2 != 0xffffffff) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                  ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) &
        0x80000000U >> ((u8)(uVar2 & 0xffff) & 0x1f)) != 0) {
      puVar4 = (u32 *)(puVar3);
    }
    puVar1 = (u32 *)(puVar3 + 0xc);
    puVar3 = (u32 *)(puVar3 + 0xc);
    uVar2 = (u32)(*puVar1);
  }
  return (u64)(puVar4);
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f5370(); }
// FUNCTION: MAIN 0x1804866c0
extern "C" float FUN_1804866c0(s64 param_1)
{
  s64 lVar1;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  if (*(int *)(param_1 + 0x11fc) == 4) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(s64 *)(lVar1 + 0x1138) = param_1;
    xo_XMM0_Da = (float)(((float(*)(u64, u8, u8, u8, u8))ext::FUN_1803f5370)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0x27, 0, 0));
    *(u32 *)(param_1 + 0x11fc) = 0x12;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1070)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1080)), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)((d2cVec *)(param_1 + 0x1080)));
    xin_XMM0_Da = (float)(xo_XMM0_Da);
    if ((*(char *)(param_1 + 0x1090) != '\x02') && (*(char *)(param_1 + 0x1090) != '\x05')) {
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      *(float *)(param_1 + 0xe20) = **(float **)(param_1 + 0xa8) - local_18.x * 2.0f;
      *(u32 *)(param_1 + 0xe24) = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
      xin_XMM0_Da = (float)((*(float **)(param_1 + 0xa8))[2] - local_18.z * 2.0f);
      *(float *)(param_1 + 0xe28) = xin_XMM0_Da;
    }
    *(u16 *)(param_1 + 0xe35) = 0;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_1802dbac0(); void FUN_180486400(); }
// FUNCTION: MAIN 0x1804870e0
extern "C" void FUN_1804870e0(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) ||
      (*(int *)(param_1 + 0x11fc) != 4)) ||
     (((*(u8 *)(param_1 + 0xd40) & 2) != 0 ||
      ((lVar2 = *(s64 *)(param_1 + 0xa8), lVar1 = ((u64(*)())ext::FUN_1802dbac0)(),
       500.0f < ABS(*(float *)(lVar2 + 4) - *(float *)(*(s64 *)(lVar1 + 0xa8) + 4)) &&
       ((*(u16*)ext::DAT_180b6b240) == 0x107)))))) {
    if (*(char *)(param_1 + 0x11fa) != '\0') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 9, 2, 1);
      *(u8 *)(param_1 + 0x11fa) = 0;
    }
    return;
  }
  if (*(char *)(param_1 + 0x11fa) != '\0') {
    return;
  }
  lVar2 = (s64)(((u64(*)(s64))ext::FUN_180486400)((s64)(param_1)));
  if (*(char *)(lVar2 + 4) != '\x02') {
    return;
  }
  *(u8 *)(param_1 + 0x11fa) = 1;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x6d, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,9)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1801bd580(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804871f0
extern "C" void FUN_1804871f0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffb4;
  in_stack_ffffffffffffffb4 = (u32)(0);
  fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
  if (0.0f < fVar3) {
    uVar1 = (u64)((**(code **)(**(s64 **)(param_1 + 0x1240) + 0x70))(*(s64 **)(param_1 + 0x1240)));
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar1), (s64)(((u8 *)ext::DAT_180679ee8)), 0x10));
    ((u64(*)(s64, s64, s64, u64, float, u64, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0xf, (float)(1.0f), (u64)((u64)in_stack_ffffffffffffffb4 << 0x20), 0);
    *(u8 *)(param_1 + 0xe36) = 0;
    *(u8 *)(param_1 + 0x1209) = 1;
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(float *)(param_1 + 0x1204) = fVar4;
  }
  if (0.3f < fVar3) {
    uVar1 = (u64)((**(code **)(**(s64 **)(param_1 + 0x1240) + 0x70))(*(s64 **)(param_1 + 0x1240)));
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar1), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    ((u64(*)(s64, s64, s64, u64, float, u64, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0xf, (float)(1.0f), (u64)((u64)in_stack_ffffffffffffffb4 << 0x20), 0);
    *(u8 *)(param_1 + 0x1209) = 2;
  }
  if (0.6f < fVar3) {
    uVar1 = (u64)((**(code **)(**(s64 **)(param_1 + 0x1240) + 0x70))(*(s64 **)(param_1 + 0x1240)));
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar1), (s64)(((u8 *)ext::DAT_180679ee8)), 5));
    ((u64(*)(s64, s64, s64, u64, float, u64, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0xf, (float)(1.0f), (u64)((u64)in_stack_ffffffffffffffb4 << 0x20), 0);
    *(u8 *)(param_1 + 0x1209) = 3;
  }
  *(u32 *)(param_1 + 0x120c) = 0;
  return;
}

namespace ext { void FUN_1803ec750(); void FUN_1803ed7d0(); void FUN_180484f00(); void FUN_180484f60(); void FUN_1804866c0(); }
// FUNCTION: MAIN 0x180487ae0
extern "C" void FUN_180487ae0(s64 param_1, char param_2)
{
  code *pcVar1;
  s64 lVar2;
  code *pcVar3;
  s64 lVar4;
  lVar2 = (s64)(param_1);
  lVar4 = (s64)(param_1);
  if (param_2 == '\0') {
    ((u64(*)(s64, u8, u8))ext::FUN_1803ec750)((s64)(param_1 + 0x1098), 0, 5);
    pcVar3 = (code *)(((u64)ext::FUN_1804866c0));
    pcVar1 = (code *)(((u64)ext::FUN_180484f60));
  }
  else if (param_2 == '\x01') {
    ((u64(*)(s64, u8, u8))ext::FUN_1803ec750)((s64)(param_1 + 0x1098), 0xc, 5);
    pcVar3 = (code *)(((u64)ext::FUN_1804866c0));
    pcVar1 = (code *)(((u64)ext::FUN_180484f00));
    lVar2 = (s64)(0);
  }
  else {
    if (param_2 != '\x02') {
      return;
    }
    ((u64(*)(s64, u8, u8))ext::FUN_1803ec750)((s64)(param_1 + 0x1098), 5, 0xf);
    pcVar3 = (code *)((code *)0x0);
    lVar4 = (s64)(0);
    pcVar1 = (code *)(((u64)ext::FUN_1804866c0));
  }
  ((u64(*)(s64, u64, u64, u64, u64))ext::FUN_1803ed7d0)((s64)(param_1 + 0x1098), (u64)(pcVar1), (u64)(lVar2), (u64)(pcVar3), (u64)(lVar4));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180487d40
extern "C" u8 FUN_180487d40(s64 param_1, s64 param_2)
{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x11fc) == 4)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    *(u32 *)(param_1 + 0x11fc) = 0;
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180b6ac5c[]; void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_1804b9b70(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x1804889d0
extern "C" void FUN_1804889d0(s64 *param_1)
{
  int iVar1;
  s64 lVar2;
  u64 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)param_1), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
  uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  fVar4 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(uVar3)));
  *(float *)(param_1 + 0x20e) = fVar4;
  *(u8 *)((s64)param_1 + 0xe36) = 1;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0x18)), (float)(1.3f), (float)(1.3f), (float)(1.0f));
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0x18)), (float)(1.75f), (float)(1.3f), (float)(1.0f));
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x3df) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(param_1 + 0x18)), (float)(1.7f), (float)(1.9f), (float)(1.0f));
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_180489770(); }
// FUNCTION: MAIN 0x1804890e0
extern "C" void FUN_1804890e0(s64 param_1, short param_2, u32 *param_3, float param_4_f, u8 param_5, u32 param_6)
{
  if (param_2 == (*(u16*)ext::DAT_180b6b240)) {
    param_2 = (short)(0);
  }
  *(short *)(param_1 + 0x14) = param_2;
  *(u32 *)(param_1 + 4) = *param_3;
  *(u32 *)(param_1 + 8) = param_3[1];
  *(u32 *)(param_1 + 0xc) = param_3[2];
  *(u8 *)(param_1 + 0x17) = param_5;
  *(u32 *)(param_1 + 0x18) = param_6;
  *(float *)(param_1 + 0x10) = param_4_f;
  *(u8 *)(param_1 + 0x16) = 0xff;
  ((u64(*)(s64))ext::FUN_180489770)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b390c[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b240[]; void FUN_1801b1770(); }
// FUNCTION: MAIN 0x1804892b0
extern "C" u64 FUN_1804892b0(s64 param_1, u8 param_2, u8 param_3, u8 param_4, char param_5)
{
  u32 uVar1;
  u32 *puVar2;
  short sVar3;
  u32 *puVar4;
  u32 uVar5;
  puVar2 = (u32 *)((u32 *)((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64*)ext::DAT_180b6b230)), (s64)(((u8 *)ext::DAT_1806b390c)), 0));
  if (puVar2 != (u32 *)0x0) {
    uVar1 = (u32)(*puVar2);
    uVar5 = (u32)(0);
    if (uVar1 != 0) {
      puVar4 = (u32 *)(puVar2 + 1);
      do {
        puVar2 = (u32 *)((u32 *)(u64)(u32)(int)*(char *)((s64)puVar4 + 0xb));
        if ((int)*(char *)((s64)puVar4 + 0xb) == (u32)param_2) {
          if (param_5 == '\0') {
            sVar3 = (short)((short)puVar4[2]);
            if ((int)sVar3 == (u32)(*(u16*)ext::DAT_180b6b240)) {
              sVar3 = (short)(0);
            }
            *(short *)(param_1 + 0x14) = sVar3;
          }
          else {
            *(short *)(param_1 + 0x14) = (short)puVar4[2];
          }
          *(float *)(param_1 + 4) = (float)(int)(short)*puVar4;
          *(float *)(param_1 + 8) = (float)(int)*(short *)((s64)puVar4 + 2);
          *(float *)(param_1 + 0xc) = (float)(int)(short)puVar4[1];
          *(float *)(param_1 + 0x10) = (float)(int)*(short *)((s64)puVar4 + 6) * 0.017453292f;
          *(u8 *)(param_1 + 0x16) = *(u8 *)((s64)puVar4 + 10);
          *(u32 *)(param_1 + 0x18) = (u32)param_4;
          *(u8 *)(param_1 + 0x17) = param_3;
          return (u64)(1);
        }
        uVar5 = (u32)(uVar5 + 1);
        puVar4 = (u32 *)(puVar4 + 3);
      } while (uVar5 < uVar1);
    }
  }
  return (u64)((u64)puVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801c85c0(); void FUN_1802dbac0(); void FUN_1803cfc40(); void FUN_1803e2a90(); void FUN_180439d60(); }
// FUNCTION: MAIN 0x180489770
extern "C" void FUN_180489770(s64 param_1)
{
  s64 lVar1;
  u32 uVar2;
  u32 uVar3;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) != 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_1801c85c0)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  if (((*(u32*)ext::DAT_180b6acc4) >> 8 & 1) == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    }
  }
  else {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xfffffeff);
  }
  if ((*(u32 *)(param_1 + 0x18) & 1) == 0) {
    if ((*(u32 *)(param_1 + 0x18) & 2) == 0) goto LAB_180489830;
    uVar3 = (u32)(0xff000000);
    uVar2 = (u32)(0);
  }
  else {
    uVar3 = (u32)(0x80ffffff);
    uVar2 = (u32)(0xffffff);
  }
  ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, (u32)(uVar2), (u32)(uVar3), 0x1e);
LAB_180489830:
  *(u8 *)(param_1 + 0x1c) = 0;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x4000000);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803cfc40)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x1804898e0
extern "C" void FUN_1804898e0(u64 param_1)
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x4000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x800000);
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b39e0[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180489a20 { ~B_180489a20() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180489a20 : B_180489a20 { ~D_180489a20(); }; }
// FUNCTION: MAIN 0x180489a20
d2eh::D_180489a20::~D_180489a20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b39e0);
  if ((u64 *)param_1[0x20e] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801bd580(); void FUN_1801bd590(); }
// FUNCTION: MAIN 0x180489f20
extern "C" float FUN_180489f20(s64 param_1)
{
  int *piVar1;
  float fVar2;
  float xin_XO_XMM0_Da;
  xin_XO_XMM0_Da = (float)(0);
  if (!F6RTick30()) {   // F6: cElevator arrival shake & 10-frame countdown at 30 Hz
    return (float)(xin_XO_XMM0_Da);
  }
  fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
  **(float **)(param_1 + 0xa8) = fVar2 * 0.6f + *(float *)(param_1 + 0x1090);
  fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar2 * 0.6f + *(float *)(param_1 + 0x1094);
  fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
  fVar2 = (float)(fVar2 * 0.6f + *(float *)(param_1 + 0x1098));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar2;
  piVar1 = (int *)((int *)(param_1 + 0x10a0));
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x1090)));
    *(u32 *)(param_1 + 0x1078) = 0;
    *(u8 *)(param_1 + 0x107c) = 1;
    fVar2 = (float)(xin_XO_XMM0_Da);
  }
  return (float)(fVar2);
}

// FUNCTION: MAIN 0x180489fe0
extern "C" float FUN_180489fe0(s64 param_1)
{
  char cVar1;
  int iVar2;
  float xin_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0x10a5));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0x1080) = 0x40400000;
    *(u8 *)(param_1 + 0x10a5) = 1;
  }
  else {
    if (cVar1 == '\x01') {
      fVar3 = (float)(*(float *)(param_1 + 0x1080) + F6RK(0.020000001f));   // F6: bird-castle elevator accel * s
      *(float *)(param_1 + 0x1080) = fVar3;
      return (float)(fVar3);
    }
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0x10a5) = 3;
      *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1080);
      *(u32 *)(param_1 + 0x1080) = 0;
      *(u32 *)(param_1 + 0x10a0) = 5;
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return (float)(xin_XMM0_Da);
      }
      fVar3 = (float)(*(float *)(param_1 + 0x1080) - F6RK(0.099999994f));   // F6: bird-castle elevator decel * s
      *(float *)(param_1 + 0x1080) = fVar3;
      return (float)(fVar3);
    }
    if (cVar1 == '\x02' || F6RTick30()) {   // F6: bird-castle elevator 5-frame pause at 30 Hz
      iVar2 = (int)(*(int *)(param_1 + 0x10a0));
      *(int *)(param_1 + 0x10a0) = iVar2 + -1;
      if (iVar2 == 0) {
        *(char *)(param_1 + 0x10a5) = *(char *)(param_1 + 0x10a5) + '\x01';
        *(u32 *)(param_1 + 0x1080) = *(u32 *)(param_1 + 0x1084);
        return (float)(xin_XMM0_Da);
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x18048a130
extern "C" void FUN_18048a130(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0x1078) = param_2;
  *(u8 *)(param_1 + 0x107c) = 0;
  *(u16 *)(param_1 + 0x10a4) = 0;
  return;
}

namespace ext { extern u8 DAT_1807aa150[]; }
// FUNCTION: MAIN 0x18048a1f0
extern "C" u64 FUN_18048a1f0(s64 param_1)
{
  int iVar1;
  int iVar2;
  iVar1 = (int)(*(int *)(((u8 *)ext::DAT_1807aa150) + (u64)*(u32 *)(param_1 + 0xc) * 4));
  iVar2 = (int)(*(int *)(((u8 *)ext::DAT_1807aa150) + (u64)*(u32 *)(param_1 + 8) * 4));
  if (iVar1 != iVar2) {
    *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) & 0xfffffffd;
    *(u32 *)(param_1 + 0x1c) = 0;
    *(u32 *)(param_1 + 0x24) = 0;
    *(u32 *)(param_1 + 0x2c) = (0 < iVar1 - iVar2) + 1;
    return (u64)(1);
  }
  return (u64)((u64)(u32)(*(u32 *)(param_1 + 8) >> 8) << 8);
}

namespace ext { extern u8 DAT_18079ba00[]; void FUN_1801b1fb0(); }
// FUNCTION: MAIN 0x18048a2b0
extern "C" void FUN_18048a2b0(u32 *param_1)
{
  *param_1 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    *(u8 *)(param_1 + 0xd) = 0;
    ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
  }
  param_1[0xc] = 0xffffffff;
  *(u64 *)(param_1 + 2) = 0;
  return;
}

namespace ext { void FUN_18048a2f0(); void FUN_18048b330(); }
// FUNCTION: MAIN 0x18048a6f0
extern "C" void FUN_18048a6f0(s64 param_1)
{
  int iVar1;
  u64 uVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x18));
  if (iVar1 == 0) {
    *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) & 0xfffffffd;
    *(u64 *)(param_1 + 0x18) = 1;
  }
  else if (iVar1 == 1) {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_18048a2f0)((s64)(param_1)));
    if ((char)uVar2 != '\0') {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      return;
    }
  }
  else {
    if (iVar1 == 2) {
      *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) & 0xfffffffe;
      *(u32 *)(param_1 + 0x18) = 3;
      return;
    }
    if (iVar1 == 3) {
      ((u64(*)(u32 *))ext::FUN_18048b330)((u32 *)((u32 *)param_1));
      return;
    }
  }
  return;
}

namespace ext { void FUN_18048a1f0(); void FUN_18048ad20(); void FUN_18048af40(); void FUN_18048afb0(); void FUN_18048b430(); void FUN_18048b510(); }
// FUNCTION: MAIN 0x18048a830
extern "C" void FUN_18048a830(int *param_1)
{
  int iVar1;
  char cVar2;
  u64 uVar3;
  iVar1 = (int)(param_1[6]);
  if (iVar1 == 0) {
    param_1[1] = param_1[1] | 1;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[6] = 1;
  }
  else if (iVar1 == 1) {
    cVar2 = (char)(((u8(*)(s64))ext::FUN_18048af40)((s64)(param_1)));
    if (cVar2 != '\0') {
      param_1[6] = param_1[6] + 1;
    }
  }
  else if (iVar1 == 2) {
    param_1[1] = param_1[1] | 2;
    param_1[6] = 3;
  }
  else if (iVar1 == 3) {
    uVar3 = (u64)(((u64(*)(u32 *))ext::FUN_18048b430)((u32 *)(param_1)));
    if ((char)uVar3 == '\0') {
      if (((u32)param_1[1] >> 1 & 1) == 0) {
        param_1[1] = param_1[1] | 2;
      }
      ((u64(*)(u32 *))ext::FUN_18048afb0)((u32 *)((u32 *)param_1));
    }
    else {
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_18048a1f0)((s64)(param_1)));
      if ((char)uVar3 != '\0') {
        param_1[6] = param_1[6] + 1;
      }
      ((u64(*)(s64))ext::FUN_18048b510)((s64)((s64)param_1));
      ((u64(*)(u32 *))ext::FUN_18048afb0)((u32 *)((u32 *)param_1));
    }
  }
  else if (iVar1 == 4) {
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_18048ad20)((s64)(param_1)));
    if ((char)uVar3 != '\0') {
      param_1[1] = param_1[1] | 2;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[6] = 3;
    }
  }
  if (*param_1 == 0) {
    param_1[5] = 3;
    param_1[6] = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b65eb8[]; extern u8 DAT_180b65eb9[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; void FUN_180437510(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18048a920(); }
// FUNCTION: MAIN 0x18048ac60
extern "C" void FUN_18048ac60()
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  s64 lVar4;
  if ((*(u8*)ext::DAT_180b65eb8) == '\0') {
    (*(u8*)ext::DAT_180b65eb8) = '\x01';
    (*(u8*)ext::DAT_180b65eb9) = 0;
    iVar1 = (int)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 0x10))(((u8 *)ext::DAT_180b6c4f0),0xffffffff));
    if (-1 < iVar1) {
      uVar2 = (u32)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 8))(((u8 *)ext::DAT_180b6c4f0)));
      lVar4 = (s64)((s64)iVar1 * 0x70 + (*(u64*)ext::DAT_180b6c4f8));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar4));
      if (*(s64 *)(lVar4 + 0x18) != 0) {
        *(u64 *)(lVar4 + 0x18) = 0;
      }
      uVar3 = (u64)(((u8 *(*)(u64, int))ext::FUN_180437510)((u64)(((u64)ext::FUN_18048a920)), (int)(uVar2)));
      *(u64 *)(lVar4 + 0x18) = uVar3;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar4));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar4));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807aa150[]; }
// FUNCTION: MAIN 0x18048ad20
extern "C" u8 FUN_18048ad20(s64 param_1)
{
  int iVar1;
  int iVar2;
  u64 uVar3;
  float fVar4;
  fVar4 = (float)(*(float *)(param_1 + 0x1c) + 1.0f);
  iVar1 = (int)(*(int *)(((u8 *)ext::DAT_1807aa150) + (u64)*(u32 *)(param_1 + 0xc) * 4));
  iVar2 = (int)(*(int *)(((u8 *)ext::DAT_1807aa150) + (u64)*(u32 *)(param_1 + 8) * 4));
  *(float *)(param_1 + 0x1c) = fVar4;
  *(float *)(param_1 + 0x28) = (float)(iVar1 - iVar2) * (fVar4 / 6.0f) * -1.0f;
  uVar3 = (u64)((u64)(u32)(*(u32 *)(param_1 + 8) >> 8));
  if (fVar4 != 6.0f) {
    return (u8)((u64)uVar3 << 8);
  }
  return (u8)((1));
}

namespace ext { void FUN_18013b900(); void FUN_18048b430(); }
// FUNCTION: MAIN 0x18048ada0
extern "C" void FUN_18048ada0(s64 param_1)
{
  int iVar1;
  u64 uVar2;
  ((s64(*)(u64))ext::FUN_18048b430)((u64)(param_1));
  iVar1 = (int)(*(int *)(param_1 + 8));
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      *(u32 *)(param_1 + 0x30) = 0x26a;
      return;
    }
    *(int *)(param_1 + 0x30) = iVar1 + 0x267;
    return;
  }
  uVar2 = (u64)(((u32(*)())ext::FUN_18013b900)());
  if ((uVar2 & 8) != 0) {
    *(u32 *)(param_1 + 0x30) = 0x271;
    return;
  }
  *(u32 *)(param_1 + 0x30) = (u32)((uVar2 & 0xff) >> 3) & 2 | 0x270;
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; }
// FUNCTION: MAIN 0x18048ae60
extern "C" u64 FUN_18048ae60(u64 param_1)
{
  u8 *xin_RAX;
  xin_RAX = (u8 *)(0);
  if (((*(u32*)ext::DAT_180b6acc8) & 0x1000000) == 0) {
    xin_RAX = (u8 *)((u8 *)(u64)((*(u32*)ext::DAT_180b6b2b0) >> 4));
    if ((((((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 0xc & 1) == 0)) &&
        (xin_RAX = (*(u8 **)ext::DAT_1807a9c20), (*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0')) &&
       (((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0' &&
        (xin_RAX = (u8 *)(u64)((*(u32*)ext::DAT_180b6acc8) >> 0x17), ((*(u32*)ext::DAT_180b6acc8) >> 0x17 & 1) == 0)
        ))) {
      return (u64)((u64)CONCAT31((u32)((*(u32*)ext::DAT_180b6b2a4) >> 10),~(u8)((*(u32*)ext::DAT_180b6b2a4) >> 2)) &
             0xffffffffffffff01);
    }
  }
  return (u64)((u64)xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_180b1e100[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; void FUN_18014a500(); }
// FUNCTION: MAIN 0x18048afb0
extern "C" void FUN_18048afb0(u32 *param_1)
{
  u32 uVar1;
  int iVar2;
  uVar1 = (u32)(*param_1);
  if (((((uVar1 == 0) || (((*(u32*)ext::DAT_180b6acc8) & 0x1000000) != 0)) || (((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) != 0)) ||
      ((((*(u32*)ext::DAT_180b6b2b0) >> 0xc & 1) != 0 || ((*(u8 **)ext::DAT_1807a9c20)[0x25] != '\0')))) ||
     (((*(u8 **)ext::DAT_1807a9c20)[0x22] != '\0' ||
      ((((*(u32*)ext::DAT_180b6acc8) >> 0x17 & 1) != 0 || (((*(u32*)ext::DAT_180b6b2a4) >> 2 & 1) != 0)))))) {
    return;
  }
  iVar2 = (int)(0);
  if ((uVar1 >> 2 & 1) != 0) {
    ((u64(*)(s64, int))ext::FUN_18014a500)((s64)((u64)(((u8 *)ext::DAT_180b1e100))), 2);
    return;
  }
  if ((uVar1 >> 3 & 1) == 0) {
    if ((uVar1 >> 8 & 1) != 0) {
      ((u64(*)(s64, int))ext::FUN_18014a500)((s64)((u64)(((u8 *)ext::DAT_180b1e100))), 3);
      return;
    }
    if (((uVar1 >> 9 & 1) != 0) || ((uVar1 >> 10 & 1) != 0)) {
      if (((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) != 0) {
        return;
      }
      iVar2 = (int)(1);
    }
    ((u64(*)(s64, int))ext::FUN_18014a500)((s64)((u64)(((u8 *)ext::DAT_180b1e100))), (int)(iVar2));
    return;
  }
  ((u64(*)(s64, int))ext::FUN_18014a500)((s64)((u64)(((u8 *)ext::DAT_180b1e100))), 4);
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_180b65eb9[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b1fb0(); }
// FUNCTION: MAIN 0x18048b330
extern "C" void FUN_18048b330(u32 *param_1)
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfffffffd);
  *param_1 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    *(u8 *)(param_1 + 0xd) = 0;
    ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
  }
  param_1[0xc] = 0xffffffff;
  *(u64 *)(param_1 + 2) = 0;
  *(u64 *)(param_1 + 5) = 0;
  *(u64 *)(param_1 + 7) = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  (*(u8*)ext::DAT_180b65eb9) = 1;
  return;
}

// FUNCTION: MAIN 0x18048b430
extern "C" u64 FUN_18048b430(u32 *param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar1 = (u32)(*param_1);
  param_1[3] = param_1[2];
  if ((uVar1 >> 7 & 1) == 0) {
    if ((uVar1 >> 4 & 1) == 0) {
      if ((uVar1 >> 5 & 1) == 0) {
        if ((uVar1 >> 6 & 1) == 0) {
          if ((uVar1 >> 2 & 1) == 0) {
            if ((uVar1 >> 3 & 1) == 0) {
              if ((uVar1 >> 8 & 1) == 0) {
                if ((uVar1 >> 1 & 1) == 0) {
                  if ((uVar1 >> 9 & 1) == 0) {
                    if ((uVar1 >> 10 & 1) == 0) {
                      param_1[1] = param_1[1] & 0xfffffffd;
                    }
                    else {
                      param_1[2] = 10;
                    }
                  }
                  else {
                    param_1[2] = 9;
                  }
                }
                else {
                  param_1[2] = 1;
                }
              }
              else {
                param_1[2] = 8;
              }
            }
            else {
              param_1[2] = 3;
            }
          }
          else {
            param_1[2] = 2;
          }
        }
        else {
          param_1[2] = 6;
        }
      }
      else {
        param_1[2] = 5;
      }
    }
    else {
      param_1[2] = 4;
    }
  }
  else {
    param_1[2] = 7;
  }
  uVar1 = (u32)(param_1[2]);
  param_1[4] = uVar1;
  uVar2 = (u64)((u64)(u32)(uVar1 >> 8));
  if ((param_1[3] != 0) && (param_1[3] != uVar1)) {
    return (u64)(CONCAT71(uVar2,1));
  }
  return (u64)((u64)uVar2 << 8);
}

namespace ext { void FUN_18013b900(); }
// FUNCTION: MAIN 0x18048b510
extern "C" void FUN_18048b510(s64 param_1)
{
  int iVar1;
  u64 uVar2;
  iVar1 = (int)(*(int *)(param_1 + 8));
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      *(u32 *)(param_1 + 0x30) = 0x26a;
      return;
    }
    *(int *)(param_1 + 0x30) = iVar1 + 0x267;
    return;
  }
  uVar2 = (u64)(((u32(*)())ext::FUN_18013b900)());
  if ((uVar2 & 8) != 0) {
    *(u32 *)(param_1 + 0x30) = 0x271;
    return;
  }
  *(u32 *)(param_1 + 0x30) = (u32)((uVar2 & 0xff) >> 3) & 2 | 0x270;
  return;
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2b0[]; void FUN_18048a3a0(); void FUN_18048a430(); void FUN_18048a5e0(); }
// FUNCTION: MAIN 0x18048b5f0
extern "C" void FUN_18048b5f0(u32 *param_1)
{
  u32 uVar1;
  if (((((*(u32*)ext::DAT_180b6acc8) & 0x1000000) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) == 0)) ||
     ((uVar1 = param_1[2], 1 < uVar1 - 1 && (uVar1 != 8)))) {
    if (((((*(u32*)ext::DAT_180b6acc4) >> 0xd & 1) != 0) && (((*(u32*)ext::DAT_180b6acc8) >> 0x16 & 1) == 0)) &&
       ((param_1[2] - 2 < 6 || (10 < param_1[2])))) {
      ((u64(*)(s64))ext::FUN_18048a5e0)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18048a430)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18048a3a0)((s64)((s64)param_1));
      return;
    }
  }
  else {
    *param_1 = *param_1 & ~(1 << ((u8)uVar1 & 0x1f));
  }
  return;
}

namespace ext { extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e5768[]; extern u8 DAT_1807e5770[]; extern u8 DAT_1807e5778[]; extern u8 DAT_1807e57a0[]; extern u8 DAT_1807e57b0[]; extern u8 DAT_1807e57b8[]; extern u8 DAT_1807e57d0[]; extern u8 DAT_1807e5830[]; extern u8 DAT_1807e5838[]; extern u8 DAT_1807e5860[]; extern u8 DAT_1807e5868[]; extern u8 DAT_1807e5e60[]; extern u8 DAT_1807e5e68[]; extern u8 DAT_1807e5ea0[]; extern u8 DAT_1807e5ea8[]; extern u8 DAT_1807e5f20[]; extern u8 DAT_1807e5f28[]; extern u8 DAT_1807e6000[]; extern u8 DAT_1807e6008[]; extern u8 DAT_1807e6028[]; extern u8 DAT_1807e6030[]; extern u8 DAT_1807e6048[]; extern u8 DAT_1807e6050[]; extern u8 DAT_1807e6070[]; extern u8 DAT_1807e6078[]; void FUN_1801334a0(); void FUN_180133690(); void FUN_180134f10(); void FUN_1801353c0(); }
// FUNCTION: MAIN 0x18048b690
extern "C" void FUN_18048b690(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  lVar4 = (s64)(0);
  (*(u32*)ext::DAT_1807e57d0) = (u32)*(u8 *)(*(s64 *)(param_1 + 0x10) + 1);
  lVar2 = (s64)(*(s64 *)(param_1 + 0x10));
  lVar3 = (s64)(lVar2 + (u64)*(u32 *)(lVar2 + 4));
  if (*(u32 *)(lVar2 + 4) == 0) {
    lVar3 = (s64)(lVar4);
  }
  ((u64(*)(s64, s64, s64))ext::FUN_180134f10)((s64)((u64)(((u8 *)ext::DAT_1807e5778))), (s64)(lVar3), (s64)(lVar2));
  lVar2 = (s64)(*(s64 *)(param_1 + 0x10));
  lVar3 = (s64)(lVar2 + (u64)*(u32 *)(lVar2 + 8));
  if (*(u32 *)(lVar2 + 8) == 0) {
    lVar3 = (s64)(lVar4);
  }
  ((u64(*)(s64, u64, u32))ext::FUN_180133690)((s64)((u64)(((u8 *)ext::DAT_1807e4f00))), (u64)(lVar3), (u32)((u32)*(u8 *)(lVar2 + 2)));
  lVar2 = (s64)(*(s64 *)(param_1 + 0x10));
  lVar3 = (s64)(lVar2 + (u64)*(u32 *)(lVar2 + 0xc));
  if (*(u32 *)(lVar2 + 0xc) == 0) {
    lVar3 = (s64)(lVar4);
  }
  ((u64(*)(s64, u64, s64))ext::FUN_1801334a0)((s64)((u64)(((u8 *)ext::DAT_1807e4f00))), (u64)(lVar3), (s64)(lVar2));
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x50));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e6028) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e6028) == 0)) {
    (*(u64*)ext::DAT_1807e6028) = 0;
    (*(u32*)ext::DAT_1807e6030) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e6030) = *(u32 *)((*(u64*)ext::DAT_1807e6028) + 4);
    (*(u64*)ext::DAT_1807e6028) = (*(u64*)ext::DAT_1807e6028) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x18));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e57b0) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e57b0) == 0)) {
    (*(u64*)ext::DAT_1807e57b0) = 0;
    (*(u32*)ext::DAT_1807e57b8) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e57b8) = *(u32 *)((*(u64*)ext::DAT_1807e57b0) + 4);
    (*(u64*)ext::DAT_1807e57b0) = (*(u64*)ext::DAT_1807e57b0) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x1c));
  lVar2 = (s64)(*(s64 *)(param_1 + 0x10) + (u64)uVar1);
  if (uVar1 == 0) {
    lVar2 = (s64)(lVar4);
  }
  ((u64(*)(u64, s64))ext::FUN_1801353c0)((u64)(((u8 *)ext::DAT_1807e57a0)), (s64)(lVar2));
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x20));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e5f20) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e5f20) == 0)) {
    (*(u64*)ext::DAT_1807e5f20) = 0;
    (*(u32*)ext::DAT_1807e5f28) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e5f28) = *(u32 *)((*(u64*)ext::DAT_1807e5f20) + 4);
    (*(u64*)ext::DAT_1807e5f20) = (*(u64*)ext::DAT_1807e5f20) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x24));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e5e60) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e5e60) == 0)) {
    (*(u64*)ext::DAT_1807e5e60) = 0;
    (*(u32*)ext::DAT_1807e5e68) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e5e68) = *(u32 *)((*(u64*)ext::DAT_1807e5e60) + 4);
    (*(u64*)ext::DAT_1807e5e60) = (*(u64*)ext::DAT_1807e5e60) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x28));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e5860) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e5860) == 0)) {
    (*(u64*)ext::DAT_1807e5860) = 0;
    (*(u32*)ext::DAT_1807e5868) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e5868) = *(u32 *)((*(u64*)ext::DAT_1807e5860) + 4);
    (*(u64*)ext::DAT_1807e5860) = (*(u64*)ext::DAT_1807e5860) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x30));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e6000) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e6000) == 0)) {
    (*(u64*)ext::DAT_1807e6000) = 0;
    (*(u32*)ext::DAT_1807e6008) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e6008) = *(u32 *)((*(u64*)ext::DAT_1807e6000) + 4);
    (*(u64*)ext::DAT_1807e6000) = (*(u64*)ext::DAT_1807e6000) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x2c));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e5768) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e5768) == 0)) {
    (*(u64*)ext::DAT_1807e5768) = 0;
    (*(u32*)ext::DAT_1807e5770) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e5770) = *(u32 *)((*(u64*)ext::DAT_1807e5768) + 4);
    (*(u64*)ext::DAT_1807e5768) = (*(u64*)ext::DAT_1807e5768) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x48));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e5ea0) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e5ea0) == 0)) {
    (*(u64*)ext::DAT_1807e5ea0) = 0;
    (*(u32*)ext::DAT_1807e5ea8) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e5ea8) = *(u32 *)((*(u64*)ext::DAT_1807e5ea0) + 4);
    (*(u64*)ext::DAT_1807e5ea0) = (*(u64*)ext::DAT_1807e5ea0) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x54));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e6048) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e6048) == 0)) {
    (*(u64*)ext::DAT_1807e6048) = 0;
    (*(u32*)ext::DAT_1807e6050) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e6050) = *(u32 *)((*(u64*)ext::DAT_1807e6048) + 4);
    (*(u64*)ext::DAT_1807e6048) = (*(u64*)ext::DAT_1807e6048) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x44));
  if ((uVar1 == 0) ||
     ((*(u64*)ext::DAT_1807e6070) = (u64)uVar1 + *(s64 *)(param_1 + 0x10), (*(u64*)ext::DAT_1807e6070) == 0)) {
    (*(u64*)ext::DAT_1807e6070) = 0;
    (*(u32*)ext::DAT_1807e6078) = 0;
  }
  else {
    (*(u32*)ext::DAT_1807e6078) = *(u32 *)((*(u64*)ext::DAT_1807e6070) + 4);
    (*(u64*)ext::DAT_1807e6070) = (*(u64*)ext::DAT_1807e6070) + 0x10;
  }
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x10) + 0x4c));
  if ((uVar1 != 0) && (lVar2 = (u64)uVar1 + *(s64 *)(param_1 + 0x10), lVar2 != 0)) {
    (*(u64*)ext::DAT_1807e5830) = lVar2 + 0x10;
    (*(u32*)ext::DAT_1807e5838) = *(u32 *)(lVar2 + 4);
    return;
  }
  (*(u64*)ext::DAT_1807e5830) = 0;
  (*(u32*)ext::DAT_1807e5838) = 0;
  return;
}

namespace ext { extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e4f08[]; extern u8 DAT_1807e4f10[]; extern u8 DAT_1807e4f18[]; extern u8 DAT_1807e4f20[]; extern u8 DAT_1807e4f28[]; extern u8 DAT_1807e5758[]; extern u8 DAT_1807e5760[]; extern u8 DAT_1807e5768[]; extern u8 DAT_1807e5770[]; extern u8 DAT_1807e5778[]; extern u8 DAT_1807e5780[]; extern u8 DAT_1807e5788[]; extern u8 DAT_1807e5790[]; extern u8 DAT_1807e57a0[]; extern u8 DAT_1807e57a8[]; extern u8 DAT_1807e57b0[]; extern u8 DAT_1807e57b8[]; extern u8 DAT_1807e57c0[]; extern u8 DAT_1807e5820[]; extern u8 DAT_1807e5828[]; extern u8 DAT_1807e5830[]; extern u8 DAT_1807e5838[]; extern u8 DAT_1807e5840[]; extern u8 DAT_1807e5850[]; extern u8 DAT_1807e5e40[]; extern u8 DAT_1807e5e50[]; extern u8 DAT_1807e5e58[]; extern u8 DAT_1807e5e60[]; extern u8 DAT_1807e5e68[]; extern u8 DAT_1807e5e70[]; extern u8 DAT_1807e5e78[]; extern u8 DAT_1807e5e80[]; extern u8 DAT_1807e5e88[]; extern u8 DAT_1807e5e90[]; extern u8 DAT_1807e5f10[]; extern u8 DAT_1807e5ff0[]; extern u8 DAT_1807e5ff8[]; extern u8 DAT_1807e6000[]; extern u8 DAT_1807e6008[]; extern u8 DAT_1807e6018[]; extern u8 DAT_1807e6020[]; extern u8 DAT_1807e6028[]; extern u8 DAT_1807e6030[]; extern u8 DAT_1807e6038[]; extern u8 DAT_1807e6040[]; extern u8 DAT_1807e6048[]; extern u8 DAT_1807e6050[]; extern u8 DAT_1807e6058[]; extern u8 DAT_1807e6060[]; extern u8 DAT_1807e6068[]; extern u8 DAT_1807e6070[]; extern u8 DAT_1807e6078[]; void FUN_1801363f0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x18048b990
extern "C" void FUN_18048b990(u64 param_1, u32 param_2)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_1807e57c0)), 0, 0x60);
  (*(u64*)ext::DAT_1807e5778) = 0;
  (*(u64*)ext::DAT_1807e5780) = 0;
  (*(u64*)ext::DAT_1807e5788) = 0;
  (*(u64*)ext::DAT_1807e5790) = 0;
  (*(u64*)ext::DAT_1807e4f00) = 0;
  (*(u64*)ext::DAT_1807e4f08) = 0;
  (*(u64*)ext::DAT_1807e4f10) = 0;
  (*(u64*)ext::DAT_1807e4f18) = 0;
  (*(u64*)ext::DAT_1807e4f20) = 0;
  (*(u64*)ext::DAT_1807e4f28) = 0;
  (*(u64*)ext::DAT_1807e6018) = 0;
  (*(u64*)ext::DAT_1807e6020) = 0;
  (*(u64*)ext::DAT_1807e6028) = 0;
  (*(u64*)ext::DAT_1807e6030) = 0;
  (*(u64*)ext::DAT_1807e57a0) = 0;
  (*(u64*)ext::DAT_1807e57a8) = 0;
  (*(u64*)ext::DAT_1807e57b0) = 0;
  (*(u64*)ext::DAT_1807e57b8) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_1807e5f10)), 0, 0xe0);
  (*(u64*)ext::DAT_1807e5e50) = 0;
  (*(u64*)ext::DAT_1807e5e58) = 0;
  (*(u64*)ext::DAT_1807e5e60) = 0;
  (*(u64*)ext::DAT_1807e5e68) = 0;
  (*(u64*)ext::DAT_1807e5e70) = 0;
  (*(u64*)ext::DAT_1807e5e78) = 0;
  (*(u64*)ext::DAT_1807e5e80) = 0;
  (*(u64*)ext::DAT_1807e5e88) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_1807e5850)), 0, 0x5f0);
  (*(u64*)ext::DAT_1807e5ff0) = 0;
  (*(u64*)ext::DAT_1807e5ff8) = 0;
  (*(u64*)ext::DAT_1807e6000) = 0;
  (*(u64*)ext::DAT_1807e6008) = 0;
  (*(u64*)ext::DAT_1807e5758) = 0;
  (*(u64*)ext::DAT_1807e5760) = 0;
  (*(u64*)ext::DAT_1807e5768) = 0;
  (*(u64*)ext::DAT_1807e5770) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_1807e5e90)), 0, 0x80);
  (*(u32*)ext::DAT_1807e5e40) = 0;
  (*(u64*)ext::DAT_1807e6038) = 0;
  (*(u64*)ext::DAT_1807e6040) = 0;
  (*(u64*)ext::DAT_1807e6048) = 0;
  (*(u64*)ext::DAT_1807e6050) = 0;
  (*(u64*)ext::DAT_1807e6058) = 0;
  (*(u64*)ext::DAT_1807e6060) = 0;
  (*(u64*)ext::DAT_1807e6068) = 0;
  (*(u64*)ext::DAT_1807e6070) = 0;
  (*(u64*)ext::DAT_1807e6078) = 0;
  (*(u64*)ext::DAT_1807e5820) = 0;
  (*(u64*)ext::DAT_1807e5828) = 0;
  (*(u64*)ext::DAT_1807e5830) = 0;
  (*(u64*)ext::DAT_1807e5838) = 0;
  (*(u64*)ext::DAT_1807e5840) = 0;
  ((u64(*)(u32 *, u32))ext::FUN_1801363f0)((u32 *)(((u8 *)ext::DAT_1807e57c0)), (u32)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b65f10[]; void FUN_18048d140(); }
// FUNCTION: MAIN 0x18048bc50
extern "C" void FUN_18048bc50(u64 *param_1, int param_2)
{
  if ((*(u32 *)((s64)param_1 + 4) >> 1 & 1) == 0) {
    *param_1 = 0;
    param_1[2] = 0;
    *(int *)(param_1 + 3) = param_2;
    ((u64(*)(u64 *, int))ext::FUN_18048d140)((u64 *)(((u8 *)ext::DAT_180b65f10)), (int)(param_2));
    *(u32 *)((s64)param_1 + 4) = *(u32 *)((s64)param_1 + 4) | 2;
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; void FUN_1803e2b50(); }
// FUNCTION: MAIN 0x18048bce0
extern "C" u8 FUN_18048bce0(u64 param_1)
{
  u8 uVar1;
  u64 uVar2;
  uVar2 = (u64)((u64)((*(u32*)ext::DAT_180b65f18) >> 1));
  if ((((((*(u32*)ext::DAT_180b65f18) >> 1 & 1) == 0) &&
       (uVar2 = (u64)((*(u32*)ext::DAT_180b65f18) >> 2), ((*(u32*)ext::DAT_180b65f18) >> 2 & 1) == 0)) &&
      (uVar2 = (u64)((*(u32*)ext::DAT_180b65f18) >> 3), ((*(u32*)ext::DAT_180b65f18) >> 3 & 1) == 0)) &&
     ((((*(u32*)ext::DAT_180b65f18) & 1) == 0 &&
      (uVar2 = (u64)((*(u32*)ext::DAT_180b65f18) >> 9), ((*(u32*)ext::DAT_180b65f18) >> 9 & 1) == 0)))) {
    if ((((*(u32*)ext::DAT_180b65f18) >> 10 & 1) == 0) && (((*(u32*)ext::DAT_180b65f18) >> 0xb & 1) == 0)) {
      return (u8)(((*(u8 **)ext::DAT_1807a9c20)[0x24] != '\0'));
    }
    uVar1 = (u8)(((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))));
    return (u8)((uVar1) >> 2 & 0x3fffff01);
  }
  return (u8)((1));
}

// FUNCTION: MAIN 0x18048bd70
extern "C" u8 FUN_18048bd70(s64 param_1)
{
  return (u8)(*(u32 *)(param_1 + 4) >> 4 & 1);
}

namespace ext { extern u8 DAT_1807e4f00[]; void FUN_1801329b0(); void FUN_180133790(); void FUN_18048bf00(); }
// FUNCTION: MAIN 0x18048beb0
extern "C" void FUN_18048beb0(s64 param_1)
{
  u64 uVar1;
  if (*(char *)(param_1 + 1) == '\0') {
    ((u64(*)(s64))ext::FUN_180133790)((s64)((u64)(((u8 *)ext::DAT_1807e4f00))));
  }
  else if (*(char *)(param_1 + 1) == '\b') {
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_1801329b0)((s64)(((u8 *)ext::DAT_1807e4f00))));
    if ((char)uVar1 == '\0') {
      return;
    }
    ((u64(*)(u64 *))ext::FUN_18048bf00)((u64 *)((u64 *)param_1));
    return;
  }
  if (*(char *)(param_1 + 1) == '\0' || F6RTick30()) {   // F6: cutscene teardown 8-frame wait counts 30 Hz frames
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180792020[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e57c0[]; extern u8 DAT_1809c1c90[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_180133250(); void FUN_180133900(); void FUN_180136140(); void FUN_180136540(); void FUN_180140bf0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_1801d4b90(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_180493b30(); }
// FUNCTION: MAIN 0x18048bf00
extern "C" void FUN_18048bf00(u64 *param_1)
{
  u64 uVar1;
  s64 *plVar2;
  ((u64(*)(s64))ext::FUN_180133250)((s64)((u64)(((u8 *)ext::DAT_1807e4f00))));
  ((u64(*)(u64))ext::FUN_180133900)((u64)(((u8 *)ext::DAT_1807e4f00)));
  ((u64(*)(s64))ext::FUN_180136140)((s64)((u64)(((u8 *)ext::DAT_1807e57c0))));
  if ((void *)param_1[2] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[2]));
  }
  param_1[2] = 0;
  ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 8);
  if (*(int *)(param_1 + 3) == 0xe) {
    uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 8, 0, 0, 0, 0);
  }
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(plVar2 + 0x1a8) = *(u32 *)(plVar2 + 0x1a8) & 0xffff7ffd;
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(*(float *)(param_1 + 4)), (float)(*(float *)((s64)param_1 + 0x24)), (float)(*(float *)(param_1 + 5)), *(float *)(param_1 + 6));
  *(u32 *)((s64)plVar2 + 0xe34) = 1;
  ((u64(*)(s64))ext::FUN_180136540)((s64)((u64)(((u8 *)ext::DAT_1807e57c0))));
  if ((*(u32 *)((s64)param_1 + 4) >> 7 & 1) != 0) {
    ((u64(*)(s64, int))ext::FUN_1801d4b90)((s64)((u64)(((u8 *)ext::DAT_1809c1c90))), 1);
    *(u32 *)((s64)param_1 + 4) = *(u32 *)((s64)param_1 + 4) & 0xffffff7f;
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffbfff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x800000);
  ((u64(*)(s64 *))ext::FUN_180493b30)((s64 *)(((u8 *)ext::DAT_180b65f60)));
  *param_1 = 0;
  *(u32 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65f10[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_18016ac00(); void FUN_1801c8770(); void FUN_1802dbac0(); void FUN_18048d140(); }
// FUNCTION: MAIN 0x18048c610
extern "C" void FUN_18048c610(u64 *param_1, int param_2)
{
  s64 lVar1;
  ((u64(*)(s64))ext::FUN_1801c8770)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  if ((*(u32 *)((s64)param_1 + 4) >> 1 & 1) == 0) {
    *param_1 = 0;
    param_1[2] = 0;
    *(int *)(param_1 + 3) = param_2;
    ((u64(*)(u64 *, int))ext::FUN_18048d140)((u64 *)(((u8 *)ext::DAT_180b65f10)), (int)(param_2));
    *(u32 *)((s64)param_1 + 4) = *(u32 *)((s64)param_1 + 4) | 2;
  }
  ((u64(*)(s64))ext::FUN_18016ac00)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x4000);
  *(u32 *)((s64)param_1 + 4) = *(u32 *)((s64)param_1 + 4) | 1;
  *(u8 *)((s64)param_1 + 0x34) = 0;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 4)), (u64)(*(u8 **)(lVar1 + 0xa8)));
  *(u32 *)(param_1 + 6) = *(u32 *)(lVar1 + 0xb4);
  *(u32 *)param_1 = 0;
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; void FUN_1803e2a90(); void FUN_180439d60(); }
// FUNCTION: MAIN 0x18048cbb0
extern "C" void FUN_18048cbb0(u64 param_1)
{
  u32 uVar1;
  if ((((((*(u32*)ext::DAT_180b65f18) >> 1 & 1) == 0) && (((*(u32*)ext::DAT_180b65f18) >> 2 & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b65f18) >> 3 & 1) == 0)) &&
     ((((*(u32*)ext::DAT_180b65f18) & 1) == 0 && (((*(u32*)ext::DAT_180b65f18) >> 9 & 1) == 0)))) {
    if (((*(u32*)ext::DAT_180b65f18) >> 10 & 1) == 0) {
      if (((*(u32*)ext::DAT_180b65f18) >> 0xb & 1) == 0) {
        ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
        return;
      }
      uVar1 = (u32)(0x80ffffff);
    }
    else {
      uVar1 = (u32)(0x80000000);
    }
    ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, 0xffffff, (u32)(uVar1), 0x1e);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1809c1c90[]; void FUN_1801d4b90(); }
// FUNCTION: MAIN 0x18048cca0
extern "C" void FUN_18048cca0(u64 *param_1)
{
  if ((*(u32 *)((s64)param_1 + 4) >> 7 & 1) != 0) {
    ((u64(*)(s64, int))ext::FUN_1801d4b90)((s64)((u64)(((u8 *)ext::DAT_1809c1c90))), 1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[2]));
    param_1[2] = 0;
  }
  *param_1 = 0;
  *(u32 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}

// FUNCTION: MAIN 0x18048ce10
extern "C" void FUN_18048ce10(u64 *param_1)
{
  *param_1 = 0;
  *(u32 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  *(u8 *)((s64)param_1 + 0x34) = 0;
  return;
}

// FUNCTION: MAIN 0x18048da40
extern "C" void FUN_18048da40(s64 param_1, u8 param_2)
{
  *(u8 *)(param_1 + 0xe34) = 1;
  *(u8 *)(param_1 + 0xe35) = param_2;
  *(u16 *)(param_1 + 0xe36) = 0;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_180b661e0[]; void FUN_180311800(); void FUN_180312550(); void FUN_1804816b0(); void FUN_180492190(); }
// FUNCTION: MAIN 0x18048dc10
extern "C" void FUN_18048dc10(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  short sVar3;
  cVar1 = (char)(*(char *)(param_1 + 0x157));
  if (cVar1 == '\0') {
    sVar3 = (short)(0x1001);
    if (*(short *)(param_1 + 0xe2) != 1) {
      sVar3 = (short)(0x1003);
    }
LAB_18048dcb6:
    *(char *)(param_1 + 0x157) = cVar1 + '\x01';
    ((u64(*)(short *, short, u8, u8))ext::FUN_180492190)((short *)((short *)(param_1 + 0x18)), (short)(sVar3), 0, 1);
    return;
  }
  if (cVar1 == '\x01') {
    if (*(char *)(param_1 + 0x1a) != '\0') {
      sVar3 = (short)(0x1002);
      goto LAB_18048dcb6;
    }
  }
  else if ((cVar1 == '\x02') && (*(char *)(param_1 + 0x1a) != '\0')) {
    if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) != 0) {
      *(u32 *)(param_1 + 0x156) = 0xff05;
      return;
    }
    *(u32 *)(param_1 + 0x156) = 2;
    lVar2 = (s64)(((u64(*)())ext::FUN_180311800)());
    ((u64(*)(s64, u32))ext::FUN_180312550)((s64)(lVar2), 0);
    ((u64(*)(s64, u8, u8))ext::FUN_1804816b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0, 1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2a0[]; void FUN_1801707c0(); void FUN_180311800(); void FUN_180312030(); void FUN_180312550(); void FUN_18035a780(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1804816b0(); void FUN_18048da40(); void FUN_18048ddd0(); void FUN_180492190(); }
// FUNCTION: MAIN 0x18048e380
extern "C" void FUN_18048e380(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)())ext::FUN_180311800)());
  cVar1 = (char)(*(char *)(param_1 + 0x158));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0x158) = 1;
    ((u64(*)(u32))ext::FUN_1801707c0)(0x41);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    ((u64(*)(s64, u32))ext::FUN_180312550)((s64)(lVar2), 7);
    *(u32 *)(lVar2 + 0xb4) = 0;
    ((u64(*)(s64, u8))ext::FUN_18048da40)((s64)(*(s64 *)(param_1 + 0xf0)), 1);
    ((u64(*)(s64, u8))ext::FUN_18048da40)((s64)(*(s64 *)(param_1 + 0xf8)), 1);
    ((u64(*)(s64, u8, u8))ext::FUN_1804816b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 4, 1);
  }
  else if (cVar1 == '\x01') {
    if (((*(u32*)ext::DAT_180b66574) >> 1 & 1) != 0) {
      *(u8 *)(param_1 + 0x158) = 2;
      ((u64(*)(short *, short, u8, u8))ext::FUN_180492190)((short *)((short *)(param_1 + 0x18)), 0x100b, 0, 1);
      return;
    }
  }
  else if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x1a) != '\0') {
      *(u8 *)(param_1 + 0x158) = 3;
      ((u64(*)(short *, short, u8, u8))ext::FUN_180492190)((short *)((short *)(param_1 + 0x18)), 0x100c, 0, 1);
      return;
    }
  }
  else if ((cVar1 == '\x03') && (*(char *)(param_1 + 0x1a) != '\0')) {
    if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
      *(u32 *)(param_1 + 0x156) = 2;
      lVar2 = (s64)(((u64(*)())ext::FUN_180311800)());
      ((u64(*)(s64, u32))ext::FUN_180312550)((s64)(lVar2), 0);
      ((u64(*)(s64, u8, u8))ext::FUN_1804816b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0, 1);
      *(u32 *)(param_1 + 0x104) = 10000;
      *(u16 *)(param_1 + 0xe2) = 0;
      *(u16 *)(param_1 + 0x8c) = 0;
      *(u32 *)(param_1 + 0x100) = 10000;
      *(u16 *)(param_1 + 0x108) = 0;
      ((u64(*)(s64))ext::FUN_18048ddd0)((s64)(param_1));
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0xf0)));
      *(u64 *)(param_1 + 0xf0) = 0;
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0xf8)));
      *(u64 *)(param_1 + 0xf8) = 0;
      lVar2 = (s64)(((u64(*)())ext::FUN_180311800)());
      ((u64(*)(s64))ext::FUN_180312030)((s64)(lVar2));
    }
    else {
      *(u32 *)(param_1 + 0x156) = 0xff05;
    }
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 3);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18048e5c0
extern "C" void FUN_18048e5c0(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  u8 *pcVar2;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  lVar1 = (s64)(param_1 + 0x120);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x3d, '\0');
  if ((*(int *)(param_1 + 0x10c) < 0) && (-1 < *(char *)(param_1 + 0xe8))) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar2 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), (int)(*(char *)(param_1 + 0xe8) + 0xc), (int)(*(char *)(param_1 + 0xe8) + 0x21));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0x12, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)(*(char *)(param_1 + 0xe8) + 0xc), '\x01');
  }
  return;
}

namespace ext { void FUN_1801b63b0(); void FUN_1801b8260(); }
// FUNCTION: MAIN 0x18048e660
extern "C" void FUN_18048e660(s64 param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_1801b63b0)((u64)(param_1 + 0x58), 0, (u64)(*(u32 *)(param_1 + 0x10c) >> 0x1e & 0xffffff01));
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x58));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; void FUN_1801b4a00(); void FUN_1801b6340(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18048e690
extern "C" void FUN_18048e690(s64 param_1, float param_2)
{
  s64 lVar1;
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x120), 0x11));
  ((u64(*)(s64, s64, char))ext::FUN_1801b6340)((s64)(param_1 + 0x120), (s64)(lVar1), (char)((u8)((u32)*(u32 *)(param_1 + 0x10c) >> 0x1c) & 1));
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x10c)), 0x1c) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x120), 5, (char)(*(s64 *)((*(u8 **)ext::DAT_18079bef8) + 0x18) == 0));
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x120), 7));
    *(float *)(lVar1 + 0x44) = param_2 * *(float *)(lVar1 + 0x2c);
  }
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b6340(); }
// FUNCTION: MAIN 0x18048e730
extern "C" float FUN_18048e730(s64 param_1, float param_2)
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  s64 lVar6;
  s64 lVar7;
  float xo_XMM0_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  lVar7 = (s64)(param_1 + 0x120);
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 0));
  xo_XMM0_Da = (float)(((float(*)(s64, s64, char))ext::FUN_1801b6340)((s64)(lVar7), (s64)(lVar4), (char)((u8)((u32)*(u32 *)(param_1 + 0x10c) >> 0x1c) & 1)));
  fVar8 = (float)(xo_XMM0_Da);
  if ((*(u32 *)(param_1 + 0x10c) >> 0x1c & 1) != 0) {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 0x3c));
    fVar10 = (float)(-0.5f);
    fVar11 = (float)(0.35f);
    fVar8 = (float)(-0.5f);
    fVar9 = (float)(0.35f);
    if (*(s64 *)(param_1 + 0xf0) != 0) {
      lVar5 = (s64)(*(s64 *)(*(s64 *)(param_1 + 0xf0) + 0x10f0));
      fVar8 = (float)(*(float *)(lVar5 + 0x2c));
      fVar9 = (float)(*(float *)(lVar5 + 0x30));
    }
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 0x39));
    *(float *)(lVar5 + 0x5c) = (fVar8 + 1.0f) * 0.5f * *(float *)(lVar4 + 0x5c);
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 0x38));
    *(float *)(lVar5 + 0x5c) = (1.0f - (fVar9 + 1.0f) * 0.5f) * *(float *)(lVar4 + 0x5c);
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 1));
    lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 2));
    lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar7), 3));
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xa8), 0x20000000);
    D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0xa8), 0x20000000);
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0xa8), 0x20000000);
    if (*(s64 *)(param_1 + 0xf0) != 0) {
      lVar2 = (s64)(*(s64 *)(*(s64 *)(param_1 + 0xf0) + 0x10f0));
      fVar10 = (float)(*(float *)(lVar2 + 0x2c));
      fVar11 = (float)(*(float *)(lVar2 + 0x30));
    }
    if ((fVar10 <= param_2) && (lVar7 = lVar5, param_2 < fVar11)) {
      lVar7 = (s64)(lVar6);
    }
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0xa8), 0xdfffffff);
    fVar8 = (float)(*(float *)(lVar4 + 0x5c) * 0.5f * param_2 + *(float *)(lVar4 + 0x3c));
    *(float *)(lVar7 + 0x3c) = fVar8;
  }
  return (float)(fVar8);
}

namespace ext { void FUN_18048f300(); void FUN_18048f900(); void FUN_18048faa0(); void FUN_180491200(); }
// FUNCTION: MAIN 0x18048e9c0
extern "C" void FUN_18048e9c0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  if ((*(u32 *)(param_1 + 0x10c) >> 0x1d & 1) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x10c), 0x10000000);
  }
  cVar1 = (char)(*(char *)(param_1 + 0x158));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_18048f300)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180491200)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64, float))ext::FUN_18048faa0)((s64)(param_1), (float)(xin_XMM1_Da));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_18048f900)((s64)(param_1));
  }
  if ((*(int *)(param_1 + 0x104) < 1) || (*(short *)(param_1 + 0xe4) < 1)) {
    *(u32 *)(param_1 + 0x156) = 0x103;
  }
  return;
}

// FUNCTION: MAIN 0x18048ea90
extern "C" void FUN_18048ea90(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  do {
    uVar2 = (u32)(*(u32 *)(param_1 + 0x10c + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(param_1 + 0x10c + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_2 & 0x1f)) & uVar2, uVar2));
  return;
}

namespace ext { void FUN_18048dce0(); void FUN_18048e9c0(); void FUN_18048ebb0(); void FUN_18048f180(); }
// FUNCTION: MAIN 0x18048ec20
extern "C" void FUN_18048ec20(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x10c), 0x40000000);
  cVar1 = (char)(*(char *)(param_1 + 0x157));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_18048ebb0)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_18048f180)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_18048e9c0)((s64)(param_1));
  }
  if ((*(u32 *)(param_1 + 0x10c) >> 0x1c & 1) == 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_18048dce0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ad20[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_18048da90(); void FUN_18048dc10(); void FUN_18048ded0(); void FUN_18048e380(); void FUN_18048ec20(); void FUN_18048fe70(); void FUN_180490b70(); void FUN_180490ef0(); void FUN_180490fe0(); }
// FUNCTION: MAIN 0x18048eca0
extern "C" void FUN_18048eca0(s64 param_1, float param_2)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  s32 MVar3;
  u8 *this_;
  u8 *pcVar4;
  u8 local_res8;
  u32 &local_28 = *(u32 *)((u8 *)d2lb_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2lb_28_b.w + 4);
  s64 &local_20 = *(s64 *)((u8 *)d2lb_28_b.w + 8);
  u32 &local_18 = *(u32 *)((u8 *)d2lb_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2lb_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2lb_18_b.w + 8);
  cVar1 = (char)(*(char *)(param_1 + 0x156));
  if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_18048fe70)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_18048ec20)((s64)(param_1));
  }
  else if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 0x157) == '\0') {
      ((u64(*)(s64))ext::FUN_18048ded0)((s64)(param_1));
    }
    else if (*(char *)(param_1 + 0x157) == '\x01') {
      ((u64(*)(s64))ext::FUN_18048e380)((s64)(param_1));
    }
  }
  else if (cVar1 == '\x04') {
    ((u64(*)(s64))ext::FUN_18048dc10)((s64)(param_1));
  }
  else if (cVar1 == '\x05') {
    ((u64(*)(s64, float))ext::FUN_18048da90)((s64)(param_1), (float)(param_2));
  }
  if (((*(u32 *)(param_1 + 0x10c) >> 0x1d & 1) == 0) &&
     ((*(u32 *)(param_1 + 0x10c) >> 0x1e & 1) != 0)) {
    d2_lbe_bit<1>((void *)((u8 *)&local_18), (u64)(0x30));
    local_10 = (s64)(0);
    d2_lbe_and<2>((void *)((u8 *)&local_28), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(&local_18));
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_28));
    if (bVar2) {
      *(u32 *)(param_1 + 0x88) = 1;
      ((u64(*)(u16 *))ext::FUN_180490b70)((u16 *)((u16 *)(param_1 + 0x90)));
    }
    else {
      d2_lbe_bit<1>((void *)((u8 *)&local_18), (u64)(0x42));
      local_10 = (s64)(4);
      d2_lbe_and<2>((void *)((u8 *)&local_28), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(&local_18));
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_28));
      if (bVar2) {
        *(u32 *)(param_1 + 0x88) = 2;
        ((u64(*)(s64))ext::FUN_180490ef0)((s64)(param_1 + 0x20));
      }
    }
  }
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar3 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)(param_1 + 0x160) != MVar3) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(param_1 + 0x120);
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), (int)(*(char *)(param_1 + 0xe8) + 0xc), (int)(*(char *)(param_1 + 0xe8) + 0x21));
    local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_20 = (s64)(param_1 + 0x58);
    local_24 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x1b);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf1, 0x1e);
    *(s32 *)(param_1 + 0x160) = MVar3;
  }
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x15c) != (u32)*(u16 *)(pcVar4 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(param_1 + 0x120);
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), (int)(*(char *)(param_1 + 0xe8) + 0xc), (int)(*(char *)(param_1 + 0xe8) + 0x21));
    local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_20 = (s64)(param_1 + 0x58);
    local_24 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x1b);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf1, 0x1e);
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x15c) = (u32)*(u16 *)(pcVar4 + 0x20c);
  }
  ((u64(*)(s64))ext::FUN_180490fe0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x120));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x18048efb0
extern "C" void FUN_18048efb0(u16 *param_1)
{
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*param_1), 0, 0);
  *(u8 *)(param_1 + 1) = 1;
  if (*(char *)(param_1 + 2) == '\0') {
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { void FUN_1801b5380(); void FUN_1801b5f10(); void FUN_1801b6cf0(); }
// FUNCTION: MAIN 0x18048f660
extern "C" void FUN_18048f660(u8 *param_1)
{
  *param_1 = 0;
  param_1 = (u8 *)(param_1 + 8);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1), 0x18, 2);
  ((u64(*)(u64, u64, u64))ext::FUN_1801b6cf0)((u64)(param_1), 8, 3);
  ((u64(*)(s64, u8, short))ext::FUN_1801b5f10)((s64)(param_1), 8, 3);
  return;
}

namespace ext { extern u8 DAT_1806b3c40[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_180491100(); }
// FUNCTION: MAIN 0x18048f730
extern "C" void FUN_18048f730(u64 *param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64*)ext::DAT_180b6b238)), (s64)(((u8 *)ext::DAT_1806b3c40)), 0));
  *param_1 = uVar1;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64*)ext::DAT_180b6b238)), (s64)(((u8 *)ext::DAT_1806b3c40)), 1));
  param_1[1] = uVar1;
  param_1[2] = 0;
  ((u64(*)(s64 *))ext::FUN_180491100)((s64 *)(param_1));
  return;
}

// FUNCTION: MAIN 0x18048f790
extern "C" u32 FUN_18048f790(s64 param_1)
{
  return (u32)(*(u32 *)(param_1 + 0x10c) >> 0x1d & 0xffffff01);
}

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_180182ce0(); }
// FUNCTION: MAIN 0x18048f7e0
extern "C" bool FUN_18048f7e0(u64 param_1, u8 param_2)
{
  D2Buf<16> d2lb_80_b;
  bool bVar1;
  u8 *pcVar2;
  u8 auStack_a8 [32];
  u8 local_88;
  u64 &local_80 = *(u64 *)((u8 *)d2lb_80_b.w);
  u64 &local_78 = *(u64 *)((u8 *)d2lb_80_b.w + 8);
  D2Buf<16> d2lb_70_b;   // one mask of 121 buttons (tools/splitargcheck.py)
  u64 &local_70 = *(u64 *)((u8 *)d2lb_70_b.w);
  u64 &local_68 = *(u64 *)((u8 *)d2lb_70_b.w + 8);
  // the four button masks are one contiguous block in the original (local_58 .. local_28, 0x10 apart), indexed by
  // the prompt's button param_2; separate locals read the wrong mask and an uninitialized upper half (2026-11-30:
  // the fishing QTE sometimes took a wrong button and refused the right one)
  __declspec(align(16)) u8 btn_[4][16];
  u64 local_18;
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(short *)(pcVar2 + 0x20c) == 1) {
    d2_lbe_bit<2>((void *)(btn_[0]), (u64)(0x2f));
    d2_lbe_bit<2>((void *)(btn_[1]), (u64)(0x2c));
    d2_lbe_bit<2>((void *)(btn_[2]), (u64)(0x2d));
    d2_lbe_bit<2>((void *)(btn_[3]), (u64)(0x2e));
    d2_lbe_and<1>((void *)((u8 *)&local_80), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(btn_[0] + (u64)param_2 * 0x10));
    local_78 = (u64)(*(u64 *)(btn_[0] + (u64)param_2 * 0x10 + 8) & (*(u64*)ext::DAT_180b6ad28));
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_80));
    if (bVar1) {
      bVar1 = (bool)(true);
    }
    else {
      bVar1 = (bool)(false);
    }
  }
  else {
    d2_lbe_bit<2>((void *)((u8 *)&local_80), (u64)(0x68));
    local_70 = (u64)(local_80 & (*(u64*)ext::DAT_180b6b0d0));
    local_68 = (u64)(local_78 & (*(u64*)ext::DAT_180b6b0d8));
    bVar1 = ((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_70))
    ;
    bVar1 = (bool)(!bVar1);
  }
  return (bool)(bVar1);
}
