#include "auto/d2auto.h"

namespace ext { void FUN_180453d20(); }
extern "C" void FUN_180454140(s64 param_1);

// FUNCTION: MAIN 0x180454140
extern "C" void FUN_180454140(s64 param_1)
{
  if (*(char *)(param_1 + 10) == '\x01') {
    if (*(char *)(param_1 + 9) != '\0') {
      ((u64(*)(s64))ext::FUN_180453d20)((s64)(param_1 + 0x20));
    }
    *(u16 *)(param_1 + 8) = 0;
    *(u64 *)(param_1 + 0xc) = 0;
    *(u64 *)(param_1 + 0x14) = 0;
    *(u8 *)(param_1 + 10) = 0;
    ((void(*)(s64))(*(void***)(param_1 + 0x1b0))[3])(param_1 + 0x1b0);
    return;
  }
  return;
}
