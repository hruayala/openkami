#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1805e0000_1805f0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18019c730(); void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e9020(); void FUN_1805e9080(); void FUN_1805f5a00(); void FUN_1805f5ae0(); }
// FUNCTION: MAIN 0x1805e1fc0
extern "C" void FUN_1805e1fc0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  int iVar2;
  float fVar3;
  float fVar4;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3e0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x228 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x230 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x390c) = 0;
    *(u32 *)(param_1 + 0x3914) = 0x3d23d70a;
    *(u8 *)(param_1 + 0x3920) = 1;
    *(u8 *)(param_1 + 0x3922) = 2;
    *(u32 *)(param_1 + 0x391c) = 0x3f333333;
  case 1:
    if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0xf)) {
      ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
    }
    if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x30)) {
      ((u64(*)(u64))ext::FUN_1805e9020)((u64)(param_1));
    }
    if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x3d)) {
      ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
    }
    *(u8 *)(param_1 + 0x38e4) = 1;
    *(u32 *)(param_1 + 0x3860) = 0x41700000;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u16 *)(param_1 + 0xe36) = 2;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x238 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 1000 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x240 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x248 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64))ext::FUN_1805f5a00)((s64)(*(s64 *)(param_1 + 0x3928)));
    *(u16 *)(param_1 + 0xe36) = 3;
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x3860) = 0x43520000;
  case 3:
    if ((*(char *)(param_1 + 0x390a) == '\x01') && (*(char *)(param_1 + 0xe37) == '\0')) {
      *(u8 *)(param_1 + 0xe37) = 1;
      if (0xb4 < (int)*(float *)(param_1 + 0x3854)) {
        *(u32 *)(param_1 + 0x3854) = 0x43340000;
      }
      if ((int)*(float *)(param_1 + 0x3854) < 0x8c) {
        *(u32 *)(param_1 + 0x3854) = 0x430c0000;
        *(u32 *)(param_1 + 0x3860) = 0x42f00000;
      }
    }
    ((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1));
    fVar3 = (float)((float)*(int *)(param_1 + 0x1020));
    fVar4 = (float)((float)*(int *)(param_1 + 0xe44));
    iVar2 = (int)(400);
    if (fVar4 < fVar3 * 0.95f) {
      iVar2 = (int)(0x17c);
    }
    if (fVar4 < fVar3 * 0.9f) {
      iVar2 = (int)(0x172);
    }
    if (fVar4 < fVar3 * 0.8f) {
      iVar2 = (int)(0x140);
    }
    if (fVar4 < fVar3 * 0.7f) {
      iVar2 = (int)(300);
    }
    if (fVar4 < fVar3 * 0.6f) {
      iVar2 = (int)(0x118);
    }
    if (fVar4 < fVar3 * 0.5f) {
      iVar2 = (int)(0xfa);
    }
    if (fVar4 < fVar3 * 0.4f) {
      iVar2 = (int)(0xe6);
    }
    if (fVar4 < fVar3 * 0.3f) {
      iVar2 = (int)(0xb4);
    }
    if ((iVar2 < (int)*(float *)(param_1 + 0x3854)) || (*(float *)(param_1 + 0x3860) <= 0.0f)) {
      *(u16 *)(param_1 + 0xe36) = 4;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x250 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3f0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64))ext::FUN_1805f5ae0)((s64)(*(s64 *)(param_1 + 0x3928)));
    *(u16 *)(param_1 + 0xe36) = 5;
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x390c) = 0;
    *(u32 *)(param_1 + 0x3914) = 0x3d23d70a;
    *(u8 *)(param_1 + 0x3920) = 2;
    *(u8 *)(param_1 + 0x3922) = 1;
    *(u32 *)(param_1 + 0x391c) = 0x3f800000;
  case 5:
    iVar2 = (int)((int)*(float *)(param_1 + 0x3854));
    if ((iVar2 != (int)*(float *)(param_1 + 0x3858)) && (iVar2 == (iVar2 / 0x43) * 0x43)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18019c730(); void FUN_18020e210(); void FUN_180239e70(); void FUN_1802dbac0(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e2590
extern "C" void FUN_1805e2590(s64 param_1)
{
  float *pfVar1;
  char xo_AL;
  s64 lVar2;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(param_1 + 0x38e4) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 3.1415927f * *(float *)(param_1 + 0xf54)));
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 80.0f), (float)(pfVar1[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180170830(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e8ff0(); void FUN_1805f5a00(); void FUN_1805f5ae0(); }
// FUNCTION: MAIN 0x1805e26c0
extern "C" void FUN_1805e26c0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  int iVar2;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  *(u8 *)(param_1 + 0x38e4) = 1;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x3928) + 0xd40));
  *puVar1 = *puVar1 | 0x340;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x13c0), 1);
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x3928) + 0xd40));
  *puVar1 = *puVar1 & 0xfffffffd;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), 0);
  *(u32 *)(param_1 + 0x3860) = 0;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1e8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3c8 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1f0 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1f8 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x3860) = 0;
    ((u64(*)(s64))ext::FUN_1805e8ff0)((s64)(param_1));
    *(u32 *)(param_1 + 0x390c) = 0;
    *(u32 *)(param_1 + 0x3914) = 0x3d23d70a;
    *(u8 *)(param_1 + 0x3920) = 1;
    *(u8 *)(param_1 + 0x3922) = 2;
    *(u32 *)(param_1 + 0x391c) = 0x3f800000;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe0, 0x24, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
  case 1:
    iVar2 = (int)((int)*(float *)(param_1 + 0x3854));
    if ((iVar2 != (int)*(float *)(param_1 + 0x3858)) && (iVar2 == (iVar2 / 0x4c) * 0x4c)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u16 *)(param_1 + 0xe36) = 2;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x200 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64))ext::FUN_1805f5a00)((s64)(*(s64 *)(param_1 + 0x3928)));
    *(u16 *)(param_1 + 0xe36) = 3;
    *(u64 *)(param_1 + 0x3854) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe0, 0x29, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,8)), 0xffffffffffffffff);
  case 3:
    if ((*(int *)(param_1 + 0x3900) != 0) && (*(char *)(param_1 + 0xe37) == '\0')) {
      *(u8 *)(param_1 + 0xe37) = 1;
      ((u64(*)(u32))ext::FUN_180170830)(0x3e0048);
    }
    ((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1));
    if ((0x140 < (int)*(float *)(param_1 + 0x3854)) || (*(char *)(param_1 + 0x390a) == '\x01')) {
      *(u16 *)(param_1 + 0xe36) = 4;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1));
    if ((*(int *)(param_1 + 0x3900) == 0) && (200 < (int)*(float *)(param_1 + 0x3854))) {
      *(u16 *)(param_1 + 0xe36) = 5;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    break;
  case 5:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x208 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d8 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x210 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64))ext::FUN_1805f5ae0)((s64)(*(s64 *)(param_1 + 0x3928)));
    *(u16 *)(param_1 + 0xe36) = 6;
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x390c) = 0;
    *(u32 *)(param_1 + 0x3914) = 0x3d23d70a;
    *(u8 *)(param_1 + 0x3920) = 2;
    *(u8 *)(param_1 + 0x3922) = 1;
    *(u32 *)(param_1 + 0x391c) = 0x3f800000;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 8, 2, 0xf);
  case 6:
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x3928) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffcbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x13c0), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b8), 1);
    iVar2 = (int)((int)*(float *)(param_1 + 0x3854));
    if ((iVar2 != (int)*(float *)(param_1 + 0x3858)) && (iVar2 == (iVar2 / 0x71) * 0x71)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
      *(u32 *)(param_1 + 0x11a0) = 0;
      ((u64(*)(s64))ext::FUN_1805e8ff0)((s64)(param_1));
    }
  }
  return;
}

namespace ext { void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e9020(); void FUN_1805e9080(); void FUN_1805f5ae0(); }
// FUNCTION: MAIN 0x1805e2c10
extern "C" void FUN_1805e2c10(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1e0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3c0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x3860) = 0x41200000;
    *(u32 *)(param_1 + 0x390c) = 0;
    *(u32 *)(param_1 + 0x3914) = 0x3d23d70a;
    *(u8 *)(param_1 + 0x3920) = 2;
    *(u8 *)(param_1 + 0x3922) = 1;
    *(u32 *)(param_1 + 0x391c) = 0x3f800000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0xc)) {
    ((u64(*)(u64))ext::FUN_1805e9020)((u64)(param_1));
  }
  if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x15)) {
    ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_1805f5ae0)((s64)(*(s64 *)(param_1 + 0x3928)));
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_180238df0(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e2dc0
extern "C" void FUN_1805e2dc0(s64 *param_1)
{
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 1);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x3854) = 0;
    *(u32 *)(param_1 + 0x235) = 0;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)((s64)param_1)));
    if ((xo_AL != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u16 *)((s64)param_1 + 0xe36) = 2;
      *(u64 *)((s64)param_1 + 0x3854) = 0;
      return;
    }
    break;
  case 2:
    *(u16 *)((s64)param_1 + 0xe36) = 3;
    *(u64 *)((s64)param_1 + 0x3854) = 0;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)((s64)param_1)));
    if ((xo_AL_00 != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u16 *)((s64)param_1 + 0xe36) = 4;
      *(u64 *)((s64)param_1 + 0x3854) = 0;
      return;
    }
    break;
  case 4:
    *(u16 *)((s64)param_1 + 0xe36) = 5;
    *(u64 *)((s64)param_1 + 0x3854) = 0;
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 1;
      *(u32 *)(param_1 + 0x234) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b742a0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_18044ea00(); void FUN_1804ba080(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e2f00
extern "C" void FUN_1805e2f00(s64 param_1, float param_2)
{
  D2Buf<72> d2fr_48_b;
  char cVar1;
  u32 *puVar2;
  d2cVec *pcVar3;
  float fVar4;
  u32 in_stack_ffffffffffffff9c;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_48_b.w + 16);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_48_b.w + 32);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_48_b.w + 48);
  in_stack_ffffffffffffff9c = (u32)(0);
  *(u8 *)(param_1 + 0x38e7) = 1;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 8, 2, 0xf);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2b8 + (s64)puVar2) +
                  (s64)puVar2), 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x44, (s64)(param_1), 0, 0);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x45, (s64)(param_1), 0, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x2d, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if ((int)*(float *)(param_1 + 0x3854) == (int)*(float *)(param_1 + 0x3858)) {
      return;
    }
    if ((int)*(float *)(param_1 + 0x3854) != 0x3b) {
      return;
    }
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u32 *)(param_1 + 0x11a0) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
    return;
  }
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b742a0)), (u64)(&local_38), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar3), (u64)(&local_48), (float)(0.05f));
  fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_48)));
  if (3.0f < fVar4) {
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_48), (u64)(&local_28)));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar3), (u64)(&local_18), (float)(3.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar3));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_48));
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b742a0)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if (fVar4 < 5.0f) {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  ((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1));
  return;
}

namespace ext { void FUN_18019c730(); void FUN_1804ba080(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e7ca0
extern "C" float FUN_1805e7ca0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  *(u8 *)(param_1 + 0x38e4) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x98 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2f8 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  iVar2 = (int)((int)*(float *)(param_1 + 0x3854));
  if ((iVar2 != (int)*(float *)(param_1 + 0x3858)) && (iVar2 == (iVar2 / 0x1d) * 0x1d)) {
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x3860) = 0x43960000;
    *(u32 *)(param_1 + 0x38f8) = 0x42700000;
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 30.0f < *(float *)(param_1 + 0xf48)) {
    *(u8 *)(param_1 + 0x38e4) = 0;
  }
  return (float)(*(float *)(param_1 + 0xf48));
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805e7e80
extern "C" void FUN_1805e7e80(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  d2cVec *pcVar1;
  float fVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x3870)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if (fVar2 < 100.0f) {
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)((d2cVec *)(param_1 + 0x3870))));
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(pcVar1)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x3870)), (u64)(pcVar1));
    *(u32 *)(param_1 + 0x3880) = 0x3d567750;
    fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0x38ce) = (char)(s64)(fVar2 * 3.99f);
  }
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e7f60
extern "C" void FUN_1805e7f60(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0x38a4) = 2;
  *(u32 *)(param_1 + 0x38f8) = 0x42480000;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1) + (s64)puVar1), 0xf, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 0xf, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((int)*(float *)(param_1 + 0x3854) - 5U < 0xd) {
    *(u32 *)(param_1 + 0x38a4) = 2;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.13962634f * *(float *)(param_1 + 0xf54)));
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_18019c730(); void FUN_1804ba080(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e8120
extern "C" void FUN_1805e8120(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2c0 + (s64)puVar1) + (s64)puVar1), 0xf, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1)), 0, 0xf, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1)), 0, 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  iVar2 = (int)((int)*(float *)(param_1 + 0x3854));
  if ((iVar2 != (int)*(float *)(param_1 + 0x3858)) && (iVar2 == (iVar2 / 0x67) * 0x67)) {
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e9080(); }
// FUNCTION: MAIN 0x1805e8660
extern "C" void FUN_1805e8660(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 800 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x1e)) {
      ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
    }
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e9080(); }
// FUNCTION: MAIN 0x1805e87c0
extern "C" void FUN_1805e87c0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x310 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0)
    ;
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x1b)) {
    ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e9020(); }
// FUNCTION: MAIN 0x1805e8920
extern "C" void FUN_1805e8920(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x318 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 10, (float)(1.0f), (float)(0.0f), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 10, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x1b)) {
    ((u64(*)(u64))ext::FUN_1805e9020)((u64)(param_1));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  return;
}

namespace ext { void FUN_1804ba080(); void FUN_1805e1440(); }
// FUNCTION: MAIN 0x1805e8a80
extern "C" void FUN_1805e8a80(s64 param_1)
{
  u32 *puVar1;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x58 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1) +
                  (s64)puVar1), 0xf, (float)(1.0), (float)(0.0), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x60 + (s64)puVar1)), 0, 0xf, (float)(1.0), (float)(0.0), 0);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1)), 0, 0xf, (float)(1.0), (float)(0.0), 0);
    *(u64 *)(param_1 + 0x3854) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020e210(); void FUN_1804ba080(); void FUN_1805e1440(); void FUN_1805e9020(); void FUN_1805e9080(); }
// FUNCTION: MAIN 0x1805e8b90
extern "C" void FUN_1805e8b90(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2e8 + (s64)puVar2) + (s64)puVar2), 0xf, (float)(1.0f), (float)(0.0f), 0);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), 0, 0xf, (float)(1.0f), (float)(0.0f), 0);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), 0, 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x90 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2f0 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3930)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x3938)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x3854) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x18)) {
      ((u64(*)(u64))ext::FUN_1805e9020)((u64)(param_1));
    }
    if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x3b)) {
      ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
    }
    if (26.0f <= *(float *)(param_1 + 0xf48)) {
      *(u32 *)(param_1 + 0x38a4) = (*(float *)(param_1 + 0xf48) < 60.0f) + 1;
    }
    else {
      *(u32 *)(param_1 + 0x38a4) = 1;
    }
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x3870)), (float)(*(float *)(param_1 + 0x1080) * 0.08726646f * *(float *)(param_1 + 0xf54)));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    *(u32 *)(param_1 + 0x3854) = 0;
    if (*(u8 *)(param_1 + 0xe37) < 0xb) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
    return;
  }
  if (((int)*(float *)(param_1 + 0x3854) != (int)*(float *)(param_1 + 0x3858)) && ((int)*(float *)(param_1 + 0x3854) == 0x19)) {
    ((u64(*)(u64))ext::FUN_1805e9080)((u64)(param_1));
  }
  *(u32 *)(param_1 + 0x38a4) = 2;
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x3870)), (float)(*(float *)(param_1 + 0x1080) * 0.08726646f * *(float *)(param_1 + 0xf54)));
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_1805e1440)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x3854) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805ea670
extern "C" void FUN_1805ea670(s64 param_1, int param_2, char param_3)
{
  float fVar1;
  if ((param_3 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u32 *)(param_1 + 0xe34) = 0xd01;
    *(u32 *)(param_1 + 0x11a0) = 0;
    *(u32 *)(param_1 + 0x38c0) = 0x44610000;
    if (param_2 == 0) {
      fVar1 = (float)(((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
      *(bool *)(param_1 + 0x3908) = fVar1 < 0.4f;
      return;
    }
    if (param_2 == 1) {
      *(u8 *)(param_1 + 0x3908) = 0;
      return;
    }
    if (param_2 == 2) {
      *(u8 *)(param_1 + 0x3908) = 1;
    }
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805ea9a0
extern "C" void FUN_1805ea9a0(s64 param_1, int param_2, char param_3)
{
  float fVar1;
  if ((param_3 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u32 *)(param_1 + 0xe34) = 0x501;
    *(u32 *)(param_1 + 0x11a0) = 0;
    if (param_2 == 0) {
      fVar1 = (float)(((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
      *(bool *)(param_1 + 0x3908) = fVar1 < 0.4f;
      return;
    }
    if (param_2 == 1) {
      *(u8 *)(param_1 + 0x3908) = 0;
      return;
    }
    if (param_2 == 2) {
      *(u8 *)(param_1 + 0x3908) = 1;
    }
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805eaa40
extern "C" void FUN_1805eaa40(s64 param_1, int param_2, char param_3)
{
  float fVar1;
  if ((param_3 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    *(u32 *)(param_1 + 0x11a0) = 0;
    if (param_2 == 0) {
      fVar1 = (float)(((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
      *(bool *)(param_1 + 0x3908) = fVar1 < 0.4f;
      return;
    }
    if (param_2 == 1) {
      *(u8 *)(param_1 + 0x3908) = 0;
      return;
    }
    if (param_2 == 2) {
      *(u8 *)(param_1 + 0x3908) = 1;
    }
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805eab80
extern "C" float FUN_1805eab80(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x02')))))) &&
     (xin_XMM0_Da = 0.0f, *(float *)(param_1 + 0x3860) <= 0.0f)) {
    *(u32 *)(param_1 + 0xe34) = 0xa01;
    *(u32 *)(param_1 + 0x11a0) = 0;
    *(u8 *)(param_1 + 0x3909) = 0;
    xin_XMM0_Da = (float)(((float(*)())ext::FUN_1801bd580)());
    if (xin_XMM0_Da < 0.5f) {
      *(u8 *)(param_1 + 0x3909) = 1;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805ead30
extern "C" void FUN_1805ead30(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x02')) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x3870)), (u64)(pcVar1));
    *(float *)(param_1 + 0x3880) = param_3_f;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805eb020
extern "C" void FUN_1805eb020(s64 param_1, u8 *param_2, float param_3, char param_4)
{
  d2cVec *pcVar1;
  float fVar2;
  d2cVec local_28 [2];
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u32 *)(param_1 + 0x11a0) = 0;
    }
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x3870)), (u64)(pcVar1));
    *(float *)(param_1 + 0x3880) = param_3;
    fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0x38ce) = (char)(s64)(fVar2 * 3.99f);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1806bcb38[]; extern u8 DAT_180b6b2d8[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_1805eb2c0(); void FUN_1805eb3c0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1805eb120
extern "C" u64 * FUN_1805eb120(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_1806bcb38);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x235), 0x68, 2, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x24f));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x25e)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x261)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x264), 0x18, 4, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x274), 0xc0, 0x50, (u64)(((u64)ext::FUN_1805eb2c0)), (u64)((u8 *)((u64)ext::FUN_1805eb3c0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x9f8)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x9fc)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa08)));
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x9f8)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0x9fa) = (D2_TYPEOF(*(u32 *)(param_1 + 0x9fa)))(0);
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x9fc)), (u64)(pcVar1));
  *(u16 *)(param_1 + 0xa07) = (D2_TYPEOF(*(u16 *)(param_1 + 0xa07)))(0x100);
  (*(u64*)ext::DAT_180b6b2d8) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b2d8)))(param_1);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806bcb38[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_1805eb3c0(); void FUN_18065be30(); }
namespace d2eh { struct B_1805eb300 { ~B_1805eb300() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805eb300 : B_1805eb300 { ~D_1805eb300(); }; }
// FUNCTION: MAIN 0x1805eb300
d2eh::D_1805eb300::~D_1805eb300()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bcb38);
  (*(u64*)ext::DAT_180b6b2d8) = 0;
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x274), 0xc0, 0x50, (u64)((u8 *)((u64)ext::FUN_1805eb3c0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x264), 0x18, 4, (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x261)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x25e)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x24f));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x235), 0x68, 2, (u64)(((u64)ext::FUN_180166ed0)));
  return;
}

namespace ext { void FUN_1805eb3c0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1805eb3d0
extern "C" void FUN_1805eb3d0(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xc0, 0x50, (u64)((u8 *)((u64)ext::FUN_1805eb3c0)));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_1801989f0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805f4860(); void FUN_1805f50e0(); void FUN_1805f5a00(); void FUN_1805f5ae0(); }
// FUNCTION: MAIN 0x1805ede30
extern "C" float FUN_1805ede30(s64 param_1, float param_2)
{
  u32 *puVar1;
  char xo_AL;
  s64 lVar2;
  d2cVec *pcVar3;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar4;
  u32 in_stack_ffffffffffffff9c;
  d2cVec local_48;
  d2cVec local_38;
  d2cVec local_28;
  d2cVec local_18;
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff9c = (u32)(0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x4fa8) = 0;
    *(u8 *)(param_1 + 0x4ffc) = 1;
    *(u32 *)(param_1 + 0x5030) = 0;
    *(u32 *)(param_1 + 0x5028) = 1;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar2 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.6195919f * *(float *)(param_1 + 0xf54)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe1, 0x1b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(0.0f);
  }
  if ((int)*(float *)(param_1 + 0x4fa8) < 0xf) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x5040)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x5040)), (u64)(&local_48), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(&local_48), (u64)(&local_48));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_48), (u64)(&local_18), (float)(450.0f)));
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)(&local_28), (u64)(pcVar3));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    local_38.y = 0.0f;
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_38), (u64)(&local_18), (float)(0.1f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar3));
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x5040)), (float)(*(float *)(param_1 + 0x1080) * 0.17453292f * *(float *)(param_1 + 0xf54)));
  }
  if (0xf < (int)*(float *)(param_1 + 0x4fa8)) {
    ((u64(*)(s64, int, float))ext::FUN_1805f4860)((s64)(param_1), 0xf, (float)(0.04f));
  }
  if ((int)*(float *)(param_1 + 0x4fa8) == 0x2d) {
    ((u64(*)(s64))ext::FUN_1805f5a00)((s64)(*(s64 *)(param_1 + 0x50b8)));
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  fVar4 = (float)(xin_XO_XMM0_Da);
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_1805f5ae0)((s64)(*(s64 *)(param_1 + 0x50b8)));
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1805f50e0)((s64)(param_1)));
    fVar4 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar4);
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805ee090
extern "C" void FUN_1805ee090(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x210 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x4fa8) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x5030) = 0;
    *(u32 *)(param_1 + 0x5028) = 2;
    *(u8 *)(param_1 + 0x4ffc) = 0;
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2c0[]; void FUN_180166f40(); void FUN_180170830(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805ee5b0
extern "C" void FUN_1805ee5b0(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0xb, 2, 0xf);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x2d, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0xf8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1f0 + (s64)puVar1) +
                  (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x4fa8) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffdff;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11a8), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1210), 0);
  *(u32 *)(param_1 + 0xf54) = 0x3f4ccccd;
  if (((int)*(float *)(param_1 + 0x4fa8) != (int)*(float *)(param_1 + 0x4fac)) &&
     (0x2c < (int)*(float *)(param_1 + 0x4fa8))) {
    ((u64(*)(u32))ext::FUN_180170830)(0x3e0046);
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1804ba080(); void FUN_1805f4860(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805efea0
extern "C" float FUN_1805efea0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 xo_RAX;
  s64 lVar2;
  d2cVec *pcVar3;
  float xo_XMM0_Da;
  float fVar4;
  u32 in_stack_ffffffffffffff9c;
  d2cVec local_48;
  d2cVec local_38;
  d2cVec local_28;
  d2cVec local_18;
  in_stack_ffffffffffffff9c = (u32)(0);
  *(u8 *)(param_1 + 0x5054) = 1;
  *(u8 *)(param_1 + 0x5056) = 0;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x180 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x4fa8) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe1, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(0.0f);
  }
  if ((int)*(float *)(param_1 + 0x4fa8) < 0x19) {
    *(u32 *)(param_1 + 0xf54) = 0x3f333333;
  }
  if ((int)*(float *)(param_1 + 0x4fa8) - 0x29U < 0xb) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 8));
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(xo_RAX + 0xa8)), (float)(80.0f), 2, 300, 0x80, 0x32, 0);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 30.0f < *(float *)(param_1 + 0xf48)) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x5040)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x5040)), (u64)(&local_48), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(&local_48), (u64)(&local_48));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_48), (u64)(&local_18), (float)(220.0f)));
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)(&local_28), (u64)(pcVar3));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    local_38.y = 0.0f;
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_38), (u64)(&local_18), (float)(0.15f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar3));
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x5040)), (float)(*(float *)(param_1 + 0x1080) * 0.034906585f * *(float *)(param_1 + 0xf54)));
  }
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 20.0f < *(float *)(param_1 + 0xf48)) {
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x5040)), (float)(*(float *)(param_1 + 0x1080) * 0.05235988f * *(float *)(param_1 + 0xf54)));
  }
  fVar4 = (float)(*(float *)(param_1 + 0xf48));
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 30.0f < fVar4) {
    xo_XMM0_Da = (float)(((float(*)(s64, int, float))ext::FUN_1805f4860)((s64)(param_1), 0xf, (float)(0.04f)));
    *(u8 *)(param_1 + 0x5054) = 0;
    fVar4 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar4);
}
