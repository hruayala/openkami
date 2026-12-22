#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1804e0000_1804f0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18044c200(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804e24d0(); void FUN_1804e3c80(); }
// FUNCTION: MAIN 0x1804e0460
extern "C" void FUN_1804e0460()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  u16 uVar6;
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(767.38f), (float)(841.0f), (float)(-667.0f), -2.4800000190734863f);
  uVar6 = (u16)(0x1011);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x400) & 0x40000000) == 0) {
    uVar6 = (u16)(0x100f);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x400), 0x40000000);
  ((u64(*)(int))ext::FUN_1804e24d0)(4);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)(s64))ext::FUN_1804e3c80)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x14);
  ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 2, (u64)*(u16 *)ext::DAT_180b6b240);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 5);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_1804567c0(); void FUN_1804819b0(); void FUN_180481cc0(); void FUN_1804dccf0(); }
// FUNCTION: MAIN 0x1804e05a0
extern "C" void FUN_1804e05a0()
{
  s64 *plVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-27.0f), (float)(160.0f), (float)(1302.0f), 3.0999999046325684f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dccf0)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6d740[]; void FUN_1801993f0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f1830(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0900(); void FUN_1804aec20(); void FUN_1804dd0d0(); }
// FUNCTION: MAIN 0x1804e10a0
extern "C" void FUN_1804e10a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  ((u64(*)(s64, u32, char, u64))ext::FUN_1803f1830)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 4, '\0', 0);
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 3, 3, '\0');
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 0, '\0');
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x610);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 3, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 4, '\x01');
  cVar4 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b6d740) + 0xf0), 1, 1));
  while (cVar4 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar4 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b6d740) + 0xf0), 1, 1));
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dd0d0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100e, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x400), 0x8000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b2688[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d740[]; void FUN_180133280(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1804a6660(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804dcd30(); void FUN_1804e06b0(); void FUN_1804e0930(); }
// FUNCTION: MAIN 0x1804e1250
extern "C" void FUN_1804e1250()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x800);
  iVar2 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  if (-1 < iVar2) {
    uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    if (plVar5[3] != 0) {
      plVar5[3] = 0;
    }
    lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807b2688)), (int)(uVar3)));
    plVar5[3] = lVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  *(u32 *)((*(u64*)ext::DAT_180b6d740) + 0x2a4) = 3;
  ((u64(*)())ext::FUN_1804e0930)();
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dcd30)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x1a);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e06b0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  (*(u32*)ext::DAT_180b4eb54) = 0x43;
  *(u32 *)((*(u64*)ext::DAT_180b6d740) + 0x2a4) = 4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dcd30)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804dcd30)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804dd130(); }
// FUNCTION: MAIN 0x1804e14a0
extern "C" void FUN_1804e14a0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dd130)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101b, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x800);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_1804dd160(); void FUN_1804e1620(); }
// FUNCTION: MAIN 0x1804e1540
extern "C" void FUN_1804e1540()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804dd160)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x14);
  uVar3 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1008, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804e1620)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2c4[]; void FUN_180169fb0(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804dd420(); }
// FUNCTION: MAIN 0x1804e1ad0
extern "C" void FUN_1804e1ad0()
{
  s64 lVar1;
  s64 lVar2;
  u16 uVar3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804dd420)), 0, 0xffffffff, 1);
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x250));
  lVar2 = (s64)(((u64(*)(s64, int))ext::FUN_180169fb0)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
  uVar3 = (u16)(0x1019);
  if (lVar2 != lVar1 + 0x1078) {
    uVar3 = (u16)(0x1018);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x400);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1804e2440
extern "C" void FUN_1804e2440()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x200000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80000000);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b4ef8[]; extern u8 DAT_1806b4f08[]; extern u8 DAT_1806b4f0c[]; extern u8 DAT_1806b4f10[]; extern u8 DAT_1806b4f14[]; extern u8 DAT_1806b4f18[]; extern u8 DAT_1806b4f1c[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66480[]; extern u8 DAT_180b66490[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1804819b0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1804e24d0
extern "C" void FUN_1804e24d0(int param_1)
{
  s64 lVar1;
  u64 xo_RAX;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xffefffff);
  lVar1 = (D2_TYPEOF(lVar1))((s64)((s64)param_1));
  if ((((u64 *)ext::DAT_1806b4ef8))[lVar1 * 6] == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(((u8 *)ext::DAT_1806b4f08) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b4f0c) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b4f10) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(((u8 *)ext::DAT_1806b4f14) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b4f18) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b4f1c) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66490)), (u64)(local_38));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66480)), (u64)(local_28));
    return;
  }
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)((((u64 *)ext::DAT_1806b4ef8))[lVar1 * 6]))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)(0), (float)(0.0f), 0, '\x01');
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b5238[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1804e3460 { ~B_1804e3460() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1804e3460 : B_1804e3460 { ~D_1804e3460(); }; }
// FUNCTION: MAIN 0x1804e3460
d2eh::D_1804e3460::~D_1804e3460()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806b5238);
  puVar1 = (u64 *)(param_1 + 0x20e);
  lVar2 = (s64)(0xc);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); void FUN_1804e3b00(); void FUN_1804e3c10(); }
// FUNCTION: MAIN 0x1804e3970
extern "C" void FUN_1804e3970(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  s64 *plVar4;
  s64 lVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, (float)(1.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe35) = 1;
  }
  else {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) +
                    (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,1)), 0xffffffffffffffff);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      *(u8 *)(param_1 + 0xe35) = 3;
      lVar5 = (s64)(0xc);
      plVar4 = (s64 *)((s64 *)(param_1 + 0x1070));
      do {
        *(u32 *)(*plVar4 + 100) = *(u32 *)(*plVar4 + 100) & 0xfffffffd;
        *(u32 *)(*plVar4 + 100) = *(u32 *)(*plVar4 + 100) | 0x19;
        lVar5 = (s64)(lVar5 + -1);
        plVar4 = (s64 *)(plVar4 + 1);
      } while (lVar5 != 0);
      ((u64(*)(s64))ext::FUN_1804e3c10)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x03') {
      uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar3 != '\0') {
        ((u64(*)(s64))ext::FUN_1804e3b00)((s64)(param_1));
        *(u8 *)(param_1 + 0xe35) = 4;
        ((u64(*)(s64))ext::FUN_1804e3c10)((s64)(param_1));
        return;
      }
    }
    else if ((cVar1 == '\x04') &&
            (fVar6 = *(float *)(param_1 + 0xd2c) - 0.03f, *(float *)(param_1 + 0xd2c) = fVar6,
            fVar6 < 0.0f)) {
      *(u8 *)(param_1 + 0xe35) = 5;
      *(u32 *)(param_1 + 0xd2c) = 0;
      ((u64(*)(s64))ext::FUN_1804e3c10)((s64)(param_1));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_1804e3c10)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1804e3b00
extern "C" void FUN_1804e3b00(s64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  lVar2 = (s64)(2);
  plVar1 = (s64 *)((s64 *)(param_1 + 0x1078));
  do {
    *(u32 *)(plVar1[-1] + 100) = *(u32 *)(plVar1[-1] + 100) & 0xfffffffe;
    *(u32 *)(*plVar1 + 100) = *(u32 *)(*plVar1 + 100) & 0xfffffffe;
    *(u32 *)(plVar1[1] + 100) = *(u32 *)(plVar1[1] + 100) & 0xfffffffe;
    *(u32 *)(plVar1[2] + 100) = *(u32 *)(plVar1[2] + 100) & 0xfffffffe;
    *(u32 *)(plVar1[3] + 100) = *(u32 *)(plVar1[3] + 100) & 0xfffffffe;
    *(u32 *)(plVar1[4] + 100) = *(u32 *)(plVar1[4] + 100) & 0xfffffffe;
    lVar2 = (s64)(lVar2 + -1);
    plVar1 = (s64 *)(plVar1 + 6);
  } while (lVar2 != 0);
  return;
}

// FUNCTION: MAIN 0x1804e3bb0
extern "C" void FUN_1804e3bb0(s64 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  lVar2 = (s64)(2);
  plVar1 = (s64 *)((s64 *)(param_1 + 0x1078));
  do {
    *(u32 *)(plVar1[-1] + 100) = *(u32 *)(plVar1[-1] + 100) & 0xfffffffe;
    *(u32 *)(*plVar1 + 100) = *(u32 *)(*plVar1 + 100) & 0xfffffffe;
    *(u32 *)(plVar1[1] + 100) = *(u32 *)(plVar1[1] + 100) & 0xfffffffe;
    *(u32 *)(plVar1[2] + 100) = *(u32 *)(plVar1[2] + 100) & 0xfffffffe;
    *(u32 *)(plVar1[3] + 100) = *(u32 *)(plVar1[3] + 100) & 0xfffffffe;
    *(u32 *)(plVar1[4] + 100) = *(u32 *)(plVar1[4] + 100) & 0xfffffffe;
    lVar2 = (s64)(lVar2 + -1);
    plVar1 = (s64 *)(plVar1 + 6);
  } while (lVar2 != 0);
  *(u32 *)(param_1 + 0xd2c) = 0;
  *(u8 *)(param_1 + 0xe35) = 5;
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020cfd0(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x1804e3c10
extern "C" void FUN_1804e3c10(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  int iVar3;
  iVar3 = (int)(0);
  do {
    lVar1 = (s64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0, (char)(iVar3 + -0x60), 0));
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(iVar3)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(lVar1 + 0x50)), (u64)((u8 *)(lVar2 + 0x50)));
    iVar3 = (int)(iVar3 + 1);
    *(u32 *)(lVar1 + 0xd2c) = *(u32 *)(param_1 + 0xd2c);
  } while (iVar3 < 0xc);
  return;
}

namespace ext { extern u8 DAT_180af7698[]; void FUN_1802dbac0(); void FUN_180495e30(); void FUN_180495e40(); void FUN_180496230(); void FUN_180496260(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1804e3f90
extern "C" void FUN_1804e3f90(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  int iVar3;
  u64 uVar4;
  s64 lVar5;
  int *piVar6;
  int iVar7;
  s64 lVar8;
  s64 lVar9;
  cVar2 = (char)(*(char *)(param_1 + 0xe35));
  iVar7 = (int)(0);
  if (cVar2 == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, (float)(1.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    piVar6 = (int *)((int *)(param_1 + 0x1380));
    lVar8 = (s64)(param_1 + 0x1080);
    lVar9 = (s64)(4);
    do {
      if (*(char *)(param_1 + 0x1390) == '\0') {
        ((u8(*)(s64, int))ext::FUN_180495e30)((s64)(lVar8), 0);
      }
      else {
        ((u8(*)(s64, int))ext::FUN_180495e30)((s64)(lVar8), 1);
        ((u64(*)(s64))ext::FUN_180495e40)((s64)(lVar8));
      }
      cVar2 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(lVar8)));
      if (cVar2 != '\0') {
        iVar3 = (int)(*piVar6);
        if (iVar3 == 0) {
          iVar3 = (int)(0x5a);
          *piVar6 = 0x5a;
        }
        else if (iVar3 == 1) {
          ((u64(*)(s64, int))ext::FUN_180496260)((s64)(lVar8), 1);
          *piVar6 = 0;
          goto LAB_1804e4108;
        }
        iVar7 = (int)(iVar7 + 1);
        if (0 < iVar3) {
          lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
          if (500.0f < ABS(*(float *)(*(s64 *)(lVar5 + 0xa8) + 4) -
                          *(float *)(*(s64 *)(param_1 + 0xa8) + 4))) {
            *piVar6 = *piVar6 + -1;
          }
        }
      }
LAB_1804e4108:
      lVar8 = (s64)(lVar8 + 0xc0);
      piVar6 = (int *)(piVar6 + 1);
      lVar9 = (s64)(lVar9 + -1);
    } while (lVar9 != 0);
    if (iVar7 == 4) {
      (*(u32*)ext::DAT_180af7698) = 2;
      *(u8 *)(param_1 + 0xe35) = 1;
    }
  }
  else if (cVar2 == '\x02') {
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 3;
      return;
    }
  }
  else if (cVar2 == '\x04') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, (float)(1.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe35) = 3;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d750[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804e7110(); void FUN_1804e7290(); }
// FUNCTION: MAIN 0x1804e49d0
extern "C" void FUN_1804e49d0()
{
  u32 uVar1;
  s64 lVar2;
  u8 *puVar3;
  s64 lVar4;
  u16 uVar5;
  u32 uVar6;
  int iVar7;
  u64 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar8 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  lVar4 = (s64)((*(u64*)ext::DAT_180b6d750));
  *(u64 *)((*(u64*)ext::DAT_180b6d750) + 8) = uVar8;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x420) & 0x8000000) == 0) {
    *(u16 *)(lVar4 + 2) = 0x1019;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x2000000) != 0) {
      *(u16 *)(lVar4 + 2) = 0x101d;
    }
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x800000) == 0) goto LAB_1804e4aa0;
    uVar5 = (u16)(0x101e);
  }
  else {
    *(u16 *)(lVar4 + 2) = 0x1022;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x2000000) != 0) {
      *(u16 *)(lVar4 + 2) = 0x1027;
    }
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x800000) == 0) goto LAB_1804e4aa0;
    uVar5 = (u16)(0x102c);
  }
  *(u16 *)(lVar4 + 2) = uVar5;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
LAB_1804e4aa0:
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x2000000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(short *)((*(u64*)ext::DAT_180b6d750) + 2) == 0xc) || (*(short *)((*(u64*)ext::DAT_180b6d750) + 2) == 0x1f)) {
    iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e7290)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar7));
  }
  else {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804e7110)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)((*(u64*)ext::DAT_180b6d750) + 2)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b6d750) + 8)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b6d750) + 8)));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e7110)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar7));
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d750[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804e7110(); void FUN_1804e7290(); }
// FUNCTION: MAIN 0x1804e4bc0
extern "C" void FUN_1804e4bc0()
{
  u32 uVar1;
  s64 lVar2;
  u8 *puVar3;
  int iVar4;
  u32 uVar5;
  u64 uVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180b6d750));
  *(u64 *)((*(u64*)ext::DAT_180b6d750) + 8) = uVar6;
  *(u16 *)(lVar2 + 2) = 0x1031;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x420) & 0x800000) != 0) {
    *(u16 *)(lVar2 + 2) = 0x1033;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x2000000) != 0) {
    *(u16 *)(lVar2 + 2) = 0x1032;
  }
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)(lVar2 + 2) == 0x1033) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804e7110)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)((*(u64*)ext::DAT_180b6d750) + 2)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b6d750) + 8)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b6d750) + 8)));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e7110)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  else {
    iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e7290)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x2000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d750[]; void FUN_180170830(); void FUN_1802f47a0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804e6770(); }
// FUNCTION: MAIN 0x1804e61f0
extern "C" void FUN_1804e61f0()
{
  u8 *puVar1;
  char cVar2;
  u32 uVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x40000000) == 0) {
    cVar2 = (char)(((u64(*)(s64))ext::FUN_1802f47a0)((s64)(*(u64 *)((*(u64*)ext::DAT_180b6d750) + 0x10))));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (cVar2 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804e6770)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar3));
      ((u64(*)(u32))ext::FUN_180170830)(0x60001);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1804e6a60(); }
// FUNCTION: MAIN 0x1804e62b0
extern "C" void FUN_1804e62b0()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x20000000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
  {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (xo_AL != '\0') {
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e6a60)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ee160(); }
// FUNCTION: MAIN 0x1804e6440
extern "C" void FUN_1804e6440()
{
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x10) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 8) == 0)) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 1);
      ((u64(*)(u32))ext::FUN_180170830)(0x6001c);
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) &&
       ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 4) == 0)) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 2);
      ((u64(*)(u32))ext::FUN_180170830)(0x6001d);
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) >> 0x1e & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 2) == 0)) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 3);
      ((u64(*)(u32))ext::FUN_180170830)(0x6001e);
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) >> 0x16 & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 1) == 0)) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 5);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 5);
      ((u64(*)(u32))ext::FUN_180170830)(0x6001f);
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) &&
       (-1 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x420))) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 6);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 6);
      ((u64(*)(u32))ext::FUN_180170830)(0x60020);
    }
    if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x400000) != 0) &&
        ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x420) & 0x40000000) == 0)) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0)) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 7);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 7);
      ((u64(*)(u32))ext::FUN_180170830)(0x60021);
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x40000000) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x420) & 0x20000000) == 0)) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 8);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 8);
      ((u64(*)(u32))ext::FUN_180170830)(0x60022);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d750[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1804e73a0(); }
// FUNCTION: MAIN 0x1804e6670
extern "C" void FUN_1804e6670()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  u8 bVar7;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x20) == 0) {
    bVar7 = (u8)(0);
    while ((uVar6 = bVar7 + 0x60014 & 0xffff,
           (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                     ((u64)(uVar6 >> 5) + (u64)(bVar7 + 0x60014 >> 0x10) * 8) * 4) &
           0x80000000U >> ((u8)uVar6 & 0x1f)) != 0 ||
           (uVar6 = bVar7 + 0x6000e & 0xffff,
           (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                     ((u64)(uVar6 >> 5) + (u64)(bVar7 + 0x6000e >> 0x10) * 8) * 4) &
           0x80000000U >> ((u8)uVar6 & 0x1f)) == 0))) {
      bVar7 = (u8)(bVar7 + 1);
      if (5 < bVar7) {
        return;
      }
    }
    *(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) = bVar7;
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e73a0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x41c), 0x20);
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f2230(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804e5c60(); }
// FUNCTION: MAIN 0x1804e6a60
extern "C" void FUN_1804e6a60()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804e5c60)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 0);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1060, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); void FUN_180482240(); }
// FUNCTION: MAIN 0x1804e6c70
extern "C" void FUN_1804e6c70()
{
  u64 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1038, 0, 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804e6df0(); }
// FUNCTION: MAIN 0x1804e6d10
extern "C" void FUN_1804e6d10()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u16 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804e6df0)), 0, 0xffffffff, 1);
  uVar4 = (u16)(0x1042);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x10000000) != 0) {
    uVar4 = (u16)(0x1048);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), (u64)(uVar3), (u64)(uVar3));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e6df0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804e6c70(); }
// FUNCTION: MAIN 0x1804e6df0
extern "C" void FUN_1804e6df0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1043, (u64)(uVar7), (u64)(uVar7));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x8000000) == 0) {
      uVar8 = (u16)(0x1044);
      ((u64(*)(u32))ext::FUN_180170830)(0x60004);
    }
    else {
      uVar8 = (u16)(0x104a);
    }
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x4000000) == 0) {
    uVar8 = (u16)(0x1046);
    ((u64(*)(u32))ext::FUN_180170830)(0x60005);
  }
  else {
    uVar8 = (u16)(0x104c);
  }
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x41c), 0x10000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804e6c70)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), (u64)(uVar7), (u64)(uVar7));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e6c70)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6b2a0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804af380(); void FUN_1804e6c70(); }
// FUNCTION: MAIN 0x1804e6fa0
extern "C" void FUN_1804e6fa0()
{
  u32 uVar1;
  s64 lVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u64 uVar6;
  u64 uVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar8 = (u16)(0x1037);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x41c) & 0x20000000) != 0) {
    uVar7 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    uVar8 = (u16)(0x1039);
    if (((int)uVar7 != 1) && (1 < (*(u32*)ext::DAT_180b6ac48) - 3U)) {
      uVar8 = (u16)(0x103a);
    }
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x20000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804e6c70)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), (u64)(uVar6), (u64)(uVar6));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e6c70)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d750[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804b9c70(); void FUN_1804e7290(); }
// FUNCTION: MAIN 0x1804e7110
extern "C" void FUN_1804e7110()
{
  u8 *puVar1;
  s64 lVar2;
  u16 uVar3;
  int iVar4;
  s64 lVar5;
  u32 *puVar6;
  float fVar7;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180b6d750));
  *(s64 *)((*(u64*)ext::DAT_180b6d750) + 8) = lVar5;
  *(u32 *)(lVar5 + 0xe34) = 0x104;
  puVar6 = (u32 *)((u32 *)(**(code **)(**(s64 **)(lVar2 + 8) + 0x70))(*(s64 **)(lVar2 + 8)));
  lVar2 = (s64)((*(u64*)ext::DAT_180b6d750));
  *(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b6d750) + 8) + 0xf38) =
       *(s64 *)((u64)puVar6[*puVar6] + 0x88 + (s64)puVar6) + (s64)puVar6;
  (**(code **)(**(s64 **)(lVar2 + 8) + 0x70))(*(s64 **)(lVar2 + 8));
  lVar2 = (s64)((*(u64*)ext::DAT_180b6d750));
  *(u64 *)(*(s64 *)((*(u64*)ext::DAT_180b6d750) + 8) + 0xf40) = 0;
  *(u32 *)(*(s64 *)(lVar2 + 8) + 0xf50) = 5;
  fVar7 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(u64 *)(*(s64 *)(lVar2 + 8) + 0xf38))));
  *(float *)(*(s64 *)(lVar2 + 8) + 0xf48) = fVar7;
  *(u16 *)(*(s64 *)(lVar2 + 8) + 0xf4c) = 0;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, (u64)(*(u64 *)(lVar2 + 8)), (u64)(*(u64 *)(lVar2 + 8)));
  lVar2 = (s64)((*(u64*)ext::DAT_180b6d750));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    *(u16 *)((*(u64*)ext::DAT_180b6d750) + 2) = 0x1015;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0) goto LAB_1804e7249;
    uVar3 = (u16)(0x101b);
  }
  else {
    *(u16 *)((*(u64*)ext::DAT_180b6d750) + 2) = 0x1016;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0) goto LAB_1804e7249;
    uVar3 = (u16)(0x101c);
  }
  *(u16 *)(lVar2 + 2) = uVar3;
LAB_1804e7249:
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804e7290)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar4));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d750[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0540(); void FUN_1804a0840(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x1804e73a0
extern "C" void FUN_1804e73a0()
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  char cVar4;
  u32 uVar5;
  u8 bVar6;
  u32 uVar7;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) < 4) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  }
  cVar4 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((u64)*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) * 0x30 + 0x28 + (*(u64*)ext::DAT_180b6d750)), 1, 1));
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  while ((*(u64*)ext::DAT_180b205c0) = lVar2, cVar4 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar4 = ((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((u64)*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) * 0x30 + 0x28 + (*(u64*)ext::DAT_180b6d750)), 1, 1)
    ;
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x41c), 0xffffffdf);
  uVar5 = (u32)(*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) + 0x60014);
  uVar7 = (u32)(uVar5 & 0xffff);
  lVar2 = (s64)((u64)(uVar5 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0) + (u64)(uVar7 >> 5) * 4);
  do {
    uVar3 = (u32)(*(u32 *)(lVar2 + 0x35c));
    puVar1 = (u32 *)((u32 *)(lVar2 + 0x35c));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)uVar7 & 0x1f) | uVar3, uVar3));
  if (3 < *(u8 *)((*(u64*)ext::DAT_180b6d750) + 1)) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  }
  uVar5 = (u32)(0);
  if (*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) < 2) {
    do {
      uVar7 = (u32)(uVar5 + 0x6000e & 0xffff);
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)(uVar7 >> 5) + (u64)(uVar5 + 0x6000e >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)uVar7 & 0x1f)) == 0) {
        ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
        ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
      }
      bVar6 = (u8)((char)uVar5 + 1);
      uVar5 = (u32)((u32)bVar6);
    } while (bVar6 < 2);
    ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b6d750) + 0xe8), 4);
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    if (*(char *)((*(u64*)ext::DAT_180b6d750) + 0x2c + (u64)*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) * 0x30) != '\0') {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      ((u64(*)(s64))ext::FUN_1804a0840)((s64)((*(u64*)ext::DAT_180b6d750) + 0xe8));
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
      D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x80);
      ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x2000);
  }
  else {
    do {
      uVar7 = (u32)(uVar5 + 0x60010 & 0xffff);
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)(uVar7 >> 5) + (u64)(uVar5 + 0x60010 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)uVar7 & 0x1f)) == 0) {
        ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
        ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
      }
      bVar6 = (u8)((char)uVar5 + 1);
      uVar5 = (u32)((u32)bVar6);
    } while (bVar6 < 2);
    ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b6d750) + 0x118), 5);
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    if (*(char *)((*(u64*)ext::DAT_180b6d750) + 0x2c + (u64)*(u8 *)((*(u64*)ext::DAT_180b6d750) + 1) * 0x30) != '\0') {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      ((u64(*)(s64))ext::FUN_1804a0840)((s64)((*(u64*)ext::DAT_180b6d750) + 0x118));
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
      D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x40);
      ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x41c), 0x1000);
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6d760[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1804e8200
extern "C" void FUN_1804e8200()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x604);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x605);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x606);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x607);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x610);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x36a);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22b);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x217);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x237);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffefff);
  (*(u64*)ext::DAT_180b6d760) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804e8b40(); }
// FUNCTION: MAIN 0x1804e8670
extern "C" void FUN_1804e8670()
{
  u8 *puVar1;
  int iVar2;
  if (((D2Bit((*(u32*)ext::DAT_180b6b2c0), 3)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) >> 0x1a & 1) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) >> 0x19 & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x70006);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804e8b40)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804e8cf0(); }
// FUNCTION: MAIN 0x1804e8770
extern "C" void FUN_1804e8770()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x20000000) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 0, 1));
    if (xo_AL != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x70002);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804e8cf0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804e8d90(); }
// FUNCTION: MAIN 0x1804e87f0
extern "C" void FUN_1804e87f0()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x8000000) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 3, 0, 1));
    if (xo_AL != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x70004);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804e8d90)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b5408[]; extern u8 DAT_1806b5418[]; extern u8 DAT_1806b541c[]; extern u8 DAT_1806b5420[]; extern u8 DAT_1806b5424[]; extern u8 DAT_1806b5428[]; extern u8 DAT_1806b542c[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66480[]; extern u8 DAT_180b66490[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1804819b0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1804e8f20
extern "C" void FUN_1804e8f20(int param_1)
{
  s64 lVar1;
  u64 xo_RAX;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  lVar1 = (D2_TYPEOF(lVar1))((s64)((s64)param_1));
  if ((((u64 *)ext::DAT_1806b5408))[lVar1 * 6] == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(((u8 *)ext::DAT_1806b5418) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b541c) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b5420) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(((u8 *)ext::DAT_1806b5424) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b5428) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b542c) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66490)), (u64)(local_38));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66480)), (u64)(local_28));
    return;
  }
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)((((u64 *)ext::DAT_1806b5408))[lVar1 * 6]))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)(0), (float)(0.0f), 0, '\x01');
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_1802dbac0(); void FUN_1802f7a70(); }
// FUNCTION: MAIN 0x1804e92c0
extern "C" void FUN_1804e92c0()
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  u8 *pcVar2;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(u8 **)(lVar1 + 0xa8)));
  local_24 = (float)(local_24 + 10000.0f);
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(local_28)));
  ((u64(*)(u64))ext::FUN_1802f7a70)((u64)(pcVar2));
  return;
}

namespace ext { extern u8 DAT_180671370[]; void FUN_1802dbac0(); void FUN_1802f7a70(); }
// FUNCTION: MAIN 0x1804e9310
extern "C" void FUN_1804e9310()
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  u8 *pcVar2;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(u8 **)(lVar1 + 0xa8)));
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(local_28)));
  ((u64(*)(u64))ext::FUN_1802f7a70)((u64)(pcVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804ebc70(); void FUN_1804ebce0(); }
// FUNCTION: MAIN 0x1804e93d0
extern "C" void FUN_1804e93d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804ebc70)), 0, 0xffffffff, 1);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x464) < 0) {
    uVar8 = (u16)(0x101d);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x464), 0x80000000);
    uVar8 = (u16)(0x1019);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar6 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804ebce0)), (int)(uVar6)));
  plVar3[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1804e94e0
extern "C" void FUN_1804e94e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x464));
  if ((uVar4 >> 0x1c & 1) == 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1035, 0, 0);
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x464), 0x10000000);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  if ((uVar4 >> 0x1b & 1) != 0) {
    if ((uVar4 >> 0x1a & 1) != 0) {
      ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1038, 0, 0);
      ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
      return;
    }
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1037, 0, 0);
    ((u64(*)(u32))ext::FUN_180170830)(0x80045);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1036, 0, 0);
  ((u64(*)(u32))ext::FUN_180170830)(0x80044);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804ecf10(); void FUN_1804ed090(); void FUN_1804ed210(); }
// FUNCTION: MAIN 0x1804e9ba0
extern "C" void FUN_1804e9ba0()
{
  u32 uVar1;
  char xo_AL;
  int iVar2;
  code *pcVar3;
  u8 *puVar4;
  if ((((D2Bit(*(volatile u32 *)ext::DAT_180b6b2ac, 0x1e) != 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x51c) & 0x4000000) != 0))
      || ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0)) || (xo_AL = ((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 1), xo_AL == '\0')) {
    return;
  }
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x45c));
  if ((uVar1 >> 0x1d & 1) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x80002);
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar3 = (code *)(((u64)ext::FUN_1804ecf10));
  }
  else if (((uVar1 >> 0x1a & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x2000) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x80005);
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar3 = (code *)(((u64)ext::FUN_1804ed090));
  }
  else {
    if ((uVar1 >> 0x18 & 1) != 0) {
      return;
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x484) & 0x20000) == 0) {
      return;
    }
    ((u64(*)(u32))ext::FUN_180170830)(0x80007);
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar3 = (code *)(((u64)ext::FUN_1804ed210));
  }
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(pcVar3), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804ebce0(); }
// FUNCTION: MAIN 0x1804ebc70
extern "C" void FUN_1804ebc70()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804ebce0)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804e9d50(); }
// FUNCTION: MAIN 0x1804ec2b0
extern "C" void FUN_1804ec2b0()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804e9d50)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1804ecbd0(); }
// FUNCTION: MAIN 0x1804ecb30
extern "C" void FUN_1804ecb30()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804ecbd0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1022, 0, 0, 0);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804ecfc0(); }
// FUNCTION: MAIN 0x1804ecf10
extern "C" void FUN_1804ecf10()
{
  u64 uVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804ecfc0)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, (u64)(uVar1), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804ecfc0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0650(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1804ed090(); }
// FUNCTION: MAIN 0x1804ecfc0
extern "C" void FUN_1804ecfc0()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x2000) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x45c) & 0x4000000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x2000) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x80005);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
    *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
    uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804ed090)), (int)(uVar3)));
    *(u64 *)(lVar1 + 0x18) = uVar4;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
    ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
    return;
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804ed140(); }
// FUNCTION: MAIN 0x1804ed090
extern "C" void FUN_1804ed090()
{
  u64 uVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804ed140)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, (u64)(uVar1), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804ed140)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0650(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_1804ed210(); }
// FUNCTION: MAIN 0x1804ed140
extern "C" void FUN_1804ed140()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x484) & 0x20000) == 0) {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x45c) & 0x1000000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x484) & 0x20000) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x80007);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
    *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
    uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804ed210)), (int)(uVar3)));
    *(u64 *)(lVar1 + 0x18) = uVar4;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
    ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
    return;
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b40d0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d768[]; void FUN_180133280(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1804a6660(); void FUN_1804ad5a0(); void FUN_1804edc30(); void FUN_1804ee7a0(); }
// FUNCTION: MAIN 0x1804eea60
extern "C" void FUN_1804eea60()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x800);
  iVar2 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  if (-1 < iVar2) {
    uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    if (plVar5[3] != 0) {
      plVar5[3] = 0;
    }
    lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807b40d0)), (int)(uVar3)));
    plVar5[3] = lVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  *(u32 *)((*(u64*)ext::DAT_180b6d768) + 0x50) = 3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804edc30)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x37);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804ee7a0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0x12);
  (*(u32*)ext::DAT_180b4eb54) = 0x43;
  *(u32 *)((*(u64*)ext::DAT_180b6d768) + 0x50) = 4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804edc30)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804edc30)();
  return;
}
