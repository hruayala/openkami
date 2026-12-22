#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { void FUN_18020e750(); }
extern "C" u8 FUN_18062d2a0(s64 param_1);

// NONMATCHING: state branches and constant return use different instruction ordering.
// FUNCTION: MAIN 0x18062d2a0
extern "C" u8 FUN_18062d2a0(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  if (*(int *)(param_1 + 0xe38) == 0) {
    *(u32 *)(param_1 + 0x1070) = 0x3e99999a;
  }
  else if (*(int *)(param_1 + 0xe38) == 1) {
    *(u32 *)(param_1 + 0x1070) = 0x3f800000;
    return (u8)(1);
  }
  return (u8)((1));
}
