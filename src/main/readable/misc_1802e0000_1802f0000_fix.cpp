#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802e0000_1802f0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801670f0(s64, u32); void FUN_1804ba050(s64, s64, int, float, u16); }
// NONMATCHING: branch block layout only (else-if arm placed first in original)
// FUNCTION: MAIN 0x1802ee660
extern "C" void FUN_1802ee660(s64 param_1)
{
  u64 uVar1;
  u32 *puVar2;
  char cVar3;
  if ((*(u64 *)(param_1 + 0x10e8) & 0x80000000000000) != 0) {
    *(u8 *)(param_1 + 0x1100) = 0;
    *(u32 *)(param_1 + 0xf54) = 0xbf000000;
    ext::FUN_1801670f0((s64)(param_1 + 0x1098), 0x200000);
    *(u8 *)(param_1 + 0x1070) = 0x3c;
  }
  uVar1 = (u64)(*(u64 *)(param_1 + 0x10e8));
  if ((uVar1 & 0x1000000000000000) == 0) {
    if (((uVar1 & 0x300) != 0) && (*(u8 *)(param_1 + 0x1100) < 3)) {
      if (*(u8 *)(param_1 + 0x1100) == 0) {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ext::FUN_1804ba050((s64)(param_1), (s64)((s64)puVar2 +
                              *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, (float)(1.0f), 0);
        ext::FUN_1801670f0((s64)(param_1 + 0x1098), 0x2000000);
      }
      *(char *)(param_1 + 0x1100) = *(char *)(param_1 + 0x1100) + '\x01';
      *(u32 *)(param_1 + 0xf54) = 0x3f800000;
      *(u8 *)(param_1 + 0x1070) = 0x1e;
    }
  }
  else if (((uVar1 & 0x100000000000000) == 0) && (*(char *)(param_1 + 0x1100) != '\0')) {
    cVar3 = (char)(*(char *)(param_1 + 0x1100) + -1);
    *(u32 *)(param_1 + 0xf54) = 0xbf800000;
    *(char *)(param_1 + 0x1100) = cVar3;
    if (cVar3 == '\0') {
      ext::FUN_1801670f0((s64)(param_1 + 0x1098), 0x200000);
    }
    *(u8 *)(param_1 + 0x1070) = 10;
    return;
  }
  return;
}
