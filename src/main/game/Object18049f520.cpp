#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180671350[]; void FUN_18049ebe0(); }
extern "C" void FUN_18049f520(s64 param_1, char param_2, char param_3);

// FUNCTION: MAIN 0x18049f520
extern "C" void FUN_18049f520(s64 param_1, char param_2, char param_3)
{
  u16 *puVar1;
  s64 lVar2;
  puVar1 = (u16 *)((u16 *)(param_1 + 0x4a));
  lVar2 = (s64)(0x80);
  do {
    if (((*(u8*)puVar1 & 1) != 0) && (param_2 == *(char *)(*(s64 *)(puVar1 + -5) + 0x17))) {
      if (param_3 == '\0') {
        *puVar1 = *puVar1 & 0xffef;
      }
      else {
        *puVar1 = *puVar1 | 0x10;
      }
    }
    puVar1 = (u16 *)(puVar1 + 0x2c);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}
