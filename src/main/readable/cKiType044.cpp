#include "auto/d2auto.h"
// Readable source of cKiType044: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a6da8[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036d400
extern "C" u64 * FUN_18036d400(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a6da8);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_18019da10(); }
// FUNCTION: MAIN 0x18036dcb0
extern "C" void FUN_18036dcb0(s64 *param_1)
{
  D2Buf<136> d2fr_88_b;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  s64 * &local_10 = *(s64 * *)((u8 *)d2fr_88_b.w + 120);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 3, 2);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_10 = (s64 *)(param_1 + 0x22d);
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  param_1[0x22f] = (s64)param_1;
  *(u32 *)local_10 = 0xcdcdcdcd;
  ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), 0x14, (u8 *)(local_88), 3);
  return;
}
