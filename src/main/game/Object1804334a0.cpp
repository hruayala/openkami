#include "auto/d2auto.h"

namespace ext { void FUN_1801b8260(); }
// FUNCTION: MAIN 0x1804334a0
extern "C" void FUN_1804334a0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x18));
  ((void(*)(s64))(*(void***)(param_1 + 0x60))[4])(param_1 + 0x60);
  ((void(*)(s64))(*(void***)(param_1 + 0xe8))[4])(param_1 + 0xe8);
  return;
}
