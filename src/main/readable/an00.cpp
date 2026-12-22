#include "auto/d2auto.h"
#include "game/layout/an00.h"
// Readable source of an00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_1801d56d0(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1801d4c20
extern "C" void FUN_1801d4c20(u8 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u32 *puVar1;
  s64 lVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u32 uVar3;
  u32 uVar4;
  s64 xo_RAX;
  u64 uVar5;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xf80) = 0x41200000;
  *(u64 *)(param_1 + 0xf84) = 0x41a00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\x06', '\x06', 1, 0, 5, 0, '\x05');
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  ((u64(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 3, '\x0f', '\x19', (float)(0.2f));
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)(param_1), (u32 *)(param_1 + 0x1134), (float)(9.0f), (float)(8.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 7, 0x4000, 0, 2, 0, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
  param_1[0x10f0] = (u8)0x6;
  uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x2000;
  *(u16 *)(param_1 + 0x1184) = ((u16)uVar3 & 0x3f) + 0x96;
  *(s64 *)(param_1 + 0x11b8) =
       *(s64 *)((u64)puVar1[*puVar1] + 0xb8 + (s64)puVar1) + (s64)puVar1;
  *(s64 *)(param_1 + 0x11c0) =
       *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x158 + (s64)puVar1));
  *(u64 *)(param_1 + 0x11d0) = 0;
  *(s64 *)(param_1 + 0x11c8) = lVar2 + (s64)puVar1;
  *(s64 *)(param_1 + 0x11d8) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x11e0) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x11e8) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x11f0) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1) + (s64)puVar1;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(s64 *)(param_1 + 0x1200) =
       *(s64 *)((u64)puVar1[*puVar1] + 0x100 + (s64)puVar1) + (s64)puVar1;
  lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1));
  *(u16 *)(param_1 + 0x1218) = 0x603;
  *(s64 *)(param_1 + 0x1210) = lVar2 + (s64)puVar1;
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)(param_1 + 0x1104) = *(u32 *)(param_1 + 0x1104) & 0xfffbfffd;
  *(u16 *)(param_1 + 0xe3c) = xo_AL + 0x5a;
  ((u64(*)(s64, u8, u8))ext::FUN_1801d56d0)((s64)((s64)param_1), 0, 0);
  uVar5 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar5 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x701;
    return;
  }
  uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if ((uVar4 & 1) == 0) {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    param_1[0xe36] = (u8)(xo_AL_00 & 3);
    param_1[0xe37] = (u8)0x0;
  }
  else if ((uVar4 & 1) == 1) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    return;
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1801d5250
extern "C" void FUN_1801d5250(u64 param_1, int param_2)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  int iVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  iVar1 = (int)(3);
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  if (param_2 == 0) {
    iVar1 = (int)(2);
  }
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar1)));
  *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffe;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d68c0
extern "C" void FUN_1801d68c0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xa8 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x150 + (s64)puVar3) + (s64)puVar3), 10, (float)(1.0f), (float)((float)(xo_AL_01 & 3)), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x70, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xd20) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd24) = 0x3ecccccd;
    *(u32 *)(param_1 + 0xd28) = 0x3ecccccd;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar3[*puVar3]);
      xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0x98 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x140 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)((float)(xo_AL & 3)), 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x70, (u64)(param_1), 0, 0, 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      fVar5 = (float)(*(float *)(param_1 + 0xd20) + 0.01f);
      *(float *)(param_1 + 0xd20) = fVar5;
      if (1.0f < fVar5) {
        *(u32 *)(param_1 + 0xd20) = 0x3f800000;
      }
      fVar5 = (float)(*(float *)(param_1 + 0xd24) + 0.01f);
      *(float *)(param_1 + 0xd24) = fVar5;
      if (1.0f < fVar5) {
        *(u32 *)(param_1 + 0xd24) = 0x3f800000;
      }
      fVar5 = (float)(*(float *)(param_1 + 0xd28) + 0.01f);
      *(float *)(param_1 + 0xd28) = fVar5;
      if (1.0f < fVar5) {
        *(u32 *)(param_1 + 0xd28) = 0x3f800000;
      }
    }
    else {
      *(u32 *)(param_1 + 0xd20) = 0x3f800000;
      *(u32 *)(param_1 + 0xd24) = 0x3f800000;
      *(u32 *)(param_1 + 0xd28) = 0x3f800000;
      xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = xo_AL_00 & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    if (((int)*(float *)(param_1 + 0xf48) != 0x12) && ((int)*(float *)(param_1 + 0xf48) != 0x24)) {
      return;
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x71, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}
