#include "auto/d2auto.h"
// Readable source of ute0: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1804b9b70(); void FUN_180513ee0(); void FUN_180513fd0(); }
// FUNCTION: MAIN 0x180513e20
extern "C" void FUN_180513e20(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_180513ee0)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_180513fd0)((s64)(param_1));
      return;
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x180513ee0
extern "C" void FUN_180513ee0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffdc;
  u64 in_stack_ffffffffffffffe0;
  in_stack_ffffffffffffffdc = (u32)(0);
  in_stack_ffffffffffffffe0 = (u64)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0x1070) = 0;
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, (float)(1.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2f8, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(in_stack_ffffffffffffffe0 & 0xffffffff00000000), 0);
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1070) = 1;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x180513fd0
extern "C" void FUN_180513fd0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0x1070) = 0;
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, (float)(1.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2f8, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1070) = 1;
  }
  return;
}
