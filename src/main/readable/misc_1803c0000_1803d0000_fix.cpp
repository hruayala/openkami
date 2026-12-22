#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1803c0000_1803d0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8110[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); }
// NONMATCHING: instruction scheduling/register allocation around the cmov select
// FUNCTION: MAIN 0x1803cc950
extern "C" void FUN_1803cc950(s64 param_1, u8 param_2)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != 'K')) &&
      (((*(volatile u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) && ((*(u8 *)(param_1 + 0xd40) & 2) == 0)) {
    uVar1 = (u32)(7);
    if ((*(u8 *)(param_1 + 0x117c) & 0xfd) != 0) {
      uVar1 = (u32)(1);
    }
    ((u64(*)(u32, int, s64, s64, int, s64))ext::FUN_1801989f0)((u32)(uVar1), (int)(*(u32 *)
                         (((u8 *)ext::DAT_1807a8110) +
                         ((u64)param_2 * 7 + (u64)*(u8 *)(param_1 + 0x117c)) * 4)), (s64)(param_1), 0, -1, 0xffffffffffffffff);
  }
  return;
}

namespace ext { bool FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803cded0
extern "C" int FUN_1803cded0()
{
    return ((u8(*)(u64))ext::FUN_1803ce4c0)(0) != 0 ? 10 : 20;
}

namespace ext { bool FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803cdf00
extern "C" int FUN_1803cdf00()
{
    return ((u8 (*)(u64))ext::FUN_1803ce4c0)(0) != 0 ? 24 : 48;
}

namespace ext { bool FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803ce1c0
extern "C" int FUN_1803ce1c0()
{
    return ((u8 (*)(u64))ext::FUN_1803ce4c0)(0) != 0 ? 15 : 30;
}

namespace ext { bool FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803ce1f0
extern "C" int FUN_1803ce1f0()
{
    return ((u8 (*)(u64))ext::FUN_1803ce4c0)(0) != 0 ? 30 : 60;
}
