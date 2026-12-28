#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of et43: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180684e50[]; void FUN_1801be100(); void FUN_1802e01d0(); }
// FUNCTION: MAIN 0x1802ecec0
extern "C" u64 * FUN_1802ecec0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180684e50);
  ((u64(*)(u64 *, u64, u64, u64))ext::FUN_1802e01d0)(param_1, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1190);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802ed020
extern "C" void FUN_1802ed020(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  short sVar1;
  u32 *puVar2;
  s64 lVar3;
  s64 xo_RAX;
  d2cVec *pcVar4;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  float fVar5;
  float fVar6;
  float fVar7;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec *const local_48 = (d2cVec *)((u8 *)d2fr_58_b.w + 16);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(-20.0f), (float)(0.0f), (float)(1.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_58), (u64)((u8 *)(xo_RAX + 0x50)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_58), (u64)(local_48), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  fVar5 = (float)(sqrtf(local_48[0].y * local_48[0].y + local_48[0].x * local_48[0].x + local_48[0].z * local_48[0].z));
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if ((fVar5 < 50.0f) && (*(float *)(lVar3 + 0xe54) <= 0.0f && *(float *)(lVar3 + 0xe54) != 0.0f)) {
      *(u32 *)(lVar3 + 0xe34) = 0x4501;
      *(u8 *)(param_1 + 0xe36) = 2;
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_58)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(lVar3 + 0x1030)), (u64)(pcVar4));
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x106, (u64)(param_1), 0, 0, 0);
    }
    break;
  case 2:
    *(u8 *)(param_1 + 0xe36) = 3;
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    fVar5 = (float)(*(float *)(lVar3 + 0xb4));
    fVar7 = (float)(F6RPer30(*(float *)(lVar3 + 0xe48)));   // F6: the wolf's speed is per tick, the swing +0x1140 per 30 Hz frame
    fVar6 = (float)(sinf(fVar5));
    *(float *)(param_1 + 0x1140) = fVar6 * (fVar7 + fVar7) + *(float *)(param_1 + 0x1140);
    fVar7 = (float)(F6RPer30(*(float *)(lVar3 + 0xe48)));
    fVar5 = (float)(cosf(fVar5));
    *(float *)(param_1 + 0x1148) = fVar5 * (fVar7 + fVar7) + *(float *)(param_1 + 0x1148);
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffe;
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_58));
    if ((*(char *)(lVar3 + 0xe35) != 'E') || (*(char *)(lVar3 + 0xe34) != '\x01')) {
      if (*(float *)(param_1 + 0x1148) != 0.0f) {
        fVar5 = (float)(atan2f(*(float *)(param_1 + 0x1140),*(float *)(param_1 + 0x1148)));
        *(float *)(lVar3 + 0xb4) = fVar5;
      }
      *(u8 *)(param_1 + 0xe36) = 4;
      if (0.0f < *(float *)(param_1 + 0x1144)) {
        *(float *)(lVar3 + 0xe54) = *(float *)(param_1 + 0x1144) * 0.1f + *(float *)(lVar3 + 0xe54);
      }
      fVar5 = (float)(sqrtf(*(float *)(param_1 + 0x1148) * *(float *)(param_1 + 0x1148) + *(float *)(param_1 + 0x1140) * *(float *)(param_1 + 0x1140)));
      *(float *)(lVar3 + 0xe48) = fVar5 * F6RK(0.8f);   // F6: back to the wolf's speed per tick
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x107, (u64)(param_1), 0, 0, 0);
    }
    if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) {
      *(u16 *)(param_1 + 0xe40) = 0;
    }
    else {
      *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + F6RN30();   // F6: 30 Hz frames
      fVar5 = (float)((*(float*)ext::DAT_180b6b134));
      if (*(short *)(param_1 + 0xe40) < 10) {
        fVar7 = (float)(sinf((*(float*)ext::DAT_180b6b134)));
        *(float *)(param_1 + 0x1140) = fVar7 * F6RK(0.5f) + *(float *)(param_1 + 0x1140);
        fVar5 = (float)(cosf(fVar5));
        *(float *)(param_1 + 0x1148) = fVar5 * F6RK(0.5f) + *(float *)(param_1 + 0x1148);
      }
    }
    break;
  case 4:
    *(u8 *)(param_1 + 0xe36) = 5;
    *(u16 *)(param_1 + 0xe3c) = 10;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffe;
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) | 1;
  case 5:
    if (!F6RTick30()) break;   // F6: the 10-frame pause counts 30 Hz frames
    sVar1 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar1 + -1;
    if (sVar1 == 0) {
      *(u32 *)(param_1 + 0xe34) = 0x40001;
    }
  }
  return;
}
