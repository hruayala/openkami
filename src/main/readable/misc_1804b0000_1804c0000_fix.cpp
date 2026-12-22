#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1804b0000_1804c0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b217c4[]; extern u8 DAT_180b6acc8[]; }
// NONMATCHING: Bit test and boolean return encodings differ.
// FUNCTION: MAIN 0x1804b0770
extern "C" bool FUN_1804b0770()
{
  if ((*(volatile u32*)ext::DAT_180b217c4 >> 22) & 1)
    return true;
  return ((*(volatile u32*)ext::DAT_180b6acc8 >> 29) & 1) != 0;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad768[]; extern u8 DAT_1807ad76c[]; extern u8 DAT_1807ad770[]; extern u8 DAT_1807ad774[]; extern u8 DAT_1807ad778[]; extern u8 DAT_1807ad77c[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804b1800(); }
// NONMATCHING: Table initialization, flag branch layout and register allocation differ after restoring both table rows and the fifth call argument.
// FUNCTION: MAIN 0x1804b4380
extern "C" void FUN_1804b4380()
{
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
  u32 uVar5;
  u8 bVar6;
  u16 uVar7;
  u16 second = *(u16*)ext::DAT_1807ad76c;
  u16 third = *(u16*)ext::DAT_1807ad770;
  u16 local_28[8] = {
    *(u16*)ext::DAT_1807ad768, second, third, *(u16*)ext::DAT_1807ad774,
    *(u16*)ext::DAT_1807ad778, second, third, *(u16*)ext::DAT_1807ad77c
  };
  uVar5 = (*(u32*)(*(u64*)ext::DAT_180b205c0 + 0x3bc) >> 3) & 1;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  bVar6 = (u8)(1);
  uVar7 = (u16)(local_28[uVar5 * 4]);
  uVar3 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc));
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((uVar3 & 1) == 0) {
    if ((uVar3 & 2) == 0) {
      if ((uVar3 & 4) != 0) {
        ((u64(*)(u32))ext::FUN_180170830)(0x3001e);
        uVar7 = (u16)(local_28[uVar5 * 4 + 1]);
        lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
      }
    }
    else {
      ((u64(*)(u32))ext::FUN_180170830)(0x3001f);
      uVar7 = (u16)(local_28[uVar5 * 4 + 2]);
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
  }
  else {
    uVar7 = (u16)(local_28[uVar5 * 4 + 3]);
    bVar6 = (u8)(0);
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x3bc), 4);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b1800)), (u64)((u64)bVar6), 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((void(*)(int))ext::FUN_1804b1800)(bVar6);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_18023b790(); void FUN_1803f48d0(); void FUN_180403b50(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804bb200
extern "C" void FUN_1804bb200()
{
  u32 uVar1;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(-1000.0f), (float)(2502.0f), (float)(-9197.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  if ((*(u16*)ext::DAT_180b6b240) == 0x113) {
    uVar1 = (u32)(0x20b);
  }
  else {
    uVar1 = (u32)(0x292);
    if ((*(u16*)ext::DAT_180b6b240) == 0x11a) {
      uVar1 = (u32)(0x28d);
    }
  }
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)((int)(uVar1), (u64)(local_28), (s64)(local_38), 0x80000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1804bc5e0
extern "C" void FUN_1804bc5e0()
{
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
  u16 uVar5;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u16)((u16)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) >> 0xe) & 2 | 0x1061);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0) {
    uVar5 = (u16)(0x1066);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) >> 0xe & 1) == 0) {
    if (uVar5 == 0x1061) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xca0), 0x8000);
    }
    else if (uVar5 == 0x1066) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xca0), 0x4000);
    }
  }
  else {
    uVar5 = (u16)(0x1068);
  }
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), (u64)(uVar4), (u64)(uVar4), *(u64*)ext::DAT_180b6b2d0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
