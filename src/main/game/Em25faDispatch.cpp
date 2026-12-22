#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_1802604c0(); void FUN_180260580(); }

extern "C" void FUN_18025fa00(s64 param_1);

// NONMATCHING: state dispatch branch layout and tail-call order differ.
// FUNCTION: MAIN 0x18025fa00
extern "C" void FUN_18025fa00(s64 param_1)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((u64(*)(s64 *))ext::FUN_1802604c0)((s64 *)((s64 *)param_1));
    return;
  }
  if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64 *))ext::FUN_180260580)((s64 *)((s64 *)param_1));
    return;
  }
  return;
}
