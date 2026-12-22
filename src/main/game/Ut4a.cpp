#include "auto/d2auto.h"

namespace ext { void FUN_18020d150(); }

extern "C" void FUN_18057f710(s64 param_1);

// NONMATCHING: compiler keeps the shared constant in edi across the call, changing saves and stores.
// FUNCTION: MAIN 0x18057f710
extern "C" void FUN_18057f710(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(param_1));
  *(u32 *)(param_1 + 0xd84) = 2;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xd8c) = 0;
}
