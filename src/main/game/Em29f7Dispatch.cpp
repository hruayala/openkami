#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_1802a21c0(); void FUN_1802a2270(); }

extern "C" void FUN_18029f710(s64 param_1);

// NONMATCHING: state dispatch branch layout and tail-call order differ.
// FUNCTION: MAIN 0x18029f710
extern "C" void FUN_18029f710(s64 param_1)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((u64(*)(s64 *))ext::FUN_1802a21c0)((s64 *)((s64 *)param_1));
    return;
  }
  if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64 *))ext::FUN_1802a2270)((s64 *)((s64 *)param_1));
    return;
  }
  return;
}
