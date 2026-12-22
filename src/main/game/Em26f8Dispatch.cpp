#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_1802705a0(); void FUN_180270690(); }

extern "C" void FUN_18026f8e0(s64 param_1);

// NONMATCHING: state dispatch branch layout and tail-call order differ.
// FUNCTION: MAIN 0x18026f8e0
extern "C" void FUN_18026f8e0(s64 param_1)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((u64(*)(s64 *))ext::FUN_1802705a0)((s64 *)((s64 *)param_1));
    return;
  }
  if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64 *))ext::FUN_180270690)((s64 *)((s64 *)param_1));
    return;
  }
  return;
}
