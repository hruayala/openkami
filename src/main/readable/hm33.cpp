#include "auto/d2auto.h"
// Readable source of hm33: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18030f3f0(); }
// FUNCTION: MAIN 0x180325f90
extern "C" u64 FUN_180325f90(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  u64 uVar3;
  uVar1 = (u32)((int)*(char *)(param_1 + 0x1234) - 1);
  uVar2 = (u64)((u64)uVar1);
  if (uVar1 < 0x1f) {
    uVar2 = (u64)((u64)(int)uVar1);
    switch(uVar1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_18030f3f0)((s64 *)(param_1)));
      return (u64)(uVar3);
    }
  }
  return (u64)(uVar2 & 0xffffffffffffff00);
}

namespace ext { void FUN_180306c20(); }
// FUNCTION: MAIN 0x1803260c0
extern "C" void FUN_1803260c0(s64 *param_1)
{
  ((u64(*)(s64 *))ext::FUN_180306c20)((s64 *)(param_1));
  (**(code **)(*param_1 + 0x98))(param_1,7);
  return;
}
