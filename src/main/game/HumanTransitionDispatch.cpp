#include "auto/d2auto.h"
namespace ext { void FUN_18030c020(); void FUN_18030bdc0(); }

extern "C" void FUN_18030bd80(s64 *param_1);

// NONMATCHING: flag test uses a dword mask instead of shift/test-byte.
// FUNCTION: MAIN 0x18030bd80
extern "C" void FUN_18030bd80(s64 *param_1)
{
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,1);
  *(u8 *)(param_1 + 600) = 4;
  if ((*(u32 *)(param_1 + 0x23d) >> 0xe & 1) != 0) {
    ((u64(*)(s64 *))ext::FUN_18030c020)((s64 *)(param_1));
    return;
  }
  ((u64(*)(s64 *))ext::FUN_18030bdc0)((s64 *)(param_1));
  return;
}
