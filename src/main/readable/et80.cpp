#include "auto/d2auto.h"
// Readable source of et80: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1804af670(); void FUN_1804b9b70(); void FUN_180633540(); }
// FUNCTION: MAIN 0x180633330
extern "C" void FUN_180633330(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x11 & 1) != 0) &&
        ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0)) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0xe & 1) == 0)) {
      uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
      if ((char)uVar2 == '\0') {
        *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
        goto LAB_18063338d;
      }
    }
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
LAB_18063338d:
  if ((*(u8 *)(param_1 + 0xd40) & 2) != 0) {
    *(u32 *)(param_1 + 0x1098) = *(u32 *)(param_1 + 0x1098) | 2;
    *(u32 *)(param_1 + 0x1088) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xe38) == 0) {
    if (*(char *)(param_1 + 0x107c) == '\0') {
      **(u32 **)(param_1 + 0xa8) = **(u32 **)(*(s64 *)(param_1 + 0x1070) + 0xa8);
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc61c2133;
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) =
           *(u32 *)(*(s64 *)(*(s64 *)(param_1 + 0x1070) + 0xa8) + 8);
      *(u32 *)(param_1 + 0xb0) = 0xbfc90fdb;
      *(u64 *)(param_1 + 0xb4) = 0;
      *(u32 *)(param_1 + 0xc4) = 0x40400000;
      ((u64(*)(s64))ext::FUN_180633540)((s64)(param_1));
      return;
    }
  }
  else {
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x10000) != 0) &&
       (fVar3 = *(float *)(param_1 + 0x1078) + 0.03f, *(float *)(param_1 + 0x1078) = fVar3,
       10.0f < fVar3)) {
      *(u32 *)(param_1 + 0x1078) = 0x41200000;
    }
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
    if (*(char *)(param_1 + 0x107c) == '\0') {
      **(u32 **)(param_1 + 0xa8) = **(u32 **)(*(s64 *)(param_1 + 0x1070) + 0xa8);
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc61c8200;
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) = 0xc2480000;
      *(u64 *)(param_1 + 0xb0) = 0;
      *(u32 *)(param_1 + 0xb8) = 0;
    }
  }
  ((u64(*)(s64))ext::FUN_180633540)((s64)(param_1));
  return;
}
