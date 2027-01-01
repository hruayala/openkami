#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180390000_1803a0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1803903c0
extern "C" void FUN_1803903c0(s64 param_1)
{
  s64 lVar1;
  *(u32 *)(param_1 + 0xe54) = 0;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1070));
  if ((lVar1 != 0) && ((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) == 0)) {
    *(u16 *)(param_1 + 0xd72) = *(u16 *)(lVar1 + 0xd72);
    *(u32 *)(param_1 + 0xd20) = *(u32 *)(lVar1 + 0x1150);
    *(u32 *)(param_1 + 0xd24) = *(u32 *)(lVar1 + 0x1154);
    *(u32 *)(param_1 + 0xd28) = *(u32 *)(lVar1 + 0x1158);
    *(u32 *)(param_1 + 0xd2c) = *(u32 *)(lVar1 + 0x115c);
    if ((*(u8 *)(lVar1 + 0xd40) & 2) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    }
    lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0x12));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(lVar1 + 0x50)));
    if ((*(u32 *)(*(s64 *)(param_1 + 0x1070) + 0xd40) & 0xe0000000) == 0) {
      return;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 3;
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1801bd580(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da3f0(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180390490
extern "C" void FUN_180390490(s64 *param_1, float param_2)
{
  D2Buf<136> d2fr_88_b;
  u8 bVar1;
  int iVar2;
  u32 uVar3;
  d2cVec *pcVar4;
  s64 lVar5;
  s64 xo_RAX;
  u16 uVar6;
  float fVar7;
  float fVar8;
  u32 in_stack_ffffffffffffff5c;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  d2cVec *const local_58 = (d2cVec *)((u8 *)d2fr_88_b.w + 48);
  in_stack_ffffffffffffff5c = (u32)(0);
  fVar7 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe36));
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  if ((bVar1 < 4) && (fVar8 = *(float *)((s64)param_1 + 0xd2c) + F6RK(0.05f),*(float *)((s64)param_1 + 0xd2c) = fVar8, 1.0f < fVar8)) {
    *(u32 *)((s64)param_1 + 0xd2c) = 0x3f800000;
  }
  switch(bVar1) {
  case 0:
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x644) {
      uVar3 = (u32)(0x61);
    }
    else {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x61d) {
        uVar3 = (u32)(0xd4);
      }
      else {
        iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
        uVar3 = (u32)(0xd5);
        if (iVar2 != 0x645) {
          uVar3 = (u32)(0x70);
        }
      }
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 0x11, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x40)), 0xffffffffffffffff);
    fVar8 = (float)(((float(*)())ext::FUN_1801bd580)());
    fVar8 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8)));
    *(float *)(param_1 + 0x222) = fVar8;
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(*(d2cVec **)(lVar5 + 0xa8)));
    local_88.y = local_88.y + 5.0f;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_88), (u64)(&local_68), (u64)((d2cVec *)param_1[0x15])));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar4));
    *(u32 *)(param_1 + 0x1c2) = 0;
    *(u32 *)((s64)param_1 + 0xe14) = *(u32 *)(param_1[0x15] + 4);
    *(u32 *)(param_1 + 0x1c3) = 0;
    *(u32 *)(param_1 + 0x1c4) = 0;
    *(float *)((s64)param_1 + 0xe24) = *(float *)(*(s64 *)(lVar5 + 0xa8) + 4) + 5.0f;
    fVar8 = (float)(sqrtf(local_88.x * local_88.x + local_88.y * local_88.y + local_88.z * local_88.z));
    *(float *)(param_1 + 0x1c5) = fVar8;
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x1c4)), (u64)(&local_68), (u64)((d2cVec *)(param_1 + 0x1c2))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(pcVar4));
    fVar8 = (float)(atan2f(*(float *)((s64)param_1 + 0xe14),*(float *)(param_1 + 0x1c3)));
    fVar8 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8)));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0x1c4) = -fVar8;
  case 1:
    fVar8 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(param_1 + 0x1c4)), (float)(*(float *)(param_1 + 0x16)), (float)(F6RAppr(0.05f))));
    *(float *)(param_1 + 0x16) = fVar8;
    if (param_1[0x20e] != 0) {
      *(u32 *)((s64)param_1 + 0xb4) = *(u32 *)(param_1[0x20e] + 0xb4);
    }
    fVar8 = (float)(*(float *)(param_1 + 0x20f));
    *(float *)(param_1 + 0x20f) = fVar8 - fVar7;
    if (fVar8 - fVar7 <= 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    lVar5 = (s64)(param_1[0x15]);
    fVar8 = (float)(sinf(*(float *)(param_1 + 0x222)));
    *(float *)(lVar5 + 4) = fVar8 * 0.7f * fVar7 + *(float *)(lVar5 + 4);
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 * 0.24f + *(float *)(param_1 + 0x222))));
    *(float *)(param_1 + 0x222) = fVar7;
    break;
  case 2:
    param_1[0x1c2] = 0;
    *(u8 *)((s64)param_1 + 0xe36) = bVar1 + 1;
    *(u32 *)(param_1 + 0x1c3) = 0xc0a00000;
    *(u32 *)(param_1 + 0x1c5) = 0x42b40000;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  case 3:
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(&local_68), (float)(fVar7)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar4));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)((s64)param_1), (u64)(&local_88));
    fVar8 = (float)(*(float *)(param_1 + 0x1c3));
    *(float *)(param_1 + 0x1c3) = fVar7 + fVar8;
    if ((0.0f < fVar7 + fVar8) && (*(char *)((s64)param_1 + 0xe37) == '\0')) {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      uVar6 = (u16)(0xf1);
      if (iVar2 != 0x644) {
        uVar6 = (u16)(0xf0);
      }
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, (u16)(uVar6), (u64)(param_1), 0, 0, 0);
      *(u8 *)((s64)param_1 + 0xe37) = 1;
    }
    if (10.0f <= *(float *)(param_1 + 0x1c3)) {
      *(u32 *)(param_1 + 0x1c3) = 0x41200000;
    }
    fVar8 = (float)(*(float *)(param_1 + 0x1c5));
    *(float *)(param_1 + 0x1c5) = fVar8 - fVar7;
    if (72.0f <= fVar8 - fVar7) {
      lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(*(d2cVec **)(lVar5 + 0xa8)));
      local_88.y = local_88.y + 5.0f;
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_88), (u64)(local_58), (u64)((d2cVec *)param_1[0x15])));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar4));
      local_78.x = 0.0f;
      local_78.y = *(float *)(param_1[0x15] + 4);
      local_78.z = 0.0f;
      local_68.x = 0.0f;
      local_68.y = *(float *)(*(s64 *)(lVar5 + 0xa8) + 4) + 5.0f;
      local_68.z = sqrtf(local_88.x * local_88.x + local_88.y * local_88.y + local_88.z * local_88.z
                        );
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_68), (u64)(local_58), (u64)(&local_78)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar4));
      fVar8 = (float)(atan2f(local_78.y,local_78.z));
      local_68.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8));
      local_68.x = -local_68.x;
      fVar8 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(local_68.x), (float)(*(float *)(param_1 + 0x16)), (float)(F6RAppr(0.2f))));
      *(float *)(param_1 + 0x16) = fVar8;
      fVar7 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(param_1[0x15]), (float)(*(float *)((s64)param_1 + 0xb4)), (float *)(*(u64 *)(lVar5 + 0xa8)), (float)(fVar7 * 0.20943952f)));
      fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar7 + *(float *)((s64)param_1 + 0xb4))));
      *(float *)((s64)param_1 + 0xb4) = fVar7;
    }
    if (*(float *)(param_1 + 0x1c5) <= 0.0f) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
    if (*(float *)(param_1[0x15] + 4) + *(float *)((s64)param_1 + 0xe54) <=
        *(float *)(param_1 + 0x1ca)) {
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x67, (u64)(param_1), 0, 0, 0);
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 10);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x14;
  case 5:
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - F6RN30();
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
    fVar7 = (float)(*(float *)((s64)param_1 + 0xd2c) - F6RK(0.05f));
    *(float *)((s64)param_1 + 0xd2c) = fVar7;
    if (fVar7 < 0.1f) {
      *(u32 *)((s64)param_1 + 0xd2c) = 0x3dcccccd;
    }
  }
  if (*(char *)((s64)param_1 + 0x1114) == '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar3 = (u32)(2);
    if (iVar2 == 0x644) {
      uVar3 = (u32)(0x1002);
    }
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x360) & 2) == 0) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(10.0f), (u32)(uVar3), 0x96, 0x80, 2, 0));
      *(u8 *)((s64)param_1 + 0x1114) = *(u8 *)((s64)param_1 + 0x1114) | (u8)uVar3;
    }
  }
  else {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  lVar5 = (s64)(param_1[0x20e]);
  if ((lVar5 != 0) && (((*(u32 *)(lVar5 + 0xd40) & 0xe0000000) != 0 || (*(int *)(lVar5 + 0xe44) < 1)))) {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_1806ae460[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180339fe0(); }
namespace d2eh { struct B_180392640 { ~B_180392640() { ((void (*)(void *))ext::FUN_180339fe0)(this); } }; struct D_180392640 : B_180392640 { ~D_180392640(); }; }
// FUNCTION: MAIN 0x180392640
d2eh::D_180392640::~D_180392640()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ae460);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x462)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x462));
  ((u64(*)(u64 *))ext::FUN_180339fe0)((u64 *)(param_1 + 0x232));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a7b9c[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180134f50(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_18020cf90(); void FUN_1802dc7b0(); void FUN_18035a780(); void FUN_18044e3c0(); void FUN_18044ef80(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180392990
extern "C" void FUN_180392990(s64 *param_1)
{
  D2Buf<152> d2fr_98_b;
  u32 *puVar1;
  short sVar2;
  u64 uVar3;
  s64 xo_RAX;
  u8 *pcVar4;
  u8 bVar5;
  float fVar6;
  u32 in_stack_ffffffffffffff3c;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_98_b.w + 64);
  in_stack_ffffffffffffff3c = (u32)(0);
  switch(*(char *)((s64)param_1 + 0xe35)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(0.53333336f), (float)(0.0f), 0);
    uVar3 = (u64)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5c, (u64)(param_1), 0, 0, 0));
    *(char *)((s64)param_1 + 0xe35) = *(char *)((s64)param_1 + 0xe35) + '\x01';
    *(int *)((s64)param_1 + 0x237c) = (int)uVar3;
    *(u16 *)((s64)param_1 + 0xe3c) = 0x78;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    fVar6 = (float)(F6RK((*(float*)ext::DAT_1807a7b9c)) + *(float *)(xo_RAX + 0x60));
    *(float *)(xo_RAX + 0x60) = fVar6;
    if (fVar6 < -1.0f) {
      *(float *)(xo_RAX + 0x60) = fVar6 + 1.0f;
    }
    if (1.0f < *(float *)(xo_RAX + 0x60)) {
      *(float *)(xo_RAX + 0x60) = *(float *)(xo_RAX + 0x60) - 1.0f;
    }
    sVar2 = (short)(*(short *)((s64)param_1 + 0xe3c) - F6RN30());   // F6 (enemy): 30 Hz countdown
    *(short *)((s64)param_1 + 0xe3c) = sVar2;
    if (sVar2 < 1) {
      *(char *)((s64)param_1 + 0xe35) = *(char *)((s64)param_1 + 0xe35) + '\x01';
    }
    else if ((*(u8 *)(param_1 + 0x46c) & 7) == 0) {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
      local_58 = (u32)((u32)param_1[0x18]);
      if (F6RTick30() || F6EstHasOneFrame(0xb9, 0x14))   // F6 (enemy): effect of every 30 Hz frame
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x14, (s64)(param_1), (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xffffffff)), 0xffffffffffffffff);
    }
    else {
      if (F6RTick30() || F6EstHasOneFrame(2, 0x1e))   // F6 (enemy): effect of every 30 Hz frame
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(2, 0x1e, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    break;
  case '\x02':
    *(char *)((s64)param_1 + 0xe35) = *(char *)((s64)param_1 + 0xe35) + '\x01';
    break;
  case '\x03':
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_78), (u64)((u8 *)param_1[0x15]));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x16, 0, (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5a, (u64)(param_1), 0, 0, 0);
    ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)((s64)param_1 + 0x237c)), 3);
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(param_1[0x15]), 120.0f, 2, 0x96, 0x80, 0x1e, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)((s64)param_1 + 0xe34) = 0;
    *(u32 *)(param_1 + 0x1c7) = 0x20;
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar4), 0x1000000, (u32)((3 << (bVar5 & 0x1f)) << 0x10));
    bVar5 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar4), 0x2fa0000, (u32)((5 << (bVar5 & 0x1f)) << 0x10));
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    break;
  case '\x04':
    *(u16 *)((s64)param_1 + 0xe3c) = 0x1e;
  case '\x05':
    if (((*(u8 *)(param_1 + 0x46c) & 7) != 0) || (sVar2 = *(short *)((s64)param_1 + 0xe3c) - F6RN30(),*(short *)((s64)param_1 + 0xe3c) = sVar2, sVar2 < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670d90[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180392d00
extern "C" float FUN_180392d00(s64 param_1)
{
  char cVar1;
  s64 xo_RAX;
  short sVar2;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar3;
  u32 in_stack_ffffffffffffff5c;
  D2Buf<128> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec *const local_68 = (d2cVec *)(local_88 + 0x20);
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff5c = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x60) = 0;
    *(u64 *)(param_1 + 0x1fb4) = 0;
    *(u32 *)(param_1 + 0x1fb0) = 0;
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)((u8 *)(param_1 + 0x11e0)));
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5b, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x237c) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0xf;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x15, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    *(u16 *)(param_1 + 0xe3e) = 8;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xf;
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 0;
    xo_XMM0_Da = (float)(((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x2310), 1));
    return (float)(xo_XMM0_Da);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c) - F6RN30());   // F6 (enemy): 30 Hz countdown
  *(short *)(param_1 + 0xe3c) = sVar2;
  fVar3 = (float)((float)(0xf - sVar2) / 15.0f);
  *(float *)(param_1 + 0xd2c) = fVar3;
  if (sVar2 < 1) {
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  if (*(short *)(param_1 + 0xe3e) < 1) {
    *(u32 *)(param_1 + 0x1180) = 1;
    return (float)(fVar3);
  }
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) - F6RN30();   // F6 (enemy): 30 Hz countdown
  return (float)(fVar3);
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x180392eb0
extern "C" float FUN_180392eb0(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x2310), 0);
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 10;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u64 *)(param_1 + 0xe34) = 0;
    return (float)(xin_XMM0_Da);
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6 (enemy): 30 Hz countdown
  fVar2 = (float)((float)(int)*(short *)(param_1 + 0xe3c) / 15.0f);
  *(float *)(param_1 + 0xd2c) = fVar2;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_18068a780[]; void FUN_180198670(); void FUN_1803d18b0(); }
// FUNCTION: MAIN 0x180392f40
extern "C" void FUN_180392f40(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18068a780);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(param_1), 0x40, 2, (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_1803d18b0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_18068b690[]; void FUN_180198670(); void FUN_1803d18b0(); }
// FUNCTION: MAIN 0x180393620
extern "C" void FUN_180393620(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18068b690);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(param_1), 0x40, 2, (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_1803d18b0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_18068c6b0[]; void FUN_180198670(); void FUN_180393ec0(); void FUN_1803d18b0(); }
// FUNCTION: MAIN 0x180393bc0
extern "C" void FUN_180393bc0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18068c6b0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(param_1), 0x40, 2, (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180393ec0)((s64)(param_1));
  ((u64(*)(u64))ext::FUN_1803d18b0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2058[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180393c10
extern "C" void FUN_180393c10(s64 param_1, u8 param_2)
{
  s64 lVar1;
  u8 *pcVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u8 bVar3;
  u8 bVar4;
  u64 uVar5;
  char cVar6;
  u8 bVar7;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  bVar4 = (u8)(*(u8 *)(param_1 + 0x1c63));
  bVar3 = (u8)(bVar4);
  while( true ) {
    if (*(char *)((u64)*(u8 *)(param_1 + 0x1c60) + 0x1113 + param_1) == '\x01') break;
    bVar7 = (u8)(*(u8 *)(param_1 + 0x1c60) + 1);
    if (bVar4 <= bVar7) {
      bVar7 = (u8)(0);
    }
    *(u8 *)(param_1 + 0x1c60) = bVar7;
    bVar3 = (u8)(bVar3 - 1);
    if (bVar3 == 0) {
      return;
    }
  }
  bVar3 = (u8)(*(u8 *)(param_1 + 0x1c60));
  if (bVar3 == 0xff) {
    return;
  }
  bVar7 = (u8)(bVar3 + 1);
  if (bVar4 <= (u8)(bVar3 + 1)) {
    bVar7 = (u8)(0);
  }
  *(u8 *)(param_1 + 0x1c60) = bVar7;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 6, 0, (u64)(param_1), 0, 0, 0);
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 6, 0x14, (u64)(param_1), 0, 0, 0);
  bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((1 << (bVar4 & 0x1f)) << 0x10));
  bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
  pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  xo_RAX_00 = (s64)(((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2640000, (u32)((1 << (bVar4 & 0x1f)) << 0x10)));
  lVar1 = (s64)(*(s64 *)(lVar1 + 0x1110));
  if (lVar1 == 0) {
    uVar5 = (u64)(0);
    cVar6 = (char)((char)(*(u8*)ext::DAT_1809c1f50));
    while (cVar6 != '\0') {
      cVar6 = (char)(cVar6 + -1);
      lVar1 = (s64)((((u64 *)ext::DAT_1809c2058))[uVar5]);
      if ((((lVar1 != 0) && ((*(u8 *)(lVar1 + 0xe72) & 0x50) == 0)) && ((*(u32 *)(lVar1 + 0xe58) & 0x3000) != 0)) && (((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) == 0 && (((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0), xo_RAX_00 != 0)))) goto LAB_180393d66;
      uVar5 = (u64)((u64)(u8)((char)uVar5 + 1));
    }
  }
  else {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0));
    if (xo_RAX != 0) {
LAB_180393d66:
      *(s64 *)(param_1 + 0x1138 + (u64)bVar3 * 8) = lVar1;
      goto LAB_180393dee;
    }
  }
  *(u64 *)(param_1 + 0x1138 + (u64)bVar3 * 8) = 0;
  *(u8 *)((u64)bVar3 + 0x1113 + param_1) = 0xc;
LAB_180393dee:
  *(u8 *)((u64)bVar3 + 0x1800 + param_1) = param_2;
  return;
}

namespace ext { extern u8 DAT_180670d90[]; }
// FUNCTION: MAIN 0x180393e20
extern "C" void FUN_180393e20(s64 param_1)
{
  s64 lVar1;
  u16 uVar2;
  u32 uVar3;
  uVar3 = (u32)(0x12);
  do {
    lVar1 = (s64)((s64)(int)(uVar3 - 1));
    *(u8 *)(param_1 + 0x1113 + lVar1) = 0;
    *(u64 *)(param_1 + 0x1138 + lVar1 * 8) = 0;
    *(u32 *)(param_1 + (lVar1 + 0x16e) * 0x10) = 0;
    *(u64 *)(param_1 + 0x16e4 + lVar1 * 0x10) = 0;
    *(u64 *)(param_1 + 0x1818 + lVar1 * 8) = 0;
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)((u8 *)(param_1 + 0x1260 + lVar1 * 0x40)));
    uVar2 = (u16)((short)uVar3 - 1);
    uVar3 = (u32)((u32)uVar2);
  } while (uVar2 != 0);
  return;
}

// FUNCTION: MAIN 0x180393ec0
extern "C" void FUN_180393ec0(s64 param_1)
{
  s64 *plVar1;
  u16 uVar2;
  s64 lVar4;
  u32 uVar3;
  uVar3 = (u32)(0x12);
  do {
    lVar4 = (s64)((s64)(int)(uVar3 - 1));
    plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1818 + lVar4 * 8));
    if (plVar1 != (s64 *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
      *(u64 *)(param_1 + 0x1818 + lVar4 * 8) = 0;
    }
    plVar1 = (s64 *)(*(s64 **)(param_1 + 0x18a8 + lVar4 * 8));
    if (plVar1 != (s64 *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
      *(u64 *)(param_1 + 0x18a8 + lVar4 * 8) = 0;
    }
    uVar2 = (u16)((short)uVar3 - 1);
    uVar3 = (u32)((u32)uVar2);
  } while (uVar2 != 0);
  return;
}

namespace ext { void FUN_180393fb0(); }
// FUNCTION: MAIN 0x180393f50
extern "C" void FUN_180393f50(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  uVar2 = (u32)(0x12);
  do {
    ((u64(*)(s64, u8, char *, char *))ext::FUN_180393fb0)((s64)(param_1), (u8)((char)uVar2 - 1), (char *)((char *)(param_1 + 0x1113 + (s64)(int)(uVar2 - 1))), (char *)((char *)(param_1 + 0x1125 + (s64)(int)(uVar2 - 1))));
    uVar1 = (u16)((short)uVar2 - 1);
    uVar2 = (u32)((u32)uVar1);
  } while (uVar1 != 0);
  return;
}

namespace ext { void FUN_1803958c0(); }
// FUNCTION: MAIN 0x180395850
extern "C" void FUN_180395850(s64 param_1)
{
  u8 bVar1;
  short sVar2;
  bVar1 = (u8)(0);
  *(u8 *)(param_1 + 0x1110) = 0;
  sVar2 = (short)(6);
  do {
    ((u64(*)(s64, u8, char *, char *))ext::FUN_1803958c0)((s64)(param_1), (u8)(bVar1), (char *)((char *)(param_1 + 0x1113 + (u64)bVar1)), (char *)((char *)(param_1 + 0x1125 + (u64)bVar1)));
    bVar1 = (u8)(bVar1 + 1);
    sVar2 = (short)(sVar2 + -1);
  } while (sVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_18068e2d0[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_1803d27e0(); }
// FUNCTION: MAIN 0x180397230
extern "C" void FUN_180397230(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_18068e2d0);
  uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(uVar1), 0x40, 2, (u64)(param_4), (u64)(uVar2));
  ((u64(*)(u64 *))ext::FUN_1803d27e0)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_18068f398[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_180397a10(); void FUN_1803d27e0(); }
// FUNCTION: MAIN 0x180397650
extern "C" void FUN_180397650(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_18068f398);
  uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180198670)((u64)(param_1), 0x40, 2, (u64)(param_4), (u64)(uVar2));
  ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(uVar1), 0x40, 2);
  ((u64(*)(s64))ext::FUN_180397a10)((s64)(param_1));
  ((u64(*)(u64 *))ext::FUN_1803d27e0)((u64 *)(param_1));
  return;
}

// FUNCTION: MAIN 0x18039a3d0
extern "C" char FUN_18039a3d0(s64 param_1)
{
  char cVar1;
  u8 bVar2;
  bVar2 = (u8)(*(u8 *)(param_1 + 0x1c63));
  cVar1 = (char)('\0');
  do {
    if ((u8)(*(char *)((s64)(int)(bVar2 - 1) + 0x1113 + param_1) - 0xeU) < 2) {
      cVar1 = (char)(cVar1 + '\x01');
    }
    bVar2 = (u8)(bVar2 - 1);
  } while (bVar2 != 0);
  return (char)(cVar1);
}

namespace ext { void FUN_1802da3d0(); void FUN_18035a780(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039a630
extern "C" float FUN_18039a630(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar4;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 6, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      xin_XMM0_Da = (float)(*(float *)(param_1 + 0x1ca));
      if (*(float *)(param_1[0x15] + 4) + *(float *)((s64)param_1 + 0xe54) <= xin_XMM0_Da) {
        *(u8 *)((s64)param_1 + 0xe36) = 3;
        return (float)(xin_XMM0_Da);
      }
    }
    else if (cVar1 == '\x03') {
      fVar4 = (float)(*(float *)((s64)param_1 + 0xd2c) - 0.02f);
      xin_XMM0_Da = (float)(0.1f);
      *(float *)((s64)param_1 + 0xd2c) = fVar4;
      if (fVar4 <= 0.1f) {
        xo_XMM0_Da = (float)(((float(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1)));
        return (float)(xo_XMM0_Da);
      }
    }
    return (float)(xin_XMM0_Da);
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1)));
  return (float)(xo_XMM0_Da_00);
}

namespace ext { extern u8 DAT_1806ae6c0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18037e880(); }
namespace d2eh { struct B_18039a770 { ~B_18039a770() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_18039a770 : B_18039a770 { ~D_18039a770(); }; }
// FUNCTION: MAIN 0x18039a770
d2eh::D_18039a770::~D_18039a770()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ae6c0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20f)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { void FUN_18039aeb0(); void FUN_18039b170(); void FUN_18039b3d0(); void FUN_18039b7b0(); void FUN_18039b950(); void FUN_18039bb10(); void FUN_18039be40(); void FUN_18039c0b0(); void FUN_18039c540(); }
// FUNCTION: MAIN 0x18039aca0
extern "C" void FUN_18039aca0(s64 param_1)
{
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64, float))ext::FUN_18039aeb0)((s64)(param_1), (float)(xin_XMM1_Da));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_18039b170)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_18039b3d0)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64))ext::FUN_18039b7b0)((s64)(param_1));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_18039b950)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_18039bb10)((s64)(param_1));
    return;
  case 6:
    ((u64(*)(s64))ext::FUN_18039be40)((s64)(param_1));
    return;
  case 7:
    ((u64(*)(s64))ext::FUN_18039c0b0)((s64)(param_1));
    return;
  case 8:
    ((u64(*)(s64))ext::FUN_18039c540)((s64)(param_1));
    return;
  default:
    return;
  }
}

namespace ext { void FUN_1801989f0(); void FUN_1802da460(); }
// FUNCTION: MAIN 0x18039ad20
extern "C" void FUN_18039ad20(s64 param_1)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if (0x1e < *(short *)(param_1 + 0xe3c)) {
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
    }
    *(u8 *)(param_1 + 0x10f7) = 1;
    *(u8 *)(param_1 + 0x10f4) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3e) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0x3f800000;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(F6RK((float)(int)*(char *)(param_1 + 0x10e4) * 3.5f)), (float)(*(float *)(param_1 + 0x10e0)));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) - F6RN30();
  if (*(short *)(param_1 + 0xe3e) < 1) {
    uVar1 = (u32)(5);
    if (*(int *)(param_1 + 0xe38) != 0) {
      uVar1 = (u32)(4);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, (int)(uVar1), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)(param_1 + 0xe3e) = 5;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18039ae20
extern "C" void FUN_18039ae20(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0xd, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x14;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  if (*(short *)(param_1 + 0xe3c) <= 0) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18039aeb0
extern "C" void FUN_18039aeb0(s64 param_1, float param_2)
{
  short *psVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  s64 xo_RAX;
  float fVar6;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar2 == '\0') {
    *(u32 *)(param_1 + 0xe3c) = 0xa0078;
    *(u16 *)(param_1 + 0xe40) = 0;
    *(u8 *)(param_1 + 0x10f4) = 0;
    *(u32 *)(param_1 + 0xe28) = 0x41400000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 1);
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar5));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 5;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar2 != '\x03') {
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  if (*(short *)(param_1 + 0xe3e) < 1) {
    *(u16 *)(param_1 + 0xe3e) = 0;
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar5));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
    fVar6 = (float)(*(float *)(param_1 + 0xe28) - 0.35f);
    *(float *)(param_1 + 0xe28) = fVar6;
    if (fVar6 < 3.0f) {
      *(u32 *)(param_1 + 0xe28) = 0x40400000;
    }
    pcVar5 = (d2cVec *)((d2cVec *)(param_1 + 0xe10));
  }
  else {
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_18), (float)(0.5f)));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar5));
  psVar1 = (short *)((short *)(param_1 + 0x10f8));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 < 0) {
    *(u16 *)(param_1 + 0x10f8) = 0;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  else {
    *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + -1;
    if (*(short *)(param_1 + 0xe40) < 1) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u16 *)(param_1 + 0xe40) = 2;
    }
  }
  if (*(char *)(param_1 + 0x10f4) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(16.0f), 0, 0x4b, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar3;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddb80(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18039b3d0
extern "C" void FUN_18039b3d0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  s64 xo_RAX;
  float fVar5;
  float fVar6;
  u32 uVar7;
  u32 in_stack_ffffffffffffffac;
  d2cVec local_38 [3];
  in_stack_ffffffffffffffac = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar5 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xe28) = 0x41300000;
    *(u64 *)(param_1 + 0x10b8) = 0xf0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 1);
    *(u32 *)(param_1 + 0x10f0) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        *(u16 *)(param_1 + 0xe3c) = 0x1e;
        ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x1e);
        ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 0x1e);
        ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 3, 2, 0x1e);
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
      else if (cVar1 != '\x04') {
        return;
      }
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
      if (0 < *(short *)(param_1 + 0xe3c)) {
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 3;
      return;
    }
    goto LAB_18039b5db;
  }
  cVar1 = (char)(*(char *)(param_1 + 0x10f6));
  if (-1 < cVar1) {
    if (cVar1 < '\x02') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 3, 2, 10);
      uVar2 = (u32)(0x37);
      uVar7 = (u32)(1);
    }
    else if (cVar1 == '\x02') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10);
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 3, 2, 10);
      uVar2 = (u32)(0x36);
      uVar7 = (u32)(2);
    }
    else {
      if (cVar1 != '\x03') goto LAB_18039b5cd;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10);
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
      uVar2 = (u32)(8);
      uVar7 = (u32)(3);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, (int)(uVar2), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,uVar7)), 0xffffffffffffffff)
    ;
  }
LAB_18039b5cd:
  *(u8 *)(param_1 + 0x10f4) = 0;
  *(u8 *)(param_1 + 0xe36) = 2;
LAB_18039b5db:
  pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(*(float *)(param_1 + 0xe28)));
  fVar6 = (float)(*(float *)(param_1 + 0xe28) - F6RK(0.35f));
  *(float *)(param_1 + 0xe28) = fVar6;
  if (fVar6 < (float)(int)*(char *)(param_1 + 0x10f6)) {
    *(float *)(param_1 + 0xe28) = (float)(int)*(char *)(param_1 + 0x10f6);
  }
  if (F6RStep() == 1.0f)
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
  else
    F6RVecAdd((float *)*(d2cVec **)(param_1 + 0xa8), (const float *)(d2cVec *)(param_1 + 0xe10));
  if (*(float *)(param_1 + 0xe54) <= -4.0f && *(float *)(param_1 + 0xe54) != -4.0f) {
    *(u32 *)(param_1 + 0xe54) = 0xc0800000;
  }
  fVar6 = (float)(*(float *)(param_1 + 0x10f0) - fVar5);
  *(float *)(param_1 + 0x10f0) = fVar6;
  if (fVar6 <= 0.0f) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x178, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x10f0) = 0x41f00000;
  }
  fVar5 = (float)(*(float *)(param_1 + 0x10ec) - fVar5);
  *(float *)(param_1 + 0x10ec) = fVar5;
  if (fVar5 <= 0.0f) {
    *(u8 *)(param_1 + 0xe36) = 3;
  }
  if (*(char *)(param_1 + 0x10f4) == '\0') {
    cVar1 = (char)(*(char *)(param_1 + 0x10f6));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)((float)(int)cVar1 + 10.0f), 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar2;
    if ((*(u8 *)(param_1 + 0x10f4) & 4) != 0) {
      ((u64(*)(u64, u8, u8, u8))ext::FUN_1802ddb80)((u64)(param_1), 4, 0, 0);
    }
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 3;
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x18039b7b0
extern "C" void FUN_18039b7b0(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  s64 xo_RAX;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe40) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u8 *)(param_1 + 0x10f4) = 0;
    *(u32 *)(param_1 + 0xe18) = 0x40e00000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (0x1d < *(short *)(param_1 + 0xe3c)) {
    fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar2 + 0xa8)), (float)(F6RK(0.10471976f))));
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar3;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  else {
    *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) - F6RN30();
    if (*(short *)(param_1 + 0xe40) < 1) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0xf, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      *(u16 *)(param_1 + 0xe40) = 2;
    }
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe18))));
  if (*(char *)(param_1 + 0x10f4) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(16.0f), 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar1;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  fVar3 = (float)(*(float *)(param_1 + 0x10e8) + *(float *)(param_1 + 0xe50));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
  }
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18023ad90(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18039b950
extern "C" void FUN_18039b950(s64 param_1)
{
  d2cVec *this_;
  float fVar1;
  float fVar2;
  u32 uVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  float fVar6;
  d2cVec local_28 [2];
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar6 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0x10f4) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x12;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe28) = 0x41300000;
    *(u32 *)(param_1 + 0x10ec) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  this_ = (d2cVec *)((d2cVec *)(param_1 + 0xe10));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar4 + 0xa8))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(pcVar5));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(this_), (u64)(this_));
  fVar1 = (float)(*(float *)(param_1 + 0xe28));
  pcVar5 = (d2cVec *)(*(d2cVec **)(param_1 + 0xa8));
  fVar2 = (float)(*(float *)(param_1 + 0xe18));
  this_->x = fVar1 * this_->x;
  *(float *)(param_1 + 0xe18) = fVar1 * fVar2;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(this_), (u64)(pcVar5));
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(this_), (float)(20.0f), 2, 0x96, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar3;
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
  *(float *)(param_1 + 0xe28) = *(float *)(param_1 + 0xe28) - F6RK(14.0f);
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  fVar6 = (float)(*(float *)(param_1 + 0x10ec) - fVar6);
  *(float *)(param_1 + 0x10ec) = fVar6;
  if (fVar6 <= 0.0f) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x177, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x10ec) = 0x41f00000;
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1801bd590(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18039bb10
extern "C" void FUN_18039bb10(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 lVar3;
  d2cVec *pcVar4;
  s64 xo_RAX_00;
  float fVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_28 [2];
  in_stack_ffffffffffffffbc = (D2_TYPEOF(in_stack_ffffffffffffffbc))((u32)(0));
  fVar5 = F6RK((D2_TYPEOF(fVar5))((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))))));
  cVar1 = (D2_TYPEOF(cVar1))((char)(*(char *)(param_1 + 0xe36)));
  if (cVar1 == '\0') {
    lVar3 = (D2_TYPEOF(lVar3))((s64)(((u64(*)())ext::FUN_1802dbac0)()));
    pcVar4 = (D2_TYPEOF(pcVar4))(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar3 + 0xa8)))
    );
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar4));
    *(u32 *)(param_1 + 0xe54) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe54)))(0x40c00000);
    fVar6 = (D2_TYPEOF(fVar6))((float)(sqrtf(*(float *)(param_1 + 0xe10) * *(float *)(param_1 + 0xe10) + *(float *)(param_1 + 0xe18) * *(float *)(param_1 + 0xe18))));
    *(float *)(param_1 + 0xe48) = (D2_TYPEOF(*(float *)(param_1 + 0xe48)))((fVar6 / 100.0f) * 2.5f);
    if (*(char *)(param_1 + 0x10e5) == '\0') {
      fVar6 = (D2_TYPEOF(fVar6))((float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(0.5235988f))));
    }
    else {
      fVar6 = (D2_TYPEOF(fVar6))((float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1))));
      *(float *)(param_1 + 0xe54) = (D2_TYPEOF(*(float *)(param_1 + 0xe54)))(*(float *)(param_1 + 0xe54) - fVar6 * 3.0f);
      fVar6 = (D2_TYPEOF(fVar6))((float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1))));
      fVar6 = (D2_TYPEOF(fVar6))((float)(fVar6 * 0.017453292f * 30.0f));
    }
    fVar6 = (D2_TYPEOF(fVar6))((float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4)))));
    *(float *)(param_1 + 0xb4) = (D2_TYPEOF(*(float *)(param_1 + 0xb4)))(fVar6);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0x12)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = (D2_TYPEOF(*(char *)(param_1 + 0xe36)))(*(char *)(param_1 + 0xe36) + '\x01');
    *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0x1e);
    *(u8 *)(param_1 + 0x10f4) = (D2_TYPEOF(*(u8 *)(param_1 + 0x10f4)))(0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x12, 2, 0x1e);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x11, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x179, (u64)(param_1), 0, 0, 0);
      *(char *)(param_1 + 0xe36) = (D2_TYPEOF(*(char *)(param_1 + 0xe36)))(*(char *)(param_1 + 0xe36) + '\x01');
      *(u8 *)(param_1 + 0x10f4) = (D2_TYPEOF(*(u8 *)(param_1 + 0x10f4)))(0);
      *(u16 *)(param_1 + 0xe3c) = (D2_TYPEOF(*(u16 *)(param_1 + 0xe3c)))(0x1e);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    *(short *)(param_1 + 0xe3c) = (D2_TYPEOF(*(short *)(param_1 + 0xe3c)))(*(short *)(param_1 + 0xe3c) - F6RN30());
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe34)))(3);
    }
    if (0xf < (u16)(*(short *)(param_1 + 0xe3c) - 5U)) {
      return;
    }
    xo_RAX = (D2_TYPEOF(xo_RAX))((s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0)));
    uVar2 = (D2_TYPEOF(uVar2))((u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(70.0f), 2, 0x96, 0x80, 0x1e, 0)));
    *(u8 *)(param_1 + 0x10f4) = (D2_TYPEOF(*(u8 *)(param_1 + 0x10f4)))(*(u8 *)(param_1 + 0x10f4) | (u8)uVar2);
    return;
  }
  if (*(char *)(param_1 + 0x10f4) == '\0') {
    xo_RAX_00 = (D2_TYPEOF(xo_RAX_00))((s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0)));
    uVar2 = (D2_TYPEOF(uVar2))((u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(26.0f), 0, 0x96, 0x80, 0x1e, 0)));
    *(u8 *)(param_1 + 0x10f4) = (D2_TYPEOF(*(u8 *)(param_1 + 0x10f4)))(*(u8 *)(param_1 + 0x10f4) | (u8)uVar2);
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(fVar5 * *(float *)(param_1 + 0xe48)));
  fVar5 = (D2_TYPEOF(fVar5))((float)(*(float *)(param_1 + 0x10e8) + *(float *)(param_1 + 0xe50)));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar5) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = (D2_TYPEOF(*(float *)(*(s64 *)(param_1 + 0xa8) + 4)))(fVar5);
    *(char *)(param_1 + 0xe36) = (D2_TYPEOF(*(char *)(param_1 + 0xe36)))(*(char *)(param_1 + 0xe36) + '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18039be40
extern "C" void FUN_18039be40(s64 param_1)
{
  u8 *pbVar1;
  char cVar2;
  short sVar3;
  u32 uVar4;
  s64 lVar5;
  d2cVec *pcVar6;
  s64 xo_RAX;
  float fVar7;
  u32 in_stack_ffffffffffffffcc;
  d2cVec local_18;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar2 == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x17a, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u16 *)(param_1 + 0xe3c) = 0x96;
      pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar5 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar6));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xe10)), (float)(20.0f));
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x17b, (u64)(param_1), 0, 0, 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar2 != '\x03') {
      return;
    }
    sVar3 = (short)(*(short *)(param_1 + 0xe3e) + -1);
    *(short *)(param_1 + 0xe3e) = sVar3;
    if (sVar3 < 1) {
      *(u16 *)(param_1 + 0xe3e) = 0;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 16.0f, 0, 0x96, 0x80, 0x1e, 0));
    pbVar1 = (u8 *)((u8 *)(param_1 + 0x10f4));
    *pbVar1 = *pbVar1 | (u8)uVar4;
    if (*pbVar1 != 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    fVar7 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar7) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar7;
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x13, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  sVar3 = (short)(*(short *)(param_1 + 0xe3e) + -1);
  *(short *)(param_1 + 0xe3e) = sVar3;
  if (0 < sVar3) {
    return;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_1802a6b00(); void FUN_1802da3d0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039cd20
extern "C" void FUN_18039cd20(s64 param_1)
{
  u32 *puVar1;
  int iVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (*(char *)(param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_18039cdff;
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1a, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
  if (*(s64 **)(param_1 + 0x10e8) != (s64 *)0x0) {
    iVar2 = (int)((**(code **)(**(s64 **)(param_1 + 0x10e8) + 0x60))(*(s64 **)(param_1 + 0x10e8)));
    if (iVar2 != 599) {
      iVar2 = (int)((**(code **)(**(s64 **)(param_1 + 0x10e8) + 0x60))(*(s64 **)(param_1 + 0x10e8)));
      if (iVar2 != 600) goto LAB_18039cdf9;
    }
    ((u64(*)(s64))ext::FUN_1802a6b00)((s64)(*(s64 *)(param_1 + 0x10e8)));
  }
LAB_18039cdf9:
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
LAB_18039cdff:
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180166f40(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039ce30
extern "C" void FUN_18039ce30(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  u32 uVar3;
  s64 xo_RAX;
  u64 uVar4;
  bool bVar5;
  float fVar6;
  fVar6 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    break;
  case 1:
    goto switchD_18039ce75_caseD_1;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0x40c00000;
  case 3:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if (((char)uVar4 == '\0') && (2.0f <= *(float *)(param_1 + 0xf48))) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 1);
    }
    if (*(char *)(param_1 + 0x10f4) == '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(6.0f), 0, 0x96, 0x80, 0x1e, 0));
      *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar3;
    }
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <=
        *(float *)(param_1 + 0x10f0) + *(float *)(param_1 + 0xe50)) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(fVar6 * 3.0f));
    return;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    bVar5 = (bool)((char)uVar4 == '\0');
    goto LAB_18039d074;
  default:
    goto switchD_18039ce75_default;
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_18039ce75_caseD_1:
  *(u32 *)(param_1 + 0xe54) = 0;
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  lVar1 = (s64)(*(s64 *)(param_1 + 0x10e8));
  if (lVar1 != 0) {
    if (*(char *)(lVar1 + 0xe34) == '\x01') {
      bVar5 = (bool)(*(char *)(lVar1 + 0xe35) == '\f');
LAB_18039d074:
      if (bVar5) {
        return;
      }
    }
    *(u32 *)(param_1 + 0xe34) = 3;
  }
switchD_18039ce75_default:
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_1802da3d0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039d0b0
extern "C" void FUN_18039d0b0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 4, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1a, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039d560
extern "C" void FUN_18039d560(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18020cfd0(); void FUN_1802da410(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18039d600
extern "C" void FUN_18039d600(s64 *param_1)
{
  int iVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  float fVar3;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    *(u16 *)((s64)param_1 + 0xe3c) = 0x96;
    *(u8 *)(param_1 + 0x21b) = 0;
    *(u32 *)(param_1 + 0x1c5) = 0x40900000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20e), 1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x649) {
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    *(float *)(xo_RAX + 0xb0) =
         F6RK(fVar3 * 0.12217305f + 0.20943952f) + *(float *)(xo_RAX + 0xb0);
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    *(float *)(xo_RAX_00 + 0xb8) =
         F6RK(fVar3 * 0.08726646f + 0.13962634f) + *(float *)(xo_RAX_00 + 0xb8);
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(fVar3 * 2.0f + 4.0f)));
    if (*(float *)(param_1 + 0x1ca) + 1.0f < *(float *)(param_1[0x15] + 4)) goto LAB_18039d7b7;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 1.0f;
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    fVar3 = (float)(fVar3 * 5.0f + 2.0f);
  }
  else {
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    *(float *)(xo_RAX_01 + 0xb0) =
         F6RK(fVar3 * 0.12217305f + 0.20943952f) + *(float *)(xo_RAX_01 + 0xb0);
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(5.5f)));
    if (*(float *)(param_1 + 0x1ca) + 4.0f < *(float *)(param_1[0x15] + 4)) goto LAB_18039d7b7;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 4.0f;
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    fVar3 = (float)(fVar3 * 3.0f + 1.0f);
  }
  *(float *)((s64)param_1 + 0xe54) = fVar3;
LAB_18039d7b7:
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - F6RN30();
  if (*(short *)((s64)param_1 + 0xe3c) < 1) {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  if ((char)param_1[0x21b] == '\0') {
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_02 + 0x80), 10.0f, 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x21b) = *(u8 *)(param_1 + 0x21b) | (u8)uVar2;
    return;
  }
  *(u32 *)((s64)param_1 + 0xe34) = 3;
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_18020cfd0(); void FUN_1802da460(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18039ddb0
extern "C" float FUN_18039ddb0(s64 param_1)
{
  u8 *pbVar1;
  u32 uVar2;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xb9, 0x19, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x10ed) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x78;
    *(u32 *)(param_1 + 0xe54) = 0x41200000;
    fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 * 3.1415927f)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0xb0) = fVar3;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb0) + F6RK(0.5235988f) + F6RK(fVar3 * 0.34906584f))));
  *(float *)(param_1 + 0xb0) = fVar3;
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(F6RK(5.0f)), (float)(*(float *)(param_1 + 0xb4)));
  fVar3 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(15.0f), 0x1000, 0x96, 0x80, 0x1e, 0));
  pbVar1 = (u8 *)((u8 *)(param_1 + 0x10ed));
  *pbVar1 = *pbVar1 | (u8)uVar2;
  if (*pbVar1 != 0) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= -500.0f) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return (float)(-500.0f);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806ae980[]; void FUN_180166eb0(); void FUN_18037e850(); }
namespace d2eh { struct B_18039df50 { B_18039df50() { ((void (*)(void *))ext::FUN_18037e850)(this); } ~B_18039df50(); }; struct D_18039df50 : B_18039df50 { D_18039df50(); }; }
// FUNCTION: MAIN 0x18039df50
d2eh::D_18039df50::D_18039df50()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ae980);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039e4f0
extern "C" void FUN_18039e4f0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  if (*(char *)(param_1 + 0x1119) == '\x01') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  if (*(char *)(param_1 + 0x1119) == '\x02') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802dd1a0(); void FUN_18039f770(); void FUN_18044e3c0(); void FUN_18045b640(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039eac0
extern "C" void FUN_18039eac0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  char cVar1;
  u32 *puVar2;
  u32 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  u64 uVar4;
  float fVar5;
  u64 in_stack_ffffffffffffff58;
  u32 uVar6;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_88_b.w + 48);
  d2cVec *const local_48 = (d2cVec *)((u8 *)d2fr_88_b.w + 64);
  in_stack_ffffffffffffff58 = (u64)(0);
  uVar6 = (u32)((u32)((u64)in_stack_ffffffffffffff58 >> 0x20));
  fVar5 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0x10, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5c, 3, (s64)(param_1), 0, (u64)((u64)uVar6 << 0x20), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x9a, (u64)(param_1), 0, 0, 0);
    ((u64(*)(s64, float))ext::FUN_18039f770)((s64)(param_1), (float)(0.87266463f));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x10f0) = 0x42700000;
    *(u8 *)(param_1 + 0x1118) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0, 2, 10);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u32 *)(param_1 + 0x10f0) = 0x41200000;
    }
    else if (cVar1 != '\x03') goto LAB_18039eddf;
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    fVar5 = (float)(*(float *)(param_1 + 0x10f0) - fVar5);
    *(float *)(param_1 + 0x10f0) = fVar5;
    if (fVar5 <= 0.0f) {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    goto LAB_18039eddf;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  fVar5 = (float)(*(float *)(param_1 + 0x10f0) - fVar5);
  *(float *)(param_1 + 0x10f0) = fVar5;
  if (fVar5 <= 0.0f) {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  if (fVar5 <= 72.0f) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(-3.0f), (float)(-4.0f), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(-3.0f), (float)(401.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_78), (u64)((u8 *)(xo_RAX_00 + 0x50)), (u64)(&local_58));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(*(d2cVec **)(xo_RAX_01 + 0xa8)));
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_88), (u64)((u8 *)(xo_RAX_02 + 0x50)), (u64)(local_48));
    if (*(float *)(param_1 + 0x10f0) <= 60.0f) {
      uVar3 = (u32)(((u32(*)(s64 *, u64, u64, float, u32, int, u32, u8))ext::FUN_1802dd1a0)((s64 *)(param_1), (u64)(&local_78), (u64)(&local_88), (float)(1.0f), 2, 300, 0x80, 10));
      *(u8 *)(param_1 + 0x1118) = *(u8 *)(param_1 + 0x1118) | (u8)uVar3;
    }
    uVar4 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_68), (u64)(&local_78), (u64)(&local_88), 0x40000, 0, 0));
    if ((int)uVar4 != 0) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0x5c, 5, 0, (u64)(&local_68), 1.0f, 0xffffffff);
    }
  }
LAB_18039eddf:
  if (*(char *)(param_1 + 0x1119) == '\x01') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  if (*(char *)(param_1 + 0x1119) == '\x02') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18039f770(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039ee30
extern "C" void FUN_18039ee30(s64 *param_1)
{
  D2Buf<88> d2fr_58_b;
  u32 *puVar1;
  u32 uVar2;
  int iVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar6;
  float fVar7;
  u32 in_stack_ffffffffffffff8c;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec *const local_48 = (d2cVec *)((u8 *)d2fr_58_b.w + 16);
  in_stack_ffffffffffffff8c = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar6 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  ((u64(*)(s64, float))ext::FUN_18039f770)((s64)((s64)param_1), (float)(0.06981317f));
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0)
    ;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0, 2, 2);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 2, 5);
    param_1[0x1c2] = 0;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1c3) = 0x40f00000;
    *(u32 *)(param_1 + 0x1c5) = 0x42700000;
    *(u8 *)(param_1 + 0x223) = 0;
    *(float *)(param_1 + 0x21e) = (float)(*(u32 *)(param_1 + 0x1c7) & 3) * 30.0f + 15.0f;
  case 1:
    fVar7 = (float)(*(float *)(param_1 + 0x21e));
    *(float *)(param_1 + 0x21e) = fVar7 - fVar6;
    if (fVar7 - fVar6 <= 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0x10, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5c, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,1)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(local_48), (u64)((d2cVec *)param_1[0x15])));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar5));
    fVar7 = (float)(sqrtf(local_58.y * local_58.y + local_58.x * local_58.x + local_58.z * local_58.z));
    if (fVar7 <= 50.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
  case 4:
    if (*(char *)((s64)param_1 + 0xe36) == '\x04') {
      *(float *)(param_1 + 0x1c3) = *(float *)(param_1 + 0x1c3) - fVar6 * 0.75f;
    }
    if (*(float *)(param_1 + 0x1c3) <= 0.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 5;
    }
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x1c2)), (u64)(local_48), (float)(fVar6)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar5));
    ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)((s64)param_1), (u64)(&local_58));
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 1.0f) {
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 1.0f;
      *(u8 *)((s64)param_1 + 0xe36) = 5;
    }
    if ((char)param_1[0x223] == '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(6.0f), 2, 300, 0x80, 0x1e, 0));
      *(u8 *)(param_1 + 0x223) = *(u8 *)(param_1 + 0x223) | (u8)uVar2;
    }
    else {
      *(u8 *)((s64)param_1 + 0xe36) = 5;
    }
    fVar7 = (float)(*(float *)(param_1 + 0x1c5));
    *(float *)(param_1 + 0x1c5) = fVar7 - fVar6;
    if (fVar7 - fVar6 <= 0.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 5;
    }
    break;
  case 5:
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5c, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x211), 0);
    iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar3 == 0x653) {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar2 = (u32)(0x1002);
      lVar4 = (s64)(xo_RAX_00);
    }
    else {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar2 = (u32)(2);
      lVar4 = (s64)(xo_RAX_01);
    }
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(lVar4 + 0x80), (float)(33.0f), (u32)(uVar2), 300, 0x80, 0x1e, 0);
    *(u32 *)(param_1 + 0x21e) = 0x41200000;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x99, (u64)(param_1), 0, 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 6:
    fVar7 = (float)(*(float *)(param_1 + 0x21e));
    *(float *)(param_1 + 0x21e) = fVar7 - fVar6;
    if (fVar7 - fVar6 <= 0.0f) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1801bd580(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18039f2b0
extern "C" float FUN_18039f2b0(s64 *param_1)
{
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar6;
  d2cVec *pcVar7;
  float fVar8;
  float fVar9;
  u32 in_stack_ffffffffffffff7c;
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48 [4];
  in_stack_ffffffffffffff7c = (u32)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar8 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.05f), (float)(0.05f), (float)(0.05f), (float)(1.0f));
  if (F6RStep() == 1.0f)
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x18)), (u64)(&local_58));
  else
    F6RVecAdd((float *)(d2cVec *)(param_1 + 0x18), (const float *)&local_58);
  if (1.5f < *(float *)(param_1 + 0x18)) {
    *(u32 *)(param_1 + 0x18) = 0x3fc00000;
  }
  if (1.5f < *(float *)((s64)param_1 + 0xc4)) {
    *(u32 *)((s64)param_1 + 0xc4) = 0x3fc00000;
  }
  fVar9 = (float)(*(float *)(param_1 + 0x19));
  if (1.5f < fVar9) {
    *(u32 *)(param_1 + 0x19) = 0x3fc00000;
  }
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0)
    ;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0, 2, 2);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 2, 5);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x16) = 0;
    *(u32 *)(param_1 + 0x21e) = 0x42340000;
    *(u8 *)(param_1 + 0x223) = 0;
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    fVar9 = (float)(*(float *)(param_1 + 0x1ca) + 6.0f);
    if (*(float *)(param_1[0x15] + 4) <= fVar9) {
      *(float *)(param_1[0x15] + 4) = fVar9;
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 6.0f) {
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 6.0f;
    }
    fVar9 = (float)(*(float *)(param_1 + 0x21e) - fVar8);
    *(float *)(param_1 + 0x21e) = fVar9;
    if (fVar9 <= 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    *(u32 *)(param_1 + 0x21e) = 0x42b40000;
    *(u32 *)(param_1 + 0x1c3) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5c, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff7c,1)), 0xffffffffffffffff);
  case 5:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0)
    ;
    fVar9 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(u8 *)((s64)param_1 + 0xe36) = 6;
    *(float *)((s64)param_1 + 0xe54) = fVar9 * 3.0f + 2.0f;
switchD_18039f3a6_caseD_6:
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u8 *)((s64)param_1 + 0xe36) = 5;
    }
    fVar9 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(param_1[0x15]), (float)(*(float *)((s64)param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(F6RK(0.17453292f))));
    fVar9 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar9 + *(float *)((s64)param_1 + 0xb4))));
    *(float *)((s64)param_1 + 0xb4) = fVar9;
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(fVar8 * *(float *)(param_1 + 0x1c3)));
    fVar9 = (float)(fVar8 * 0.29999998f + *(float *)(param_1 + 0x1c3));
    *(float *)(param_1 + 0x1c3) = fVar9;
    if (4.0f < fVar9) {
      *(u32 *)(param_1 + 0x1c3) = 0x40800000;
    }
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 6.0f) {
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 6.0f;
    }
    fVar9 = (float)(*(float *)(param_1 + 0x21e));
    *(float *)(param_1 + 0x21e) = fVar9 - fVar8;
    if (fVar9 - fVar8 <= 0.0f) {
LAB_18039f6b7:
      *(u32 *)((s64)param_1 + 0xe34) = 0x50201;
    }
    else {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x653) {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        uVar3 = (u32)(0x1000);
        lVar6 = (s64)(xo_RAX);
      }
      else {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        uVar3 = (u32)(0);
        lVar6 = (s64)(xo_RAX_00);
      }
      uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(lVar6 + 0x80), (float)(6.0f), (u32)(uVar3), 0x96, 0x80, 0x1e, 0));
      *(u8 *)(param_1 + 0x223) = *(u8 *)(param_1 + 0x223) | (u8)uVar3;
      if ((char)param_1[0x223] != '\0') goto LAB_18039f6b7;
    }
    pcVar7 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(local_48), (u64)((d2cVec *)param_1[0x15])));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar7));
    fVar9 = (float)(sqrtf(local_68.y * local_68.y + local_68.x * local_68.x + local_68.z * local_68.z));
    if (fVar9 <= 30.0f) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x50201;
    }
    break;
  case 6:
    goto switchD_18039f3a6_caseD_6;
  default:
    break;
  }
  return (float)(fVar9);
}

namespace ext { extern u8 DAT_180670da8[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; void FUN_18013f2e0(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x18039f770
extern "C" void FUN_18039f770(s64 param_1, float param_2)
{
  s64 lVar1;
  s64 xo_RAX;
  float fVar2;
  float fVar3;
  float _Y;
  d2cVec local_48 [4];
  fVar2 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_48), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  local_48[0].y = local_48[0].y + 10.0f;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670da8))((u64)(local_48), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  _Y = (float)(-local_48[0].y);
  fVar3 = (float)(sqrtf(local_48[0].z * local_48[0].z + local_48[0].x * local_48[0].x));
  fVar3 = (float)(atan2f(_Y,fVar3));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3)));
  fVar3 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(fVar3), (float)(*(float *)(param_1 + 0xb0)), (float)(F6RAppr(0.15f)), (float)(fVar2 * param_2)));
  *(float *)(param_1 + 0xb0) = fVar3;
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar1 + 0xa8)), (float)(fVar2 * param_2)));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_18039fef0(); void FUN_1803a0160(); void FUN_1803a03a0(); void FUN_1803a0410(); }
// FUNCTION: MAIN 0x18039fde0
extern "C" float FUN_18039fde0(s64 param_1)
{
  char cVar1;
  float fVar2;
  float xo_XMM0_Da;
  d2cVec local_28 [2];
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.06f), (float)(0.06f), (float)(0.06f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(local_28));
  if (1.0f < *(float *)(param_1 + 0xc0)) {
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  }
  if (1.0f < *(float *)(param_1 + 0xc4)) {
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  }
  fVar2 = (float)(*(float *)(param_1 + 200));
  if (1.0f < fVar2) {
    *(u32 *)(param_1 + 200) = 0x3f800000;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_18039fef0)((s64)(param_1)));
    fVar2 = (float)(xo_XMM0_Da);
  }
  else {
    if (cVar1 == '\x01') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_1803a0160)((s64)(param_1)));
      return (float)(fVar2);
    }
    if (cVar1 == '\x02') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_1803a03a0)((s64)(param_1)));
      return (float)(fVar2);
    }
    if (cVar1 == '\x03') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_1803a0410)((s64)(param_1)));
      return (float)(fVar2);
    }
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18039fef0
extern "C" void FUN_18039fef0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  fVar3 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x59, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xf)), 0xffffffffffffffff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10a0), 1);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3e) = 0x5a;
    *(u32 *)(param_1 + 0xe28) = 0x41100000;
    *(u8 *)(param_1 + 0x1111) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(20.0f), 0, 0x96, 0x80, 0x1e, 0));
      *(u8 *)(param_1 + 0x1111) = *(u8 *)(param_1 + 0x1111) | (u8)uVar2;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x9c, (u64)(param_1), 0, 0, 0);
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0x59, 2, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0xf, 2, 10);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(fVar3 * *(float *)(param_1 + 0xe28)));
  if (*(short *)(param_1 + 0xe3e) != 0) {
    *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) - F6RN30();
  }
  if (*(short *)(param_1 + 0xe3e) < 1) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xe50) + 6.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if (*(char *)(param_1 + 0x1111) == '\0') {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(6.5f), 0, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1111) = *(u8 *)(param_1 + 0x1111) | (u8)uVar2;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}
