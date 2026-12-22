#include "auto/d2auto.h"

// FUNCTION: MAIN 0x180167490
extern "C" bool FUN_180167490(s64 param_1)
{
  u32 uVar1;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x14));
  if (((u8)uVar1 & 0x10) != 0) {
    *(u32 *)(param_1 + 0x14) = uVar1 & 0xffffffef;
    return (u8)((1));
  }
  return false;
}

// FUNCTION: MAIN 0x1801674d0
extern "C" bool FUN_1801674d0(s64 param_1)
{
  u32 uVar1;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x14));
  if (((u8)uVar1 & 0x20) != 0) {
    *(u32 *)(param_1 + 0x14) = uVar1 & 0xffffffdf;
    return (u8)((1));
  }
  return false;
}

