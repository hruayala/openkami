#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180310000_180320000_fix_p2: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { bool FUN_180315d90(s64); bool FUN_18030f230(s64, int, int, float, float, u16); }
// FUNCTION: MAIN 0x180316740
extern "C" void FUN_180316740(s64 param_1)
{
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x40000);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    *(u8 *)(param_1 + 0xe36) += 1;
    *(bool *)(param_1 + 0x1324) = *(char *)(param_1 + 0x1324) == '\0';
  case 1:
    if (ext::FUN_180315d90(param_1)) {
      *(u32 *)(param_1 + 0xe34) = 5;
      *(u32 *)(param_1 + 0x1320) = 0;
    }
    ext::FUN_18030f230(param_1, 0x10, 5, 1.0f, 0.0f, 0);
  }
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1803172f0(); void FUN_180317bb0(); void FUN_180317e10(); }
// FUNCTION: MAIN 0x180316fb0
extern "C" void FUN_180316fb0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 f1 = *(volatile u32 *)ext::DAT_180b6b2ac >> 0x1d;
  if ((f1 & 1) == 0) {
    u32 f2 = *(volatile u32 *)(param_1 + 0x10) >> 0x1c;
    if ((f2 & 1) == 0) {
      ((u64(*)(s64 *))ext::FUN_1803172f0)((s64 *)((s64 *)param_1));
    }
    ((u64(*)(s64 *))ext::FUN_180317bb0)((s64 *)((s64 *)param_1));
    ((u64(*)(s64 *))ext::FUN_180317e10)((s64 *)((s64 *)param_1));
    if (*(char *)(param_1 + 10) != '\0') {
      *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + -1;
    }
    else {
      *(u16 *)(param_1 + 9) = 0xff;
    }
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10), 0xdfffffff);
  }
  return;
}
