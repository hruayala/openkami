#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); void FUN_1804a89d0(); }

extern "C" void FUN_180318a40(u8 *param_1);

// NONMATCHING: flag gate uses a dword mask instead of a shift and byte test.
// FUNCTION: MAIN 0x180318a40
extern "C" void FUN_180318a40(u8 *param_1)
{
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x407);
  if (*(int *)(param_1 + 0x1258) != 0x100) {
    ((void(*)(s64, int))ext::FUN_18030ec30)((s64)param_1, 1);
  }
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x14, (float)(4.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x13b0)), (u64)(param_1), 0x15, (float)(4.0f));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(u64 *, u64, int, int, int))ext::FUN_1804a89d0)((u64 *)((u64 *)(param_1 + 0x1450)), (u64)(param_1), 0x16, 0x17, 0x18);
  }
  return;
}
