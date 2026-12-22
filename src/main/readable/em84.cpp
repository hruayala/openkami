#include "auto/d2auto.h"
#include "game/layout/em84.h"
// Readable source of em84: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801bd6d0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_18024f9c0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d7520
extern "C" void FUN_1802d7520(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  u32 uVar3;
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x318 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x338 + (s64)puVar2) + (s64)puVar2), 0x10, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe3c) = 0;
    *(u8 *)(param_1 + 0x10c1) = 0;
    ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 1);
    ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 3);
    if (1 < *(u8 *)(param_1 + 0x12b8)) {
      ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 2);
    }
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x358 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x360 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u8 *)(param_1 + 0x10c1) = 0;
      *(u8 *)(param_1 + 0x14ac) = 0;
      *(u8 *)(param_1 + 0x14b6) = 0;
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.017453292f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
      *(u32 *)(param_1 + 0xe34) = 0x801;
      uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      if ((uVar3 & 1) != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x401;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
    }
    goto LAB_1802d774d;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
    *(u32 *)(param_1 + 0xe34) = 0x701;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar3 & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
  }
  if ((46.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0x10c1) == '\0')) {
    *(u8 *)(param_1 + 0x14c1) = 0;
    ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 0);
    ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 0);
    ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 0);
    ((u64(*)(s64, u32))ext::FUN_18024f9c0)((s64)(param_1), 0);
    *(u8 *)(param_1 + 0x14b6) = 1;
    *(u8 *)(param_1 + 0x10c1) = 1;
  }
LAB_1802d774d:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
