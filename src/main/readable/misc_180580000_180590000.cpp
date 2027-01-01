#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180580000_180590000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; void FUN_18017c270(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180580300
extern "C" void FUN_180580300()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, 0, 0);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 8, 0);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 9, 0);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x1e, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180580420(); }
// FUNCTION: MAIN 0x180580380
extern "C" void FUN_180580380()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180580420)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_1803f4af0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180580650
extern "C" void FUN_180580650()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x840), 0x20000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x840), 0x8000000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffbfff);
  ((u64(*)(s64, u32, int))ext::FUN_1803f4af0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 2, '\x01');
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x840), 0x40000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4af0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180580920
extern "C" void FUN_180580920()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x840), 0x80000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x840), 0x40000000);
  ((u64(*)(s64, u32, int))ext::FUN_1803f4af0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 2, '\0');
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(-198.0f), (float)(-294.5f), (float)(-3700.0f), -1.5707963705062866f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x180581160
extern "C" void FUN_180581160()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101f, (u64)(uVar1), (u64)(uVar1), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b5110[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581b10(); }
// FUNCTION: MAIN 0x1805819e0
extern "C" void FUN_1805819e0()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(940.0f), (float)(-349.5f), (float)(-556.0f), -1.5707963705062866f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b5110))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180581b10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1013, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4af8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581c70(); }
// FUNCTION: MAIN 0x180581b40
extern "C" void FUN_180581b40()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(1012.0f), (float)(-349.5f), (float)(-765.0f), -2.652900457382202f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4af8))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180581c70)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4b0c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581dd0(); }
// FUNCTION: MAIN 0x180581ca0
extern "C" void FUN_180581ca0()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(998.0f), (float)(165.5f), (float)(-2194.0f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4b0c))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180581dd0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1015, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b5104[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180581f30(); }
// FUNCTION: MAIN 0x180581e00
extern "C" void FUN_180581e00()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(799.0f), (float)(0.5f), (float)(-555.0f), 3.1415927410125732f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b5104))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180581f30)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1016, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b5108[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180582090(); }
// FUNCTION: MAIN 0x180581f60
extern "C" void FUN_180581f60()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(1553.0f), (float)(0.5f), (float)(-2721.0f), -1.5707963705062866f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b5108))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180582090)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1017, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b42a8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805821f0(); }
// FUNCTION: MAIN 0x1805820c0
extern "C" void FUN_1805820c0()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(605.0f), (float)(175.5f), (float)(-1151.0f), 3.1415927410125732f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b42a8))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805821f0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1018, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b548c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180582350(); }
// FUNCTION: MAIN 0x180582220
extern "C" void FUN_180582220()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-793.0f), (float)(350.5f), (float)(-1699.0f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b548c))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180582350)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1019, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba790[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x180583a60
extern "C" void FUN_180583a60(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba790);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e4, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806ba890[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180583de0 { B_180583de0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180583de0(); }; struct D_180583de0 : B_180583de0 { D_180583de0(); }; }
// FUNCTION: MAIN 0x180583de0
d2eh::D_180583de0::D_180583de0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba890);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba890[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180583e40 { ~B_180583e40() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180583e40 : B_180583e40 { ~D_180583e40(); }; }
// FUNCTION: MAIN 0x180583e40
d2eh::D_180583e40::~D_180583e40()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba890);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180b72f78[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805848a0
extern "C" void FUN_1805848a0()
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 0x1f, 0, 0, 2, 0xffffffffffffffff);
  (*(u64*)ext::DAT_180b72f78) = 0;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180585210(); }
// FUNCTION: MAIN 0x180585020
extern "C" void FUN_180585020()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x100000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x85c), 0x100000);
    uVar5 = (u16)(0x1007);
  }
  else {
    uVar5 = (u16)(0x100a);
  }
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180585210)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180585210)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180585020(); }
// FUNCTION: MAIN 0x180585110
extern "C" void FUN_180585110()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x200000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) {
    uVar3 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 3, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180585020)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805851a0
extern "C" void FUN_1805851a0(char param_1)
{
  s64 *plVar1;
  if (param_1 == '\0') {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(0.0f), (float)(-62.8f), (float)(732.68f), 3.140000104904175f);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1805851a0(); }
// FUNCTION: MAIN 0x180585210
extern "C" void FUN_180585210()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  u8 bVar6;
  u16 uVar7;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x85c), 0x200000);
    bVar6 = (u8)(1);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
    uVar7 = (u16)(0x1008);
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
    bVar6 = (u8)(0);
    uVar7 = (u16)(0x1009);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805851a0)), (u64)((u64)bVar6), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (bVar6 == 0) {
    plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(0.0f), (float)(-62.8f), (float)(732.68f), 3.140000104904175f);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dfe00(); void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18048c720(); void FUN_180585ae0(); }
// FUNCTION: MAIN 0x180585a50
extern "C" void FUN_180585a50()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  s64 lVar4;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(3, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(6, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(5, '\x01');
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x5d);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180585ae0)), (int)(uVar3)));
  plVar1[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805863f0(); }
// FUNCTION: MAIN 0x1805864f0
extern "C" void FUN_1805864f0()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x400000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x2000) != 0)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805863f0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180586570(); }
// FUNCTION: MAIN 0x180586820
extern "C" void FUN_180586820()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x8000000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && (D2Bit((*(u32*)ext::DAT_180b6b2bc), 10))) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180586570)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b72f80[]; void FUN_1801bd480(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1805868a0
extern "C" void FUN_1805868a0()
{
  float *pfVar1;
  float fVar2;
  u32 xo_EAX;
  s64 lVar3;
  lVar3 = (s64)((*(u64*)ext::DAT_180b72f80));
  *(float *)(*(s64 *)((*(u64*)ext::DAT_180b72f80) + 0x450) + 0xd20) =
       *(float *)(*(s64 *)((*(u64*)ext::DAT_180b72f80) + 0x450) + 0xd20) + 0.5f;
  *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd24) =
       *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd24) + 0.5f;
  *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd28) =
       *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd28) + 0.5f;
  *(u32 *)(*(s64 *)(lVar3 + 0x450) + 0xd2c) = 0x3f800000;
  fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0x450) + 0xd20));
  while (fVar2 <= 3.0f) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar3 = (s64)((*(u64*)ext::DAT_180b72f80));
    *(float *)(*(s64 *)((*(u64*)ext::DAT_180b72f80) + 0x450) + 0xd20) =
         *(float *)(*(s64 *)((*(u64*)ext::DAT_180b72f80) + 0x450) + 0xd20) + 0.5f;
    *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd24) =
         *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd24) + 0.5f;
    *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd28) =
         *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd28) + 0.5f;
    *(u32 *)(*(s64 *)(lVar3 + 0x450) + 0xd2c) = 0x3f800000;
    fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0x450) + 0xd20));
  }
  while( true ) {
    *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd20) =
         *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd20) - 0.05f;
    *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd24) =
         *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd24) - 0.05f;
    *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd28) =
         *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd28) - 0.05f;
    pfVar1 = (float *)((float *)(*(s64 *)(lVar3 + 0x450) + 0xd20));
    if (*pfVar1 <= 1.0f && *pfVar1 != 1.0f) {
      *(u32 *)(*(s64 *)(lVar3 + 0x450) + 0xd20) = 0x3f800000;
      *(u32 *)(*(s64 *)(lVar3 + 0x450) + 0xd24) = 0x3f800000;
      *(u32 *)(*(s64 *)(lVar3 + 0x450) + 0xd28) = 0x3f800000;
    }
    *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd2c) =
         *(float *)(*(s64 *)(lVar3 + 0x450) + 0xd2c) - 0.025f;
    pfVar1 = (float *)((float *)(*(s64 *)(lVar3 + 0x450) + 0xd2c));
    if (*pfVar1 <= 0.0f && *pfVar1 != 0.0f) break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar3 = (s64)((*(u64*)ext::DAT_180b72f80));
  }
  *(u32 *)(*(s64 *)(lVar3 + 0x450) + 0xd2c) = 0;
  xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)((*(u64*)ext::DAT_180b72f80) + 0x468) = (xo_EAX & 0x1f) + 0x5a;
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180586d20(); }
// FUNCTION: MAIN 0x180586be0
extern "C" void FUN_180586be0()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180586d20)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180586be0(); }
// FUNCTION: MAIN 0x180586c90
extern "C" void FUN_180586c90()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x200000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) {
    uVar3 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 4, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((char)uVar3 != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180586be0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; void FUN_1803f2000(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_1804812e0(); void FUN_180481cc0(); void FUN_18049f520(); }
// FUNCTION: MAIN 0x180587350
extern "C" void FUN_180587350()
{
  D2Buf<88> d2fr_58_b;
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 *pcVar5;
  u8 *pcVar6;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(10465.1f), (float)(14.98f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(-0.6f), (float)(10509.51f), (float)(-134.1f), (float)(1.0f));
  pcVar5 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(local_58)));
  pcVar6 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(local_48)));
  ((u64(*)(s64, u64, u64, char))ext::FUN_1804812e0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(pcVar6), (u64)(pcVar5), '\0');
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\0');
  ((u64(*)(u64, char, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, '\x01', 2, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x87c), 0x40000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803edf90(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180587d50
extern "C" void FUN_180587d50(u32 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  float local_18 [4];
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_18));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x87c), 0x20000000);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 1);
  local_18[0] = -29.0f;
  local_18[1] = 4.5f;
  local_18[2] = 475.0f;
  local_18[3] = 1.0f;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xd1);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(local_18[0]), (float)(local_18[1]), (float)(local_18[2]), 3.109999895095825f);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)(param_1), 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180587f30(); }
// FUNCTION: MAIN 0x180587ea0
extern "C" void FUN_180587ea0()
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x20000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180587f30)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0);
  ((u64(*)())ext::FUN_180587f30)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180587520(); }
// FUNCTION: MAIN 0x180588410
extern "C" void FUN_180588410()
{
  u64 uVar1;
  u32 uVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180587520)), 0, 0xffffffff, 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1003, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x80000) != 0) {
    uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((int(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x17, 0, 0, 0, 0);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_1801993f0(); void FUN_18023b790(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180403b50(); void FUN_1804ad5a0(); }
// FUNCTION: MAIN 0x18058a260
extern "C" void FUN_18058a260()
{
  D2Buf<72> d2fr_48_b;
  s64 *plVar1;
  u8 *const local_48 = (u8 *)((u8 *)d2fr_48_b.w);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfffffeff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0xc);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-22.0f), (float)(0.0f), (float)(-140.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(0.44f), (float)(0.0f), (float)(1.0f));
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x27c, (u64)(local_38), (s64)(local_48), 0x80000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-11.0f), (float)(-0.5f), (float)(-131.0f), 0.0f);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c88b0[]; extern u8 DAT_1807c8900[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b72fa0[]; extern u8 DAT_180b72fa8[]; void FUN_180133280(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804927f0(); void FUN_180495090(); void FUN_1804ad560(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad790(); void FUN_18058a000(); }
// FUNCTION: MAIN 0x18058a4c0
extern "C" void FUN_18058a4c0()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  (*(u64*)ext::DAT_180b72fa0) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b72fa8) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x27c, 0);
  ((u64(*)(s64, u64, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x61d, 0);
  ((u64(*)(s64, u64, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x23d, 0);
  ((u64(*)(s64, u64, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x23f, 0);
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18058a000)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int *)(((u8 *)ext::DAT_1807c88b0)));
  ((u64(*)(s64))ext::FUN_1804ad790)((s64)(((u8 *)ext::DAT_180b699b0)));
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)(((u8 *)ext::DAT_180b699b0)), 0);
  ((u64(*)(s64, u8))ext::FUN_1804ad560)((s64)(((u8 *)ext::DAT_180b699b0)), 10);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)(((u8 *)ext::DAT_180b699b0)));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff));
  if (-1 < iVar2) {
    uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    lVar5 = (s64)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar5));
    if (*(s64 *)(lVar5 + 0x18) != 0) {
      *(u64 *)(lVar5 + 0x18) = 0;
    }
    uVar4 = (u64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804927f0)), (u64)(((u8 *)ext::DAT_1807c8900)), (int)(uVar3)));
    *(u64 *)(lVar5 + 0x18) = uVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(iVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18058a0c0(); void FUN_18058a1f0(); }
// FUNCTION: MAIN 0x18058a650
extern "C" void FUN_18058a650()
{
  float *pfVar1;
  u8 *puVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xdfffffff);
  }
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x40000000) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0))
     && (lVar4 = ((u64(*)())ext::FUN_1802dbac0)(), pfVar1 = (float *)(*(s64 *)(lVar4 + 0xa8) + 4),
        *pfVar1 <= 100.0f && *pfVar1 != 100.0f)) {
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    lVar4 = (s64)(*(s64 *)(lVar4 + 0xa8));
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    if (*(float *)(lVar4 + 4) == *(float *)(lVar5 + 0xe50)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x2a0001);
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_18058a1f0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    }
  }
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) >> 0x1d & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) >> 0x1c & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0))
  {
    ((u64(*)(u32))ext::FUN_180170830)(0x2a0003);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_18058a0c0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2c4[]; void FUN_180437940(); }
// FUNCTION: MAIN 0x18058b030
extern "C" u8 FUN_18058b030()
{
  u32 uVar1;
  u32 *puVar2;
  u64 uVar3;
  puVar2 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x201));
  uVar1 = (u32)(*puVar2);
  uVar3 = (u64)((u64)(uVar1 >> 0x13));
  if (((((((uVar1 >> 0x13 & 1) != 0) || (((*(u32*)ext::DAT_180b6b2c4) >> 0x1d & 1) == 0)) &&
        ((uVar3 = (u64)(uVar1 >> 0x12), (uVar1 >> 0x12 & 1) != 0 ||
         (((*(u32*)ext::DAT_180b6b2c4) >> 0x1c & 1) == 0)))) &&
       ((uVar3 = (u64)(uVar1 >> 0x11), (uVar1 >> 0x11 & 1) != 0 ||
        (((*(u32*)ext::DAT_180b6b2c4) >> 0x1a & 1) == 0)))) &&
      ((uVar3 = (u64)(uVar1 >> 0xf), (uVar1 >> 0xf & 1) != 0 ||
       (((*(u32*)ext::DAT_180b6b2c4) >> 0x19 & 1) == 0)))) &&
     (((uVar1 >> 0x10 & 1) != 0 || (((*(u32*)ext::DAT_180b6b2c4) >> 0x1b & 1) == 0)))) {
    return (u8)((u64)((uVar1 >> 0x17) << 8));
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b72fb0[]; extern u8 DAT_180b72fb8[]; void FUN_1801710e0(); }
// FUNCTION: MAIN 0x18058b0b0
extern "C" void FUN_18058b0b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((*(u64*)ext::DAT_180b72fb0)));
  ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x8bc), 0xfff7ffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1d & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x8bc), 0x40000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1c & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8bc), 0x20000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1b & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8bc), 0x10000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x1a & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8bc), 0x8000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (((*(u32*)ext::DAT_180b6b2c4) >> 0x19 & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8bc), 0x4000000);
  }
  (*(u64*)ext::DAT_180b72fb8) = 0;
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_18058b270(); }
// FUNCTION: MAIN 0x18058b490
extern "C" void FUN_18058b490(u16 param_1)
{
  u64 xo_RAX;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0x60, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058b270)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058b270)();
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18058a870(); }
// FUNCTION: MAIN 0x18058b550
extern "C" void FUN_18058b550(u16 param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 xo_RAX;
  u64 xo_RAX_00;
  s64 lVar4;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058a870)), 0, 0x20c0001, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0x60, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_00), 0, (u64)((u8 *)0x0), (float)(0.0f), 0x60, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18058a870)), (int)(uVar3)));
  plVar1[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1801989f0(); void FUN_1802dfe00(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad790(); }
// FUNCTION: MAIN 0x18058b8b0
extern "C" void FUN_18058b8b0()
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(s64))ext::FUN_1804ad790)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x1f, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x11)), 0xffffffffffffffff);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x60, '\0');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66658[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18058c090
extern "C" void FUN_18058c090()
{
  u64 uVar1;
  s64 *plVar2;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffffb);
  uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x1a, 0, 0, 0, 0);
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(983.5f), (float)(1163.68f), (float)(-1961.8f), -2.1467549800872803f);
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; void FUN_180169ec0(); void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18058c2c0(); }
// FUNCTION: MAIN 0x18058c1e0
extern "C" void FUN_18058c1e0()
{
  int iVar1;
  u16 uVar2;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058c2c0)), 0, 0xffffffff, 1);
  if (iVar1 == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8dc) & 0x100) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x2c0017);
      uVar2 = (u16)(0x1003);
    }
    else {
      uVar2 = (u16)(0x1004);
    }
  }
  else {
    uVar2 = (u16)(0x1005);
    if (iVar1 != 8) {
      uVar2 = (u16)(0x1006);
    }
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058c2c0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c8b90[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804a6660(); }
// FUNCTION: MAIN 0x18058c2c0
extern "C" void FUN_18058c2c0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  s64 *plVar8;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8dc) & 0x200) == 0) {
    iVar4 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                      ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
    if (-1 < iVar4) {
      uVar5 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
      plVar8 = (s64 *)((s64 *)((s64)iVar4 * 0x70 + *(s64 *)(puVar3 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
      if (plVar8[3] != 0) {
        plVar8[3] = 0;
      }
      lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807c8b90)), (int)(uVar5)));
      plVar8[3] = lVar7;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar8));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
    lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x8dc), 0x200);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18058c4b0(); }
// FUNCTION: MAIN 0x18058c3f0
extern "C" void FUN_18058c3f0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058c4b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xf7ffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18058c5d0(); }
// FUNCTION: MAIN 0x18058c4f0
extern "C" void FUN_18058c4f0()
{
  s64 *plVar1;
  u16 uVar2;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(2.0f), (float)(-12.0f), (float)(5709.0f), -0.0f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058c5d0)), 0, 0xffffffff, 1);
  uVar2 = (u16)(0x100a);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8dc) & 0x400) != 0) {
    uVar2 = (u16)(0x100b);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058c5d0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18058c5d0
extern "C" void FUN_18058c5d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8dc), 0x400);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18048c720(); void FUN_1804ad580(); void FUN_1804ad5d0(); void FUN_1804c0cd0(); void FUN_18058d040(); void FUN_18058d1c0(); }
// FUNCTION: MAIN 0x18058cd50
extern "C" void FUN_18058cd50()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 *plVar6;
  u64 xo_RAX;
  float fVar7;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x8dc), 0x40000);
  ((u64(*)(s64, u64))ext::FUN_1804c0cd0)((s64)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18058d1c0)));
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xefffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xf7ffffff);
  (*(u32*)ext::DAT_180b4eb54) = 5;
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x4a, 0);
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x22, 0));
  *(u32 *)(lVar5 + 0xd2c) = 0;
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
  fVar7 = (float)(*(float *)(lVar5 + 0xd2c) + 0.02f);
  *(float *)(lVar5 + 0xd2c) = fVar7;
  while (fVar7 <= 1.0f) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
    fVar7 = (float)(*(float *)(lVar5 + 0xd2c) + 0.02f);
    *(float *)(lVar5 + 0xd2c) = fVar7;
  }
  *(u32 *)(lVar5 + 0xd2c) = 0x3f800000;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000);
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(1113.0f), (float)(1159.1f), (float)(-1847.99f), -1.5707963705062866f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058d040)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x6b);
  ((u64(*)(s64))ext::FUN_1804ad5d0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b42ac))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058d040)();
  return;
}

namespace ext { extern u8 DAT_18067d590[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18058e610(); }
// FUNCTION: MAIN 0x18058e4e0
extern "C" void FUN_18058e4e0()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(359.0f), (float)(175.5f), (float)(-1119.0f), -1.5707963705062866f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d590))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058e610)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4b00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18058e770(); }
// FUNCTION: MAIN 0x18058e640
extern "C" void FUN_18058e640()
{
  s64 *plVar1;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(54.0f), (float)(690.5f), (float)(-898.0f), 0.03490658476948738f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4b00))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058e770)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1011, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_1806b4880[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18058e9a0(); }
// FUNCTION: MAIN 0x18058e7a0
extern "C" void FUN_18058e7a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  u64 xo_RAX;
  u64 xo_RAX_00;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(0.0f), (float)(690.5f), (float)(-35.21f), 0.0f);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4880))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18058e9a0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(0.0f), (float)(690.5f), (float)(-114.21f), 0.0f);
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b487c))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_00), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x8fc), 0x4000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xdc);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1013, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18058e9a0)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c8c30[]; extern u8 DAT_1807c8df8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b72fe0[]; extern u8 DAT_180b72fe8[]; void FUN_180133280(); void FUN_180170cf0(); void FUN_1801989f0(); void FUN_18020b1e0(); void FUN_180214440(); void FUN_1802168a0(); void FUN_18033f420(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18045ae30(); void FUN_1804927f0(); void FUN_180495090(); void FUN_1804afdc0(); void FUN_18058de50(); }
// FUNCTION: MAIN 0x18058eac0
extern "C" void FUN_18058eac0()
{
  D2Buf<152> d2fr_98_b;
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  u32 in_stack_ffffffffffffff5c;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_98_b.w + 48);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_98_b.w + 56);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_98_b.w + 64);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_98_b.w + 72);
  u32 &local_4c = *(u32 *)((u8 *)d2fr_98_b.w + 76);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_98_b.w + 80);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_98_b.w + 96);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_98_b.w + 112);
  u8 &local_24 = *(u8 *)((u8 *)d2fr_98_b.w + 116);
  u16 &local_22 = *(u16 *)((u8 *)d2fr_98_b.w + 118);
  u64 &local_20 = *(u64 *)((u8 *)d2fr_98_b.w + 120);
  in_stack_ffffffffffffff5c = (D2_TYPEOF(in_stack_ffffffffffffff5c))((u32)(0));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807c8c30)));
  (*(u64*)ext::DAT_180b72fe0) = (D2_TYPEOF((*(u64*)ext::DAT_180b72fe0)))(((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1));
  (*(u64*)ext::DAT_180b72fe8) = (D2_TYPEOF((*(u64*)ext::DAT_180b72fe8)))((char *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) != 0) {
    ((u64(*)(s64, char, char *))ext::FUN_18033f420)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), '\x01', (char *)((*(u64*)ext::DAT_180b72fe8)));
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) != 0) {
    ((u64(*)(s64, char, char *))ext::FUN_18033f420)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8)), '\x01', (char *)((*(u64*)ext::DAT_180b72fe8) + 1));
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8) != 0) {
    ((u64(*)(s64))ext::FUN_18020b1e0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8)));
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) != 0) {
    ((u64(*)(s64, int))ext::FUN_1802168a0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0)), 5);
    ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x60b, 0);
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8) != 0) {
    ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8)), 0x2d000b, -1, 0x13, -2, -2);
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) != 0) {
    ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0)), 0x2d000c, -1, 0x13, -2, -2);
  }
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18058de50)), 0);
  puVar1 = (D2_TYPEOF(puVar1))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar2 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  if (-1 < iVar2) {
    uVar3 = (D2_TYPEOF(uVar3))((u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20)));
    plVar5 = (D2_TYPEOF(plVar5))((s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28))));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    if (plVar5[3] != 0) {
      plVar5[3] = (D2_TYPEOF(plVar5[3]))(0);
    }
    lVar4 = (D2_TYPEOF(lVar4))((s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804927f0)), (u64)(((u8 *)ext::DAT_1807c8df8)), (int)(uVar3))));
    plVar5[3] = (D2_TYPEOF(plVar5[3]))(lVar4);
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8fc) & 0x100000) == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    local_68 = (D2_TYPEOF(local_68))((u64)(0x3f8000003f800000));
    uStack_60 = (D2_TYPEOF(uStack_60))((u64)(0x3f8000003f800000));
    local_58 = (D2_TYPEOF(local_58))((u64)(0x3f800000));
    local_50 = (D2_TYPEOF(local_50))((u32)(0));
    local_4c = (D2_TYPEOF(local_4c))((u32)(0xff0000ff));
    local_48 = (D2_TYPEOF(local_48))((u64)(0));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    local_28 = (D2_TYPEOF(local_28))((u32)(0));
    local_24 = (D2_TYPEOF(local_24))((u8)(0));
    local_22 = (D2_TYPEOF(local_22))((u16)(0));
    local_20 = (D2_TYPEOF(local_20))((u64)(0));
    local_50 = (D2_TYPEOF(local_50))((u32)(0x10));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 1, 0, (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x80)), 0xffffffffffffffff);
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x2000);
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 1);
  ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 4, 900);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8fc) & 0x20000000) != 0) {
    *(u8 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8) + 0xe36) = (D2_TYPEOF(*(u8 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8) + 0xe36)))(2);
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(3, 1);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802df660(); void FUN_1803f4af0(); }
// FUNCTION: MAIN 0x18058f440
extern "C" void FUN_18058f440()
{
  s64 lVar1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x91c) & 0x40000000) == 0) {
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x869, 0, 0));
    if ((lVar1 != 0) && (*(int *)(lVar1 + 0x10d8) < 0)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x2e0001);
      *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = 0;
      ((u64(*)(s64, u32, char))ext::FUN_1803f4af0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1, '\x01');
    }
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x91c) & 0x20000000) == 0) {
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x869, 1, 0));
    if ((lVar1 != 0) && (*(int *)(lVar1 + 0x10d8) < 0)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x2e0002);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x18058fea0
extern "C" float FUN_18058fea0(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x91c) & 0x800000) != 0) {
      *(u8 *)(param_1 + 0xe36) = 4;
      return (float)(xin_XMM0_Da);
    }
  }
  else if (cVar1 == '\x01') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x91c) & 0x800000) != 0) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
  }
  else {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x7e, (u64)(param_1), 0, 0, 0);
    }
    else if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return (float)(xin_XMM0_Da);
      }
      fVar2 = (float)(*(float *)(param_1 + 0xe14) + 50.0f);
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar2;
      *(u8 *)(param_1 + 0xe36) = 5;
      return (float)(fVar2);
    }
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 3.0f;
    xin_XMM0_Da = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (*(float *)(param_1 + 0xe14) + 50.0f < xin_XMM0_Da) {
      *(u8 *)(param_1 + 0xe36) = 4;
      return (float)(xin_XMM0_Da);
    }
  }
  return (float)(xin_XMM0_Da);
}
