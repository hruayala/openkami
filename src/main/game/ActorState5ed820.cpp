#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802da3d0(); void FUN_18047f800(); void FUN_1805ee5b0(); void FUN_1805f50e0(); }
extern "C" void FUN_1805ed820(s64 param_1);

// NONMATCHING: equivalent state branches place the helper calls in a different order.
// FUNCTION: MAIN 0x1805ed820
extern "C" void FUN_1805ed820(s64 param_1)
{
  if (*(char *)(param_1 + 0xe35) == '\0') {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      *(u8 *)(param_1 + 0xe36) = 1;
    }
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64))ext::FUN_1805ee5b0)((s64)(param_1));
  }
  else {
    ((u64(*)(s64))ext::FUN_1805f50e0)((s64)(param_1));
  }
  if (*(char *)(param_1 + 0x5039) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}
