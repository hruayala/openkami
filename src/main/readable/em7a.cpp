#include "auto/d2auto.h"
#include "game/layout/em7a.h"
// Readable source of em7a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d4aa0
extern "C" void FUN_1802d4aa0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u32 uVar2;
  s64 xo_RAX;
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  *(u32 *)(param_1 + 0xe54) = 0;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x380 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x428 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x12a8) = 0x42b40000;
    *(u8 *)(param_1 + 0x14c4) = 0;
    *(u8 *)(param_1 + 0x10c1) = 0;
  case 1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.20943952f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x388 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x430 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe48) = 0x40400000;
    *(u8 *)(param_1 + 0x10c1) = 0;
  case 3:
    *(u32 *)(param_1 + 0xe54) = 0xc0400000;
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
      if (*(u8 *)(param_1 + 0xe37) < 3) {
        *(u8 *)(param_1 + 0xe36) = 2;
      }
      else {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(*(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48)));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), 22.0f, 2, 300, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x390 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    *(u32 *)(param_1 + 0xe54) = 0x40400000;
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
      *(u32 *)(param_1 + 0xe34) = 0x1601;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
