#include "auto/d2auto.h"
namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_180239420(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }

extern "C" void FUN_1802603b0(s64 *param_1);

// NONMATCHING: state branch layout and tail-call order differ.
// FUNCTION: MAIN 0x1802603b0
extern "C" void FUN_1802603b0(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x228 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    uVar3 = (u32)(((u32(*)(s64*))(*(u64*)(*param_1 + 0x60)))(param_1));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)((u32)(uVar3), 0x22, (s64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x25d) = 0x42b40000;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x25d));
  *(float *)(param_1 + 0x25d) = fVar1 - *(float *)(param_1 + 0x210);
  if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0f) {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
