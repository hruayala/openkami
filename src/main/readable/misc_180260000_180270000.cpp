#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180260000_180270000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802600f0
extern "C" void FUN_1802600f0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1)), 0, 2, (float)(1.0), (float)(0.0), 0)
    ;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 0);
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x40)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802601d0
extern "C" void FUN_1802601d0(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x220 + (s64)puVar2) +
                  (s64)puVar2), 2, (float)(1.0), (float)(0.0), 0);
    uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x25d) = 0x42700000;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x25d));
  *(float *)(param_1 + 0x25d) = fVar1 - *(float *)(param_1 + 0x210);
  if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0) {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802602e0
extern "C" void FUN_1802602e0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1)), 0, 2, (float)(1.0), (float)(0.0), 0)
    ;
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802604c0
extern "C" void FUN_1802604c0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180260580
extern "C" void FUN_180260580(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  u8 uVar4;
  char xo_AL;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  u8 uVar8;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23c), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x249), 0);
    if ((char)param_1[0x235] == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x220 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
      if (*(char *)((s64)param_1 + 0x11ab) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
    }
    else if (*(char *)((s64)param_1 + 0x11a9) == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xa8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x210 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    }
    else {
      if (*(char *)((s64)param_1 + 0x11aa) == '\x01') {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
        if (*(char *)((s64)param_1 + 0x11ac) == '\0') {
          ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
          uVar5 = (u32)(0x2a);
        }
        else {
          uVar5 = (u32)(0x2b);
        }
        ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
        *(u8 *)(param_1 + 0x225) = 1;
        goto LAB_180260740;
      }
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 200 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x230 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_18026079d;
    }
LAB_180260740:
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23c), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x249), 0);
    uVar5 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar5 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar5)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar5), 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_18026079d:
    uVar7 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar7 == 0) {
      return;
    }
    iVar6 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    lVar3 = (s64)(param_1[0x238]);
    if (iVar6 == 0x214) {
      if (lVar3 != 0) {
        *(u8 *)(lVar3 + 0x11a7) = 1;
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
        return;
      }
    }
    else if (lVar3 != 0) {
      *(u8 *)(lVar3 + 0x11a6) = 1;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL == '\0') goto LAB_180260965;
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
  if ((char)param_1[0x235] == '\x01') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
    uVar8 = (u8)(9);
    uVar4 = (u8)(9);
    if (*(char *)((s64)param_1 + 0x11ab) == '\0') {
      uVar5 = (u32)(0x2a);
    }
    else {
LAB_180260955:
      uVar8 = (u8)(uVar4);
      uVar5 = (u32)(0x2b);
    }
    ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), (s32)((u8)(uVar8)), 0, 0, 0, 0x3f800000, 0xffffffff);
  }
  else if (*(char *)((s64)param_1 + 0x11a9) == '\x01') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
    ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 2, 0, 0, 0, 0x3f800000, 0xffffffff);
    uVar4 = (u8)(0x1c);
    goto LAB_180260955;
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
LAB_180260965:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180260990
extern "C" void FUN_180260990(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 400 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0), (float)(0.0), 0);
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), 0xb, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23c), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x249), 1);
    *(u8 *)((s64)param_1 + 0xe76) = 0;
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xfffd;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_18019c730(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180260aa0
extern "C" void FUN_180260aa0(s64 *param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
  u32 in_stack_ffffffffffffffbc;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  in_stack_ffffffffffffffbc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)(uVar4 + 0x28 + (s64)puVar1)), (u64)(*(s64 *)(uVar4 + 0x188 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)((s64)param_1 + 0x12e4) = 0;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)(uVar4 + 0x138 + (s64)puVar1)), (u64)(*(s64 *)(uVar4 + 0x2a0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)((s64)param_1 + 0x12e4) = 1;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_180260d00;
  if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)param_1[0x15]));
    local_24 = (u32)((u32)param_1[0x1ca]);
    if (*(char *)((s64)param_1 + 0x12e4) == '\x01') {
      uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)((u32)(uVar3), 3, (u64)(param_1), (u64)((u8 *)param_1[0x15]), 1.0f, 0xffffffff);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x27, (s64)(param_1), 0, 0);
      puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
      param_1[0x1e7] =
           *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1) + (s64)puVar1;
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1));
      *(u8 *)((s64)param_1 + 0x12e4) = 0;
      param_1[0x1e8] = lVar2 + (s64)puVar1;
    }
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)param_1[0x15]));
    local_24 = (u32)((u32)param_1[0x1ca]);
    if (*(char *)((s64)param_1 + 0x12e4) == '\0') {
      uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)((u32)(uVar3), 3, (u64)(param_1), (u64)((u8 *)param_1[0x15]), 1.0f, 0xffffffff);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x27, (s64)(param_1), 0, 0);
      puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
      param_1[0x1e7] =
           *(s64 *)((u64)puVar1[*puVar1] + 0x138 + (s64)puVar1) + (s64)puVar1;
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2a0 + (s64)puVar1));
      *(u8 *)((s64)param_1 + 0x12e4) = 1;
      param_1[0x1e8] = lVar2 + (s64)puVar1;
    }
    uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
LAB_180260d00:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2bc[]; void FUN_18023b110(); void FUN_18025e8e0(); void FUN_180263cd0(); }
// FUNCTION: MAIN 0x180260d20
extern "C" void FUN_180260d20(s64 *param_1)
{
  int iVar1;
  u64 uVar2;
  s64 lVar3;
  uVar2 = (D2_TYPEOF(uVar2))((u64)(((u64(*)(s64))ext::FUN_18025e8e0)((s64)(param_1))));
  if ((char)uVar2 == '\0') {
    iVar1 = (D2_TYPEOF(iVar1))((int)((**(code **)(*param_1 + 0x60))(param_1)));
    if (iVar1 == 0x214) {
      if ((((0.0f < *(float *)((s64)param_1 + 0x12c4)) || (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2bc) + 3)) & 1) != 0)) ||
          ((*(u32 *)(param_1 + 0x1c7) & 0x40000000) == 0)) ||
         (lVar3 = (D2_TYPEOF(lVar3))(((s64 *(*)(s64 *, int))ext::FUN_18023b110)((s64 *)(((u8 *)ext::DAT_1809c1f50)), (int)(*(u32 *)((s64)param_1 + 0x12ec)))),
         lVar3 == 0)) {
        if (0.0f < *(float *)(param_1 + 600)) {
          *(float *)(param_1 + 600) = (D2_TYPEOF(*(float *)(param_1 + 600)))(*(float *)(param_1 + 600) - *(float *)(param_1 + 0x210));
        }
        if (*(float *)(param_1 + 600) <= 0.0f) {
          *(u32 *)(param_1 + 600) = (D2_TYPEOF(*(u32 *)(param_1 + 600)))(0x42700000);
          ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
          return;
        }
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = (D2_TYPEOF(*(u32 *)((s64)param_1 + 0xe34)))(0x501);
      }
    }
    else {
      if (0.0f < *(float *)(param_1 + 600)) {
        *(float *)(param_1 + 600) = (D2_TYPEOF(*(float *)(param_1 + 600)))(*(float *)(param_1 + 600) - *(float *)(param_1 + 0x210));
      }
      if (*(float *)(param_1 + 600) <= 0.0f) {
        *(u32 *)(param_1 + 600) = (D2_TYPEOF(*(u32 *)(param_1 + 600)))(0x42700000);
        ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_18019c730(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b110(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180260e30
extern "C" void FUN_180260e30(s64 *param_1)
{
  D2Buf<24> d2fr_18_b;
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  u32 in_stack_ffffffffffffffcc;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)(uVar4 + 0x38 + (s64)puVar1)), (u64)(*(s64 *)(uVar4 + 0x198 + (s64)puVar1) + (s64)puVar1), 4, (float)(*(float *)((s64)param_1 + 0x12cc)), (float)(0.0f), 0);
      *(u8 *)((s64)param_1 + 0x12e4) = 0;
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)(uVar4 + 0x140 + (s64)puVar1)), (u64)(*(s64 *)(uVar4 + 0x2a8 + (s64)puVar1) + (s64)puVar1), 4, (float)(*(float *)((s64)param_1 + 0x12cc)), (float)(0.0f), 0);
      *(u8 *)((s64)param_1 + 0x12e4) = 1;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_180261062;
  if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)param_1[0x15]));
    local_14 = (u32)((u32)param_1[0x1ca]);
    if (*(char *)((s64)param_1 + 0x12e4) == '\x01') {
      puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
      param_1[0x1e7] =
           *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) + (s64)puVar1;
      lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x198 + (s64)puVar1));
      *(u8 *)((s64)param_1 + 0x12e4) = 0;
      param_1[0x1e8] = lVar3 + (s64)puVar1;
    }
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)param_1[0x15]));
    local_14 = (u32)((u32)param_1[0x1ca]);
    if (*(char *)((s64)param_1 + 0x12e4) == '\0') {
      uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)((u32)(uVar2), 3, (u64)(param_1), (u64)((u8 *)param_1[0x15]), 1.0f, 0xffffffff);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x27, (s64)(param_1), 0, 0);
      puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
      param_1[0x1e7] =
           *(s64 *)((u64)puVar1[*puVar1] + 0x140 + (s64)puVar1) + (s64)puVar1;
      lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2a8 + (s64)puVar1));
      *(u8 *)((s64)param_1 + 0x12e4) = 1;
      param_1[0x1e8] = lVar3 + (s64)puVar1;
    }
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.06981317f));
    uVar2 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar2 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar2)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar2), 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
  }
LAB_180261062:
  if ((char)param_1[0x215] == '\0') {
    lVar3 = (s64)(((s64 *(*)(s64 *, int))ext::FUN_18023b110)((s64 *)(((u8 *)ext::DAT_1809c1f50)), (int)(*(u32 *)((s64)param_1 + 0x12ec))));
    if (lVar3 == 0) {
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(2.0f));
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  }
  else {
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0x1d8)), (float)(0.5f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)param_1[0x15]), (u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(param_1 + 0x1d8)));
  }
  if (*(char *)((s64)param_1 + 0x10ab) == '\0') {
    if (*(char *)((s64)param_1 + 0x10aa) != '\0') {
      *(u32 *)(param_1 + 0x1d8) = 0xbecccccc;
      *(u32 *)(param_1 + 0x1d9) = 0;
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)param_1[0x15]), (u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(param_1 + 0x1d8)));
    }
    if (*(char *)((s64)param_1 + 0x10ab) == '\0') {
      return;
    }
  }
  if (*(char *)((s64)param_1 + 0x10aa) == '\0') {
    *(u32 *)(param_1 + 0x1d8) = 0x3ecccccc;
    *(u32 *)(param_1 + 0x1d9) = 0;
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)param_1[0x15]), (u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(param_1 + 0x1d8)));
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180261220
extern "C" void FUN_180261220(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x270 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    *(u32 *)(param_1 + 0xe54) = 0;
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x278 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50)) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto switchD_180261251_default;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x280 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case 5:
    break;
  case 6:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x288 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
  case 7:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto switchD_180261251_default;
  case 8:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x290 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 9:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  default:
    goto switchD_180261251_default;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
switchD_180261251_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_18023c3e0(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180261720
extern "C" void FUN_180261720(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  int iVar6;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    iVar6 = (int)(8);
    lVar5 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1d0 + (s64)puVar2) + (s64)puVar2);
    lVar4 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2));
    break;
  case 1:
  case 5:
    goto switchD_180261759_caseD_1;
  case 2:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x78 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1d8 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x25d) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  case 3:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',6 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    goto LAB_180261940;
  case 4:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    iVar6 = (int)(4);
    lVar5 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1a8 + (s64)puVar2) + (s64)puVar2);
    lVar4 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2));
    break;
  case 6:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1b0 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x25d) = 0;
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  case 7:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0xbf, (s64)(param_1), 0, 0);
      *(u16 *)((s64)param_1 + 0xe3c) = 0x1e;
    }
LAB_180261940:
    fVar1 = (float)(*(float *)(param_1 + 0x25d));
    *(float *)(param_1 + 0x25d) = fVar1 - *(float *)(param_1 + 0x210);
    if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0f) {
      uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
      uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u32 *)(param_1 + 0x25d) = 0x40000000;
    }
    goto switchD_180261759_default;
  case 8:
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1b8 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u64))ext::FUN_18023c3e0)(7);
    uVar3 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 9:
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    xo_AL_02 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_02 != '\0') {
      ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
    }
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0xbf, (s64)(param_1), 0, 0);
      *(u16 *)((s64)param_1 + 0xe3c) = 0x1e;
    }
  default:
    goto switchD_180261759_default;
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar4), (u64)(lVar5), (int)(iVar6), (float)(1.0f), (float)(0.0f), 0);
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
switchD_180261759_caseD_1:
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_00 != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
switchD_180261759_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180263400
extern "C" void FUN_180263400(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  char xo_AL_00;
  int iVar3;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x213) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u8 *)((s64)param_1 + 0xe37) = xo_AL & 1;
    }
    else {
      *(u8 *)((s64)param_1 + 0xe37) = 0;
    }
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_1802634b0;
  }
  puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1e8 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
  *(u8 *)((s64)param_1 + 0xe36) = 2;
LAB_1802634b0:
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar3 == 0x213) {
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.10471976f));
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_00 != '\0') {
    if (*(char *)((s64)param_1 + 0xe37) != '\0') {
      *(u8 *)((s64)param_1 + 0xe36) = 1;
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + -1;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 != 0x213) {
      *(u32 *)(param_1 + 600) = 0x41f00000;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_18067ff80[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_180263fe0(); void FUN_1802640d0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x180263e70
extern "C" u64 * FUN_180263e70(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_18067ff80);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x239)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x23c), 0xc0, 10, (u64)(((u64)ext::FUN_180263fe0)), (u64)((u8 *)((u64)ext::FUN_1802640d0)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x32c));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x340));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x354));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x368));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x37c));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x392)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x396)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x3a1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x3ae)));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x392)), (u64)(pcVar1));
  param_1[0x394] = 0;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x396)), (u64)(pcVar1));
  *(u16 *)(param_1 + 0x398) = 0x100;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067ff80[]; void FUN_180166ed0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_1802640d0(); void FUN_18065be30(); }
namespace d2eh { struct B_180264020 { ~B_180264020() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180264020 : B_180264020 { ~D_180264020(); }; }
// FUNCTION: MAIN 0x180264020
d2eh::D_180264020::~D_180264020()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067ff80);
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x3a1));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x37c));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x368));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x354));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x340));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x32c));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x23c), 0xc0, 10, (u64)((u8 *)((u64)ext::FUN_1802640d0)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x239)));
  return;
}

namespace ext { void FUN_1802640d0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1802640e0
extern "C" void FUN_1802640e0(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xc0, 10, (u64)((u8 *)((u64)ext::FUN_1802640d0)));
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_18079f9f8[]; extern u8 DAT_18079f9fc[]; void FUN_180170830(); void FUN_1801bcfa0(); void FUN_18020e210(); void FUN_180239420(); void FUN_180239e70(); void FUN_1802848e0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180266ed0
extern "C" void FUN_180266ed0(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  float *pfVar1;
  u32 *puVar2;
  d2cVec *pcVar3;
  u32 uVar4;
  float fVar5;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_98_b.w + 16);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  *(u8 *)(param_1 + 0x1c8d) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x470 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x478 + (s64)puVar2) +
                  (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1d00) + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 3.1415927f * *(float *)(param_1 + 0xf54)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1d70)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    *(float *)(param_1 + 0x1d8c) = (*(float*)ext::DAT_18079f9fc);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_98), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_88), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1d00) + 0xa8)));
    local_88.y = 0.0f;
    local_98.y = 0.0f;
    fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(&local_98), (u64)(&local_88)));
    fVar5 = (float)(fVar5 / *(float *)(param_1 + 0x1d8c));
    *(float *)(param_1 + 0x1d84) = fVar5;
    *(float *)(param_1 + 0x1d88) = fVar5 * (*(float*)ext::DAT_18079f9f8) * -0.5f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (*(int *)(param_1 + 0xe88) == 0x216) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
  }
  *(u8 *)(param_1 + 0x1d80) = 1;
  if ((*(u8 *)(param_1 + 0xd40) & 8) != 0) {
    *(u32 *)(param_1 + 0x1d8c) = 0;
  }
  *(float *)(param_1 + 0x1d88) = (*(float*)ext::DAT_18079f9f8) + *(float *)(param_1 + 0x1d88);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98));
  local_98.x = 0.0f;
  local_98.y = 130.0f / *(float *)(param_1 + 0x1d84) + *(float *)(param_1 + 0x1d88);
  local_98.z = *(float *)(param_1 + 0x1d8c);
  pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(*(float *)(param_1 + 0xb4)), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_68), (u64)(pcVar3), 0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_98), (u64)(local_68));
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_98), (u64)(&local_78), (float)(*(float *)(param_1 + 0x1ca8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar3));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_88), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1d00) + 0xa8)));
  local_88.y = local_88.y + 100.0f;
  fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_88)));
  if ((fVar5 < 40.0f) && (0 < *(int *)(*(s64 *)(param_1 + 0x1d00) + 0xe44))) {
    *(u32 *)(param_1 + 0xe34) = 0x1501;
    *(u32 *)(param_1 + 0x11a0) = 0;
    ((u64(*)(s64, char))ext::FUN_1802848e0)((s64)(*(s64 *)(param_1 + 0x1d00)), '\x01');
  }
  if (((*(float *)(param_1 + 0x1d84) + 15.0f < (float)(int)*(float *)(param_1 + 0x1c84)) &&
      (pfVar1 = (float *)(*(s64 *)(param_1 + 0xa8) + 4), *pfVar1 <= 5.0f && *pfVar1 != 5.0f)) ||
     (330.0f < *(float *)(*(s64 *)(param_1 + 0xa8) + 4))) {
    uVar4 = (u32)(0x400011);
    if (0.8f < *(float *)(param_1 + 0x1ca8) || *(float *)(param_1 + 0x1ca8) == 0.8f) {
      uVar4 = (u32)(0x400012);
    }
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar4));
    *(u32 *)(param_1 + 0x11a0) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x801;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18020c9d0(); void FUN_18020e210(); void FUN_180239420(); void FUN_18026ae50(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180267230
extern "C" void FUN_180267230(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  int iVar3;
  s64 lVar4;
  char *pcVar6;
  u16 uVar7;
  u32 in_stack_ffffffffffffff8c;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_58_b.w + 4);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u64 uVar5;
  in_stack_ffffffffffffff8c = (u32)(0);
  *(u8 *)(param_1 + 0x1cc2) = 1;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar5 = (u64)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x328 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27925268f * *(float *)(param_1 + 0xf54)));
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((*(int *)(param_1 + 0x1d9c) == 2) || ((((int)*(float *)(param_1 + 0x1c84) == (int)*(float *)(param_1 + 0x1c88) || ((int)*(float *)(param_1 + 0x1c84) != *(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 0xf))
      && (*(int *)(param_1 + 0x1d9c) != 1)))) goto LAB_18026765e;
  *(u32 *)(param_1 + 0x1d94) = 0x168;
  *(u32 *)(param_1 + 0x1d9c) = 2;
  lVar4 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (*(int *)(param_1 + 0x1da8) == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar4 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar4 = (s64)((((u64 *)ext::DAT_1809c4770))[*(int *)(param_1 + 0x1da8)]);
  }
  if (lVar4 != 0) {
    iVar3 = (int)(*(int *)(param_1 + 0x1d90));
    if (iVar3 == 0) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6e, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
      lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
      if (lVar4 != 0) {
        lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
        *(u16 *)(lVar4 + 0xe72) = *(u16 *)(lVar4 + 0xe72) & 0xfff7;
      }
      lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
      if (lVar4 != 0) {
        lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
        ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), 5000.0f, 0x100036, (int)((int)((float)*(int *)(lVar4 + 0x1020) * 0.03f)), 0x40, 0, 0);
      }
      uVar7 = (u16)(0xd2);
LAB_180267628:
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), (u16)(uVar7), (s64)(param_1), 0, 0);
    }
    else if (iVar3 == 1) {
      lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
      if (lVar4 != 0) {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
        lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)(*(u8 **)(lVar4 + 0xa8)));
        local_54 = (u32)(0);
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
        pcVar6 = (char *)((char *)(param_1 + 0x11e0));
        do {
          if (*pcVar6 == '\0') {
            pcVar6 = (char *)((char *)(param_1 + 0x11e0) + uVar5 * 0xc0);
            pcVar6[0x50] = '\x03';
            pcVar6[0x51] = '\0';
            pcVar6[0x52] = '\0';
            pcVar6[0x53] = '\0';
            pcVar6[0] = '\x01';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pcVar6[8] = '\0';
            pcVar6[9] = '\0';
            pcVar6[10] = -0x7e;
            pcVar6[0xb] = 'B';
            pcVar6[0xc] = '\0';
            pcVar6[0xd] = '\0';
            pcVar6[0xe] = '\0';
            pcVar6[0xf] = '\0';
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar6 + 0x10)), (u64)(local_58));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar6 + 0x20)), (u64)(local_48));
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar6 + 0x30)), (u64)(local_38));
            pcVar6[0x40] = -0x5c;
            pcVar6[0x41] = 'p';
            pcVar6[0x42] = '}';
            pcVar6[0x43] = '?';
            pcVar6[4] = '\0';
            pcVar6[5] = '\0';
            pcVar6[0x98] = '\0';
            pcVar6[0x99] = '\0';
            pcVar6[0x9a] = '\0';
            pcVar6[0x9b] = '\0';
            pcVar6[0x9c] = '\0';
            pcVar6[0x9d] = '\0';
            pcVar6[0x9e] = '\0';
            pcVar6[0x9f] = '\0';
            ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar6 + 0x58), 0);
            if (*(s64 *)(pcVar6 + 0x48) != 0) {
              ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(pcVar6 + 0x48) + 0xa8)), (u64)((u8 *)(pcVar6 + 0x10)));
              ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar6 + 0x48)));
            }
            break;
          }
          uVar2 = (u32)((int)uVar5 + 1);
          uVar5 = (u64)((u64)uVar2);
          pcVar6 = (char *)(pcVar6 + 0xc0);
        } while (uVar2 < 10);
      }
    }
    else if (iVar3 == 2) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6e, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
      lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
      if (lVar4 != 0) {
        lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
        *(u16 *)(lVar4 + 0xe72) = *(u16 *)(lVar4 + 0xe72) & 0xfff7;
        lVar4 = (s64)(((s64(*)(s64))ext::FUN_18026ae50)((s64)(param_1)));
        ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), 5000.0f, 0x100036, (int)((int)((float)*(int *)(lVar4 + 0x1020) * 0.14f)), 0x40, 0, 0);
        uVar7 = (u16)(0xd3);
        goto LAB_180267628;
      }
    }
  }
  *(int *)(param_1 + 0x1d90) = *(int *)(param_1 + 0x1d90) + 1;
  iVar3 = (int)(*(int *)(param_1 + 0x1d90));
  if (*(int *)(param_1 + 0x1d90) == 3) {
    iVar3 = (int)(0);
  }
  *(int *)(param_1 + 0x1d90) = iVar3;
LAB_18026765e:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if ((xo_AL != '\0') && ((*(u64 *)(param_1 + 0x1d98) = 0, *(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\0')))) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; void FUN_180239420(); void FUN_1802da3f0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180269760
extern "C" void FUN_180269760(s64 param_1, float param_2)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  d2cVec *this_;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    if (*(u8 *)(param_1 + 0x1cc0) < 2) {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x280 + (s64)puVar2) + (s64)puVar2), 3, (float)(1.0f), (float)(0.0f), 0);
    }
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if (*(u8 *)(param_1 + 0x1cc0) < 2) {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x70 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x288 + (s64)puVar2) + (s64)puVar2), 7, (float)(1.0f), (float)(0.0f), 0);
      }
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x1c84) = 0;
      *(u8 *)(param_1 + 0x1ce8) = 0;
    }
    else if (cVar1 != '\x03') goto LAB_1802698ac;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x801;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    goto LAB_1802698ac;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
LAB_1802698ac:
  if ((*(char *)(param_1 + 0xe36) != '\x01') || (9 < (int)*(float *)(param_1 + 0x1c84))) {
    this_ = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x1cb0)), (u64)(local_28), (float)(*(float *)(param_1 + 0x1080))));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(this_), (u64)(&local_38), (float)(*(float *)(param_1 + 0xf54)));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)(&local_38));
    *(float *)(param_1 + 0x1cb4) = *(float *)(param_1 + 0x1cb4) - *(float *)(param_1 + 0x1080) * 0.2f
    ;
  }
  if (*(float *)(param_1 + 0x1cb4) <= 0.0f && *(float *)(param_1 + 0x1cb4) != 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 0x801;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180269950
extern "C" void FUN_180269950(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x50 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x268 + (s64)puVar2) +
                  (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180269a60
extern "C" void FUN_180269a60(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x260 + (s64)puVar2) +
                  (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180269b70
extern "C" void FUN_180269b70(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 2);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180269c80
extern "C" void FUN_180269c80(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2) +
                  (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670660[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026a200
extern "C" void FUN_18026a200(s64 param_1)
{
  u32 *puVar1;
  int iVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar2 = (int)((int)*(float *)(param_1 + 0x1c84));
  if ((iVar2 != (int)*(float *)(param_1 + 0x1c88)) &&
     (iVar2 == (iVar2 / 3 + (iVar2 >> 0x1f) +
               (int)(((s64)iVar2 / 3 + ((s64)iVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3))
  {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6e, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x1c90)), (float)(*(float *)(param_1 + 0x1ca0) * *(float *)(param_1 + 0x1080) *
                *(float *)(param_1 + 0xf54)));
  fVar3 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)(param_1 + 0x1c90)), (u64)(*(u8 **)(param_1 + 0xa8))));
  if ((fVar3 < 5.5f) &&
     ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\0')))) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_180199500(); void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026a370
extern "C" void FUN_18026a370(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x330 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27925268f * *(float *)(param_1 + 0xf54)));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (((xo_AL != '\0') || (0x50 < (int)*(float *)(param_1 + 0x1c84))) && ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\0')))) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_180199500(); void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026a4d0
extern "C" void FUN_18026a4d0(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2e8 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27925268f * *(float *)(param_1 + 0xf54)));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if ((xo_AL != '\0') && ((*(char *)(param_1 + 0xe34) != '\x01' || (*(char *)(param_1 + 0xe35) != '\0')))) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_180199500(); void FUN_1801bd580(); void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026a620
extern "C" void FUN_18026a620(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  float fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x110 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x328 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.27925268f * *(float *)(param_1 + 0xf54)));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    if (0.8f <= fVar4) {
      fVar4 = (float)((float)((float(*)())ext::FUN_1801bd580)());
      if (0.8f <= fVar4) {
        *(u32 *)(param_1 + 0xe34) = 0xf01;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x1001;
      }
    }
    else {
      if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
        return;
      }
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026a7b0
extern "C" void FUN_18026a7b0(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x238 + (s64)puVar2) +
                  (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; void FUN_1801bd580(); void FUN_18020e210(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026a8c0
extern "C" void FUN_18026a8c0(s64 param_1)
{
  int iVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  float fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x248 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1c84) = 0;
    *(u8 *)(param_1 + 0x1ce8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)(*(int *)(param_1 + 0x1da8));
  lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
  if (iVar1 == 0) {
    if ((*(u64*)ext::DAT_1809c4770) == 0) {
      lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
    }
  }
  else if ((*(u64*)ext::DAT_1809c4778) != 0) {
    lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
  }
  if (lVar3 != 0) {
    lVar3 = (s64)((*(u64*)ext::DAT_1809c4770));
    if (iVar1 == 0) {
      if ((*(u64*)ext::DAT_1809c4770) == 0) {
        lVar3 = (s64)((*(u64*)ext::DAT_1809c4778));
      }
    }
    else if ((*(u64*)ext::DAT_1809c4778) != 0) {
      lVar3 = (s64)((((u64 *)ext::DAT_1809c4770))[iVar1]);
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    fVar4 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(u32 *)(param_1 + 0x11a0) = 0;
    if (fVar4 < 0.8f) {
      *(u32 *)(param_1 + 0xe34) = 0x1001;
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0xf01;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x18026abf0
extern "C" void FUN_18026abf0(u64 param_1, u64 param_2, u64 param_3, char param_4, u32 param_5, u32 param_6)
{
  if (param_4 != '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (u16)(param_2 & 0xffff), (u64)(param_3), (u32)(param_5), (u32)(param_6), 0);
    return;
  }
  ((void(*)(u64, u16, u64, u32, u32))ext::FUN_18044ea00)(
      reinterpret_cast<u64>(ext::DAT_180b4dff0), static_cast<u16>(param_2), param_3, param_5, param_6);
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }
// FUNCTION: MAIN 0x18026ac50
extern "C" u8 FUN_18026ac50(s64 param_1)
{
  float *pfVar1;
  char cVar2;
  u64 xo_RAX;
  u64 uVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  *(u64 *)(param_1 + 0x11b0) = 0;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1d08)));
  if (cVar2 != '\0') {
    *(u64 *)(param_1 + 0x11b0) = *(u64 *)(param_1 + 0x11b0) | 7;
  }
  uVar3 = (u64)(*(u64 *)(param_1 + 0x1d58));
  if ((uVar3 & 0x18000) != 0) {
    *(u64 *)(param_1 + 0x11b0) = *(u64 *)(param_1 + 0x11b0) | 0x18000;
  }
  if ((uVar3 & 0x3000) != 0) {
    *(u64 *)(param_1 + 0x11b0) = *(u64 *)(param_1 + 0x11b0) | 0x3000;
  }
  if ((uVar3 & 0xc00) != 0) {
    *(u64 *)(param_1 + 0x11b0) = *(u64 *)(param_1 + 0x11b0) | 0xc00;
  }
  if ((uVar3 & 0x300) != 0) {
    *(u64 *)(param_1 + 0x11b0) = *(u64 *)(param_1 + 0x11b0) | 0x300;
  }
  if ((*(u8 *)(param_1 + 0x11b0) & 7) != 0) {
    *(u32 *)(param_1 + 0xe68) = 0;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x80;
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 20.0f), (float)(pfVar1[2]), (float)(1.0f));
    xo_RAX = (u64)(((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(local_28), 1.0f, 0xffffffff));
    *(u32 *)(param_1 + 0xe34) = 2;
    *(u32 *)(param_1 + 0x11a0) = 0;
    *(u32 *)(param_1 + 0x1c80) = 0;
    uVar3 = (u64)(xo_RAX);
  }
  return (u8)(uVar3 & 0);
}

// FUNCTION: MAIN 0x18026b0a0
extern "C" u8 FUN_18026b0a0(s64 param_1, char param_2)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (((*(char *)(param_1 + 0xe34) != '\x01') ||
      (((((*(char *)(param_1 + 0xe35) != '\0' && (*(char *)(param_1 + 0xe35) != '\x01')) &&
         (*(char *)(param_1 + 0xe35) != '\x02')) &&
        ((*(char *)(param_1 + 0xe35) != '\x04' && (*(char *)(param_1 + 0xe35) != '\x05')))) &&
       ((*(char *)(param_1 + 0xe35) != '\x06' && (*(char *)(param_1 + 0xe35) != '\a')))))) &&
     (((param_2 == '\0' || (*(char *)(param_1 + 0xe34) != '\x01')) ||
      (((*(char *)(param_1 + 0xe35) != '\x0f' ||
        (xin_RAX = (u64)(u32)(int)*(float *)(param_1 + 0x1c84),
        4 < (int)*(float *)(param_1 + 0x1c84))) &&
       ((*(char *)(param_1 + 0xe35) != '\x10' ||
        (xin_RAX = (u64)(u32)(int)*(float *)(param_1 + 0x1c84),
        4 < (int)*(float *)(param_1 + 0x1c84))))))))) {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x18026b920
extern "C" void FUN_18026b920(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  d2cVec local_38 [3];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)(local_38));
  fVar1 = (float)(asinf(local_38[0].y));
  fVar1 = (float)(fVar1 + *(float *)(param_1 + 0xb0));
  fVar2 = (float)(-param_3);
  if ((-param_3 <= fVar1) && (fVar2 = param_3, fVar1 <= param_3)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb0) - fVar2);
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar1 = (float)(-1.0471976f);
  if ((-1.0471976f <= fVar2) && (fVar1 = 1.0471976f, fVar2 <= 1.0471976f)) {
    fVar1 = (float)(fVar2);
  }
  *(float *)(param_1 + 0xb0) = fVar1;
  fVar2 = (float)(atan2f(local_38[0].x,local_38[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - *(float *)(param_1 + 0xb4))));
  fVar2 = (float)(-param_4);
  if ((-param_4 <= fVar1) && (fVar2 = param_4, fVar1 <= param_4)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

// FUNCTION: MAIN 0x18026bd20
extern "C" void FUN_18026bd20(s64 param_1, char param_2)
{
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      ((((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x02')) ||
       (((*(char *)(param_1 + 0xe35) == '\x04' || (*(char *)(param_1 + 0xe35) == '\x05')) ||
        ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\a')))))))))) {
    *(u32 *)(param_1 + 0xe34) = 0x1001;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026be90
extern "C" void FUN_18026be90(s64 param_1, u8 *param_2, u8 param_3, char param_4)
{
  char cVar1;
  if ((param_4 == '\0') && (cVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x301;
  *(u32 *)(param_1 + 0x11a0) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1cb0)), (u64)(param_2));
  *(u8 *)(param_1 + 0x1cc0) = param_3;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c090
extern "C" void FUN_18026c090(s64 param_1, u8 *param_2, float param_3, char param_4)
{
  u64 uVar1;
  d2cVec *pcVar2;
  d2cVec local_28 [2];
  if ((param_4 == '\0') && (uVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), (char)uVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x02')) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  pcVar2 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c90)), (u64)(pcVar2));
  *(float *)(param_1 + 0x1ca0) = param_3;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_18026b0a0(); }
// FUNCTION: MAIN 0x18026c280
extern "C" void FUN_18026c280(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u64 uVar1;
  u8 *pcVar2;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 == '\0') && (uVar1 = ((u64(*)(s64, char))ext::FUN_18026b0a0)((s64)(param_1), 1), (char)uVar1 == '\0')) {
    return;
  }
  if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1c90)), (u64)(pcVar2));
  *(float *)(param_1 + 0x1ca0) = param_3_f;
  return;
}

namespace ext { extern u8 DAT_180680160[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18026c360 { B_18026c360() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18026c360(); }; struct D_18026c360 : B_18026c360 { D_18026c360(); }; }
// FUNCTION: MAIN 0x18026c360
d2eh::D_18026c360::D_18026c360()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180680160);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x234)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
}

namespace ext { extern u8 DAT_180680160[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); }
namespace d2eh { struct B_18026c3c0 { ~B_18026c3c0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18026c3c0 : B_18026c3c0 { ~D_18026c3c0(); }; }
// FUNCTION: MAIN 0x18026c3c0
d2eh::D_18026c3c0::~D_18026c3c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180680160);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x239)));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x246));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  return;
}

// FUNCTION: MAIN 0x18026cc40
extern "C" s64 FUN_18026cc40(s64 param_1, int param_2)
{
  u32 uVar1;
  s64 lVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uVar1 = (u32)(*(u32 *)(param_1 + 0xe38));
  lVar2 = (s64)(*(s64 *)(param_1 + 0x1090));
  iVar3 = (int)(uVar1 * 0x31);
  iVar4 = (int)(param_2 + iVar3);
  if (lVar2 != 0) {
    if (*(u16 *)(lVar2 + 5000) == 0x26) {
      if (*(char *)(param_1 + 0x12d0) == '\0') {
        bVar5 = (bool)((u32)*(u8 *)(lVar2 + 0x1397) == uVar1 + 4);
      }
      else {
        bVar5 = (bool)(*(u8 *)(lVar2 + 0x1397) == uVar1);
      }
      if (!bVar5) {
        iVar4 = (int)(iVar3 + 0x2c);
      }
    }
    else if (*(u16 *)(lVar2 + 5000) - 0x2c < 0xc) {
      return (s64)((u64)*(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(iVar3 + 0x20) * 4) +
             *(s64 *)(param_1 + 0xe80));
    }
  }
  return (s64)((u64)*(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(iVar4 + 3) * 4) +
         *(s64 *)(param_1 + 0xe80));
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180680328[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18026e1e0 { B_18026e1e0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18026e1e0(); }; struct D_18026e1e0 : B_18026e1e0 { D_18026e1e0(); }; }
// FUNCTION: MAIN 0x18026e1e0
d2eh::D_18026e1e0::D_18026e1e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180680328);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x238), 0x18, 4, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x244), 0x68, 4, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x280)));
}

namespace ext { extern u8 DAT_180680328[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_18026e270 { ~B_18026e270() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18026e270 : B_18026e270 { ~D_18026e270(); }; }
// FUNCTION: MAIN 0x18026e270
d2eh::D_18026e270::~D_18026e270()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180680328);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x7f);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x244), 0x68, 4, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x238), 0x18, 4, (u64)(((u64)ext::FUN_18020e310)));
  return;
}
