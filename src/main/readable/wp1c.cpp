#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of wp1c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_1804bd280(); }
// FUNCTION: MAIN 0x18038f240
extern "C" void FUN_18038f240(s64 param_1)
{
  D2Buf<104> d2fr_68_b;
  float *pfVar1;
  float fVar2;
  float fVar3;
  u8 auStackY_98 [32];
  u8 *const local_68 = (u8 *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_68_b.w + 80);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0xe20) = 0;
    *(u32 *)(param_1 + 0xe28) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1090)), (u64)(*(u8 **)(param_1 + 0xa8)));
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  if (pfVar1[1] <= *(float *)(param_1 + 0xe50)) {
    *(float *)(param_1 + 0xe20) = *(float *)(param_1 + 0xfe0) * 0.5f + *(float *)(param_1 + 0xe20);
    *(float *)(param_1 + 0xe28) = *(float *)(param_1 + 0xfe8) * 0.5f + *(float *)(param_1 + 0xe28);
  }
  *pfVar1 = *pfVar1 + *(float *)(param_1 + 0xe20);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0xe28);
  fVar3 = (float)(*(float *)(param_1 + 0xe20) * 0.94f);
  fVar2 = (float)(*(float *)(param_1 + 0xe28) * 0.94f);
  *(float *)(param_1 + 0xe20) = fVar3;
  *(float *)(param_1 + 0xe28) = fVar2;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(fVar2), (float)(0.0f), (float)(-fVar3), (float)(1.0f));
  fVar2 = sqrtf(*(float *)(param_1 + 0xe28) * *(float *)(param_1 + 0xe28) +
                *(float *)(param_1 + 0xe20) * *(float *)(param_1 + 0xe20));
  ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_58), (float *)((float *)local_68), (u64)(*(u8 **)(param_1 + 0xa8)), (float)((fVar2 * 6.2831855f) / 62.831856f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_58), (u64)((u8 *)(param_1 + 0x50)));
  return;
}

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18020cfd0(); void FUN_1802ddf90(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x18038f400
extern "C" void FUN_18038f400(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  s64 lVar1;
  float *pfVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  d2cVec *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  u8 auStackY_b8 [32];
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_88_b.w + 96);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1090)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    lVar1 = (s64)(*(s64 *)(param_1 + 0xf70));
    if (lVar1 != 0) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0));
      if (xo_RAX == 0) {
        local_88.x = **(float **)(lVar1 + 0xa8);
        local_88.y = *(float *)(*(s64 *)(lVar1 + 0xa8) + 4) - 4.0f;
        local_88.z = *(float *)(*(s64 *)(lVar1 + 0xa8) + 8);
      }
      else {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0));
        local_88.x = *(float *)(xo_RAX_00 + 0x80);
        xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0));
        local_88.y = *(float *)(xo_RAX_01 + 0x84) - 4.0f;
        xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0));
        local_88.z = *(float *)(xo_RAX_02 + 0x88);
      }
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_78), (u64)(&local_88)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_78)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
      fVar4 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(&local_88), (float)(*(float *)(lVar1 + 0xb4)), (float *)(*(u64 *)(param_1 + 0xa8)), 3.1415927410125732f));
      fVar4 = (float)(cosf(fVar4));
      fVar4 = (float)(fVar4 * *(float *)(lVar1 + 0xe48));
      fVar6 = (float)(fVar4 * *(float *)(param_1 + 0xe10));
      fVar5 = (float)(*(float *)(param_1 + 0xe18) * fVar4);
      *(float *)(param_1 + 0xe48) = fVar4;
      fVar4 = (float)(*(float *)(param_1 + 0xe20) + fVar6);
      fVar7 = (float)(*(float *)(param_1 + 0xe28) + fVar5);
      *(float *)(param_1 + 0xe10) = fVar6;
      *(float *)(param_1 + 0xe18) = fVar5;
      *(float *)(param_1 + 0xe20) = fVar4;
      *(float *)(param_1 + 0xe28) = fVar7;
      if ((*(d2cVec **)(param_1 + 0xa8))->y <= *(float *)(param_1 + 0xe50)) {
        *(float *)(param_1 + 0xe20) = *(float *)(param_1 + 0xfe0) * 0.5f + fVar4;
        *(float *)(param_1 + 0xe28) = *(float *)(param_1 + 0xfe8) * 0.5f + fVar7;
      }
      *(float *)(param_1 + 0xe54) =
           *(float *)(param_1 + 0xe14) * *(float *)(param_1 + 0xe48) * 3.0f + *(float *)(lVar1 + 0xe54) + *(float *)(param_1 + 0xe54);
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_78), (u64)((d2cVec *)(param_1 + 0x1030)));
      *(float *)(param_1 + 0xe20) = local_78.x * 0.2f + *(float *)(param_1 + 0xe20);
      *(float *)(param_1 + 0xe28) = local_78.z * 0.2f + *(float *)(param_1 + 0xe28);
      *(float *)(param_1 + 0xe24) = local_78.y * 0.2f + *(float *)(param_1 + 0xe24);
    }
    *(u32 *)(param_1 + 0x1070) = *(u32 *)(param_1 + 0x1070) | 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
  if (pfVar2[1] <= *(float *)(param_1 + 0xe50)) {
    *(float *)(param_1 + 0xe20) = F6RK(*(float *)(param_1 + 0xfe0) * 0.5f) + *(float *)(param_1 + 0xe20);
    *(float *)(param_1 + 0xe28) = F6RK(*(float *)(param_1 + 0xfe8) * 0.5f) + *(float *)(param_1 + 0xe28);
  }
  *pfVar2 = F6RK(*(float *)(param_1 + 0xe20)) + *pfVar2;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       F6RK(*(float *)(param_1 + 0xe28)) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  fVar6 = (float)(*(float *)(param_1 + 0xe20) * F6RPow(0.94f));
  fVar4 = (float)(*(float *)(param_1 + 0xe28) * F6RPow(0.94f));
  *(float *)(param_1 + 0xe20) = fVar6;
  *(float *)(param_1 + 0xe28) = fVar4;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(fVar4), (float)(0.0f), (float)(-fVar6), (float)(1.0f));
  fVar4 = (float)(sqrtf(*(float *)(param_1 + 0xe28) * *(float *)(param_1 + 0xe28) + *(float *)(param_1 + 0xe20) * *(float *)(param_1 + 0xe20)));
  ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_68), (float *)(&local_78.x), (u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(F6RK((fVar4 * 6.2831855f) / 62.831856f)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_68), (u64)((u8 *)(param_1 + 0x50)));
  return;
}
