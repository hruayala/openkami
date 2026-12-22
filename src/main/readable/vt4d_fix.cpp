#include "auto/d2auto.h"
// Readable source of vt4d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180373940
extern "C" void FUN_180373940(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 1) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 2) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 3) {
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_01), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x78 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 4) {
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_02), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x80 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 5) {
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_03), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 6) {
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_04 + 0x70) = *(u32 *)(xo_RAX_04 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_04), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x90 + (s64)puVar1) + (s64)puVar1)));
  }
  if (((u8)*(volatile u32 *)(param_1 + 0xe38) & 0x3f) == 7) {
    xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_05 + 0x70) = *(u32 *)(xo_RAX_05 + 0x70) & 0xfffffffb;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_05), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x98 + (s64)puVar1) + (s64)puVar1)));
    return;
  }
  return;
}
