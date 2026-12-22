#include "auto/d2auto.h"
#include "game/layout/plwpsub.h"
#include "game/F6Rd.h"
// Readable source of plwpsub: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670820[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_1801693b0(); void FUN_1801ba350(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020def0(); void FUN_1802dbac0(); void FUN_1803d2650(); void FUN_18044f1b0(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1803d27f0
extern "C" float FUN_1803d27f0(s64 *param_1)
{
  char cVar1;
  u8 uVar2;
  int iVar3;
  u32 uVar4;
  s64 lVar5;
  u64 uVar6;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u8 *pcVar7;
  float xin_XO_XMM0_Da;
  float fVar8;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float xo_XMM0_Da_02;
  float xo_XMM0_Da_03;
  float xo_XMM0_Da_04;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  u32 &local_18 = *(u32 *)(local_48 + 0x30);
  u32 &local_14 = *(u32 *)(local_48 + 0x34);
  u32 &local_10 = *(u32 *)(local_48 + 0x38);
  xin_XO_XMM0_Da = (float)(0);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (lVar5 == 0) {
    return (float)(xin_XO_XMM0_Da);
  }
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
  *(u32 *)((s64)param_1 + 0xd2c) = *(u32 *)(lVar5 + 0xd2c);
  *(u8 *)(param_1 + 0x1af) = *(u8 *)(lVar5 + 0xd78);
  if (((*(u32*)ext::DAT_180b6b2b8) >> 5 & 1) == 0) {
    iVar3 = (int)(((u32(*)(s64))ext::FUN_1801693b0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar3 == 0) {
      uVar4 = (u32)(*(u8 *)(param_1 + 0x20e) + F6RHalf(10));   // F6: weapon fade-in 10 per 30 Hz frame
      uVar2 = (u8)((u8)uVar4);
      if (0xff < uVar4) {
        uVar2 = (u8)(0xff);
      }
      *(u8 *)(param_1 + 0x20e) = uVar2;
    }
    else {
      iVar3 = (int)(*(u8 *)(param_1 + 0x20e) - F6RHalf(10));   // F6: weapon fade-out 10 per 30 Hz frame
      if (iVar3 < 0) {
        iVar3 = (int)(0);
      }
      *(char *)(param_1 + 0x20e) = (char)iVar3;
    }
  }
  else {
    *(u8 *)(param_1 + 0x20e) = 0;
  }
  fVar8 = (float)(((float)*(u8 *)(param_1 + 0x20e) / 255.0f) * *(float *)((s64)param_1 + 0xd2c));
  *(float *)((s64)param_1 + 0xd2c) = fVar8;
  if (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) != 0) {
    *(u32 *)((s64)param_1 + 0xd2c) = 0;
  }
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a0) + 3)) & 1) != 0) {
    return (float)(fVar8);
  }
  iVar3 = (int)(*(int *)(lVar5 + 0xd8c));
  *(int *)((s64)param_1 + 0xd8c) = iVar3;
  xo_XMM0_Da_00 = (float)(((float(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), (char)(iVar3 != 4)));
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
  if (cVar1 == '\0') {
    *(u8 *)((s64)param_1 + 0xe34) = 1;
LAB_1803d2914:
    fVar8 = (float)((float)(**(code **)(*param_1 + 0x88))(param_1));
  }
  else {
    if (cVar1 == '\x01') goto LAB_1803d2914;
    fVar8 = (float)(xo_XMM0_Da_00);
    if (cVar1 == '\x04') {
      fVar8 = (float)((float)(**(code **)(*param_1 + 0x50))(param_1));
    }
  }
  if (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0) {
    fVar8 = (float)((float)(**(code **)(*param_1 + 0x80))(param_1));
  }
  if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) == 0)) {
    if (*(char *)((s64)param_1 + 0x1c61) != '\0') {
      *(u8 *)((s64)param_1 + 0x1c61) = 0;
      goto LAB_1803d2963;
    }
LAB_1803d29b2:
    if (*(char *)((s64)param_1 + 0xe37) == '\0') {
      uVar6 = (u64)(((s64(*)(s64, u16))ext::FUN_1803d2650)((s64)(param_1), 0));
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar6), 0, (float)(1.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      *(u8 *)((s64)param_1 + 0xe37) = 1;
      xo_XMM0_Da_02 = (float)(((float(*)(s64, int, u16))ext::FUN_18044f1b0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 7, 0x1e));
      fVar8 = (float)(xo_XMM0_Da_02);
    }
  }
  else {
LAB_1803d2963:
    if (*(char *)((s64)param_1 + 0x1c61) == '\0') goto LAB_1803d29b2;
    if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
      uVar6 = (u64)(((s64(*)(s64, u16))ext::FUN_1803d2650)((s64)(param_1), 1));
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar6), 0, (float)(1.0f), 0);
      xo_XMM0_Da_01 = (float)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      *(u8 *)((s64)param_1 + 0xe37) = 0;
      fVar8 = (float)(xo_XMM0_Da_01);
    }
  }
  if ((*(u8 *)(param_1 + 0x1a8) & 2) != 0) {
    return (float)(fVar8);
  }
  if (*(char *)((s64)param_1 + 0xe34) == '\x04') goto LAB_1803d2aad;
  if ((int)param_1[0x1d1] - 0x635U < 5) {
    iVar3 = (int)(0x1f);
LAB_1803d2a97:
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar5), (int)(iVar3)));
    pcVar7 = (u8 *)((u8 *)(xo_RAX_00 + 0x50));
  }
  else {
    if (4 < (int)param_1[0x1d1] - 0x63aU) {
      iVar3 = (int)(0x1e);
      goto LAB_1803d2a97;
    }
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670820))((u64)(local_48), (float)(1.5707964f));
    local_14 = (u32)(0x40400000);
    local_18 = (u32)(0);
    local_10 = (u32)(0);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar5), 1));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(local_48), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(local_48));
    pcVar7 = (u8 *)(local_48);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 10)), (u64)(pcVar7));
LAB_1803d2aad:
  xo_XMM0_Da_03 = (float)(((float(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1)));
  fVar8 = (float)(xo_XMM0_Da_03);
  if ((int)param_1[0x1d1] == 0x636) {
    ((float(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x350)), (u64)((u8 *)0x0), (float)(0.0f));
    xo_XMM0_Da_04 = (float)(((float(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x364)), (u64)((u8 *)0x0), (float)(0.0f)));
    fVar8 = (float)(xo_XMM0_Da_04);
  }
  return (float)(fVar8);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802dbac0(); void FUN_1803d2650(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1803d2b00
extern "C" void FUN_1803d2b00(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    uVar3 = (u64)(((s64(*)(s64, u16))ext::FUN_1803d2650)((s64)(param_1), 0));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar3), 5, (float)(1.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u64 *)(param_1 + 0x1078) = *(u64 *)(lVar2 + 0xf38);
      *(u8 *)(param_1 + 0xe36) = 3;
      uVar3 = (u64)(((s64(*)(s64, u16))ext::FUN_1803d2650)((s64)(param_1), 1));
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar3), 0, (float)(1.0f), 0);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (((lVar2 != 0) && (*(s64 *)(param_1 + 0x1078) == *(s64 *)(lVar2 + 0xf38))) &&
       (uVar3 = ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)), (char)uVar3 == '\0')) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    return;
  }
  *(u32 *)(param_1 + 0xf54) = *(u32 *)(lVar2 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)((d2cVec *)(lVar2 + 0xb0)));
  return;
}
