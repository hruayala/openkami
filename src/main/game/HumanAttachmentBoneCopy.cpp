#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1806706e0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671350[]; extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); }

extern "C" void FUN_18030fe60(s64 param_1);

// NONMATCHING: flag gate uses a dword mask instead of a shift and byte test.
// FUNCTION: MAIN 0x18030fe60
extern "C" void FUN_18030fe60(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (*(s64 *)(param_1 + 0x1218) != 0)) && (*(char *)(param_1 + 0x1222) == '\0')) {
    xo_RAX = ((s64(*)(s64, int))ext::FUN_18020cfd0)(param_1, 4);
    xo_RAX_00 = ((s64(*)(u64, int))ext::FUN_18020cfd0)(*(u64*)(param_1 + 0x1218), 7);
    ((void(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(local_18), (u64)((u8 *)(xo_RAX_00 + 0x50)), (u64)(local_18));
    ((void(*)(u64, u64))(*(void **)ext::DAT_1806706e0))((u64)(local_18), (u64)(local_18));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX_00 + 0x50)));
  }
  return;
}
