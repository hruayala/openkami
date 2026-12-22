#include "auto/d2auto.h"
#include "game/layout/em3f.h"
// Readable source of em3f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_1802397c0(); }
// FUNCTION: MAIN 0x1802874f0
extern "C" void FUN_1802874f0(s64 *param_1)
{
  u8 bVar1;
  (**(code **)(*param_1 + 0x108))(param_1);
  if ((param_1[0x213] != 0) && ((*(u32 *)(param_1[0x213] + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    *(u32 *)(param_1 + 0x211) = 0;
    if ((char)param_1[0x218] == '\0') {
      ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
      bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
      if (bVar1 < 2) {
        (**(code **)(*param_1 + 0x80))(param_1);
      }
      else if (bVar1 == 2) {
        (**(code **)(*param_1 + 0x88))(param_1);
      }
      else if (bVar1 == 3) {
        (**(code **)(*param_1 + 0xc0))(param_1);
      }
      else if (bVar1 == 4) {
        (**(code **)(*param_1 + 0x50))(param_1);
      }
      ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(param_1));
      ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)param_1));
    }
    else {
      ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
    return;
  }
  return;
}
