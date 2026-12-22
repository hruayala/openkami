#include "auto/d2auto.h"
namespace ext { void FUN_1802f2710(); void FUN_1802f26d0(); void FUN_18020c9d0(); }

extern "C" void FUN_1802f2600(s64 *param_1);

// NONMATCHING: state branch layout and repeated updateBones tail-call layout differ.
// FUNCTION: MAIN 0x1802f2600
extern "C" void FUN_1802f2600(s64 *param_1)
{
  u8 bVar1;
  bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
  if (bVar1 < 2) {
    ((u64(*)(s64))ext::FUN_1802f2710)((s64)((s64)param_1));
  }
  else if (bVar1 != 2) {
    if (bVar1 == 3) {
      ((u64(*)(s64))ext::FUN_1802f26d0)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    if (bVar1 == 4) {
      ((void(*)(s64*))(*(u64*)(*param_1 + 0x50)))(param_1);
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
