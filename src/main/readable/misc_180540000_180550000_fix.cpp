#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180540000_180550000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_1806b5aa4; extern float DAT_180674f58; extern float DAT_18067c0a4; extern float DAT_180678080; extern float DAT_1806b51a0; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804971c0(); }
// FUNCTION: MAIN 0x180540c20
extern "C" void FUN_180540c20()
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  float b = ext::DAT_180674f58;
  ((u64(*)(u64, u32, u64, float, float, float))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x30, (u64)(*(u64 *)(lVar1 + 0xa8)), ext::DAT_18067c0a4, ext::DAT_1806b5aa4, b);
  ((u64(*)(u64, u32, u64, float, float, float))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x30, (u64)(*(u64 *)(lVar1 + 0xa8)), ext::DAT_18067c0a4, ext::DAT_180678080, b);
  ((u64(*)(u64, u32, u64, float, float, float))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x30, (u64)(*(u64 *)(lVar1 + 0xa8)), ext::DAT_18067c0a4, ext::DAT_1806b51a0, b);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1);
}

namespace ext { extern float DAT_1806b5aa4; extern float DAT_180674f58; extern float DAT_18067c0a4; extern float DAT_180678080; extern float DAT_1806b51a0; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804971c0(); }
// FUNCTION: MAIN 0x180540e50
extern "C" void FUN_180540e50()
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  float b = ext::DAT_180674f58;
  ((u64(*)(u64, u32, u64, float, float, float))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x30, (u64)(*(u64 *)(lVar1 + 0xa8)), ext::DAT_18067c0a4, ext::DAT_1806b5aa4, b);
  ((u64(*)(u64, u32, u64, float, float, float))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x30, (u64)(*(u64 *)(lVar1 + 0xa8)), ext::DAT_18067c0a4, ext::DAT_180678080, b);
  ((u64(*)(u64, u32, u64, float, float, float))ext::FUN_1804971c0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x30, (u64)(*(u64 *)(lVar1 + 0xa8)), ext::DAT_18067c0a4, ext::DAT_1806b51a0, b);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180228a20(); void FUN_180228a30(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x180543ac0
extern "C" void FUN_180543ac0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)(lVar3 + 0x75c) & 0x400) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x76c), 0x8000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)(lVar3 + 0x760) & 0x2000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x764), 0x20000000);
  }
  lVar3 = *(s64*)ext::DAT_180b205c0;
  if ((*(u32 *)(lVar3 + 0x764) & 0x40000) != 0) {
    lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x894, 0, 0));
    if (lVar5 != 0) {
      ((u64(*)(s64, u32))ext::FUN_180228a20)((s64)(lVar5), 0);
      ((u64(*)(s64, u32))ext::FUN_180228a30)((s64)(lVar5), 0);
      lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x764), 0x10000000);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x774), 0x100000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)(lVar3 + 0x760) & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x764), 0x8000000);
  }
  return;
}
