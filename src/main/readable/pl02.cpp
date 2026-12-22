#include "auto/d2auto.h"
#include "game/layout/pl02.h"
#include "game/F6Hand.h"
#include "game/F6Rd.h"
// Readable source of pl02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034ae10
extern "C" s64 FUN_18034ae10(layout::pl02 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x20a0));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x2140);
  }
  return (s64)(((s64)self));
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180b6b2b8[]; void FUN_180166f40(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803a2c70(); void FUN_1803a3490(); void FUN_1803a3550(); void FUN_1803a3a60(); void FUN_1803a3ca0(); void FUN_1803a4480(); void FUN_1803a49d0(); }
// FUNCTION: MAIN 0x1803a2b60
extern "C" void FUN_1803a2b60(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  if (((*(u32*)ext::DAT_180b6b2b8) >> 1 & 1) == 0) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    if ((*(u8 *)(lVar2 + 0xd40) & 2) == 0) {
      cVar1 = (char)(*(char *)(param_1 + 0xe35));
      if (cVar1 == '\0') {
        ((u64(*)(s64))ext::FUN_1803a3490)((s64)(param_1));
      }
      else if ((cVar1 != '\x01') && (cVar1 != '\x02')) {
        if (cVar1 == '\x03') {
          if (*(char *)(param_1 + 0xe36) != '\0') {
            ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20a0), 0);
          }
        }
        else if (cVar1 == '\x04') {
          ((u64(*)(s64))ext::FUN_1803a49d0)((s64)(param_1));
        }
      }
      cVar1 = (char)(*(char *)(param_1 + 0xe35));
      if (cVar1 == '\0') {
        ((u64(*)(s64))ext::FUN_1803a2c70)((s64)(param_1));
        return;
      }
      if (cVar1 == '\x01') {
        ((u64(*)(s64))ext::FUN_1803a3550)((s64)(param_1));
        return;
      }
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          ((u64(*)(s64))ext::FUN_1803a3ca0)((s64)(param_1));
          return;
        }
        if (cVar1 == '\x04') {
          ((u64(*)(s64))ext::FUN_1803a4480)((s64)(param_1));
          return;
        }
        return;
      }
      ((u64(*)(s64))ext::FUN_1803a3a60)((s64)(param_1));
      return;
    }
  }
  uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(uVar3), 7));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1803ed6f0(); void FUN_1803f2e90(); void FUN_18045fc40(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a3550
extern "C" float FUN_1803a3550(s64 param_1)
{
  char cVar1;
  d2cVec *pcVar2;
  u32 *puVar3;
  u8 uVar4;
  short sVar5;
  s64 lVar6;
  u64 uVar7;
  d2cVec *pcVar8;
  u32 uVar9;
  u32 uVar10;
  float fVar11;
  float fVar12;
  float local_res8 [2];
  D2Buf<8> local_res10_b; u8 *const local_res10 = (u8 *)local_res10_b.w;
  u32 in_stack_ffffffffffffff5c;
  d2cVec local_88;
  d2cVec local_78;
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48 [2];
  in_stack_ffffffffffffff5c = (u32)(0);
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
  uVar4 = (u8)(((u8(*)(u64, u64, u32 *))ext::FUN_1803f2e90)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(&local_68), (u32 *)(local_res8)));
  sVar5 = (short)((short)(uVar4));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  uVar7 = (u64)(((u64(*)(s64, u64, u32 *))ext::FUN_1803ed6f0)((s64)(((u8 *)ext::DAT_180af75a0)), (u64)(&local_58), (u32 *)(local_res10)));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
LAB_1803a37d9:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u32 *)(param_1 + 0xe10) = 0x40400000;
    *(u32 *)(param_1 + 0xe14) = 0x41700000;
    *(u32 *)(param_1 + 0xe18) = 0x40400000;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x30 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x48 + (s64)puVar3) +
                  (s64)puVar3), 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else {
    if (cVar1 == '\x01') goto LAB_1803a37d9;
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        *(u8 *)(param_1 + 0xe36) = 4;
      }
      else if (cVar1 != '\x04') goto LAB_1803a39a8;
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      if (F6H_EVERY(0xf, ((u8)(*(u8*)ext::DAT_180b6ac20) & 0xf) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {   // F6: every 16 30 Hz frames
        uVar9 = (u32)((u32)uVar7 & 0xffff);
        if (uVar9 == 1) {
          uVar10 = (u32)(0x3b);
        }
        else if (uVar9 == 2) {
          uVar10 = (u32)(0x3a);
        }
        else {
          if (uVar9 != 3) goto LAB_1803a365f;
          uVar10 = (u32)(0x3c);
        }
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, (int)(uVar10), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x82)), 0xffffffffffffffff);
      }
LAB_1803a365f:
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_78), (u64)(&local_68));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_78), (u64)(&local_88), (u64)(*(d2cVec **)(lVar6 + 0xa8)));
      pcVar8 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_88), (u64)(local_48)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar8));
      local_88.y = 0.0f;
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)(&local_88), (float)(local_res8[0]));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)(&local_78), (u64)(&local_88));
      pcVar8 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_78), (u64)(local_48), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar8));
      fVar11 = (float)(sqrtf(local_88.x * local_88.x + local_88.y * local_88.y + local_88.z * local_88.z));
      fVar12 = (float)(0.39999998f);
      if (fVar11 * 0.1f <= 0.39999998f) {
        fVar12 = (float)(fVar11 * 0.1f);
      }
      pcVar8 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_88), (u64)(local_48)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar8));
      pcVar8 = (d2cVec *)((d2cVec *)(param_1 + 0xe20));
      pcVar2 = (d2cVec *)(*(d2cVec **)(param_1 + 0xa8));
      local_88.x = local_88.x * fVar12;
      local_88.y = local_88.y * fVar12;
      local_88.z = local_88.z * fVar12;
      fVar12 = (float)(*(float *)(param_1 + 0xe24));
      fVar11 = (float)(*(float *)(param_1 + 0xe28));
      pcVar8->x = (local_88.x + pcVar8->x) * 0.95f;
      *(float *)(param_1 + 0xe24) = (local_88.y + fVar12) * 0.95f;
      *(float *)(param_1 + 0xe28) = (local_88.z + fVar11) * 0.95f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(pcVar2), (u64)(pcVar8));
      if (sVar5 == 0) {
        *(u8 *)(param_1 + 0xe36) = 1;
      }
      goto LAB_1803a39a8;
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if (F6H_EVERY(0xf, ((u8)(*(u8*)ext::DAT_180b6ac20) & 0xf) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {   // F6: every 16 30 Hz frames
    uVar9 = (u32)((u32)uVar7 & 0xffff);
    if (uVar9 == 1) {
      uVar10 = (u32)(0x3b);
    }
    else if (uVar9 == 2) {
      uVar10 = (u32)(0x3a);
    }
    else {
      if (uVar9 != 3) goto LAB_1803a38a0;
      uVar10 = (u32)(0x3c);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, (int)(uVar10), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x82)), 0xffffffffffffffff);
  }
LAB_1803a38a0:
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_78), (u64)((u8 *)(lVar6 + 0x50)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_78), (u64)(&local_88), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar11 = (float)(sqrtf(local_88.y * local_88.y + local_88.x * local_88.x + local_88.z * local_88.z));
  fVar12 = (float)(0.39999998f);
  if (fVar11 * 0.1f <= 0.39999998f) {
    fVar12 = (float)(fVar11 * 0.1f);
  }
  pcVar8 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_88), (u64)(local_48)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar8));
  pcVar8 = (d2cVec *)((d2cVec *)(param_1 + 0xe20));
  pcVar2 = (d2cVec *)(*(d2cVec **)(param_1 + 0xa8));
  local_88.x = local_88.x * fVar12;
  local_88.y = local_88.y * fVar12;
  local_88.z = local_88.z * fVar12;
  fVar12 = (float)(*(float *)(param_1 + 0xe24));
  fVar11 = (float)(*(float *)(param_1 + 0xe28));
  pcVar8->x = (local_88.x + pcVar8->x) * 0.95f;
  *(float *)(param_1 + 0xe24) = (local_88.y + fVar12) * 0.95f;
  *(float *)(param_1 + 0xe28) = (local_88.z + fVar11) * 0.95f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(pcVar2), (u64)(pcVar8));
  if (sVar5 != 0) {
    *(u8 *)(param_1 + 0xe36) = 3;
  }
LAB_1803a39a8:
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(&local_78), (u64)(&local_88), 1, 0);
  fVar11 = (float)(local_78.y + 40.0f);
  *(float *)(param_1 + 0xe50) = local_78.y;
  fVar12 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if ((fVar12 <= fVar11) && (fVar11 = local_78.y - 40.0f, fVar11 <= fVar12)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = local_78.y;
  }
  return (float)(fVar11);
}

namespace ext { extern u8 DAT_180670de8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18020f270(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_18045ce80(); void FUN_18045fc40(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a4480
extern "C" float FUN_1803a4480(s64 param_1)
{
  float *pfVar1;
  u32 *puVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  u64 uVar5;
  float fVar6;
  float fVar7;
  u32 in_stack_ffffffffffffff0c;
  u64 in_stack_ffffffffffffff10;
  d2cVec local_d8;
  d2cVec local_c8;
  d2cVec local_b8;
  d2cVec local_a8;
  D2Buf<0x80> local_98_b; u8 *const local_98 = (u8 *)local_98_b.w;   // the FUN_180134f50 block (0x80 bytes)
  float &local_5c = *(float *)(local_98 + 0x3c);
  u32 &local_58 = *(u32 *)(local_98 + 0x40);
  in_stack_ffffffffffffff0c = (u32)(0);
  in_stack_ffffffffffffff10 = (u64)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u16 *)(param_1 + 0xe3c) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0x2108) = 0;
    in_stack_ffffffffffffff10 = (u64)(in_stack_ffffffffffffff10 & 0xffffffff00000000);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = *(u32 *)(lVar3 + 0xe50);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803a4663;
  if (*(float *)(param_1 + 0x2130) != -20000.0f) {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
  if (((*(u8 *)(param_1 + 0xe3c) & 0xf) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
    in_stack_ffffffffffffff10 = (u64)(0xffffffffffffffff);
    local_58 = (u32)(0x40400000);
    local_5c = (float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * *(float *)(param_1 + 0xd2c) *
               (float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f *
               (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x3c, (s64)(param_1), (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff0c,0x82)), 0xffffffffffffffff);
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  if ((*(float *)(param_1 + 0x2130) != -20000.0f) &&
     (((uVar5 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(2.0f)), (char)uVar5 != '\0' ||
       (uVar5 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(15.0f)), (char)uVar5 != '\0')) ||
      (uVar5 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(31.0f)), (char)uVar5 != '\0')))) {
    in_stack_ffffffffffffff10 = (u64)(in_stack_ffffffffffffff10 & 0xffffffff00000000);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xbd, (u64)(param_1), 0, 0, 0);
  }
LAB_1803a4663:
  **(u32 **)(param_1 + 0xa8) = **(u32 **)(lVar3 + 0xa8);
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(u32 *)(*(s64 *)(lVar3 + 0xa8) + 8);
  pcVar4 = (d2cVec *)((d2cVec *)(param_1 + 0x2110));
  fVar7 = (float)(*(float *)(param_1 + 0x2114));
  pcVar4->x = (*(float *)(param_1 + 0x2120) - pcVar4->x) * 0.05f + pcVar4->x;
  *(float *)(param_1 + 0x2114) = (*(float *)(param_1 + 0x2124) - fVar7) * 0.05f + fVar7;
  *(float *)(param_1 + 0x2118) =
       (*(float *)(param_1 + 0x2128) - *(float *)(param_1 + 0x2118)) * 0.05f +
       *(float *)(param_1 + 0x2118);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(pcVar4), (u64)(&local_d8), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  pcVar4 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_d8), (u64)(&local_a8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_d8), (u64)(pcVar4));
  **(float **)(param_1 + 0xa8) =
       local_d8.x * *(float *)(param_1 + 0x2108) + **(float **)(param_1 + 0xa8);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       local_d8.z * *(float *)(param_1 + 0x2108) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  if (*(float *)(param_1 + 0x2108) < 60.0f) {
    *(float *)(param_1 + 0x2108) = *(float *)(param_1 + 0x2108) + 2.0f;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_c8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_d8), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  local_d8.y = local_d8.y + 10.0f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_b8), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  local_b8.y = local_b8.y + 15.0f;
  in_stack_ffffffffffffff10 = (u64)(in_stack_ffffffffffffff10 & 0xffffffffffffff00);
  uVar5 = (u64)(((u64(*)(u64, u64, u64, u32, float, u64, u32 *, s64))ext::FUN_18045ce80)((u64)(&local_c8), (u64)(&local_d8), (u64)(&local_b8), 0, 5.0f, (u64)(in_stack_ffffffffffffff10), 0, 0));
  if (((int)uVar5 != 0) &&
     (uVar5 = ((u64(*)(u64, u64, u64, u32, float, u64, u32 *, s64))ext::FUN_18045ce80)((u64)(&local_a8), (u64)(&local_b8), (u64)(&local_d8), 0, 5.0f, (u64)(in_stack_ffffffffffffff10 & 0xffffffffffffff00), 0, 0), (int)uVar5 == 0)) {
    **(float **)(param_1 + 0xa8) = local_c8.x;
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = local_c8.z;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_c8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_a8));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 40.0f;
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(&local_c8), (u64)(&local_a8), 0, 0);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 40.0f;
  *(float *)(param_1 + 0x2130) = local_c8.y;
  if (local_c8.y != -20000.0f) {
    *(float *)(param_1 + 0xe50) = local_c8.y;
  }
  if ((*(u32 *)(param_1 + 0x1010) & 0xc400) != 0) {
    *(u32 *)(param_1 + 0x2130) = 0xc69c4000;
    *(u32 *)(param_1 + 0xe50) = *(u32 *)(*(s64 *)(lVar3 + 0xa8) + 4);
  }
  fVar7 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  fVar6 = (float)(*(float *)(param_1 + 0xe50) - fVar7);
  if (*(float *)(param_1 + 0xe50) <= fVar7) {
    fVar6 = (float)(fVar6 * F6RAppr(0.1f));
  }
  else {
    fVar6 = (float)(fVar6 * F6RAppr(0.6f));
  }
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar6 + fVar7;
  fVar7 = (float)(*(float *)(*(s64 *)(lVar3 + 0xa8) + 4) + 80.0f);
  if (fVar7 < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar7;
    *(u32 *)(param_1 + 0x2130) = 0xc69c4000;
  }
  fVar7 = (float)(*(float *)(lVar3 + 0xe50) - 40.0f);
  pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (*pfVar1 <= fVar7 && fVar7 != *pfVar1) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar7;
    *(u32 *)(param_1 + 0x2130) = 0xc69c4000;
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803a4a60
extern "C" void FUN_1803a4a60(s64 param_1, u8 *param_2)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x2120)), (u64)(param_2));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),0x40800000));
    uStack_50 = CONCAT44((float)*(u8 *)(param_1 + 0xd78) * 0.003921569f *
                         *(float *)(param_1 + 0xd2c) *
                         (float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f *
                         (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f,(u32)uStack_50);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x3c, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x82)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_18020f1d0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1803a4bc0
extern "C" u8 FUN_1803a4bc0(layout::pl02 *self)
{
  char cVar1;
  s64 lVar2;
  if ((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0) || (((*(u32*)ext::DAT_180b6b2b8) >> 1 & 1) != 0)) {
    return (u8)(1);
  }
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) &&
     (lVar2 = ((u64(*)())ext::FUN_1802dbac0)(), (*(u8 *)(lVar2 + 0xd40) & 2) != 0)) {
    return (u8)(1);
  }
  cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(((u64)self))));
  return (u8)(cVar1 != '\0');
}
