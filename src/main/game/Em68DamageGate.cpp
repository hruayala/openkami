#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); void FUN_1802cb510(); }

extern "C" u64 FUN_1802ca880(s64 *param_1, int param_2);

// NONMATCHING: unsigned comparison operands and the corresponding branch are reversed.
// FUNCTION: MAIN 0x1802ca880
extern "C" u64 FUN_1802ca880(s64 *param_1, int param_2)
{
  u32 uVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(param_1), '\0');
  uVar1 = (u32)(((u32(*)(s64))ext::FUN_1802cb510)((s64)(param_1)));
  if (*(u8 *)((s64)param_1 + 0x124a) <= uVar1) {
    *(int *)((s64)param_1 + 0xe44) = *(int *)((s64)param_1 + 0xe44) - param_2;
  }
  return (u64)(1);
}
