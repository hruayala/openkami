#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180510000_180520000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); }
// FUNCTION: MAIN 0x1805103c0
extern "C" void FUN_1805103c0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_58_b.w + 56);
  u16 &local_1c = *(u16 *)((u8 *)d2fr_58_b.w + 60);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_58_b.w + 64);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_58_b.w + 68);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_58_b.w + 72);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1));
    local_14 = (u32)(1);
    local_1c = (u16)(0);
    local_20 = (u32)(0);
    local_18 = (u32)(0);
    local_10 = (u32)(1);
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
    ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
  }
  return;
}

namespace ext { extern u8 DAT_1806b64d0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
// FUNCTION: MAIN 0x180510470
extern "C" u8 * FUN_180510470(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b64d0));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x11a0));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1208)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806b64d0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x1805104c0
extern "C" void FUN_1805104c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b64d0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0xce, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x234));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x241)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x234));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71b50[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805120b0(); }
// FUNCTION: MAIN 0x180510f60
extern "C" void FUN_180510f60()
{
  s64 lVar1;
  u64 uVar2;
  u16 uVar3;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x10000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805120b0)), 0, 0xffffffff, 1);
  if (*(char *)((s64)(*(u64*)ext::DAT_180b71b50) + 0x17) == '\x03') {
    lVar1 = (s64)(*(*(u64 **)ext::DAT_180b71b50));
    *(u32 *)((s64)(*(u64*)ext::DAT_180b71b50) + 0xc) = 0;
    uVar3 = (u16)(*(u16 *)(lVar1 + 6));
  }
  else {
    if (*(char *)((s64)(*(u64*)ext::DAT_180b71b50) + 0x17) != '\x04') goto LAB_180511000;
    uVar3 = (u16)(0x100f);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), (u64)(uVar2), (u64)(uVar2));
LAB_180511000:
  ((u64(*)())ext::FUN_1805120b0)();
  return;
}

namespace ext { extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180511a00
extern "C" u8 FUN_180511a00()
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 uVar2;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(float *)(uVar2 + 0xe50) != *(float *)(*(s64 *)(uVar2 + 0xa8) + 4)) {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x5f));
    local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    uVar2 = (u64)((bVar1));
    if (bVar1) {
      return (u8)((1));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180511270(); }
// FUNCTION: MAIN 0x180511c30
extern "C" void FUN_180511c30()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((D2Bit(*(volatile u32 *)ext::DAT_180b6b2ac, 0x1e) == 0) && (xo_AL = ((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0, 1), puVar1 = (*(u8 **)ext::DAT_1807a8cb0), xo_AL != '\0')) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x10000000);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180511270)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71b50[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180512120(); }
// FUNCTION: MAIN 0x180512280
extern "C" void FUN_180512280()
{
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) == 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180512120)), 0, 0xffffffff, 1);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) == 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(*(*(u64 **)ext::DAT_180b71b50) + 2)), 0, 0);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(*(*(u64 **)ext::DAT_180b71b50) + 4)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180512120)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9e10[]; extern u8 DAT_1807b8150[]; extern u8 DAT_1807b81a0[]; extern u8 DAT_1807b8220[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180b71b50[]; void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee110(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5430(); void FUN_18043b460(); void FUN_180495090(); void FUN_18050f7d0(); void FUN_1805111b0(); void FUN_180511670(); void FUN_1805118c0(); void FUN_1805119e0(); void FUN_180512280(); }
// FUNCTION: MAIN 0x180513a80
extern "C" void FUN_180513a80()
{
  u32 uVar1;
  u8 *puVar2;
  u64 *puVar3;
  u16 uVar4;
  int iVar5;
  u16 uVar6;
  u8 uVar7;
  u16 *puVar8;
  (*(u64*)ext::DAT_180b71b50) = (D2_TYPEOF((*(u64*)ext::DAT_180b71b50)))((u64 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0xa0));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807b8150)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807b81a0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1805111b0)), 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000000);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x276, 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 1);
  uVar7 = (D2_TYPEOF(uVar7))((u8)(0));
  if ((*(u16*)ext::DAT_180b6b248) != 0xf02) {
    if ((*(u16*)ext::DAT_180b6b248) == 0xf0a) {
      uVar7 = (D2_TYPEOF(uVar7))((u8)(1));
    }
    else if ((*(u16*)ext::DAT_180b6b248) == 0xf12) {
      uVar7 = (D2_TYPEOF(uVar7))((u8)(2));
    }
  }
  ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0, (u8)(uVar7));
  uVar1 = (D2_TYPEOF(uVar1))((u32)(*(u32 *)((*(u8 **)ext::DAT_1807a9e10) + 0xa4)));
  ((u64(*)(u8))ext::FUN_18043b460)((u8)((u8)uVar1));
  uVar6 = (D2_TYPEOF(uVar6))((u16)((u16)uVar1));
  ((u64(*)(u16))ext::FUN_1805118c0)((u16)(uVar6));
  puVar3 = (D2_TYPEOF(puVar3))((u64 *)((*(u64*)ext::DAT_180b71b50)));
  puVar8 = (D2_TYPEOF(puVar8))((u16 *)(((u8 *)ext::DAT_1807b8220)));
  if ((*(u16*)ext::DAT_1807b8220) != 0xffff) {
    uVar4 = (D2_TYPEOF(uVar4))((u16)((*(u16*)ext::DAT_1807b8220)));
    do {
      if (uVar4 == (uVar6 & 0xff)) goto LAB_180513bb6;
      uVar4 = (D2_TYPEOF(uVar4))((u16)(puVar8[0x24]));
      puVar8 = (D2_TYPEOF(puVar8))((u16 *)(puVar8 + 0x24));
    } while (uVar4 != 0xffff);
  }
  puVar8 = (D2_TYPEOF(puVar8))((u16 *)(0));
LAB_180513bb6:
  *(*(u64 **)ext::DAT_180b71b50) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b71b50)))(puVar8);
  (*(u64*)ext::DAT_180b6b310) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b310)))(((u64)ext::FUN_1805119e0));
  *(u16 *)((s64)puVar3 + 0x14) = (D2_TYPEOF(*(u16 *)((s64)puVar3 + 0x14)))(0);
  *(u32 *)((s64)puVar3 + 0xc) = (D2_TYPEOF(*(u32 *)((s64)puVar3 + 0xc)))(0);
  *(u16 *)((s64)puVar3 + 0x17) = (D2_TYPEOF(*(u16 *)((s64)puVar3 + 0x17)))(3);
  *(u8 *)((s64)puVar3 + 0x32) = (D2_TYPEOF(*(u8 *)((s64)puVar3 + 0x32)))(0xff);
  ((u64(*)(s64, u16 *))ext::FUN_18050f7d0)((s64)((s64)(puVar3 + 7)), (u16 *)((u16 *)*puVar3));
  ((u64(*)())ext::FUN_180511670)();
  puVar2 = (D2_TYPEOF(puVar2))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar5 = (D2_TYPEOF(iVar5))((int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_180512280)), 0xffffffff)));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar5));
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1805142b0
extern "C" void FUN_1805142b0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, (float)(1.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, (float)(1.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x180514370
extern "C" void FUN_180514370(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, (float)(1.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  return;
}

// FUNCTION: MAIN 0x180514410
extern "C" void FUN_180514410(s64 param_1)
{
  *(u16 *)(param_1 + 0xe34) = 0x101;
  *(u8 *)(param_1 + 0xe36) = 0;
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71b74[]; void FUN_180168ef0(); void FUN_18048bb60(); void FUN_18048bbd0(); void FUN_18048c910(); void FUN_18048c960(); void FUN_18048cc60(); }
// FUNCTION: MAIN 0x1805151d0
extern "C" float FUN_1805151d0(short param_1, float param_2, float param_3, int param_4, u32 param_5, int param_6)
{
  u32 xo_EAX;
  u64 uVar1;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((*(u32*)ext::DAT_180b71b74) == 0) {
    if ((-1 < param_6) && ((((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), (int)(param_4), (u8)((char)param_6)), param_2 == 30.0f || (uVar1 = ((u64(*)(s64, int))ext::FUN_180168ef0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff), (int)uVar1 == 2)))) {
      ((u64(*)(u64, short))ext::FUN_18048bb60)((u64)(((u8 *)ext::DAT_180b65ed0)), (short)(param_1));
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x51c) & 0x2000000) != 0) {
      ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), (int)(param_4), (u8)((char)param_5));
      (*(u32*)ext::DAT_180b71b74) = 1;
      ((u64(*)(u64, u32, int))ext::FUN_18048cc60)((u64)(((u8 *)ext::DAT_180b65ed0)), (u32)(param_5), 0);
    }
    if (param_3 <= param_2) {
      ((u64(*)(u64))ext::FUN_18048c960)((u64)(((u8 *)ext::DAT_180b65ed0)));
    }
    xo_EAX = (u32)(((u64(*)(u64))ext::FUN_18048bbd0)((u64)(((u8 *)ext::DAT_180b65ed0))));
    xin_XMM0_Da = (float)((float)xo_EAX - 5.0f);
    if (xin_XMM0_Da <= param_2) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1806b67c8[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180515620 { B_180515620() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180515620(); }; struct D_180515620 : B_180515620 { D_180515620(); }; }
// FUNCTION: MAIN 0x180515620
d2eh::D_180515620::D_180515620()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b67c8);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x222));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x236));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x24a));
}

namespace ext { extern u8 DAT_1806b6878[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805158b0
extern "C" u8 * FUN_1805158b0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b6878));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180517370(); }
// FUNCTION: MAIN 0x180516330
extern "C" void FUN_180516330()
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(0x198);
  lVar2 = (s64)(8);
  do {
    ((u64(*)(s64))ext::FUN_180517370)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + lVar1)));
    lVar1 = (s64)(lVar1 + 8);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6a38[]; void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180516ef0 { ~B_180516ef0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180516ef0 : B_180516ef0 { ~D_180516ef0(); }; }
// FUNCTION: MAIN 0x180516ef0
d2eh::D_180516ef0::~D_180516ef0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b6a38);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20f)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805176f0(); }
// FUNCTION: MAIN 0x1805173c0
extern "C" void FUN_1805173c0()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805176f0)), 0, 0xffffffff, 1);
  uVar2 = (u16)(0x100f);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x40000) != 0) {
    uVar2 = (u16)(0x1010);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805176f0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805177b0(); }
// FUNCTION: MAIN 0x180517470
extern "C" void FUN_180517470()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805177b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805177b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180517850(); }
// FUNCTION: MAIN 0x180517e40
extern "C" void FUN_180517e40()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180517850)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100d, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180517850)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1805178f0(); }
// FUNCTION: MAIN 0x180517ed0
extern "C" void FUN_180517ed0()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805178f0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180517a40(); }
// FUNCTION: MAIN 0x180518160
extern "C" void FUN_180518160()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180517a40)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180517a70(); }
// FUNCTION: MAIN 0x180518920
extern "C" void FUN_180518920()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180517a70)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180517a70)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1806b6ac8[]; extern u8 DAT_1806b6ad8[]; extern u8 DAT_1806b6adc[]; extern u8 DAT_1806b6ae0[]; extern u8 DAT_1806b6ae4[]; extern u8 DAT_1806b6ae8[]; extern u8 DAT_1806b6aec[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1804812e0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x180518a70
extern "C" void FUN_180518a70(int param_1)
{
  s64 lVar1;
  u64 xo_RAX;
  u8 *pcVar2;
  u8 *pcVar3;
  D2Buf<16> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  D2Buf<16> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  lVar1 = (D2_TYPEOF(lVar1))((s64)((s64)param_1));
  if ((((u64 *)ext::DAT_1806b6ac8))[lVar1 * 6] == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(*(float *)(((u8 *)ext::DAT_1806b6ad8) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6adc) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6ae0) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(*(float *)(((u8 *)ext::DAT_1806b6ae4) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6ae8) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6aec) + lVar1 * 0x30)), (float)(1.0f));
    pcVar2 = (D2_TYPEOF(pcVar2))((u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(local_58))));
    pcVar3 = (D2_TYPEOF(pcVar3))((u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(local_48))));
    ((u64(*)(s64, u64, u64, char))ext::FUN_1804812e0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(pcVar3), (u64)(pcVar2), '\0');
    return;
  }
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)((((u64 *)ext::DAT_1806b6ac8))[lVar1 * 6]))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)(0), (float)(0.0f), 0, '\x01');
  return;
}

namespace ext { extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b8db0[]; extern u8 DAT_1807b8e30[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b71bd0[]; extern u8 DAT_180b71bd8[]; extern u8 DAT_180b71be0[]; extern u8 DAT_180b71be8[]; void FUN_180170990(); void FUN_1801b19e0(); void FUN_1803f0650(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f2e00(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18049f520(); void FUN_1804a0540(); void FUN_1804af300(); void FUN_1804afd00(); void FUN_180517610(); void FUN_180517f70(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180518bb0
extern "C" void FUN_180518bb0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u8 uVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  s64 lVar8;
  s64 xo_RAX;
  s64 *plVar9;
  (*(u64*)ext::DAT_180b71be0) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x2a0);
  (*(u64*)ext::DAT_180b71be8) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180517610)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807b8e30)));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807b8db0)));
  (*(u64*)ext::DAT_180b71bd0) = ((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x8000, 0x20, (u64)(*(u8 **)(*(u64*)ext::DAT_180671358)));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((*(u64*)ext::DAT_180b71bd0)), 0, 0x8000);
  ((u64(*)(s64, u64))ext::FUN_180170990)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), (u64)((*(u64*)ext::DAT_180b71bd0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000);
  uVar4 = (u8)(((u8(*)(u64, u32))ext::FUN_1804af300)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  if (((int)(uVar4) != 0) &&
     (uVar4 = ((u8(*)(u64, u32))ext::FUN_1804af300)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))), (int)(uVar4) != 1
     )) {
    uVar4 = (u8)(((u8(*)(u64, u32))ext::FUN_1804af300)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    uVar7 = (u32)(4);
    if ((int)(uVar4) != 2) goto LAB_180518cc8;
  }
  uVar7 = (u32)(1);
LAB_180518cc8:
  ((u64(*)(s64, u32, u32))ext::FUN_1804afd00)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u32)(uVar7), 0);
  ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b71be0)), 0);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 1, 0);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 2, 0);
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x120) = *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x120) | 8;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8) + 0xd40) | 2;
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x35c), 0x1000);
  (*(u32*)ext::DAT_180b71bd8) = 0;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x4000000) == 0) {
    lVar8 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    *(u32 *)(lVar8 + 0x24) = *(u32 *)(lVar8 + 0x24) | 0x4000000;
    *(u32 *)(lVar8 + 0x4c) = 2;
  }
  else {
    lVar8 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    *(u32 *)(lVar8 + 0x24) = *(u32 *)(lVar8 + 0x24) & 0xffff7fff;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x40000000) != 0) {
    *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) + 0xe38) = 1;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x10000000) == 0) {
    *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0x108c) =
         *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) + 0x108c) | 1;
  }
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x1000000) == 0) {
    ((u64(*)(u64))ext::FUN_1803f4900)(0);
    iVar6 = (int)((**(code **)(*(s64 *)(puVar3 + 0x20) + 0x10))(puVar3 + 0x20,0xffffffff));
    if (-1 < iVar6) {
      uVar7 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
      plVar9 = (s64 *)((s64 *)((s64)iVar6 * 0x70 + *(s64 *)(puVar3 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
      if (plVar9[3] != 0) {
        plVar9[3] = 0;
      }
      lVar8 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180517f70)), (int)(uVar7)));
      plVar9[3] = lVar8;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar9));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar9));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x53c) & 0x20000000) != 0) {
    ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\x01');
  }
  xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  *(u8 *)(xo_RAX + 9) = *(u8 *)(xo_RAX + 9) & 0xf;
  *(u8 *)(xo_RAX + 0x11) = *(u8 *)(xo_RAX + 0x11) & 0xf;
  *(u8 *)(xo_RAX + 0x19) = *(u8 *)(xo_RAX + 0x19) & 0xf;
  *(u32 *)(xo_RAX + 0xc) = 0xc2200000;
  *(u32 *)(xo_RAX + 0x14) = 0x40a00000;
  *(u32 *)(xo_RAX + 0x1c) = 0x44c48000;
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; void FUN_1802247d0(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x1805192a0
extern "C" void FUN_1805192a0()
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  s64 *plVar4;
  lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x86d, 0, 0));
  ((u64(*)(s64))ext::FUN_1802247d0)((s64)(lVar3));
  plVar4 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    while( true ) {
      iVar2 = (int)((**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4));
      if (iVar2 == 0x102) break;
      plVar4 = (s64 *)(plVar4 + 1);
      if (plVar4 == (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
        return;
      }
    }
    if (*plVar4 != 0) {
      puVar1 = (u32 *)((u32 *)(*plVar4 + 0xd44));
      *puVar1 = *puVar1 & 0xfffffffd;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b6ca8[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_180339fe0(); }
// FUNCTION: MAIN 0x1805194c0
extern "C" void FUN_1805194c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b6ca8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x433, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180339fe0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); }
// FUNCTION: MAIN 0x1805198a0
extern "C" void FUN_1805198a0(s64 param_1, int param_2)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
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
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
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
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  if (param_2 == 0) {
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x433, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,1)), 0xffffffffffffffff)
    ;
    *(u8 *)(param_1 + 0x1180) = 1;
  }
  else if (param_2 == 1) {
    if (*(char *)(param_1 + 0x1180) != '\0') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x433, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff6c,2)), 0xffffffffffffffff);
      *(u16 *)(param_1 + 0xe3e) = 0x3c;
    }
  }
  else if (param_2 == 2) {
    if (*(char *)(param_1 + 0x1180) != '\0') {
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 2, 2, 10);
      local_40 = (u32)(0x10);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x433, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,1)), 0xffffffffffffffff);
    }
  }
  else if (param_2 == 3) {
    *(u8 *)(param_1 + 0x1180) = 0;
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2);
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 2, 2);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18051a9b0(); }
// FUNCTION: MAIN 0x180519b60
extern "C" void FUN_180519b60()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051a9b0)), 0, 0xffffffff, 1);
  uVar2 = (u16)(0x105c);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x568) & 0x40000000) != 0) {
    uVar2 = (u16)(0x105d);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18051a9b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f2e00(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180496f80(); void FUN_18051a800(); }
// FUNCTION: MAIN 0x180519c10
extern "C" void FUN_180519c10()
{
  u32 *puVar1;
  u32 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  u32 uVar8;
  s64 lVar9;
  u64 uVar10;
  u16 uVar11;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x100) != 0) {
    lVar9 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 9));
    *(u32 *)(lVar9 + 0x24) = *(u32 *)(lVar9 + 0x24) & 0xffff7fff;
  }
  lVar9 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar8 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560));
  iVar7 = (int)((uVar8 >> 4 & 1) + (uVar8 >> 6 & 1) + (uVar8 >> 5 & 1) + (uVar8 >> 3 & 1));
  if (iVar7 == 1) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar9 + 0x564), 0x100);
  }
  else {
    uVar8 = (u32)(0x100058);
    if (iVar7 != 2) {
      uVar8 = (u32)(0x100059);
    }
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar8));
  }
  sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a));
  sVar4 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b));
  sVar5 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c));
  sVar6 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051a800)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar10 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  if ((u8)((sVar3 != 0) + (sVar4 != 0) + (sVar5 != 0) + (sVar6 != 0)) < 2) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x103f, (u64)(uVar10), (u64)(uVar10));
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1040, (u64)(uVar10), 0);
    }
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1041, (u64)(uVar10), 0);
    }
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1042, (u64)(uVar10), 0);
    }
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1043, (u64)(uVar10), 0);
    }
    uVar11 = (u16)(0x1046);
  }
  else {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1045, (u64)(uVar10), (u64)(uVar10));
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1040, (u64)(uVar10), 0);
    }
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1041, (u64)(uVar10), 0);
    }
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1042, (u64)(uVar10), 0);
    }
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d));
    if (sVar3 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1043, (u64)(uVar10), 0);
    }
    uVar11 = (u16)(0x1044);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar11), (u64)(uVar10), (u64)(uVar10));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18051a800)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f0110(); void FUN_1803f2e00(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18048c720(); void FUN_180496f80(); void FUN_18051a8b0(); }
// FUNCTION: MAIN 0x180519f90
extern "C" void FUN_180519f90()
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  s64 lVar5;
  u64 uVar6;
  u16 uVar7;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x100) != 0) {
    lVar5 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 9));
    *(u32 *)(lVar5 + 0x24) = *(u32 *)(lVar5 + 0x24) & 0xffff7fff;
  }
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a));
  sVar2 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b));
  sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c));
  sVar4 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x400) != 0) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051a8b0)), 0, 0xffffffff, 1);
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  if ((u8)((sVar2 != 0) + (sVar1 != 0) + (sVar3 != 0) + (sVar4 != 0)) < 2) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x103f, (u64)(uVar6), (u64)(uVar6));
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1040, (u64)(uVar6), 0);
    }
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1041, (u64)(uVar6), 0);
    }
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1042, (u64)(uVar6), 0);
    }
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1043, (u64)(uVar6), 0);
    }
    uVar7 = (u16)(0x1046);
  }
  else {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1045, (u64)(uVar6), (u64)(uVar6));
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1040, (u64)(uVar6), 0);
    }
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1041, (u64)(uVar6), 0);
    }
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1042, (u64)(uVar6), 0);
    }
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d));
    if (sVar1 != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1043, (u64)(uVar6), 0);
    }
    uVar7 = (u16)(0x1044);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), (u64)(uVar6), (u64)(uVar6));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104a, (u64)(uVar6), (u64)(uVar6));
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xb8);
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104c, (u64)(uVar6), (u64)(uVar6));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18051a8b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18051ee70(); }
// FUNCTION: MAIN 0x18051a300
extern "C" void FUN_18051a300()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051ee70)), 0, 0xffffffff, 1);
  uVar2 = (u16)(0x1032);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x20000000) != 0) {
    uVar2 = (u16)(0x1035);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18051ee70)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18051b420(); }
// FUNCTION: MAIN 0x18051a3b0
extern "C" void FUN_18051a3b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x568) & 0x10000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x568), 0x10000000);
    uVar6 = (u16)(0x1067);
  }
  else {
    uVar6 = (u16)(0x1069);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051b420)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1068, (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18051a4e0
extern "C" void FUN_18051a4e0(char param_1)
{
  s64 *plVar1;
  int iVar2;
  s64 xo_RAX;
  s64 lVar3;
  u64 *puVar4;
  puVar4 = (u64 *)((u64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (puVar4 != (u64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    while( true ) {
      plVar1 = (s64 *)((s64 *)*puVar4);
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x852) break;
      puVar4 = (u64 *)(puVar4 + 1);
      if (puVar4 == (u64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
        return;
      }
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(plVar1), 0));
    lVar3 = (s64)(xo_RAX);
    if (param_1 == '\0') {
      for (; lVar3 != 0; lVar3 = *(s64 *)(lVar3 + 0x5f8)) {
        *(u32 *)(lVar3 + 0x70) = *(u32 *)(lVar3 + 0x70) & 0xfffffffe;
      }
    }
    else if (xo_RAX != 0) {
      do {
        *(u32 *)(lVar3 + 0x70) = *(u32 *)(lVar3 + 0x70) | 1;
        lVar3 = (s64)(*(s64 *)(lVar3 + 0x5f8));
      } while (lVar3 != 0);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b71bf0[]; void FUN_180167030(); }
// FUNCTION: MAIN 0x18051a5b0
extern "C" void FUN_18051a5b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffefff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x364), 0xffffffdf);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((*(u64*)ext::DAT_180b71bf0) + 0x2b8));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((*(u64*)ext::DAT_180b71bf0) + 800));
  (*(u64*)ext::DAT_180b71bf0) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_180481cc0(); void FUN_180496d30(); }
// FUNCTION: MAIN 0x18051a8b0
extern "C" void FUN_18051a8b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4a);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4b);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4c);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4d);
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x290) + 0x10f0) = 0;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x560), 0xfffffffb);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x55c), 8);
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 7, '\0');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_180305180(); void FUN_1803f0110(); void FUN_1803f1600(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18051afd0
extern "C" void FUN_18051afd0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 1, 2);
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(1014.72f), (float)(105.5f), (float)(-280.83f), -0.20000000298023224f);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x55c), 0x10000000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x11f4), 0xffdfffff);
  ((u64(*)(s64))ext::FUN_180305180)((s64)(lVar5));
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x564), 0x400);
  ((u64(*)(s64, s64 *))ext::FUN_1803f1600)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)));
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x210) + 0xe34) = 0x501;
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x10, 1);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x11, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b699b0[]; void FUN_1802dfe00(); void FUN_1803ef3c0(); void FUN_1803f0650(); void FUN_1803f3170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_18051fb50(); void FUN_18051fe30(); }
// FUNCTION: MAIN 0x18051b360
extern "C" void FUN_18051b360()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0xf, 1);
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)(((u8 *)ext::DAT_180b699b0)), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)(((u8 *)ext::DAT_180b699b0)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  (*(u32*)ext::DAT_180b4eb54) = 0x43;
  uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18051fb50)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar2), (int)(uVar3));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18051fe30)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x18051b420
extern "C" void FUN_18051b420()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1068, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_180168cf0(); void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1804a0350(); }
// FUNCTION: MAIN 0x18051cfb0
extern "C" void FUN_18051cfb0()
{
  D2Buf<88> d2fr_58_b;
  int iVar1;
  u64 uVar2;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_58_b.w + 32);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_58_b.w + 48);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_58_b.w + 64);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  uVar2 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
  if (((int)uVar2 == 2) && (iVar1 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar1 == 6)) {
    ((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff);
    ((u8(*)())ext::FUN_1804a0350)();
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b71bf0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f2e00(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_18051e930(); void FUN_18051e980(); }
// FUNCTION: MAIN 0x18051d060
extern "C" void FUN_18051d060()
{
  int iVar1;
  u32 uVar2;
  int iVar3;
  s64 lVar4;
  code *pcVar5;
  u8 *puVar6;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    return;
  }
  iVar1 = (int)(*(int *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x290) + 0x10f0));
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == *(int *)((*(u64*)ext::DAT_180b71bf0) + 0x3c0)) {
    return;
  }
  uVar2 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c));
  if ((uVar2 & 8) == 0) {
    if ((uVar2 & 1) != 0) goto LAB_18051d17e;
    ((u64(*)(u32))ext::FUN_180170830)(0x10001d);
    lVar4 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 7));
    if (((*(u32 *)(lVar4 + 0x24) >> 0xf & 1) == 0) &&
       (lVar4 = ((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 7), (*(u8 *)(lVar4 + 0x26) & 1) == 0))
    goto LAB_18051d17e;
    puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar5 = (code *)(((u64)ext::FUN_18051e980));
  }
  else {
    if ((uVar2 & 1) != 0) goto LAB_18051d17e;
    if (iVar1 < 8) {
      ((u64(*)(u32))ext::FUN_180170830)(0x10001e);
      goto LAB_18051d17e;
    }
    ((u64(*)(u32))ext::FUN_180170830)(0x10001f);
    ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 7, '\0');
    puVar6 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar5 = (code *)(((u64)ext::FUN_18051e930));
  }
  iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar6 + 0x20), (u64)(pcVar5), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar6), (int)(iVar3));
LAB_18051d17e:
  *(int *)((*(u64*)ext::DAT_180b71bf0) + 0x3c0) = iVar1;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71c10[]; void FUN_180133280(); void FUN_180170830(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18051ede0(); }
// FUNCTION: MAIN 0x18051d2c0
extern "C" void FUN_18051d2c0()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  s64 *plVar6;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x200) == 0) {
    uVar4 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8));
    if ((char)uVar4 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x100036);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      (*(u32*)ext::DAT_180b71c10) = 2;
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar2) {
        uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar6 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
        if (plVar6[3] != 0) {
          plVar6[3] = 0;
        }
        lVar5 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_18051ede0)), (u64)(((u8 *)ext::DAT_180b71c10)), (int)(uVar3)));
        plVar6[3] = lVar5;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x100) == 0) {
    uVar4 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 5));
    if ((char)uVar4 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x100037);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      (*(u32*)ext::DAT_180b71c10) = 3;
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar2) {
        uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar6 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
        if (plVar6[3] != 0) {
          plVar6[3] = 0;
        }
        lVar5 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_18051ede0)), (u64)(((u8 *)ext::DAT_180b71c10)), (int)(uVar3)));
        plVar6[3] = lVar5;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x80) == 0) {
    uVar4 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 6));
    if ((char)uVar4 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x100038);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      (*(u32*)ext::DAT_180b71c10) = 4;
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar2) {
        uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar6 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
        if (plVar6[3] != 0) {
          plVar6[3] = 0;
        }
        lVar5 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_18051ede0)), (u64)(((u8 *)ext::DAT_180b71c10)), (int)(uVar3)));
        plVar6[3] = lVar5;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b71bf0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1802182d0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180520510(); }
// FUNCTION: MAIN 0x18051d740
extern "C" void FUN_18051d740()
{
  u8 *puVar1;
  u32 uVar2;
  int iVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) & 0x100000) == 0) &&
     (uVar2 = ((u32(*)(s64))ext::FUN_1802182d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x218))), (char)uVar2 != '\0')) {
    ((u64(*)(u32))ext::FUN_180170830)(0x10000b);
    *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b71bf0) + 0x390) + 0x1080) = 0xc3120000;
    ((u64(*)(u32))ext::FUN_1801707c0)(0x100032);
    ((u64(*)(u32))ext::FUN_180170830)(0x100031);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180520510)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_180521370(); }
// FUNCTION: MAIN 0x18051d910
extern "C" void FUN_18051d910()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) & 0x1000000) == 0) {
    uVar3 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x10004a);
      ((u64(*)(u32))ext::FUN_180170830)(0x100007);
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x2a0)), (float)(-306.0f), (float)(10.0f), (float)(-279.0f), -1.559999942779541f);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180521370)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b65ed0[]; void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18048c720(); void FUN_18051ab30(); }
// FUNCTION: MAIN 0x18051e190
extern "C" void FUN_18051e190()
{
  u32 uVar2;
  u64 uVar1;
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101f, 0, 0, 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
  uVar1 = (u64)(CONCAT44(uVar2,0xffffffff));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18051ab30)), 0, (u32)(uVar1), 1);
  uVar2 = (u32)((u32)((u64)uVar1 >> 0x20));
  ((u64(*)(s64, u32))ext::FUN_18048c720)((s64)(((u8 *)ext::DAT_180b65ed0)), 0xc1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)())ext::FUN_18051ab30)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18051ad60(); }
// FUNCTION: MAIN 0x18051e890
extern "C" void FUN_18051e890()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18051ad60)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5490[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_18023eb30(); void FUN_1803f2e00(); void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18051ae90(); }
// FUNCTION: MAIN 0x18051e980
extern "C" void FUN_18051e980()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 uVar5;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b5490))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x568), 0x100000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051ae90)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  uVar5 = (u64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 7));
  ((u8(*)(s64))ext::FUN_18023eb30)((s64)(uVar5));
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 7, '\x01');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x568), 0xffefffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481cc0(); void FUN_18051afa0(); void FUN_18051f920(); }
// FUNCTION: MAIN 0x18051ee70
extern "C" void FUN_18051ee70()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 uVar6;
  u64 uVar7;
  s64 lVar8;
  u16 uVar9;
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  uVar9 = (u16)(0x1033);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x560) & 0x20000000) != 0) {
    uVar9 = (u16)(0x1036);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051afa0)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1034, (u64)(uVar7), 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x560), 0x20000000);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051f920)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1037, (u64)(uVar7), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar8 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18051f920)), (int)(uVar5)));
  plVar3[3] = lVar8;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}
