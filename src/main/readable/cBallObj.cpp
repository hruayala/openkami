#include "auto/d2auto.h"
#include "game/layout/cBallObj.h"
// Readable source of cBallObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801bcfa0(); void FUN_18020cfd0(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x18033a0b0
extern "C" float FUN_18033a0b0(s64 *param_1)
{
  float fVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  d2cVec *pcVar5;
  float xin_XMM0_Da;
  float fVar6;
  d2cVec local_a8;
  d2cVec local_98;
  d2cVec local_88;
  d2cVec local_78;
  D2Buf<96> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;
  xin_XMM0_Da = (float)(0);
  if (((int)param_1[0x1d1] == 0x39e) && (*(char *)((s64)param_1 + 0xe76) == '\0')) {
    if ((*(u32 *)(param_1 + 0x1cb) & 0x2000000) != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x301;
      return (float)(xin_XMM0_Da);
    }
  }
  else {
    uVar2 = (u32)(*(u32 *)(param_1 + 0x1cb));
    if ((uVar2 & 8) == 0) {
      if (((uVar2 & 2) != 0) && ((*(u8 *)((s64)param_1 + 0x10fc) & 1) == 0)) {
        if ((param_1[0x1ee] != 0) && ((*(u32 *)(param_1[0x1ee] + 0xd40) & 0xe0000000) == 0)) {
          ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_a8));
          lVar3 = (s64)(param_1[0x1ee]);
          xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), 0));
          if (xo_RAX == 0) {
            local_a8.x = **(float **)(lVar3 + 0xa8);
            local_a8.y = *(float *)(*(s64 *)(lVar3 + 0xa8) + 4) - 4.0f;
            local_a8.z = *(float *)(*(s64 *)(lVar3 + 0xa8) + 8);
          }
          else {
            xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), 0));
            local_a8.x = *(float *)(xo_RAX_00 + 0x80);
            xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), 0));
            local_a8.y = *(float *)(xo_RAX_01 + 0x84) - 4.0f;
            xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), 0));
            local_a8.z = *(float *)(xo_RAX_02 + 0x88);
          }
          pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(&local_88), (u64)(&local_a8)));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar5));
          pcVar5 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(&local_88)));
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar5));
          fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(&local_a8), (float)(*(float *)(lVar3 + 0xb4)), (float *)(param_1[0x15]), (float)(3.1415927f)));
          fVar6 = (float)(cosf(fVar6));
          fVar6 = (float)(fVar6 * *(float *)(lVar3 + 0xe48));
          *(float *)(param_1 + 0x1c9) = fVar6;
          if (4.0f < fVar6) {
            *(u32 *)(param_1 + 0x1c9) = 0x40800000;
          }
          fVar6 = (float)(*(float *)(param_1 + 0x1c2));
          fVar1 = (float)(*(float *)(param_1 + 0x1c3));
          *(float *)(param_1 + 0x1c2) = *(float *)(param_1 + 0x1c9) * fVar6;
          *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c9) * fVar1;
          *(float *)(param_1 + 0x1c4) =
               *(float *)(param_1 + 0x227) * *(float *)(param_1 + 0x1c9) * fVar6 + *(float *)(param_1 + 0x1c4);
          *(float *)(param_1 + 0x1c5) =
               *(float *)(param_1 + 0x227) * *(float *)(param_1 + 0x1c9) * fVar1 + *(float *)(param_1 + 0x1c5);
          ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(0.0f), (float)(*(float *)(lVar3 + 0xe48)), (float)(1.0f));
          ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(*(float *)(lVar3 + 0xb4)), (float)(0.0f), (float)(1.0f));
          ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_68), (u64)(&local_78), 0);
          ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_98), (u64)(local_68), (u64)(&local_98));
          *(float *)(param_1 + 0x1c4) = local_98.x * 0.2f + *(float *)(param_1 + 0x1c4);
          *(float *)(param_1 + 0x1c5) = local_98.z * 0.2f + *(float *)(param_1 + 0x1c5);
          iVar4 = (int)((**(code **)(*param_1 + 0x60))(param_1));
          if (iVar4 == 0x364) {
            if ((*(u8 *)(param_1 + 0x1a8) & 8) == 0) {
              *(float *)(param_1 + 0x1c4) = local_98.x * 0.6f + *(float *)(param_1 + 0x1c4);
              local_98.z = local_98.z * 0.6f;
            }
            else {
              *(float *)(param_1 + 0x1c4) = local_98.x * 0.4f + *(float *)(param_1 + 0x1c4);
              local_98.z = local_98.z * 0.4f;
            }
            *(float *)(param_1 + 0x1c5) = local_98.z + *(float *)(param_1 + 0x1c5);
          }
          if (((d2cVec *)param_1[0x15])->y <= *(float *)(param_1 + 0x1ca)) {
            *(float *)(param_1 + 0x1c4) =
                 *(float *)(param_1 + 0x1fc) * 0.5f + *(float *)(param_1 + 0x1c4);
            *(float *)(param_1 + 0x1c5) =
                 *(float *)(param_1 + 0x1fd) * 0.5f + *(float *)(param_1 + 0x1c5);
          }
          if (*(float *)((s64)param_1 + 0x112c) != 0.0f) {
            *(float *)((s64)param_1 + 0xe54) =
                 *(float *)((s64)param_1 + 0xe14) * *(float *)(param_1 + 0x1c9) * 3.0f + *(float *)(lVar3 + 0xe54) + *(float *)((s64)param_1 + 0xe54);
          }
          ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(&local_88), (u64)((d2cVec *)(param_1 + 0x206)));
          *(float *)(param_1 + 0x1c4) = local_88.x * 0.2f + *(float *)(param_1 + 0x1c4);
          *(float *)((s64)param_1 + 0xe24) =
               local_88.y * 0.2f + *(float *)((s64)param_1 + 0xe24);
          xin_XMM0_Da = (float)(local_88.z * 0.2f + *(float *)(param_1 + 0x1c5));
          *(float *)(param_1 + 0x1c5) = xin_XMM0_Da;
        }
        *(u32 *)((s64)param_1 + 0x10fc) = *(u32 *)((s64)param_1 + 0x10fc) | 1;
        return (float)(xin_XMM0_Da);
      }
    }
    else {
      *(u32 *)(param_1 + 0x1cb) = uVar2 & 0xfffffffd;
    }
  }
  return (float)(xin_XMM0_Da);
}
