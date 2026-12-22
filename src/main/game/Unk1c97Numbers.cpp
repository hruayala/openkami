#include "auto/d2auto.h"

extern "C" u16 FUN_1801c9740(u16 param_1);

extern "C" int FUN_1801c97e0(int param_1);

// NONMATCHING: high-bit test compiles as a signed test instead of a shifted byte test.
// FUNCTION: MAIN 0x1801c9740
extern "C" u16 FUN_1801c9740(u16 param_1)
{
  if ((short)param_1 < 0) {
    return (u16)(param_1 & 0xf);
  }
  return (u16)(1);
}

// NONMATCHING: initial digit-count guard uses an equivalent exclusive bound and a different constant load.
// FUNCTION: MAIN 0x1801c97e0
extern "C" int FUN_1801c97e0(int param_1)
{
  int iVar1;
  u32 iVar2;
  iVar2 = 10;
  iVar1 = (int)(1);
  if (9 < param_1) {
    do {
      iVar1 = (int)(iVar1 + 1);
      iVar2 = iVar2 * 10U;
    } while ((s32)iVar2 <= param_1);
  }
  return (int)(iVar1);
}
