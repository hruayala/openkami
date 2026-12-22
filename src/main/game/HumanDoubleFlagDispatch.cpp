#include "auto/d2auto.h"
namespace ext { void FUN_1803071a0(); void FUN_180307340(); }

extern "C" void FUN_180307110(s64 *param_1);

// NONMATCHING: flag test and tail-call layout differ after the two CAS loops.
// FUNCTION: MAIN 0x180307110
extern "C" void FUN_180307110(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,3);
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0xd8)))(param_1,1);
  *(u8 *)(param_1 + 600) = 4;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x40000);
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x200000);
  if ((*(u32 *)(param_1 + 0x1c7) >> 8 & 1) == 0) {
    ((u64(*)(s64 *))ext::FUN_180307340)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1803071a0)((s64 *)(param_1));
  return;
}
