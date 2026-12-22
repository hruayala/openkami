#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1801b0000_1801c0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6ac30[]; void FUN_1801b16c0(); }
// NONMATCHING: block layout only (default arm placed first in original)
// FUNCTION: MAIN 0x1801b86d0
extern "C" s64 FUN_1801b86d0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  u32 *b;
  if (param_2 != 0) {
    puVar1 = *(u32 **)(param_1 + 0x18);
    if (puVar1 != (u32 *)0x0 && param_2 < *puVar1) {
      if (puVar1[param_2] == 0) return 0;
      return ((s64(*)(u32 *, u32))ext::FUN_1801b16c0)(puVar1, param_2);
    }
  }
  b = *(u32 **)ext::DAT_180b6ac30;
  return *(s64 *)((s64)b + b[*b] + 0x30) + (s64)b;
}

namespace ext { extern u8 DAT_180b6ac30[]; void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x1801b8750
extern "C" s64 FUN_1801b8750(s64 param_1, int param_2, u32 param_3)
{
  u32 *puVar1;
  u64 uVar2;
  if ((((param_2 != 0x2c) && (param_3 != 0)) &&
      (puVar1 = *(u32 **)(param_1 + 8 + (s64)param_2 * 0x10), puVar1 != (u32 *)0x0)) &&
     (param_3 < *puVar1)) {
    if (puVar1[param_3] == 0) {
      return (s64)(0);
    }
    uVar2 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(puVar1), (u32)(param_3)));
    return (s64)(uVar2);
  }
  return (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac30)[*(*(u32 **)ext::DAT_180b6ac30)] + 0x30 + (s64)(*(u32 **)ext::DAT_180b6ac30)) +
         (s64)(*(u32 **)ext::DAT_180b6ac30));
}

namespace ext { void FUN_18065d6e2(); }
// NONMATCHING: byte store +0x69 reuses the constant-1 register instead of an immediate
// FUNCTION: MAIN 0x1801b88b0
extern "C" void * FUN_1801b88b0(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x2e8);
  *(u8 *)((s64)param_1 + 0x58) = 7;
  *(u16 *)((s64)param_1 + 0x5a) = 10;
  *(u16 *)((s64)param_1 + 0x6e) = 1;
  *(u16 *)((s64)param_1 + 0x1b0) = 1;
  *(u16 *)((s64)param_1 + 0x214) = 1;
  *(u16 *)((s64)param_1 + 0x278) = 1;
  *(u32 *)((s64)param_1 + 0x50) = 0x80808080;
  *(u8 *)((s64)param_1 + 2) = 0xff;
  *(u32 *)((s64)param_1 + 0x48) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x4c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x28) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x2c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x30) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x6a) = 0x10101;
  *(u8 *)((s64)param_1 + 0x69) = 1;
  *(u32 *)((s64)param_1 + 0x2dc) = 0x80808080;
  return (void *)(param_1);
}

namespace ext { void FUN_18065d6e2(); }
// NONMATCHING: byte store +0x69 reuses the constant-1 register instead of an immediate
// FUNCTION: MAIN 0x1801b8ce0
extern "C" void FUN_1801b8ce0(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x2e8);
  *(u8 *)((s64)param_1 + 0x58) = 7;
  *(u16 *)((s64)param_1 + 0x5a) = 10;
  *(u16 *)((s64)param_1 + 0x6e) = 1;
  *(u16 *)((s64)param_1 + 0x1b0) = 1;
  *(u16 *)((s64)param_1 + 0x214) = 1;
  *(u16 *)((s64)param_1 + 0x278) = 1;
  *(u32 *)((s64)param_1 + 0x50) = 0x80808080;
  *(u8 *)((s64)param_1 + 2) = 0xff;
  *(u32 *)((s64)param_1 + 0x48) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x4c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x28) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x2c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x30) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x6a) = 0x10101;
  *(u8 *)((s64)param_1 + 0x69) = 1;
  *(u32 *)((s64)param_1 + 0x2dc) = 0x80808080;
  return;
}

namespace ext { extern u8 DAT_1806790f0[]; extern u8 DAT_180b205c0[]; void FUN_1804367b0(); void FUN_180436a40(); }
// FUNCTION: MAIN 0x1801b9110
extern "C" void FUN_1801b9110(u64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  s64 lVar3;
  s64 lVar4;
  u32 *puVar5;
  puVar2 = (u32 *)(((u8 *)ext::DAT_1806790f0));
  lVar4 = (s64)(0x22);
  puVar5 = (u32 *)(((u8 *)ext::DAT_1806790f0));
  lVar3 = (s64)(0x22);
  do {
    uVar1 = (u32)(puVar5[1] & 0xffff);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                  ((u64)(uVar1 >> 5) + (u64)(puVar5[1] >> 0x10) * 8) * 4) &
        0x80000000U >> ((u8)uVar1 & 0x1f)) != 0) {
      ((u64(*)(s64 *, u32))ext::FUN_180436a40)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(*puVar5));
    }
    puVar5 = (u32 *)(puVar5 + 3);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  do {
    uVar1 = (u32)(puVar2[2] & 0xffff);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                  ((u64)(uVar1 >> 5) + (u64)(puVar2[2] >> 0x10) * 8) * 4) &
        0x80000000U >> ((u8)uVar1 & 0x1f)) != 0) {
      ((u64(*)(s64 *, u32))ext::FUN_1804367b0)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(*puVar2));
    }
    puVar2 = (u32 *)(puVar2 + 3);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  return;
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; void FUN_180461e60(); }
// FUNCTION: MAIN 0x1801b96c0
extern "C" u8 FUN_1801b96c0(s64 param_1, s64 param_2)
{
  u64 uVar1;
  D2Buf<16> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<16> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  if ((*(float *)(param_1 + 4) <= *(float *)(param_2 + 4)) &&
     (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4) + *(float *)(param_1 + 8))) {
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_18), (float)(*(float *)(param_1 + 0x10)), (float)(0.0f), (float)(*(float *)(param_1 + 0x14)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_28), (float)(*(float *)(param_1 + 0x18)), (float)(0.0f), (float)(*(float *)(param_1 + 0x1c)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_38), (float)(*(float *)(param_1 + 0x20)), (float)(0.0f), (float)(*(float *)(param_1 + 0x24)));
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_48), (float)(*(float *)(param_1 + 0x28)), (float)(0.0f), (float)(*(float *)(param_1 + 0x2c)));
    uVar1 = (u64)(((u64(*)(float *, float *, float *, float *, float *))ext::FUN_180461e60)((float *)(param_2), (float *)(local_18), (float *)(local_28), (float *)(local_38), (float *)(local_48)));
    return (u8)((int)uVar1 != 0);
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_180671180[]; void FUN_1801bd240(); }
// FUNCTION: MAIN 0x1801ba120
extern "C" u8 FUN_1801ba120(short *param_1, u8 *param_2, u8 *param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9)
{
  short sVar1;
  u64 uVar2;
  float fVar3;
  d2cVec local_68;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  ((u64(*)(u64, u64))ext::FUN_1801bd240)((u64)(local_58), (u64)(param_2));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(param_3), (u64)(&local_68), (u64)(local_58));
  uVar2 = (u64)((u64)(u32)(int)param_1[4]);
  fVar3 = (float)((float)(int)param_1[4] + param_5);
  if ((-fVar3 <= (local_68.y - (float)(int)param_1[1]) + param_8) &&
     ((local_68.y - (float)(int)param_1[1]) - param_8 < fVar3)) {
    uVar2 = (u64)((u64)(u32)(int)param_1[3]);
    fVar3 = (float)((float)(int)param_1[3] + param_4);
    if ((-fVar3 <= (local_68.x - (float)(int)*param_1) + param_7) &&
       ((local_68.x - (float)(int)*param_1) - param_7 < fVar3)) {
      sVar1 = (short)(param_1[5]);
      uVar2 = (u64)((u64)(u32)(int)sVar1);
      fVar3 = (float)((float)(int)sVar1 + param_6);
      if ((-fVar3 <= (local_68.z - (float)(int)param_1[2]) + param_9) &&
         ((local_68.z - (float)(int)param_1[2]) - param_9 < fVar3)) {
        return (u8)((1));
      }
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1806706f0[]; void FUN_18020cfd0(); }
// NONMATCHING: original reloads the +0x90 object pointer before each field copy; cMatrix::Inverse call not typed
// FUNCTION: MAIN 0x1801baf70
extern "C" void FUN_1801baf70(u8 *param_1, u64 param_2, int param_3, float param_4)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), (int)(param_3)));
  *(s64 *)(param_1 + 0x90) = xo_RAX;
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  *(u32 *)(param_1 + 0x40) = *(u32 *)(*(s64 *)(param_1 + 0x90) + 0x80);
  *(float *)(param_1 + 0x44) = *(float *)(*(s64 *)(param_1 + 0x90) + 0x84) - param_4;
  *(u32 *)(param_1 + 0x48) = *(u32 *)(*(s64 *)(param_1 + 0x90) + 0x88);
  *(u32 *)(param_1 + 0x4c) = 0x3f800000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(param_1), (u64)((u8 *)(*(s64 *)(param_1 + 0x90) + 0x50)));
  *(float *)(param_1 + 0x70) = param_4;
  *(u64 *)(param_1 + 0x60) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  *(u32 *)(param_1 + 0x6c) = 0x3f800000;
  *(u32 *)(param_1 + 0x74) = 0x3ecccccd;
  *(u32 *)(param_1 + 0x78) = 0x3f4ccccd;
  *(u32 *)(param_1 + 0x7c) = 0x3fc90fdb;
  *(u32 *)(param_1 + 0x80) = 0x3f800000;
  *(u32 *)(param_1 + 0x84) = 0x40490fdb;
  return;
}

namespace ext { extern float DAT_180671e08; extern u8 DAT_180671378[]; void FUN_1801bd620(); }
// FUNCTION: MAIN 0x1801bc3e0
extern "C" float * FUN_1801bc3e0(float *param_1, float *param_2, float param_3, float param_4, float param_5)
{
  float fVar1;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((d2cVec *)param_1));
  const float half = ext::DAT_180671e08;
  param_3 *= half;
  param_4 *= half;
  param_5 *= half;
  fVar1 = (float)(((float(*)(float, float))ext::FUN_1801bd620)((float)(-param_3), (float)param_3));
  *param_1 = fVar1 + *param_2;
  fVar1 = (float)(((float(*)(float, float))ext::FUN_1801bd620)((float)(-param_4), (float)param_4));
  param_1[1] = fVar1 + param_2[1];
  fVar1 = (float)(((float(*)(float, float))ext::FUN_1801bd620)((float)(-param_5), (float)param_5));
  param_1[2] = fVar1 + param_2[2];
  return (float *)(param_1);
}

namespace ext { extern float DAT_180671e14; }
// FUNCTION: MAIN 0x1801bd5e0
extern "C" float FUN_1801bd5e0(u32 *param_1)
{
  union { u32 i; float f; } u;
  u32 v = *param_1 * 0x19660d + 0x3c6ef35f;
  *param_1 = v;
  u.i = (v & 0x7fffff) | 0x3f800000;
  return ext::DAT_180671e14 * u.f - 3.0f;
}

// FUNCTION: MAIN 0x1801bdca0
extern "C" float FUN_1801bdca0(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  fVar1 = (float)(param_2[3]);
  fVar2 = (float)(*param_2);
  fVar3 = (float)(param_3[3]);
  fVar4 = (float)(param_3[2]);
  fVar5 = (float)(param_2[1]);
  fVar6 = (float)(param_3[1]);
  fVar7 = (float)(param_2[2]);
  fVar8 = (float)(*param_3);
  param_1[1] = (fVar6 * fVar1 + fVar3 * fVar5 + fVar8 * fVar7) - fVar2 * fVar4;
  param_1[2] = (fVar4 * fVar1 + fVar7 * fVar3 + fVar2 * fVar6) - fVar8 * fVar5;
  param_1[3] = ((fVar1 * fVar3 - fVar2 * fVar8) - fVar6 * fVar5) - fVar4 * fVar7;
  *param_1 = (fVar8 * fVar1 + fVar2 * fVar3 + fVar4 * fVar5) - fVar7 * fVar6;
  return (float)(fVar4 * fVar7);
}

namespace ext { extern float DAT_180671c08; float FUN_18065d72a(float); }
// FUNCTION: MAIN 0x1801bdf10
extern "C" float FUN_1801bdf10(const float* a0, const float* a1, const float* b0, const float* b1, float* distance)
{
  float x = b0[0] - a0[0];
  float z = b0[2] - a0[2];
  float dx = (b1[0] - b0[0]) - (a1[0] - a0[0]);
  float dz = (b1[2] - b0[2]) - (a1[2] - a0[2]);
  float t = 0.0f;
  if (dx != 0.0f || dz != 0.0f) {
    float projected = -((dz * z + dx * x) / (dz * dz + dx * dx));
    if (!(0.0f > projected)) {
      float limit = ext::DAT_180671c08;
      t = limit < projected ? limit : projected;
    }
  }
  if (distance) {
    z = t * dz + z;
    x = t * dx + x;
    *distance = ext::FUN_18065d72a(z * z + x * x);
  }
  return t;
}
