#include "auto/d2auto.h"

namespace ext { void FUN_1801440b0(); void FUN_1801451d0(); }
extern "C" void FUN_18014ad40(s64 param_1);

// NONMATCHING: state range tests use equivalent exclusive bounds and different block ordering.
// FUNCTION: MAIN 0x18014ad40
extern "C" void FUN_18014ad40(s64 param_1)
{
  int iVar1;
  u64 *puVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x10));
  if (iVar1 == 1) {
    *(u32 *)(param_1 + 0x3c) = 0;
  }
  else if (1 < iVar1) {
    if (iVar1 < 7) {
      *(u32 *)(param_1 + 0x3c) = 1;
    }
    else if (iVar1 < 9) {
      *(u32 *)(param_1 + 0x3c) = 2;
    }
  }
  ((u64(*)(s64))ext::FUN_1801451d0)((s64)(*(s64 *)(param_1 + 8)));
  ((u64(*)(s64 *))ext::FUN_1801440b0)((s64 *)(*(u64 *)(param_1 + 8)));
  puVar2 = (u64 *)(*(u64 **)(param_1 + 8));
  if (puVar2 != (u64 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(u64 *)(param_1 + 8) = 0;
  }
  return;
}
