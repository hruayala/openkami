#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180640000_180650000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75160[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_180345a50(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ef6d0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_18044ae30(); void FUN_18044c200(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1804c0cd0(); void FUN_1806403d0(); }
// FUNCTION: MAIN 0x180640460
extern "C" void FUN_180640460()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  s64 lVar6;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (*(char *)((*(u64*)ext::DAT_180b75160) + 1) != '\0') goto LAB_18064069c;
  ((u64(*)(s64, u32, u32))ext::FUN_1803ef6d0)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 6);
  if (*(char *)((*(u64*)ext::DAT_180b75160) + 3) == '\0') {
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 1);
LAB_1806404e2:
    ((u64(*)(s64, u64))ext::FUN_1804c0cd0)((s64)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1806403d0)));
    ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)ext::DAT_180b4dff0, 0x10, (u64)*(u16 *)ext::DAT_180b6b240);
  }
  else if (*(char *)((*(u64*)ext::DAT_180b75160) + 3) == '\x01') goto LAB_1806404e2;
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(1997.04f), (float)(-9990.5f), (float)(394.08f), 2.930000066757202f);
  *(u32 *)(plVar5 + 0x1a8) = *(u32 *)(plVar5 + 0x1a8) & 0xfffffffd;
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8));
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x877, 0, 0));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(plVar5 + 0x1a4)), (u64)(local_18));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar3 + 0xd20)), (u64)(local_18));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar6 + 0xd20)), (u64)(local_18));
  ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(lVar3), '\0');
  *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) | 2;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 4);
  *(u8 *)((*(u64*)ext::DAT_180b75160) + 1) = 2;
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 5);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 8);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 10);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 9);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcc4), 0x8000000);
LAB_18064069c:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x1806406f0
extern "C" void FUN_1806406f0()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 9, 0));
  uVar2 = (u16)(0x10a8);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0)) {
    uVar2 = (u16)(0x10ab);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75160[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180640460(); void FUN_1806407d0(); }
// FUNCTION: MAIN 0x180640f00
extern "C" void FUN_180640f00()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1047, (u64)(uVar1), (u64)(uVar1));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    *(u8 *)((*(u64*)ext::DAT_180b75160) + 1) = 1;
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180640460)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1048, (u64)(uVar1), (u64)(uVar1));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806407d0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1049, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1806407d0)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x180641540
extern "C" void FUN_180641540()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x18);
  ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x18);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x800);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063cc50)), 2, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1067, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75160[]; void FUN_1802dbac0(); void FUN_180345a30(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x180641e80
extern "C" void FUN_180641e80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  u64 uVar6;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffffdfff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcc0), 0x2000);
  ((u64(*)(s64))ext::FUN_180345a30)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75160) + 0x110)));
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-1662.0f), (float)(511.75f), (float)(-160.0f), 2.240000009536743f);
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101c, (u64)(uVar6), (u64)(uVar6));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804afc70(); void FUN_18063fad0(); void FUN_180642100(); }
// FUNCTION: MAIN 0x180641fe0
extern "C" void FUN_180641fe0()
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x100000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180642100)), 0, 0xffffffff, 1);
  ((u64(*)(u32 *, u32, u16))ext::FUN_1804afc70)((u32 *)((u32 *)&(*(u64*)ext::DAT_180b6a9b0)), 4, 0x96);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x80000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(int, char))ext::FUN_18063fad0)(1, '\0');
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcc0) & 0x4000000) == 0) {
    ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105f, 0, 0);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180642100)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d45d4[]; extern u8 DAT_1807d45d8[]; extern u8 DAT_1807d45e0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75160[]; void FUN_180170830(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180482200(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x180642900
extern "C" void FUN_180642900(int param_1)
{
  s64 lVar1;
  char cVar2;
  u64 uVar3;
  s64 lVar4;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  uVar3 = (u64)((u64)(param_1 - 1U & 0xff));
  lVar1 = (s64)(uVar3 * 0x18);
  if (*(code **)(((u8 *)ext::DAT_1807d45e0) + lVar1) != (code *)0x0) {
    (**(code **)(((u8 *)ext::DAT_1807d45e0) + lVar1))();
  }
  lVar4 = (s64)(uVar3 * 0x30);
  cVar2 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75160) + 8 + lVar4), 1, 1));
  if (cVar2 != '\0') {
    do {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      cVar2 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75160) + lVar4 + 8), 1, 1));
    } while (cVar2 != '\0');
  }
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  if (*(u32 *)(((u8 *)ext::DAT_1807d45d4) + lVar1) != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(((u8 *)ext::DAT_1807d45d4) + lVar1)));
  }
  if (*(code **)(((u8 *)ext::DAT_1807d45d8) + lVar1) != (code *)0x0) {
    (**(code **)(((u8 *)ext::DAT_1807d45d8) + lVar1))();
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1804561d0(); void FUN_18063fad0(); }
// FUNCTION: MAIN 0x180642bb0
extern "C" void FUN_180642bb0(char param_1)
{
  if (param_1 == '\0') {
    ((u64(*)(int, char))ext::FUN_18063fad0)(0, '\0');
    ((u64(*)(int, char))ext::FUN_18063fad0)(0, '\x01');
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffefffff);
  }
  else {
    ((u64(*)(int, char))ext::FUN_18063fad0)(0, '\x01');
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b75160[]; void FUN_1802dbac0(); void FUN_1803ee0a0(); void FUN_1803f0650(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1804afc70(); void FUN_18063fad0(); void FUN_1806417d0(); void FUN_180643460(); }
// FUNCTION: MAIN 0x180643b10
extern "C" void FUN_180643b10()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  int iVar4;
  u32 uVar5;
  s64 *plVar6;
  s64 lVar7;
  u32 uVar8;
  uVar8 = (u32)(0x29);
  do {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)((short)uVar8));
    uVar8 = (u32)(uVar8 + 1);
  } while (uVar8 < 0x2b);
  ((u64(*)(u32 *, u32, u16))ext::FUN_1804afc70)((u32 *)((u32 *)&(*(u64*)ext::DAT_180b6a9b0)), 0, 0x5a);
  ((u64(*)(int, char))ext::FUN_18063fad0)(0, '\0');
  ((u64(*)(int, char))ext::FUN_18063fad0)(0, '\x01');
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x59);
  puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u64*)ext::DAT_180b75160) + 0x148) + 0xd40));
  *puVar1 = *puVar1 & 0xfffffffd;
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b75160) + 0x148) + 0xd2c) = 0x3f800000;
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(-3095.93f), (float)(115.0f), (float)(5851.67f), 2.7200000286102295f);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar4 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  if (-1 < iVar4) {
    uVar5 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
    plVar6 = (s64 *)((s64 *)((s64)iVar4 * 0x70 + *(s64 *)(puVar3 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
    if (plVar6[3] != 0) {
      plVar6[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180643460)), (int)(uVar5)));
    plVar6[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar4 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  if (-1 < iVar4) {
    uVar5 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
    plVar6 = (s64 *)((s64 *)((s64)iVar4 * 0x70 + *(s64 *)(puVar3 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
    if (plVar6[3] != 0) {
      plVar6[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1806417d0)), (int)(uVar5)));
    plVar6[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0xcc0), 0x800000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x180643f00
extern "C" void FUN_180643f00()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105c, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18063cc50(); }
// FUNCTION: MAIN 0x180643fa0
extern "C" void FUN_180643fa0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcc0), 0x1000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18063cc50)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1066, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806be0c8[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1806446d0 { ~B_1806446d0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1806446d0 : B_1806446d0 { ~D_1806446d0(); }; }
// FUNCTION: MAIN 0x1806446d0
d2eh::D_1806446d0::~D_1806446d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806be0c8);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  return;
}

namespace ext { extern u8 DAT_180644d10[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b65ed0[]; void FUN_18020c9d0(); void FUN_18020def0(); void FUN_1802df660(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180644d20(); void FUN_180644d80(); }
// FUNCTION: MAIN 0x180644e10
extern "C" void FUN_180644e10()
{
  s64 xo_RAX;
  s64 lVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180644d10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644d20)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180644d80)));
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x898, 0));
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(xo_RAX), '\0');
  *(u32 *)(xo_RAX + 0xd8c) = 4;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(-15624.89f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x60, 0));
  if (lVar1 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(local_18));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar1));
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x10, 0));
  if (lVar1 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)(local_18));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(lVar1));
  }
  return;
}

namespace ext { extern u8 DAT_1806be290[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180645120
extern "C" u8 * FUN_180645120(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806be290));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18019c730(); void FUN_18045fc40(); }
// FUNCTION: MAIN 0x1806453f0
extern "C" float FUN_1806453f0(s64 param_1)
{
  u32 uVar1;
  float fVar2;
  float xo_XMM0_Da;
  d2cVec local_38;
  d2cVec local_28 [2];
  fVar2 = (float)((*(float *)(param_1 + 0xe54) - 0.8f) * 0.98f);
  *(float *)(param_1 + 0xe54) = fVar2;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       fVar2 + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  uVar1 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0xa8) + 4));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - *(float *)(param_1 + 0xe54);
  ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(&local_38), (u64)(local_28), 1, 0);
  *(float *)(param_1 + 0xe50) = local_38.y;
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = uVar1;
  fVar2 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (fVar2 < *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
    xo_XMM0_Da = (float)(((float(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x22, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff));
    *(u32 *)(param_1 + 0xe34) = 0x201;
    fVar2 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180645510
extern "C" float FUN_180645510(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x111, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if ((*(char *)(param_1 + 0xe36) == '\x01') && (*(short *)(param_1 + 0xe3c) < 0x1e)) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0);
  if (0x1d < *(short *)(param_1 + 0xe3c)) {
    *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) - 0.05f;
  }
  fVar1 = (float)(*(float *)(param_1 + 0xd2c));
  if (fVar1 <= 0.0f) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u8 *)(param_1 + 0x10d8) = 2;
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_1801bd590(); void FUN_18020f270(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180645620
extern "C" void FUN_180645620(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  char cVar3;
  s64 lVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffd8;
  in_stack_ffffffffffffffd8 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2) +
                          (s64)puVar2), 0, 0, (float)(fVar5 * 0.2f + 1.0f), 0.0f, (u16)(in_stack_ffffffffffffffd8 & 0xffff0000));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1806456a4;
  ((u64(*)(s64))ext::FUN_1804b9c80)((s64)(param_1));
LAB_1806456a4:
  cVar3 = (char)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 0.0f));
  if ((cVar3 != '\0') || (cVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 20.0f), cVar3 != '\0')) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x110, (u64)(param_1), 0, 0, 0);
  }
  if ((*(char *)(param_1 + 0x10d8) == '\x01') &&
     (cVar3 = ((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)), cVar3 != '\0')) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
    *(u32 *)(param_1 + 0xe54) = 0x41200000;
    *(u32 *)(param_1 + 0xe34) = 0x101;
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar5 = (float)(**(float **)(lVar4 + 0xa8));
    fVar1 = (float)(**(float **)(param_1 + 0xa8));
    *(u32 *)(param_1 + 0xe14) = 0;
    *(float *)(param_1 + 0xe10) = fVar5 - fVar1;
    *(float *)(param_1 + 0xe18) =
         *(float *)(*(s64 *)(lVar4 + 0xa8) + 8) - (*(float **)(param_1 + 0xa8))[2];
    fVar5 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)(param_1 + 0xe10))));
    *(float *)(param_1 + 0xe10) = (*(float *)(param_1 + 0xe10) * 10.0f) / fVar5;
    *(float *)(param_1 + 0xe18) = (*(float *)(param_1 + 0xe18) * 10.0f) / fVar5;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804af670(); void FUN_1806488c0(); }
// FUNCTION: MAIN 0x180645ad0
extern "C" void FUN_180645ad0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u64 uVar6;
  short sVar7;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x2000) == 0) {
      if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) {
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x4000) == 0) {
          sVar7 = (short)(0x10a9);
          ((u64(*)(u32))ext::FUN_180170830)(0x4d0051);
        }
        else {
          uVar6 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
          sVar7 = (short)(0x10ac - (u16)((char)uVar6 != '\0'));
        }
      }
      else {
        sVar7 = (short)((short)((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x2000 | 0x215c000) >> 0xd));
        ((u64(*)(u32))ext::FUN_180170830)(0x4d0052);
      }
    }
    else {
      sVar7 = (short)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x1000) != 0) + 0x10b1);
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0053);
    }
  }
  else {
    sVar7 = (short)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x800) != 0) + 0x10b3);
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd04), 0x800);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806488c0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar7), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1806488c0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }
// FUNCTION: MAIN 0x180645c70
extern "C" void FUN_180645c70()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ad, (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }
// FUNCTION: MAIN 0x180645f40
extern "C" void FUN_180645f40()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1084, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807d6050[]; extern u8 DAT_1807d6052[]; extern u8 DAT_1807d6058[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_18064f790(); }
// FUNCTION: MAIN 0x180646ae0
extern "C" void FUN_180646ae0()
{
  u32 *puVar1;
  u16 *puVar2;
  u32 uVar3;
  s64 lVar4;
  short sVar5;
  u32 uVar6;
  u64 uVar7;
  u64 uVar8;
  u16 uVar9;
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xc, 0));
  sVar5 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x77));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (0 < sVar5) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xcfc), 0x4000);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x77, -1);
  }
  uVar6 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc));
  uVar8 = (u64)((u64)(uVar6 >> 0xe & 1));
  if ((uVar6 >> 0xd & 1) != 0) {
    uVar8 = (u64)(2);
  }
  if ((uVar6 >> 0xb & 1) != 0) {
    uVar8 = (u64)(3);
  }
  uVar6 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807d6058) + uVar8 * 0x18));
  puVar2 = (u16 *)((u16 *)(((u8 *)ext::DAT_1807d6050) + uVar8 * 0x18));
  if (uVar6 == 0xffffffff) {
    uVar9 = (u16)(*puVar2);
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                     ((u64)((uVar6 & 0xffff) >> 5) + (u64)(uVar6 >> 0x10) * 8) * 4) &
           0x80000000U >> ((u8)uVar6 & 0x1f)) == 0) {
    uVar9 = (u16)(*puVar2);
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar6));
  }
  else {
    uVar9 = (u16)(*(u16 *)(uVar8 * 0x18 + (u64)(((u8 *)ext::DAT_1807d6052))));
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar6));
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar7), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18064f790)), (u64)(puVar2), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), (u64)(uVar7), (u64)(uVar7));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_18064f790)((s64)((s64)puVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }
// FUNCTION: MAIN 0x1806472d0
extern "C" void FUN_1806472d0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10be, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); }
// FUNCTION: MAIN 0x180647390
extern "C" void FUN_180647390()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10bf, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180647b10
extern "C" void FUN_180647b10(u8 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((param_1 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  if ((param_1 & 2) != 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  if ((param_1 & 0x10) == 0) {
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u32)((u32)((param_1 & 0x20) != 0)));
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b251[]; extern u8 DAT_180b6b276[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_18044c200(); void FUN_18064d4f0(); void FUN_18064d740(); void FUN_18064e090(); void FUN_18064eba0(); void FUN_180650a20(); }
// FUNCTION: MAIN 0x180647cd0
extern "C" void FUN_180647cd0()
{
  u8 *puVar1;
  int iVar2;
  s64 *plVar3;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) && ((*(u16*)ext::DAT_180b6b248) == 0x209)) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x400) != 0) goto LAB_180647e5e;
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18064d740)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if ((*(u16*)ext::DAT_180b6b248) == 0xe04) {
    if (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) != 0) goto LAB_180647e5e;
    if ((*(u8*)ext::DAT_180b6b276) == '\x10') {
      plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(-7548.0f), (float)(-351.0f), (float)(-4730.0f), 1.4500000476837158f);
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0013);
    }
    ((u64(*)())ext::FUN_180650a20)();
  }
  if ((((*(u16*)ext::DAT_180b6b248) == 0x203) && ((*(u8*)ext::DAT_180b6b251) == '\x04')) && (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) == 0)) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) ||
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)) {
      ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 2, (u64)*(u16 *)ext::DAT_180b6b240);
    }
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18064e090)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
LAB_180647e5e:
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x80000) == 0) {
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18064d4f0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0) {
    return;
  }
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18064eba0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; }
// FUNCTION: MAIN 0x180647ee0
extern "C" u64 FUN_180647ee0(u8 *param_1)
{
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x8000) == 0)) {
    if (*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20) != 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_1), (u64)(*(u8 **)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20) + 0xa8)));
      return (u64)(1);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b48b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d5c50[]; extern u8 DAT_1807d5ed0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180af8080[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1802dfe60(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1803f56e0(); void FUN_1804379a0(); void FUN_18044ae30(); void FUN_1804a0540(); void FUN_1804aec20(); void FUN_1804af380(); void FUN_1804afcf0(); void FUN_180647460(); void FUN_1806477d0(); void FUN_1806478c0(); void FUN_180647cd0(); void FUN_180647f30(); void FUN_180648010(); void FUN_1806483d0(); void FUN_180648930(); void FUN_18064a040(); void FUN_18064b010(); void FUN_18064b280(); }
// FUNCTION: MAIN 0x180648480
extern "C" void FUN_180648480()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 xo_RAX;
  u64 uVar4;
  s64 lVar5;
  u8 *pcVar6;
  char cVar7;
  u8 uVar8;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xcfc), 0x10000000);
  (*(u64*)ext::DAT_180b759a8) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x70);
  (*(u64*)ext::DAT_180b759b0) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b0))));
  if (xo_RAX != 0) {
    ((u64(*)(s64, u64, u64))ext::FUN_1804afcf0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u64)(xo_RAX), (u64)(xo_RAX));
  }
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807d5c50)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807d5ed0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1806478c0)), 0);
  (*(u64*)ext::DAT_180af8070) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x1c8 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8078) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x1d8 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8080) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x1d0 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u16*)ext::DAT_180b6b274) = 500;
  uVar4 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  uVar8 = (u8)(0x14);
  if ((int)uVar4 != 4) {
    uVar8 = (u8)(0x13);
  }
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 10, (u8)(uVar8), '\0');
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xd00), 0x8000000);
  }
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x40000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xcfc), 0x40000000);
    ((u64(*)(s64, u16))ext::FUN_1803f56e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0x1002);
  }
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) != 0)) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xd00), 0xfffeffff);
  }
  else {
    ((u64(*)(u32))ext::FUN_180170830)(0x4d002f);
  }
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xffdfffff);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xd00), 0xffff7fff);
  }
  else {
    ((u64(*)(u32))ext::FUN_180170830)(0x4d0030);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x2000) == 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x200000);
    }
  }
  ((u64(*)())ext::FUN_180647460)();
  ((u64(*)())ext::FUN_180648930)();
  ((u64(*)())ext::FUN_18064a040)();
  ((u64(*)())ext::FUN_18064b010)();
  ((u64(*)())ext::FUN_18064b280)();
  ((u64(*)())ext::FUN_180647f30)();
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 1, 1);
  ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b759a8) + 0x38), 0);
  ((u64(*)(u32, char))ext::FUN_1802dfe60)(0xffffffff, '\x0f');
  ((u64(*)())ext::FUN_1806483d0)();
  ((u64(*)())ext::FUN_180648010)();
  ((u64(*)())ext::FUN_1806477d0)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) >> 0x19 & 1) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) >> 0x16 & 1) != 0)) {
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1);
    cVar7 = (char)('\0');
  }
  else {
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 1);
    cVar7 = (char)('\x01');
  }
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (char)(cVar7), 2);
  ((u64(*)())ext::FUN_180647cd0)();
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  pcVar6 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1950.0f), (float)(-345.25f), (float)(-5508.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar5 + 0x1080)), (u64)(pcVar6));
  *(u32 *)(lVar5 + 0x1090) = 0xc00c28f6;
  puVar1 = (u32 *)((*(u32 **)ext::DAT_180b6b238));
  lVar5 = (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x1d8 + (s64)(*(u32 **)ext::DAT_180b6b238)));
  *(u32 *)(lVar5 + 0xc + (s64)(*(u32 **)ext::DAT_180b6b238)) = 0x423c0000;
  *(u32 *)(lVar5 + 0x24 + (s64)puVar1) = 0;
  *(u32 *)(lVar5 + 0x14 + (s64)puVar1) = 0x42700000;
  *(u32 *)(lVar5 + 0x2c + (s64)puVar1) = 0xc1f00000;
  *(u32 *)(lVar5 + 0x1c + (s64)puVar1) = 0x42700000;
  *(u32 *)(lVar5 + 0x34 + (s64)puVar1) = 0x41a80000;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }
// FUNCTION: MAIN 0x1806488c0
extern "C" void FUN_1806488c0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10aa, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edef0(); void FUN_1803ee160(); void FUN_180648a80(); void FUN_180648b30(); }
// FUNCTION: MAIN 0x180648930
extern "C" void FUN_180648930()
{
  short sVar1;
  u32 uVar2;
  uVar2 = (u32)(2);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x800000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 2);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x80000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 3);
  }
  ((u64(*)())ext::FUN_180648a80)();
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x20) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x11);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x200000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x12);
  }
  ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, (u64)(((u64)ext::FUN_180648b30)), 0);
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) == 0)) {
    sVar1 = (short)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x1000000) != 0) + 0x13);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, (u16)(sVar1));
    do {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), (short)((short)uVar2 + 0x200), (u16)(sVar1));
      uVar2 = (u32)(uVar2 + 1);
    } while (uVar2 < 0xf);
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ee160(); }
// FUNCTION: MAIN 0x180648b30
extern "C" void FUN_180648b30()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0) ||
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd04), 0x20);
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x20) != 0) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x11);
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x200000) != 0) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x12);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b759a8[]; void FUN_180313e50(); void FUN_1804af530(); void FUN_180648ce0(); void FUN_180649280(); void FUN_180649500(); void FUN_180649710(); void FUN_1806497c0(); void FUN_180649880(); void FUN_180649910(); void FUN_1806499b0(); void FUN_180649a30(); void FUN_180649b40(); void FUN_180649c30(); void FUN_180649da0(); void FUN_180649e40(); void FUN_180649f20(); void FUN_180649fb0(); void FUN_180650ca0(); }
// FUNCTION: MAIN 0x180648be0
extern "C" void FUN_180648be0()
{
  s64 lVar1;
  u64 uVar2;
  u32 uVar3;
  ((u64(*)())ext::FUN_180649910)();
  ((u64(*)())ext::FUN_180649880)();
  ((u64(*)())ext::FUN_1806497c0)();
  ((u64(*)())ext::FUN_180649b40)();
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 1) == 0) &&
     (lVar1 = *(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x18), lVar1 != 0)) {
    if ((*(u32 *)(lVar1 + 0x1204) >> 0x1d & 1) == 0) {
      uVar3 = (u32)(0x41500000);
    }
    else {
      uVar3 = (u32)(0x41c80000);
    }
    if (*(float *)(lVar1 + 0x11f8) <= 5000.0f && *(float *)(lVar1 + 0x11f8) != 5000.0f) {
      uVar3 = (u32)(0x41400000);
    }
    *(u32 *)(lVar1 + 0x11f4) = uVar3;
  }
  ((u64(*)())ext::FUN_180649c30)();
  ((u64(*)())ext::FUN_180649da0)();
  ((u64(*)())ext::FUN_180649e40)();
  ((u64(*)())ext::FUN_180649a30)();
  ((u64(*)())ext::FUN_180649fb0)();
  ((u64(*)())ext::FUN_1806499b0)();
  ((u64(*)())ext::FUN_180649f20)();
  ((u64(*)())ext::FUN_180649710)();
  ((u64(*)())ext::FUN_180648ce0)();
  ((u64(*)())ext::FUN_180650ca0)();
  ((u64(*)())ext::FUN_180649500)();
  ((u64(*)())ext::FUN_180649280)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x2000000) != 0) {
    uVar2 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
    if ((char)uVar2 != '\0') {
      ((u64(*)(char *, char, char))ext::FUN_180313e50)((char *)(((u8 *)ext::DAT_1809c5250)), '\x03', '\x01');
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d60c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1802f7fd0(); void FUN_1803f2e00(); void FUN_18064dd20(); }
// FUNCTION: MAIN 0x180649910
extern "C" void FUN_180649910()
{
  s64 *plVar1;
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) == 0)) &&
      (plVar1 = (s64 *)((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)(*(u8*)ext::DAT_1807d60c0))),
      plVar1 != (s64 *)0x0)) &&
     (((*(u32 *)((s64)plVar1 + 0x24) >> 0x13 & 1) != 0 && ('\0' < *(char *)(*plVar1 + 0x7b))))
     ) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
    ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18064dd20)), (u64)(((u8 *)ext::DAT_1807d60c0)), 0xffffffff);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801690c0(); void FUN_18016a010(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_18064e450(); }
// FUNCTION: MAIN 0x180649a30
extern "C" void FUN_180649a30()
{
  D2Buf<88> d2fr_58_b;
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  u64 uVar3;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_58_b.w + 32);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_58_b.w + 48);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_58_b.w + 64);
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x800000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d))) {
    uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    if ((int)uVar3 != 1) {
      xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 1));
      if (xo_AL != '\0') {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
        uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
        if ((int)uVar3 == 2) {
          iVar2 = (int)(((u32(*)(u64))ext::FUN_18016a010)((u64)(((u8 *)ext::DAT_1808909c0))));
          puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
          if (iVar2 == 0x3d) {
            ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
            iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18064e450)), 0xffffffff));
            ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
          }
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b759a8[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18064f000(); void FUN_180650f30(); void FUN_180652150(); void FUN_180652290(); void FUN_180652300(); void FUN_1806525d0(); }
// FUNCTION: MAIN 0x180649b40
extern "C" float FUN_180649b40()
{
  s64 lVar1;
  s64 lVar2;
  u8 *puVar3;
  char cVar4;
  int iVar5;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  xin_XMM0_Da = (float)(0);
  lVar1 = (s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x18));
  if ((lVar1 != 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    lVar2 = (s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20));
    cVar4 = (char)(((u8(*)(s64))ext::FUN_180652150)((s64)(lVar2)));
    if (cVar4 != '\0') {
      if (1500.0f < *(float *)(lVar1 + 0x11f8) || *(float *)(lVar1 + 0x11f8) == 1500.0f) {
        ((u64(*)(s64))ext::FUN_1806525d0)((s64)(lVar2));
      }
      else {
        ((u64(*)(s64))ext::FUN_180652300)((s64)(lVar2));
      }
    }
    cVar4 = (char)(((u8(*)(s64))ext::FUN_180652150)((s64)(lVar2)));
    if (cVar4 == '\0') {
      xin_XMM0_Da = (float)(550.0f);
      if (*(float *)(lVar1 + 0x11f8) <= 550.0f && *(float *)(lVar1 + 0x11f8) != 550.0f) {
        ((u64(*)(s64, u64))ext::FUN_180650f30)((s64)(lVar1), 0);
        puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_18064f000)), 0xffffffff));
        xo_XMM0_Da = (float)(((float(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5)));
        return (float)(xo_XMM0_Da);
      }
    }
    else {
      xin_XMM0_Da = (float)(250.0f);
      if (*(float *)(lVar1 + 0x11f8) <= 250.0f && *(float *)(lVar1 + 0x11f8) != 250.0f) {
        xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180652290)((s64)(lVar2)));
        xin_XMM0_Da = (float)(xo_XMM0_Da_00);
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803051e0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180646000(); }
// FUNCTION: MAIN 0x180649f20
extern "C" void FUN_180649f20()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 1) == 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 4) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x10000000) == 0)) &&
     ((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e) && ((*(u64*)ext::DAT_180af7ef8) != 0)))) {
    uVar3 = (u64)(((s64(*)(s64))ext::FUN_1803051e0)((s64)((*(u64*)ext::DAT_180af7ef8))));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180646000)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b759a8[]; void FUN_1802f4860(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180650060(); }
// FUNCTION: MAIN 0x180649fb0
extern "C" void FUN_180649fb0()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x200000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d))) {
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802f4860)((s64)(*(u64 *)((*(u64*)ext::DAT_180b759a8) + 8))));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180650060)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; void FUN_180214440(); void FUN_1802385f0(); void FUN_1802df660(); void FUN_1802f4ea0(); void FUN_180345a50(); void FUN_18049f520(); void FUN_1806459a0(); void FUN_180652a10(); }
// FUNCTION: MAIN 0x18064a040
extern "C" void FUN_18064a040()
{
  s64 lVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  *(s64 *)((*(u64*)ext::DAT_180b759a8) + 8) = lVar2;
  ((u64(*)(s64, u8))ext::FUN_1802f4ea0)((s64)(lVar2), 2);
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8));
  *(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x10) = lVar2;
  ((u64(*)(s64, char))ext::FUN_1806459a0)((s64)(lVar2), (char)(*(*(u64 **)ext::DAT_180b759b0)));
  lVar1 = (s64)((*(u64*)ext::DAT_180b759a8));
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  *(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x28) = lVar2;
  if ((lVar2 != 0) &&
     (*(u32 *)(lVar2 + 0xd2c) = 0, (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x40000) != 0)) {
    ((u64(*)(s64))ext::FUN_180652a10)((s64)(*(s64 *)(lVar1 + 0x28)));
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x80) == 0) {
    ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\x01');
  }
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8fb, 0, 0));
  if (lVar2 != 0) {
    ((u64(*)(s64, u32))ext::FUN_1802385f0)((s64)(lVar2), 0x4d000e);
  }
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8fb, 1, 0));
  if (lVar2 != 0) {
    ((u64(*)(s64, u32))ext::FUN_1802385f0)((s64)(lVar2), 0x4d000f);
  }
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8)), 0x4d005b, -1, 0x13, -2, -2);
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc08, 0, 0));
  if (lVar2 != 0) {
    ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(lVar2), '\x01');
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2b0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1804aec20(); void FUN_1804af380(); void FUN_1804af4c0(); void FUN_1804af530(); void FUN_180648a80(); void FUN_180650660(); }
// FUNCTION: MAIN 0x18064a1a0
extern "C" void FUN_18064a1a0()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u8 uVar4;
  uVar3 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if ((char)uVar3 != '\0') {
    uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    uVar4 = (u8)(0x14);
    if ((int)uVar3 != 4) {
      uVar4 = (u8)(0x13);
    }
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 10, (u8)(uVar4), '\0');
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x40000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4d002e);
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x400) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0036);
    }
    ((u64(*)())ext::FUN_180648a80)();
    if (((*(u32*)ext::DAT_180b6b2b0) >> 0x15 & 1) != 0) {
      uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if (((int)uVar3 == 4) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x4000) == 0)) {
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180650660)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x2000000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0029);
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x800000) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0009);
    }
    ((u8(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; void FUN_180230570(); }
// FUNCTION: MAIN 0x18064b010
extern "C" void FUN_18064b010()
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  u8 *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0));
  *(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x18) = lVar1;
  if (lVar1 != 0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 1) == 0) {
      fVar5 = (float)(-8430.1f);
      fVar4 = (float)(-374.0f);
      fVar3 = (float)(-2786.45f);
    }
    else {
      fVar5 = (float)(-10389.99f);
      fVar4 = (float)(-370.5f);
      fVar3 = (float)(3478.31f);
    }
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(fVar3), (float)(fVar4), (float)(fVar5), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_28), (u64)(pcVar2));
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(local_28)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x18) + 0x1210)), (u64)(pcVar2));
    ((u64(*)(s64))ext::FUN_180230570)((s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x18)));
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; void FUN_180170830(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18064b590(); void FUN_180652150(); void FUN_180652320(); }
// FUNCTION: MAIN 0x18064b0f0
extern "C" void FUN_18064b0f0()
{
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  char cVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b759a8));
  lVar2 = (s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x20));
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64))ext::FUN_180652320)((s64)(*(s64 *)(lVar3 + 0x20)));
  cVar4 = (char)(((u8(*)(s64))ext::FUN_180652150)((s64)(lVar2)));
  if (cVar4 == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x4000000) == 0) {
        ((u64(*)(u32))ext::FUN_180170830)(0x4d0025);
        ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18064b590)), 0, 0xffffffff, 1);
        ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
        ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101b, 0, 0);
      }
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0) goto LAB_18064b24f;
    }
    uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00));
    if ((uVar1 >> 0x1b & 1) == 0) {
      if ((uVar1 >> 0x1c & 1) == 0) {
        uVar5 = ((uVar1 >> 0x1e & 1) != 0) ? ((u16)(0x1010)) : ((u16)(0x100d));
      }
      else {
        ((u64(*)(u32))ext::FUN_180170830)(0x4d0024);
        uVar5 = (u16)(0x1013);
      }
      ((u64(*)(u32))ext::FUN_180170830)(0x4d0021);
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18064b590)), 0, 0xffffffff, 1);
      ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
    }
  }
LAB_18064b24f:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18064b590)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801680d0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18064bb20(); }
// FUNCTION: MAIN 0x18064bbc0
extern "C" void FUN_18064bbc0()
{
  char cVar1;
  u8 uVar2;
  u64 uVar3;
  short sVar4;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar3), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x109d, (u64)(uVar3), (u64)(uVar3));
  cVar1 = (char)((*(u8 **)ext::DAT_18079bef8)[0x2dc]);
  uVar2 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0x1e));
  if ((int)(uVar2) == 0) {
    sVar4 = (short)((cVar1 != '\0') + 0x109e);
  }
  else {
    sVar4 = (short)((cVar1 != '\0') + 0x10a2);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18064bb20)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar4), (u64)(uVar3), (u64)(uVar3));
  ((u64(*)())ext::FUN_18064bb20)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_18064c8a0(); }
// FUNCTION: MAIN 0x18064c7c0
extern "C" void FUN_18064c7c0()
{
  s64 *plVar1;
  u16 uVar2;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-2447.22f), (float)(-83.65f), (float)(-8888.17f), -2.819999933242798f);
  uVar2 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd00) & 0x1000) != 0) ? ((u16)(0x100b)) : ((u16)(0x1007));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18064c8a0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18064c8a0)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180647b10(); void FUN_180648340(); }
// FUNCTION: MAIN 0x18064c8a0
extern "C" void FUN_18064c8a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd00), 0x1000);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1008, 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180648340)), 0, 0xf0c0002, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180648340)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18064d270
extern "C" void FUN_18064d270()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcfc), 4);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed170(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180647b10(); }
// FUNCTION: MAIN 0x18064e340
extern "C" void FUN_18064e340()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xd00), 0x200000);
  ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x10);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180647b10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((u16)((u32)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) >> 0x16) & 2 | 0x10c1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180300a60[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65760[]; void FUN_1804561d0(); void FUN_180459c10(); }
// FUNCTION: MAIN 0x18064fc60
extern "C" void FUN_18064fc60()
{
  u32 in_stack_ffffffffffffffcc;
  u32 uVar1;
  in_stack_ffffffffffffffcc = (u32)(0);
  if ((*(u64*)ext::DAT_180af7ef8) != 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 4) == 0) {
      uVar1 = (u32)(0xf);
    }
    else {
      uVar1 = (u32)(7);
    }
    ((u64(*)(s64, int, u32, u64, u64, u32, u64, u32, u64, u64, u32))ext::FUN_180459c10)((s64)((u64)(((u8 *)ext::DAT_180b65760))), 0xd, 0, (u64)((u64)(((u8 *)ext::DAT_180300a60))), (u64)((*(u64*)ext::DAT_180af7ef8)), 0, (u64)((u64)in_stack_ffffffffffffffcc << 0x20), (u32)(uVar1), 0, 0, 0);
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18064ff40
extern "C" void FUN_18064ff40()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xcfc), 0x4000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
