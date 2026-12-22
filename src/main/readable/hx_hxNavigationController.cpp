#include "auto/d2auto.h"
#include "game/layout/hx_hxNavigationController.h"
// Readable source of hx::hxNavigationController: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18013f2a0(); void FUN_18013f2c0(); void FUN_18013f3b0(); void FUN_18013f9a0(); void FUN_18013fa30(); }
// FUNCTION: MAIN 0x18013c7d0
extern "C" void FUN_18013c7d0(layout::hx__hxNavigationController *self, s64 param_2)
{
  u8 uVar1;
  u32 uVar2;
  u64 uVar3;
  uVar2 = (u32)(((u32(*)(s64))ext::FUN_18013f9a0)((s64)(((u64)self))));
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18013f2c0)((char)((char)uVar2)));
  *(char *)(param_2 + 0x16a) = (char)uVar3;
  uVar2 = (u32)(((u32(*)(s64))ext::FUN_18013fa30)((s64)(((u64)self))));
  uVar3 = (u64)(((u64(*)(char))ext::FUN_18013f2c0)((char)((char)uVar2)));
  *(char *)(param_2 + 0x16b) = (char)uVar3;
  *(u64 *)(param_2 + 0x1b4) = 0;
  *(u16 *)(param_2 + 0x16c) = 0;
  ((u64(*)(char *, char *, int, int))ext::FUN_18013f3b0)((char *)((char *)(param_2 + 0x16a)), (char *)((char *)(param_2 + 0x16b)), (char)(*(char *)(param_2 + 0x16a)), (char)((char)uVar3));
  uVar2 = (u32)(((u32(*)(s64))ext::FUN_18013f9a0)((s64)(((u64)self))));
  uVar1 = (u8)(((u8(*)(u8))ext::FUN_18013f2a0)((u8)((char)uVar2)));
  *(u8 *)(param_2 + 0x15c) = uVar1;
  uVar2 = (u32)(((u32(*)(s64))ext::FUN_18013fa30)((s64)(((u64)self))));
  uVar1 = (u8)(((u8(*)(u8))ext::FUN_18013f2a0)((u8)((char)uVar2)));
  *(u8 *)(param_2 + 0x15d) = uVar1;
  *(u16 *)(param_2 + 0x15a) = 0x7f7f;
  return;
}
