#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of ut35: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806be500[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180651070
extern "C" u64 * FUN_180651070(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806be500);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x282));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x26e));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x25a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x246));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x226));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x14b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1806517c0(); void FUN_180651860(); }
// FUNCTION: MAIN 0x180651750
extern "C" void FUN_180651750(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  if ((*(int *)(param_1 + 0x11ac) < 0) && F6RTick30() &&
     (cVar1 = *(char *)(param_1 + 0x11aa), *(char *)(param_1 + 0x11aa) = cVar1 + -1, cVar1 < '\0'))
  {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11ac), 0x7fffffff);
  }
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((u64(*)(s64))ext::FUN_180651860)((s64)(param_1));
    return;
  }
  if (*(char *)(param_1 + 0xe35) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1806517c0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8160[]; extern u8 DAT_1807a81e8[]; extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a8320[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2a0[]; void FUN_1801989f0(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1806518e0
extern "C" void FUN_1806518e0(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  u64 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffcc;
  u64 in_stack_ffffffffffffffd0;
  in_stack_ffffffffffffffcc = (u32)(0);
  in_stack_ffffffffffffffd0 = (u64)(0);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2) +
                  (s64)puVar2), 10, (float)(1.0f), (float)(in_stack_ffffffffffffffd0 & 0xffffffff00000000), 0);
    *(u8 *)(param_1 + 0xe37) = 1;
    *(u32 *)(param_1 + 0xe3c) = 0x500000;
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') goto LAB_1806519dc;
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if (((char)uVar3 != '\0') && (*(short *)(param_1 + 0xe3e) == 0)) {
    *(u32 *)(param_1 + 0xe34) = 0x10101;
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3e));
  if (sVar1 != 0) {
    if (sVar1 < 0x1e) {
      *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.060000002f + *(float *)(param_1 + 0xe48);
    }
    if (sVar1 != 0 && F6RTick30()) {
      *(short *)(param_1 + 0xe3e) = sVar1 + -1;
    }
  }
  *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.45000002f + *(float *)(param_1 + 0xe48);
LAB_1806519dc:
  *(float *)(param_1 + 0xe48) =
       *(float *)(((u8 *)ext::DAT_1807a8160) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xe48);
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a81e8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  if ((((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) && (((*(u8*)ext::DAT_180b664dc) & 1) == 0)) {
    fVar4 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a8320) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xb4) = fVar4;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0) {
    fVar4 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(param_1 + 0xe14)), (float)(*(float *)(((u8 *)ext::DAT_1807a82d0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f))
    ;
    *(float *)(param_1 + 0xe14) = fVar4;
    ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(fVar4));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x24d, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x24d, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8160[]; extern u8 DAT_1807a81e8[]; extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a8328[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2a0[]; void FUN_1801989f0(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180651b40
extern "C" void FUN_180651b40(s64 param_1)
{
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  short sVar1;
  u32 *puVar2;
  bool bVar3;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffac;
  u64 in_stack_ffffffffffffffb0;
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  in_stack_ffffffffffffffac = (u32)(0);
  in_stack_ffffffffffffffb0 = (u64)(0);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2)), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2) +
                  (s64)puVar2), 10, (float)(1.0f), (float)(in_stack_ffffffffffffffb0 & 0xffffffff00000000), 0);
    *(u8 *)(param_1 + 0xe37) = 1;
    *(u32 *)(param_1 + 0xe3c) = 0x280000;
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') goto LAB_180651c3c;
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if (((char)uVar4 != '\0') && (*(short *)(param_1 + 0xe3e) == 0)) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3e));
  if (sVar1 != 0) {
    if (sVar1 < 0x1e) {
      *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.065f + *(float *)(param_1 + 0xe48);
    }
    if (sVar1 != 0 && F6RTick30()) {
      *(short *)(param_1 + 0xe3e) = sVar1 + -1;
    }
  }
  *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * 0.25f + *(float *)(param_1 + 0xe48);
LAB_180651c3c:
  *(float *)(param_1 + 0xe48) =
       *(float *)(((u8 *)ext::DAT_1807a8160) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xe48);
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a81e8) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0) {
    d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x61));
    local_28 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_38);
    local_20 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_30);
    bVar3 = (bool)(d2_lbv_bool((u8 *)&local_28));
    if (bVar3) {
      *(u32 *)(param_1 + 0xe34) = 0x20101;
    }
    if ((((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) && (((*(u8*)ext::DAT_180b664dc) & 1) == 0)) {
      fVar5 = ((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(((u8 *)ext::DAT_1807a8328) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) -
                            1.0f));
      *(float *)(param_1 + 0xb4) = fVar5;
    }
  }
  fVar5 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(param_1 + 0xe14)), (float)(*(float *)(((u8 *)ext::DAT_1807a82d0) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) - 1.0f)));
  *(float *)(param_1 + 0xe14) = fVar5;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(fVar5));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x24d, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff)
  ;
  return;
}
