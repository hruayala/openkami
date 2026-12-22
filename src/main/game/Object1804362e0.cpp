#include "auto/d2auto.h"

namespace ext { void FUN_1803e7360(); }
extern "C" void FUN_1804362e0(s64 *param_1, u64 param_2);

// NONMATCHING: Unsigned saturation reverses the comparison operands and branch.
// FUNCTION: MAIN 0x1804362e0
extern "C" void FUN_1804362e0(s64 *param_1, u64 param_2)
{
  short *psVar1;
  s64 lVar2;
  s64 lVar3;
  lVar2 = (s64)((param_2 & 0xffffffff) * 2 + 0xdfc);
  lVar3 = (s64)(*param_1);
  psVar1 = (short *)((short *)(lVar2 + lVar3));
  *psVar1 = *psVar1 + 1;
  if (999 < *(u16 *)(lVar2 + lVar3)) {
    *(u16 *)(lVar2 + *param_1) = 999;
  }
  return;
}
