#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }

extern "C" void FUN_18028e8c0(s64 param_1);

// NONMATCHING: state branch layout, flag-mask instruction and tail-call order differ.
// FUNCTION: MAIN 0x18028e8c0
extern "C" void FUN_18028e8c0(s64 param_1)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 2;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  *(u8 *)(param_1 + 0xe76) = 10;
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 1);
    *(u8 *)(param_1 + 0x1268) = 1;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfffd;
    *(u32 *)(param_1 + 0xe34) = 0x30701;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
