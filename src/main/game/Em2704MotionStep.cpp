#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180b66394[]; void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_180272c70(); void FUN_1802da3d0(); }

extern "C" void FUN_1802704a0(s64 *param_1);

// NONMATCHING: state branch layout and tail-call order differ.
// FUNCTION: MAIN 0x1802704a0
extern "C" void FUN_1802704a0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  if ((int)param_1[0x234] == 1) {
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  }
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    *(float *)((s64)param_1 + 0xb4) = *(float*)ext::DAT_180b66394;
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_180272c70)((s64)((s64)param_1), 0x12, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1d8 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0xf);
    *(u16 *)(param_1 + 0x283) = *(u16 *)((s64)param_1 + 0x141a);
    *(u64 *)((s64)param_1 + 0x11b4) = 0;
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
