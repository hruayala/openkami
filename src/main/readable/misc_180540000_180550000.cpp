#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180540000_180550000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x180540050
extern "C" void FUN_180540050()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u16 uVar4;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1179, 0, 0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar4 = (u16)(0x1175);
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x75c), 0x4000000);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x5f, -1);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x764), 0x20);
    uVar4 = (u16)(0x1176);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c52f0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_180170830(); void FUN_1803ed200(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); void FUN_18053e000(); void FUN_180545050(); void FUN_180546410(); }
// FUNCTION: MAIN 0x180540190
extern "C" void FUN_180540190(u16 param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  s64 lVar6;
  u64 uVar7;
  s64 lVar8;
  u32 *puVar9;
  d2cVec local_18;
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0)));
  uVar7 = (D2_TYPEOF(uVar7))((u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(lVar6 + 0xa8)))));
  lVar8 = (D2_TYPEOF(lVar8))((s64)(((u64(*)(u64, float))ext::FUN_18053e000)((u64)(uVar7), (float)(150.0f))));
  puVar9 = (D2_TYPEOF(puVar9))((u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)))));
  if (((*puVar9 >> 0x1b & 1) == 0) && (lVar8 != 0)) {
    cVar4 = (D2_TYPEOF(cVar4))((char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar8 + 0xa8)), (u32)((*(u32*)ext::DAT_1807c52f0)))));
    lVar3 = (D2_TYPEOF(lVar3))((s64)((*(u64*)ext::DAT_180b71d60)));
    if (cVar4 != '\0') {
      *(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220) = (D2_TYPEOF(*(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220)))(((u8 *)ext::DAT_1807c52f0));
      *(s64 *)(lVar3 + 0x230) = (D2_TYPEOF(*(s64 *)(lVar3 + 0x230)))(lVar8);
      ((u64(*)(u32))ext::FUN_180170830)(0x20002f);
      lVar6 = (D2_TYPEOF(lVar6))((s64)((*(u64*)ext::DAT_180b71d60)));
      puVar2 = (D2_TYPEOF(puVar2))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar5 = (D2_TYPEOF(uVar5))((u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20)));
      plVar1 = (D2_TYPEOF(plVar1))((s64 *)(*(s64 **)(puVar2 + 0x30)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
      *(u8 *)(plVar1[3] + 0xc) = (D2_TYPEOF(*(u8 *)(plVar1[3] + 0xc)))(0);
      lVar6 = (D2_TYPEOF(lVar6))((s64)(((u8 *(*)(u64, u64, int))ext::FUN_180546410)((u64)(((u64)ext::FUN_180545050)), (u64)(lVar6 + 0x220), (int)(uVar5))));
      plVar1[3] = (D2_TYPEOF(plVar1[3]))(lVar6);
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
      ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
      return;
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar6), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x180540350
extern "C" void FUN_180540350()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x11e8), 0x10);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x11e8), 0x10);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x11e8), 0xffffffef);
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x11e8), 0xffffffef);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x768), 0x40000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x115c, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_18053d110(); void FUN_18053d140(); }
// FUNCTION: MAIN 0x1805407b0
extern "C" void FUN_1805407b0()
{
  short sVar1;
  s64 *plVar2;
  u8 *puVar3;
  u32 uVar4;
  s64 lVar5;
  u16 uVar6;
  code *pcVar7;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10e8, 0, 0);
  sVar1 = (short)(*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc));
  if (sVar1 == 0) {
    pcVar7 = (code *)((code *)((u64)ext::FUN_18053d140));
    uVar6 = (u16)(0x10eb);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x20000) != 0) {
      uVar6 = (u16)(0x10f7);
    }
  }
  else {
    pcVar7 = (code *)(((u64)ext::FUN_18053d110));
    uVar6 = (u16)(0x10ec);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(pcVar7), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (sVar1 != 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  uVar4 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar2 = (s64 *)(*(s64 **)(puVar3 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar2));
  *(u8 *)(plVar2[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18053d140)), (int)(uVar4)));
  plVar2[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar2));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805409a0(); }
// FUNCTION: MAIN 0x180540910
extern "C" void FUN_180540910()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x768) & 0x100000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x200) != 0)) {
    uVar3 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 0x27, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805409a0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180540c20(); }
// FUNCTION: MAIN 0x180540d10
extern "C" void FUN_180540d10(u16 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180540c20)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180540c20)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1805407b0(); }
// FUNCTION: MAIN 0x180540dc0
extern "C" void FUN_180540dc0(u16 param_1)
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805407b0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(param_1), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1805407b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180540e50(); }
// FUNCTION: MAIN 0x180540f40
extern "C" void FUN_180540f40(u16 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180540e50)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180540e50)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180541020
extern "C" void FUN_180541020()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x764), 0x20000000);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c52b0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_180170830(); void FUN_1803ed200(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_18053d110(); void FUN_18053e000(); void FUN_180545050(); void FUN_180546410(); }
// FUNCTION: MAIN 0x180541ab0
extern "C" void FUN_180541ab0(u16 param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  s64 lVar6;
  u64 uVar7;
  u32 *puVar8;
  d2cVec local_18;
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x12, 0)));
  uVar7 = (D2_TYPEOF(uVar7))((u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(lVar6 + 0xa8)))));
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(u64, float))ext::FUN_18053e000)((u64)(uVar7), (float)(150.0f))));
  puVar8 = (D2_TYPEOF(puVar8))((u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)))));
  if (((*puVar8 >> 0x1b & 1) == 0) && (lVar6 != 0)) {
    cVar4 = (D2_TYPEOF(cVar4))((char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar6 + 0xa8)), (u32)((*(u32*)ext::DAT_1807c52b0)))));
    lVar3 = (D2_TYPEOF(lVar3))((s64)((*(u64*)ext::DAT_180b71d60)));
    if (cVar4 != '\0') {
      *(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220) = (D2_TYPEOF(*(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220)))(((u8 *)ext::DAT_1807c52b0));
      *(s64 *)(lVar3 + 0x230) = (D2_TYPEOF(*(s64 *)(lVar3 + 0x230)))(lVar6);
      ((u64(*)(u32))ext::FUN_180170830)(0x200037);
      lVar6 = (D2_TYPEOF(lVar6))((s64)((*(u64*)ext::DAT_180b71d60)));
      puVar2 = (D2_TYPEOF(puVar2))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar5 = (D2_TYPEOF(uVar5))((u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20)));
      plVar1 = (D2_TYPEOF(plVar1))((s64 *)(*(s64 **)(puVar2 + 0x30)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
      *(u8 *)(plVar1[3] + 0xc) = (D2_TYPEOF(*(u8 *)(plVar1[3] + 0xc)))(0);
      lVar6 = (D2_TYPEOF(lVar6))((s64)(((u8 *(*)(u64, u64, int))ext::FUN_180546410)((u64)(((u64)ext::FUN_180545050)), (u64)(lVar6 + 0x220), (int)(uVar5))));
      plVar1[3] = (D2_TYPEOF(plVar1[3]))(lVar6);
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
      ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
      return;
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x180541f40
extern "C" void FUN_180541f40()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u16 uVar4;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x11aa, 0, 0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar4 = (u16)(0x11a5);
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x760), 0x1000000);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x71, -1);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x770), 0x80000);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x800000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x200028);
      uVar4 = (u16)(0x11a6);
    }
    else {
      uVar4 = (u16)(0x11a9);
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1805421a0(); }
// FUNCTION: MAIN 0x1805420a0
extern "C" void FUN_1805420a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x15, 0));
  uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805421a0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((uVar4 & 0x2000000) != 0) + 0x119f), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x80000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180541f40(); }
// FUNCTION: MAIN 0x1805421f0
extern "C" void FUN_1805421f0()
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x15, 0));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180541f40)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((uVar1 & 0x2000000) != 0) + 0x11a1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180541f40)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x1805422b0
extern "C" void FUN_1805422b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x18, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x1000);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x11b6, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c52d0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_180170830(); void FUN_1803ed200(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); void FUN_18053e000(); void FUN_180545050(); void FUN_180546410(); }
// FUNCTION: MAIN 0x180542470
extern "C" void FUN_180542470(u16 param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  s64 lVar6;
  u64 uVar7;
  s64 lVar8;
  u32 *puVar9;
  d2cVec local_18;
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x1c, 0)));
  uVar7 = (D2_TYPEOF(uVar7))((u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(lVar6 + 0xa8)))));
  lVar8 = (D2_TYPEOF(lVar8))((s64)(((u64(*)(u64, float))ext::FUN_18053e000)((u64)(uVar7), (float)(150.0f))));
  puVar9 = (D2_TYPEOF(puVar9))((u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)))));
  if (((*puVar9 >> 0x1b & 1) == 0) && (lVar8 != 0)) {
    cVar4 = (D2_TYPEOF(cVar4))((char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar8 + 0xa8)), (u32)((*(u32*)ext::DAT_1807c52d0)))));
    lVar3 = (D2_TYPEOF(lVar3))((s64)((*(u64*)ext::DAT_180b71d60)));
    if (cVar4 != '\0') {
      *(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220) = (D2_TYPEOF(*(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220)))(((u8 *)ext::DAT_1807c52d0));
      *(s64 *)(lVar3 + 0x230) = (D2_TYPEOF(*(s64 *)(lVar3 + 0x230)))(lVar8);
      ((u64(*)(u32))ext::FUN_180170830)(0x20002b);
      lVar6 = (D2_TYPEOF(lVar6))((s64)((*(u64*)ext::DAT_180b71d60)));
      puVar2 = (D2_TYPEOF(puVar2))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar5 = (D2_TYPEOF(uVar5))((u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20)));
      plVar1 = (D2_TYPEOF(plVar1))((s64 *)(*(s64 **)(puVar2 + 0x30)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
      *(u8 *)(plVar1[3] + 0xc) = (D2_TYPEOF(*(u8 *)(plVar1[3] + 0xc)))(0);
      lVar6 = (D2_TYPEOF(lVar6))((s64)(((u8 *(*)(u64, u64, int))ext::FUN_180546410)((u64)(((u64)ext::FUN_180545050)), (u64)(lVar6 + 0x220), (int)(uVar5))));
      plVar1[3] = (D2_TYPEOF(plVar1[3]))(lVar6);
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
      ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
      return;
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar6), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b321c0[]; void FUN_18013f2e0(); void FUN_1801bd590(); void FUN_1802df660(); void FUN_18033d7d0(); void FUN_18033f550(); void FUN_1804379a0(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x180542ae0
extern "C" void FUN_180542ae0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  u32 *puVar6;
  float fVar7;
  d2cVec local_18;
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8));
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xb27, 2, 0));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x50);
  if ((lVar2 != 0) && (uVar5 = ((u64(*)(s64))ext::FUN_18033d7d0)((s64)(lVar2)), (char)uVar5 == '\0')) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(lVar4 + 0xa8)));
    local_18.y = local_18.y + 10.0f;
    fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar4 + 0xb4) - fVar7 * 0.017453292f * 180.0f)));
    ((u64(*)(s64, u64, float, float, float))ext::FUN_18033f550)((s64)(lVar2), (u64)(&local_18), (float)(-1.57f), (float)(fVar7), (float)(4.0f));
  }
  puVar6 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar6, 0xfffff7ff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7fb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_180300ce0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804379a0(); void FUN_180542bf0(); }
// FUNCTION: MAIN 0x180542db0
extern "C" void FUN_180542db0()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  u32 *puVar4;
  u64 uVar5;
  float fVar6;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7fb0));
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((((*puVar4 >> 0x1b & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x4000000) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) && (lVar2 != 0)) {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_180300ce0)((s64)(lVar2)));
    if ((char)uVar5 != '\0') {
      puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
      if ((*puVar4 >> 0x15 & 1) != 0) {
        fVar6 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(lVar2)));
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        if (fVar6 < 30.0f) {
          ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
          iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180542bf0)), 0xffffffff));
          ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
          return;
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c1940[]; extern u8 DAT_1807c1944[]; extern u8 DAT_1807c1948[]; extern u8 DAT_1807c194c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x180542e70
extern "C" void FUN_180542e70(u32 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  u16 uVar3;
  lVar2 = (s64)((u64)param_1 * 0x10);
  uVar3 = (u16)(0x112f);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) >> 0x17 & 1) == 0) {
    uVar3 = (u16)(0xffff);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) >> 0x15 & 1) != 0) {
    uVar3 = (u16)(0x1198);
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(((u8 *)ext::DAT_1807c1940) + lVar2)), (float)(*(float *)(((u8 *)ext::DAT_1807c1944) + lVar2)), (float)(*(float *)(((u8 *)ext::DAT_1807c1948) + lVar2)), *(float *)(((u8 *)ext::DAT_1807c194c) + lVar2));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1809c6db0[]; extern u8 DAT_180b205c0[]; void FUN_18020a280(); }
// FUNCTION: MAIN 0x180543530
extern "C" void FUN_180543530()
{
  char cVar1;
  s64 *plVar2;
  u32 uVar3;
  int iVar4;
  s64 *plVar5;
  plVar5 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar5 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      plVar2 = (s64 *)((s64 *)*plVar5);
      cVar1 = (char)(*(char *)((s64)plVar2 + 0xe79));
      if (cVar1 != '\0') {
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) == 0) {
          if (cVar1 == '\x02') {
            uVar3 = (u32)((**(code **)(*plVar2 + 0x60))(plVar2));
            if ((uVar3 & 0xff00) == 0xb00) {
              ((u64(*)(s64))ext::FUN_18020a280)((s64)(*plVar5));
            }
            else {
              *(u32 *)(*plVar5 + 0xd40) = *(u32 *)(*plVar5 + 0xd40) | 2;
              uVar3 = (u32)((**(code **)(*(s64 *)*plVar5 + 0x60))((s64 *)*plVar5));
              if ((uVar3 & 0xff00) == 0xc00) {
                *(u32 *)(*plVar5 + 0x108c) = *(u32 *)(*plVar5 + 0x108c) | 1;
              }
            }
          }
        }
        else if (cVar1 == '\x01') {
          uVar3 = (u32)((**(code **)(*plVar2 + 0x60))(plVar2));
          if ((uVar3 & 0xff00) == 0xb00) {
            ((u64(*)(s64))ext::FUN_18020a280)((s64)(*plVar5));
          }
          else {
            *(u32 *)(*plVar5 + 0xd40) = *(u32 *)(*plVar5 + 0xd40) | 2;
          }
        }
      }
      iVar4 = (int)((**(code **)(*(s64 *)*plVar5 + 0x60))((s64 *)*plVar5));
      if (((iVar4 == 0xb16) || (iVar4 == 0xb21)) &&
         ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) == 0)) {
        (**(code **)(*(s64 *)*plVar5 + 0x150))((s64 *)*plVar5);
      }
      plVar5 = (s64 *)(plVar5 + 1);
    } while (plVar5 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71d60[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180543740(); }
// FUNCTION: MAIN 0x180543890
extern "C" void FUN_180543890()
{
  u8 *puVar1;
  u32 uVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x2000) == 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b71d60) + 0x60) & 0x300) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x200012);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180543740)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c1940[]; extern u8 DAT_1807c1944[]; extern u8 DAT_1807c1948[]; extern u8 DAT_1807c194c[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x180543c40
extern "C" void FUN_180543c40(u32 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  lVar2 = (s64)((u64)param_1 * 0x10);
  if (param_1 != 0xff) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  if (param_1 != 0xff) {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(((u8 *)ext::DAT_1807c1940) + lVar2)), (float)(*(float *)(((u8 *)ext::DAT_1807c1944) + lVar2)), (float)(*(float *)(((u8 *)ext::DAT_1807c1948) + lVar2)), *(float *)(((u8 *)ext::DAT_1807c194c) + lVar2));
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x11da, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed0e0(); void FUN_1803edf90(); void FUN_180543c40(); }
// FUNCTION: MAIN 0x180543d40
extern "C" void FUN_180543d40()
{
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x17, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x18, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 1, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x19, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 2, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1a, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 3, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1b, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 4, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1c, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 5, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1d, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 6, 0x10);
  if (-1 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x764)) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x1d);
  }
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1e, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 7, 0x10);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x200, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x201, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x202, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x203, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x205, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x206, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x207, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x208, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x209, -1, '\x01', (u64)(((u64)ext::FUN_180543c40)), 0xff, 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x180544320
extern "C" void FUN_180544320(int param_1)
{
  u16 uVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(param_1), 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  uVar1 = (param_1 == 9) ? ((u16)(0x110f)) : ((u16)(0x1119));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; extern u8 DAT_180b71d68[]; void FUN_1803f0ee0(); void FUN_1803f48d0(); void FUN_1804379a0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180544790
extern "C" void FUN_180544790(u32 param_1)
{
  s64 lVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  lVar1 = (u64)(param_1 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0) +
          (u64)(u16)((u16)param_1 >> 5) * 4;
  do {
    uVar2 = (u32)(*(u32 *)(lVar1 + 0x35c));
    puVar4 = (u32 *)((u32 *)(lVar1 + 0x35c));
  } while (!D2_CAS(&(*puVar4), 0x80000000U >> ((u8)param_1 & 0x1f) | uVar2, uVar2));
  *(int *)((*(u64*)ext::DAT_180b71d68) + 0xc) = *(int *)((*(u64*)ext::DAT_180b71d68) + 0xc) + 1;
  if ((*(u64*)ext::DAT_180af8798) != 0) {
    ((u64(*)(s64, s64 *))ext::FUN_1803f0ee0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)(*(s64 **)((*(u64*)ext::DAT_180b71d60) + 8)));
  }
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar4, 0xfdffffff);
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar4, 0xffffefff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7f58[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180330a60(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180544980(); }
// FUNCTION: MAIN 0x180544ce0
extern "C" void FUN_180544ce0()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x200000) != 0))
     && ((*(u64*)ext::DAT_180af7f58) != 0)) {
    cVar2 = (char)(((bool(*)(s64))ext::FUN_180330a60)((s64)((*(u64*)ext::DAT_180af7f58))));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (cVar2 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180544980)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_1801708a0(); void FUN_180198670(); void FUN_1802f0e90(); void FUN_180312ac0(); void FUN_1803f0110(); void FUN_18044c200(); }
// FUNCTION: MAIN 0x180544e40
extern "C" void FUN_180544e40(s64 *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(*(u32 *)(*param_1 + 0xc)), 0));
  if (lVar5 != 0) {
    ((u64(*)(s64))ext::FUN_180312ac0)((s64)(lVar5));
    *(u8 *)(lVar5 + 0x1283) = 0xff;
  }
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0, 2);
  ((u64(*)(s64))ext::FUN_1802f0e90)((s64)(param_1[1]));
  ((u64(*)(s64, u64))ext::FUN_1801708a0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0);
  ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 2, (u64)*(u16 *)ext::DAT_180b6b240);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x760), 0xffffffef);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x760), 0xfffffff7);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x760), 0xfffffffb);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x760), 0xfffffffd);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x760), 0xffefffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x760), 0xfffeffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x760), 0xffffefff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x760), 0xfffffeff);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7f60[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_180300ce0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804379a0(); void FUN_180546030(); }
// FUNCTION: MAIN 0x1805461e0
extern "C" void FUN_1805461e0()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  u32 *puVar4;
  u64 uVar5;
  float fVar6;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7f60));
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((((*puVar4 >> 0x1b & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x20000000) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) && (lVar2 != 0)) {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_180300ce0)((s64)(lVar2)));
    if ((char)uVar5 != '\0') {
      puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
      if ((*puVar4 >> 0x17 & 1) != 0) {
        fVar6 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(lVar2)));
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        if (fVar6 < 30.0f) {
          ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
          iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180546030)), 0xffffffff));
          ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
          return;
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180546360(); }
// FUNCTION: MAIN 0x1805462a0
extern "C" void FUN_1805462a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x764), 0x2000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180546360)), 0, 0x2010001, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180546360)();
  return;
}

namespace ext { extern u8 DAT_1806b8028[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805485b0
extern "C" u8 * FUN_1805485b0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b8028));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180549850(); }
// FUNCTION: MAIN 0x1805497d0
extern "C" void FUN_1805497d0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180549850)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180549850)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1805489a0(); void FUN_1805497d0(); }
// FUNCTION: MAIN 0x180549850
extern "C" void FUN_180549850()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  uVar3 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0, 0);
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 1) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100d, 0, 0, 0);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
    *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
    uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805497d0)), (int)(uVar3)));
    *(u64 *)(lVar1 + 0x18) = uVar4;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
    ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
    return;
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805489a0)), 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  uVar3 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100e, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180549a00(); }
// FUNCTION: MAIN 0x180549980
extern "C" void FUN_180549980()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180549a00)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1011, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180549a00)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b661e0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_1805489a0(); void FUN_180549980(); }
// FUNCTION: MAIN 0x180549a00
extern "C" void FUN_180549a00()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  uVar3 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0, 0);
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 1) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1013, 0, 0, 0);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
    *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
    uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180549980)), (int)(uVar3)));
    *(u64 *)(lVar1 + 0x18) = uVar4;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
    ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
    return;
  }
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x44, 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805489a0)), 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  uVar3 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180496f80(); void FUN_1805489a0(); }
// FUNCTION: MAIN 0x180549dc0
extern "C" void FUN_180549dc0()
{
  short sVar1;
  u16 uVar2;
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 7);
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x9d));
  if (sVar1 == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x400000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x210009);
      uVar2 = (u16)(0x102e);
    }
    else {
      uVar2 = (u16)(0x102f);
    }
  }
  else if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) >> 0x16 & 1) == 0) &&
          ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) >> 0x15 & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x21000a);
    uVar2 = (u16)(0x1030);
  }
  else {
    uVar2 = (u16)(0x1031);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805489a0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1803ed010(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18054a070(); }
// FUNCTION: MAIN 0x180549fa0
extern "C" void FUN_180549fa0()
{
  u32 uVar1;
  u16 uVar2;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18054a070)), 0, 0xffffffff, 1);
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c));
  if ((uVar1 >> 0x12 & 1) == 0) {
    ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
    uVar2 = (u16)(0x1010);
    if ((uVar1 >> 0x14 & 1) == 0) {
      uVar2 = (u16)(0x100a);
    }
  }
  else {
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 5);
    uVar2 = (u16)(0x1016);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18054a070)();
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807c56a0[]; extern u8 DAT_1807c5740[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b72e68[]; extern u8 DAT_180b72e70[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803ed0e0(); void FUN_1803ee0a0(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_18044ae30(); void FUN_18044c200(); void FUN_18045ae30(); void FUN_18048a0b0(); void FUN_180496f80(); void FUN_180497170(); void FUN_18049f520(); void FUN_180549080(); void FUN_1805490b0(); void FUN_180549230(); void FUN_180549b40(); void FUN_18054a130(); }
// FUNCTION: MAIN 0x18054a2e0
extern "C" void FUN_18054a2e0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  short sVar4;
  int iVar5;
  u32 uVar6;
  s64 lVar7;
  s64 *plVar8;
  (*(u64*)ext::DAT_180b72e68) = (D2_TYPEOF((*(u64*)ext::DAT_180b72e68)))((s64 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8));
  (*(u64*)ext::DAT_180b72e70) = (D2_TYPEOF((*(u64*)ext::DAT_180b72e70)))(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807c56a0)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807c5740)));
  (*(u64*)ext::DAT_180af8070) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x78 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
       (s64)(*(u32 **)ext::DAT_180b6b238);
  ((u64(*)(s64, int, u64))ext::FUN_180497170)((s64)((s64)(*(u8 **)ext::DAT_1807ab210)), 0xa44, (u64)(*(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x80 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
                (s64)(*(u32 **)ext::DAT_180b6b238)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1, 0);
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0, '\0');
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180549080)), 0);
  lVar7 = (D2_TYPEOF(lVar7))((s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x82e, 0, 0)));
  *(*(u64 **)ext::DAT_180b72e68) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b72e68)))(lVar7);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x10000000) == 0) {
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 8, -1, '\x01', (u64)(((u64)ext::FUN_1805490b0)), 0, 0);
  }
  else {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\0');
  }
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 6, -1, '\0', (u64)(((u64)ext::FUN_18054a130)), 0, 0);
  puVar3 = (D2_TYPEOF(puVar3))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u16*)ext::DAT_180b6b248) == 0x111) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x8000000);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar5 = (D2_TYPEOF(iVar5))((int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_180549b40)), 0xffffffff)));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
    plVar8 = (D2_TYPEOF(plVar8))((s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)()));
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar8), (float)(0.0f), (float)(1309.0f), (float)(3227.0f), 0.0f);
  }
  lVar7 = (D2_TYPEOF(lVar7))((s64)((*(u64*)ext::DAT_180b205c0)));
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x8000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x77c), 0x20000000);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) == 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0)) {
    plVar8 = (D2_TYPEOF(plVar8))((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)));
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 9, -1, '\x01', (u64)(((u64)ext::FUN_180549230)), 0, 0);
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 1);
    if (plVar8 != 0) {
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar8), (float)(36.97f), (float)(1325.09f), (float)(3099.78f), 0.0f);
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) != 0) {
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x20, 1);
  }
  sVar4 = (D2_TYPEOF(sVar4))((short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x9d)));
  if (sVar4 == 0) {
    ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\x01');
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xffdfffff);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x4000) == 0)) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x200000);
  }
  if (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) != 0) {
    if (*(*(u64 **)ext::DAT_180b72e68) != 0) {
      ((u32(*)(s64, int))ext::FUN_18048a0b0)((s64)(*(*(u64 **)ext::DAT_180b72e68)), 1);
    }
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xffdfffff);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x800000) != 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x200000);
    }
  }
  lVar7 = (D2_TYPEOF(lVar7))((s64)((*(u64*)ext::DAT_180b205c0)));
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x15 & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x77c), 0xff7fffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x77c), 0x800000);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) {
    ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)ext::DAT_180b4dff0, 1, (u64)*(u16 *)ext::DAT_180b6b240);
  }
  if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0) ||
      (((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1), (*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_18054d9b0(); }
// FUNCTION: MAIN 0x18054b6a0
extern "C" void FUN_18054b6a0()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u64 xo_RAX;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xf, 0));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18054d9b0)), 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4880))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1099, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18054d9b0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b72e78[]; void FUN_1801c9460(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18054dc60(); }
// FUNCTION: MAIN 0x18054b7a0
extern "C" void FUN_18054b7a0()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xf, 0));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18054dc60)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x109e, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18054dc60)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b5100[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481a10(); void FUN_1805503b0(); }
// FUNCTION: MAIN 0x18054bae0
extern "C" void FUN_18054bae0()
{
  u64 uVar1;
  u64 xo_RAX;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xb, 0));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805503b0)), 0, 0xffffffff, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x102a, (u64)(*(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28)), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b5100))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805503b0)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481a10(); void FUN_180550590(); }
// FUNCTION: MAIN 0x18054bbd0
extern "C" void FUN_18054bbd0()
{
  u64 uVar1;
  u64 xo_RAX;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xc, 0));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180550590)), 0, 0xffffffff, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1034, 0, 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b487c))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180550590)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18054c120
extern "C" void FUN_18054c120()
{
  u64 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar1;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1089, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180467bc0(); void FUN_18054adc0(); }
// FUNCTION: MAIN 0x18054c7f0
extern "C" void FUN_18054c7f0()
{
  u8 *puVar1;
  int iVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7a8) & 0x8000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x200) != 0)) {
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(0xee, 1);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18054adc0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    ((u64(*)(u32))ext::FUN_180170830)(0x220070);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b6b2a0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180483d90(); void FUN_180550980(); }
// FUNCTION: MAIN 0x18054cca0
extern "C" void FUN_18054cca0()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x80) == 0) &&
     (cVar2 = ((bool(*)(s64, char, int))ext::FUN_180483d90)((s64)(((u8 *)ext::DAT_180b65dd0)), 5, 0), puVar1 = (*(u8 **)ext::DAT_1807a8cb0), cVar2 != '\0')) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180550980)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    ((u64(*)(u32))ext::FUN_180170830)(0x220098);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806706e8[]; extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b72e78[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18054bf50(); }
// FUNCTION: MAIN 0x18054d630
extern "C" void FUN_18054d630()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  s64 *plVar6;
  u64 xo_RAX;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xf, 0));
  *(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28) = uVar5;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 9, 0);
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 10, 0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((d2cVec *)((*(u64*)ext::DAT_180b72e78) + 0x30)), (float)(243.31f), (float)(-12520.0f), (float)(-1068.62f), (float)(0.0f));
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(*(float *)((*(u64*)ext::DAT_180b72e78) + 0x30)), (float)(*(float *)((*(u64*)ext::DAT_180b72e78) + 0x34)), (float)(*(float *)((*(u64*)ext::DAT_180b72e78) + 0x38)), *(float *)((*(u64*)ext::DAT_180b72e78) + 0x3c));
  *(u16 *)((*(u64*)ext::DAT_180b72e78) + 2) = 0x1098;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x7a4), 0xffffbfff);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4880))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18054bf50)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)((*(u64*)ext::DAT_180b72e78) + 2)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b72e78) + 0x28)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_180496d30(); }
// FUNCTION: MAIN 0x18054de40
extern "C" void FUN_18054de40()
{
  s64 lVar1;
  lVar1 = (s64)(0x1e);
  do {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x46);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x5c);
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 5);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
