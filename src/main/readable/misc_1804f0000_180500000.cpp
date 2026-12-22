#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1804f0000_180500000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b59b0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1804f30c0
extern "C" void FUN_1804f30c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b59b0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x284, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804f5cf0(); }
// FUNCTION: MAIN 0x1804fa940
extern "C" void FUN_1804fa940()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804f5cf0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1051, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804567c0(); void FUN_180482200(); void FUN_1804f5cf0(); }
// FUNCTION: MAIN 0x1804faf80
extern "C" void FUN_1804faf80()
{
  u64 uVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64))ext::FUN_180482200)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804f5cf0)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1019, (u64)(uVar1), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5bb8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1804fed90
extern "C" void FUN_1804fed90(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b5bb8);
  if (*(int *)(param_1 + 0x1d1) != 0x81c) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x22f, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  }
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_180af7698[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_180199500(); void FUN_1801b1770(); void FUN_18020cf90(); void FUN_18044e3c0(); void FUN_18045ae30(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" float FUN_1804ff080(s64 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180679ee8[]; void FUN_180166f40(); void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804ffd10
extern "C" void FUN_1804ffd10(s64 param_1)
{
  u64 uVar1;
  *(u8 *)(param_1 + 0x10d8) = 0;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 1);
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(uVar1), 0, 0, 1.0f, 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1804ad580(); void FUN_1804ad5a0(); }
// FUNCTION: MAIN 0x1804ffe90
extern "C" void FUN_1804ffe90()
{
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)(((u8 *)ext::DAT_180b699b0)), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)(((u8 *)ext::DAT_180b699b0)));
  return;
}
