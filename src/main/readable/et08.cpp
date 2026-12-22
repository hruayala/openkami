#include "auto/d2auto.h"
#include "game/layout/et08.h"
#include "game/F6Rd.h"
// Readable source of et08: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a0138[]; extern u8 DAT_1807a013c[]; extern u8 DAT_1807a0140[]; extern u8 DAT_1807a0144[]; extern u8 DAT_1807a0148[]; extern u8 DAT_1807a014c[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802e2fa0
extern "C" float FUN_1802e2fa0(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  u32 uVar1;
  s64 lVar2;
  u8 *puVar3;
  float fVar4;
  float xo_XMM0_Da;
  u32 in_stack_ffffffffffffff4c;
  D2Buf<160> local_a8_b; u8 *const local_a8 = (u8 *)local_a8_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec *const local_88 = (d2cVec *)(local_a8 + 0x20);
  in_stack_ffffffffffffff4c = (u32)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  fVar4 = (float)(F6RK(*(float*)ext::DAT_1807a0138) + *(float *)(xo_RAX + 100));   // F6: UV scroll per 30 Hz frame
  *(float *)(xo_RAX + 100) = fVar4;
  if (fVar4 < -1.0f) {
    *(float *)(xo_RAX + 100) = fVar4 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX + 100)) {
    *(float *)(xo_RAX + 100) = *(float *)(xo_RAX + 100) - 1.0f;
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  fVar4 = (float)(F6RK(*(float*)ext::DAT_1807a013c) + *(float *)(xo_RAX_00 + 100));   // F6: UV scroll per 30 Hz frame
  *(float *)(xo_RAX_00 + 100) = fVar4;
  if (fVar4 < -1.0f) {
    *(float *)(xo_RAX_00 + 100) = fVar4 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_00 + 100)) {
    *(float *)(xo_RAX_00 + 100) = *(float *)(xo_RAX_00 + 100) - 1.0f;
  }
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  fVar4 = (float)(F6RK(*(float*)ext::DAT_1807a0140) + *(float *)(xo_RAX_01 + 100));   // F6: UV scroll per 30 Hz frame
  *(float *)(xo_RAX_01 + 100) = fVar4;
  if (fVar4 < -1.0f) {
    *(float *)(xo_RAX_01 + 100) = fVar4 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_01 + 100)) {
    *(float *)(xo_RAX_01 + 100) = *(float *)(xo_RAX_01 + 100) - 1.0f;
  }
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
  fVar4 = (float)(F6RK(*(float*)ext::DAT_1807a0144) + *(float *)(xo_RAX_02 + 100));   // F6: UV scroll per 30 Hz frame
  *(float *)(xo_RAX_02 + 100) = fVar4;
  if (fVar4 < -1.0f) {
    *(float *)(xo_RAX_02 + 100) = fVar4 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_02 + 100)) {
    *(float *)(xo_RAX_02 + 100) = *(float *)(xo_RAX_02 + 100) - 1.0f;
  }
  xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 7));
  fVar4 = (float)(F6RK(*(float*)ext::DAT_1807a0148) + *(float *)(xo_RAX_03 + 100));   // F6: UV scroll per 30 Hz frame
  *(float *)(xo_RAX_03 + 100) = fVar4;
  if (fVar4 < -1.0f) {
    *(float *)(xo_RAX_03 + 100) = fVar4 + 1.0f;
  }
  if (1.0f < *(float *)(xo_RAX_03 + 100)) {
    *(float *)(xo_RAX_03 + 100) = *(float *)(xo_RAX_03 + 100) - 1.0f;
  }
  xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 8));
  fVar4 = (float)(F6RK(*(float*)ext::DAT_1807a014c) + *(float *)(xo_RAX_04 + 100));   // F6: UV scroll per 30 Hz frame
  *(float *)(xo_RAX_04 + 100) = fVar4;
  if (fVar4 < -1.0f) {
    *(float *)(xo_RAX_04 + 100) = fVar4 + 1.0f;
  }
  fVar4 = (float)(*(float *)(xo_RAX_04 + 100));
  if (1.0f < fVar4) {
    fVar4 = (float)(fVar4 - 1.0f);
    *(float *)(xo_RAX_04 + 100) = fVar4;
  }
  if (*(char *)(param_1 + 0xe34) != '\x04') {
    if (*(char *)(param_1 + 0xe34) != '\x01') {
      return (float)(fVar4);
    }
    if (*(char *)(param_1 + 0xe35) == '\0') {
      if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
        return (float)(fVar4);
      }
      if (F6RPhase((u32)*(u16 *)(param_1 + 0xe74), 0xf) != 0) {   // F6: effect rhythm in 30 Hz frames
        return (float)(fVar4);
      }
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_a8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_88), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      puVar3 = (u8 *)(local_a8);
      lVar2 = (s64)(0);
      local_88[0].y = local_88[0].y + 0.0f;
      uVar1 = (u32)(1);
      goto LAB_1802e31d2;
    }
  }
  if (F6RPhase((u32)*(u16 *)(param_1 + 0xe74), 7) != 0) {   // F6: effect rhythm in 30 Hz frames
    return (float)(fVar4);
  }
  puVar3 = (u8 *)((u8 *)0x0);
  uVar1 = (u32)(2);
  lVar2 = (s64)(param_1);
LAB_1802e31d2:
  xo_XMM0_Da = (float)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(*(u32 *)(param_1 + 0x1148)), (int)(uVar1), (s64)(lVar2), (s64)(puVar3), (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff));
  return (float)(xo_XMM0_Da);
}

namespace ext { void FUN_1801989f0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802e3560
extern "C" void FUN_1802e3560(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)((u64)(*(u32 *)(param_1 + 0x1148)), 4, (u64)(uVar1), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}
