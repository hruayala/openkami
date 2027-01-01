#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180530000_180540000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180530750
extern "C" void FUN_180530750()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x71c), 2);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x720), 0xdfffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x720), 0xbfffffff);
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = 0;
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1802db310(); void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804ad5d0(); }
// FUNCTION: MAIN 0x180530ce0
extern "C" void FUN_180530ce0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  d2cVec local_18;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0x10000000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xefffffff);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(988.0f), (float)(336.0f), (float)(-2758.0f), (float)(1.0f));
  lVar4 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0xb0c, (u64)(&local_18), (float)(5000.0f)));
  if (lVar4 != 0) {
    *(u32 *)(lVar4 + 0x10ec) = *(u32 *)(lVar4 + 0x10ec) & 0xefffffff;
  }
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 1, 0));
  *(u32 *)(lVar4 + 0xd20) = 0x3f800000;
  *(u32 *)(lVar4 + 0xd24) = 0x3f800000;
  *(u32 *)(lVar4 + 0xd28) = 0x3f800000;
  *(u32 *)(lVar4 + 0xd2c) = 0x3f800000;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfff7ffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffff7ff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x35c), 0x4000000);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffff7fff);
  ((u64(*)(s64))ext::FUN_1804ad5d0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  (*(u32*)ext::DAT_180b4eb54) = 5;
  uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 1, 0, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803f48d0(); void FUN_1804ad5a0(); }
// FUNCTION: MAIN 0x180531050
extern "C" void FUN_180531050()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\x01');
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 1, 0));
  *(u32 *)(lVar4 + 0xd2c) = 0;
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 9);
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = 0;
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = 0;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 2);
  (*(u32*)ext::DAT_180b4eb54) = 0x43;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180531230(); }
// FUNCTION: MAIN 0x180531150
extern "C" void FUN_180531150()
{
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180531230)), 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d594))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101f, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180531610(); }
// FUNCTION: MAIN 0x180531500
extern "C" void FUN_180531500()
{
  u64 xo_RAX;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180531610)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1003, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1805316c0(); }
// FUNCTION: MAIN 0x180531640
extern "C" void FUN_180531640()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805316c0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1004, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807bf710[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b71d4c[]; void FUN_18017c270(); void FUN_1801993f0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_180389440(); void FUN_180389620(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee110(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f3170(); void FUN_1803f4a20(); void FUN_180446490(); void FUN_18044ae30(); void FUN_18052edb0(); void FUN_180531260(); }
// FUNCTION: MAIN 0x180531820
extern "C" void FUN_180531820()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  s64 lVar7;
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000000);
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x35c), 0x8000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x35c), 0x800);
  (*(u16*)ext::DAT_180b71d4c) = 0;
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 1, 0);
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 2, 1);
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 3, 2);
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 4, 3);
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 5, 4);
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 6, 5);
  ((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0xb39, 7, 6);
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807bf710)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffdfff);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 1, 0);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  (*(u16*)ext::DAT_180b6b274) = 1000;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2000);
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x71c), 0x8000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 0x10000000);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x71c), 0x4000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 0x2000000);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x71c), 0x1000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 0x800000);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x71c), 0x400000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 0x200000);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x71c), 0x80000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 0x40000);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x380) & 0x80000) == 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xc);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xf);
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xc);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xf);
  }
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 4) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x71c), 0xf7ffffff);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x71c), 0xfbffffff);
    lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x71c), 0xfdffffff);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x71c), 0xfeffffff);
    lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x71c), 0xff7fffff);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x71c), 0xffdfffff);
    lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x71c), 0xffbfffff);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x71c), 0xfffbffff);
    ((u64(*)(u64))ext::FUN_180389620)((u64)(*(s64 *)
                   ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x58 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
                  (s64)(*(u32 **)ext::DAT_180b6b238)));
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) & 0x80000) == 0) {
    ((u64(*)(char, short))ext::FUN_180446490)('\0', 2);
  }
  else {
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 0);
  }
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x380) & 0x100000) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x71c), 0xfff7ffff);
    ((u64(*)())ext::FUN_180389440)();
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0, '\0');
  lVar7 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0, 0));
  *(u32 *)(lVar7 + 0xd2c) = 0;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\0');
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) & 0x2000) != 0) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\x01');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(1, '\x01');
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\x01');
  }
  (*(u16*)ext::DAT_180b6b274) = 1000;
  ((u64(*)(char, short))ext::FUN_180446490)('\x01', 0);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180531260)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(u32, char))ext::FUN_1802dfe60)(0xffffffff, '\x0f');
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18052edb0)), 0);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0) {
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xf, 3);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x40000) != 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) == 0)) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0xfa, '\0');
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b7a48[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180532850 { ~B_180532850() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180532850 : B_180532850 { ~D_180532850(); }; }
// FUNCTION: MAIN 0x180532850
d2eh::D_180532850::~D_180532850()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7a48);
  if ((u64 *)param_1[0x20f] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180417650(); void FUN_18044ae30(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180535900(); }
// FUNCTION: MAIN 0x180532fb0
extern "C" void FUN_180532fb0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 *plVar5;
  u32 *puVar6;
  u64 uVar7;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(1412.83f), (float)(651.5f), (float)(-2281.92f), (float)(1.0f));
  plVar4 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x73c), 0x20);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(1516.63f), (float)(651.5f), (float)(-2099.24f), -1.4800000190734863f);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(1477.47f), (float)(652.5f), (float)(-2095.54f), 1.659999966621399f);
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar4));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar4), 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180535900)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10df, 0, 0);
  uVar7 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int, u32, u64))ext::FUN_180417650)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8)), 4, 3, (u64)(CONCAT71((s64)((u64)uVar7 >> 8),1)));
  while (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) != 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180535900)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10e0, 0, 0);
  *(u32 *)((s64)plVar4 + 0xe34) = 0x204;
  puVar6 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  plVar4[0x1e7] =
       (s64)puVar6 + *(s64 *)((u64)puVar6[*puVar6] + 0xf0 + (s64)puVar6);
  puVar6 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  plVar4[0x1e8] =
       (s64)puVar6 + *(s64 *)((u64)puVar6[*puVar6] + 0xf8 + (s64)puVar6);
  *(u32 *)(plVar4 + 0x1ea) = 10;
  *(u32 *)(plVar4 + 0x1e9) = 0;
  *(u16 *)((s64)plVar4 + 0xf4c) = 0;
  *(u32 *)((s64)plVar4 + 0xf54) = 0x3f800000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(plVar4 + 0x20a)), (u64)(&local_18));
  *(u32 *)(plVar4 + 0x20c) = 0x3f000000;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10e1, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 4);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4b00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b238[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180482240(); void FUN_180536190(); }
// FUNCTION: MAIN 0x1805332c0
extern "C" void FUN_1805332c0()
{
  u32 uVar1;
  u32 uVar2;
  s64 *plVar3;
  u64 xo_RAX;
  s64 *plVar4;
  s64 lVar5;
  plVar3 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180536190)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar3), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104e, 0, 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4b00))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  D2_LOCKCAS2_OR(*(u32 *)(plVar3 + 0x23d), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)(plVar3 + 0x23d), 0x8000000);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(0.0f), (float)(0.0f), (float)(0.0f), 0.0f);
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(5999.55f), (float)(-10000.43f), (float)(-178.53f), 2.430000066757202f);
  *(u32 *)((s64)plVar3 + 0xe34) = 0x304;
  (**(code **)(*plVar3 + 0x70))(plVar3);
  plVar3[0x1e7] =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0xb0 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (**(code **)(*plVar3 + 0x70))(plVar3);
  lVar5 = (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0xb8 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238));
  *(u32 *)(plVar3 + 0x1ea) = 0;
  plVar3[0x1e8] = lVar5;
  *(u32 *)(plVar3 + 0x1e9) = 0;
  *(u16 *)((s64)plVar3 + 0xf4c) = 0;
  *(u32 *)((s64)plVar3 + 0xf54) = 0x3f800000;
  ((u64(*)(s64, s64))ext::FUN_1803f5e80)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (s64)((s64)plVar3));
  while (!D2Bit((*(u32*)ext::DAT_180b66574), 1)) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar3), 1);
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar3));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104f, 0, 0);
  ((u64(*)())ext::FUN_180536190)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805364d0(); }
// FUNCTION: MAIN 0x180533520
extern "C" void FUN_180533520()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805364d0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1058, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805364d0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180536840(); }
// FUNCTION: MAIN 0x1805335c0
extern "C" void FUN_1805335c0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180536840)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105d, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180536840)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180496f80(); void FUN_180534460(); void FUN_180535940(); }
// FUNCTION: MAIN 0x180533660
extern "C" void FUN_180533660()
{
  short sVar1;
  u64 uVar2;
  u16 uVar3;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x72));
  if (sVar1 != 0) {
    uVar3 = (u16)(0x1011);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x800000) == 0) {
      uVar3 = (u16)(0x100c);
    }
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180535940)), 0, 0xffffffff, 1);
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)())ext::FUN_180535940)();
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x740) & 0x20000000) == 0) {
    sVar1 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x77));
    if (sVar1 != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x1f0022);
      uVar3 = (u16)(0x1010);
      goto LAB_1805336d9;
    }
  }
  uVar3 = (u16)(0x100b);
LAB_1805336d9:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1801c9460(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_180536fe0(); }
// FUNCTION: MAIN 0x180533960
extern "C" void FUN_180533960()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  u16 uVar6;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x400) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x740) & 8) == 0) {
      uVar6 = (u16)(0x10a8);
    }
    else {
      uVar6 = (u16)(0x10a4);
      ((u64(*)(u32))ext::FUN_180170830)(0x1f003c);
    }
  }
  else {
    uVar6 = (u16)(0x10a7);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180536fe0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180536fe0)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180534460(); }
// FUNCTION: MAIN 0x1805342e0
extern "C" void FUN_1805342e0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10e3, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71d50[]; void FUN_1803ed010(); void FUN_1803ed0e0(); void FUN_1804379a0(); void FUN_1805342e0(); }
// FUNCTION: MAIN 0x180534370
extern "C" void FUN_180534370()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u32 *puVar4;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x8000) != 0) {
    return;
  }
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar4, 0xf7ffffff);
  lVar2 = (s64)((*(u64*)ext::DAT_180af8798));
  *(s64 *)((*(u64*)ext::DAT_180b71d50) + 0x1b0) = (*(u64*)ext::DAT_180af8798);
  if (lVar2 == 0) {
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 2);
    return;
  }
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_OR(*puVar4, 0x8000000);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 2, -1, '\x01', (u64)(((u64)ext::FUN_1805342e0)), 0, 0x10);
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802df660(); void FUN_1803ed0e0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180534ab0(); void FUN_180535320(); void FUN_18053a060(); }
// FUNCTION: MAIN 0x180534500
extern "C" void FUN_180534500()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x2000) == 0) {
    lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x85f, 0, 0));
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    if (lVar4 != 0) {
      ((u64(*)(s64))ext::FUN_18053a060)((s64)(lVar4));
      ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x18, 1);
      ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x17, 1);
      lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    }
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x73c), 0x2000);
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1f, -1, '\x01', (u64)(((u64)ext::FUN_180535320)), 0, 1);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x1000) == 0) {
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0xe, -1, '\0', (u64)(((u64)ext::FUN_180534ab0)), 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b276[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180534460(); }
// FUNCTION: MAIN 0x180534950
extern "C" void FUN_180534950()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  switch ((*(u8*)ext::DAT_180b6b276)) {
  case '\0':
    uVar2 = (u16)(0x1022);
    break;
  case '\x01':
    uVar2 = (u16)(0x1023);
    break;
  case '\x04':
    uVar2 = (u16)(0x1025);
    break;
  default:
    uVar2 = (u16)(0x1024);
    break;
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b276[]; void FUN_1803f48d0(); void FUN_180534690(); void FUN_1805347e0(); void FUN_180534950(); }
// FUNCTION: MAIN 0x180534a40
extern "C" void FUN_180534a40()
{
  if ((*(u16*)ext::DAT_180b6b248) != 0xe00) {
    if ((*(u16*)ext::DAT_180b6b248) == 0xe01) {
      ((u64(*)())ext::FUN_180534950)();
    }
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  if (((*(u8*)ext::DAT_180b6b276) & 0x10) != 0) {
    ((u64(*)())ext::FUN_1805347e0)();
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  ((u64(*)())ext::FUN_180534690)();
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b71d50[]; void FUN_180170cf0(); void FUN_1801989f0(); void FUN_1802dfe00(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804379a0(); void FUN_180534e30(); }
// FUNCTION: MAIN 0x180535190
extern "C" void FUN_180535190()
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  u8 *puVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  s64 lVar8;
  u8 bVar9;
  u64 uVar10;
  u64 uVar11;
  int iVar12;
  u64 uVar13;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  uVar10 = (u64)(0);
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0))
     && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x10000000) == 0)) {
    uVar7 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 0x18, 0, 1));
    ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), (int)((u32)((char)uVar7 != '\0')));
    uVar11 = (u64)(uVar10);
    uVar13 = (u64)(uVar10);
    do {
      lVar8 = (s64)(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
      iVar12 = (int)((int)uVar13);
      bVar9 = (u8)((u8)uVar13 & 0x1f);
      lVar2 = (s64)((uVar13 >> 5) * 4);
      if ((*(u32 *)(lVar2 + lVar8) & 0x80000000U >> bVar9) == 0) {
        if ((*(u32 *)((*(u64*)ext::DAT_180b71d50) + 0x60 + uVar10) & 0x300) != 0) {
          lVar8 = (s64)(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
          puVar1 = (u32 *)((u32 *)(lVar2 + lVar8));
          do {
            uVar3 = (u32)(*puVar1);
          } while (!D2_CAS(&(*puVar1), 0x80000000U >> bVar9 | uVar3, uVar3));
          ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)(iVar12 + 0x20), '\0');
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, (int)(iVar12 + 2), 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
        }
      }
      else {
        uVar11 = (u64)((u64)((int)uVar11 + 1));
      }
      puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if ((int)uVar11 == 4) {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(((u64)ext::FUN_180534e30)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar6));
      }
      uVar13 = (u64)((u64)(iVar12 + 1U));
      uVar10 = (u64)(uVar10 + 0x68);
    } while (iVar12 + 1U < 4);
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180535460(); }
// FUNCTION: MAIN 0x180535320
extern "C" void FUN_180535320()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  u16 uVar6;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x40) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x73c), 0x40);
    uVar6 = (u16)(0x10e6);
  }
  else {
    uVar6 = (u16)(0x10e7);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180535460)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(0.0f), (float)(693.82f), (float)(-3125.56f), -3.140000104904175f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180535460
extern "C" void FUN_180535460()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(0.0f), (float)(693.82f), (float)(-3125.56f), -3.140000104904175f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1805355e0(); }
// FUNCTION: MAIN 0x180535550
extern "C" void FUN_180535550()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805355e0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10e8, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1805355e0)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_180534460(); }
// FUNCTION: MAIN 0x180535940
extern "C" void FUN_180535940()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u16 uVar4;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100d, 0, 0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar4 = (u16)(0x100e);
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x73c), 0x1000000);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x72, -1);
  }
  else {
    uVar4 = (u16)(0x100f);
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x73c), 0x800000);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180535c30(); }
// FUNCTION: MAIN 0x180535a70
extern "C" void FUN_180535a70(int param_1)
{
  D2Buf<24> d2fr_18_b;
  u64 uVar1;
  u8 auStackY_48 [32];
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_18_b.w + 8);
  local_18 = (u32)(0x10181013);
  local_14 = (u32)(0x1026101e);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180535c30)), (u64)((s64)param_1), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)((s64)&local_18 + (s64)param_1 * 2)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(int))ext::FUN_180535c30)((int)(param_1));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180535f20(); }
// FUNCTION: MAIN 0x180535e80
extern "C" void FUN_180535e80()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x17);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180535f20)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10db, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180535f20)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c5250[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_180313ff0(); void FUN_1803ee0a0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180535f20
extern "C" void FUN_180535f20()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(0.0f), (float)(694.0f), (float)(-698.5f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x17);
  ((u64(*)(char *, char, char))ext::FUN_180313ff0)((char *)(((u8 *)ext::DAT_1809c5250)), -1, '\0');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed010(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180536350(); }
// FUNCTION: MAIN 0x180536270
extern "C" void FUN_180536270()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180536350)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1054, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x12);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180536680(); }
// FUNCTION: MAIN 0x1805365b0
extern "C" void FUN_1805365b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x740), 0x400000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180536680)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105b, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180536680)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180536b50(); }
// FUNCTION: MAIN 0x180536ad0
extern "C" void FUN_180536ad0(u32 param_1)
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180536b50)), (u64)(param_1), 0x2000001, 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1062, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64))ext::FUN_180536b50)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b4afc[]; extern u8 DAT_1806b510c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180534460(); }
// FUNCTION: MAIN 0x180536c30
extern "C" void FUN_180536c30()
{
  u64 xo_RAX;
  s64 *plVar1;
  u8 *puVar2;
  puVar2 = (u8 *)(((u8 *)ext::DAT_1806b510c));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x740) & 0x2000000) != 0) {
    puVar2 = (u8 *)(((u8 *)ext::DAT_1806b4afc));
  }
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(puVar2)));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(6182.82f), (float)(-10001.25f), (float)(-331.69f), -3.140000104904175f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1052, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804965d0(); void FUN_180534460(); }
// FUNCTION: MAIN 0x180536fe0
extern "C" void FUN_180536fe0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u16 uVar4;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10a9, 0, 0);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar4 = (u16)(0x10a5);
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x73c), 0x800);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x60, -1);
  }
  else {
    uVar4 = (u16)(0x10a6);
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x73c), 0x400);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1801bd480(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180534460(); }
// FUNCTION: MAIN 0x180537120
extern "C" void FUN_180537120()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 uVar5;
  s64 *plVar6;
  u64 xo_RAX_00;
  u32 uVar7;
  u16 uVar8;
  xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
  uVar7 = (u32)(0x13);
  if ((xo_RAX & 1) == 0) {
    uVar7 = (u32)(0x14);
  }
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(uVar7), 0));
  *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 0x310) = uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x748) & 0x40000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x748), 0x40000000);
    uVar8 = (u16)(0x10b4);
  }
  else {
    uVar8 = (u16)(0x10b5);
  }
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(0.0f), (float)(686.24f), (float)(-2919.16f), -3.140000104904175f);
  uVar5 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(uVar5));
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d594))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_00), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180534460)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1801bd480(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805376c0(); void FUN_1805376f0(); }
// FUNCTION: MAIN 0x1805372c0
extern "C" void FUN_1805372c0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  u64 xo_RAX;
  u64 uVar7;
  s64 *plVar8;
  u64 xo_RAX_00;
  u16 uVar9;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) != 0) {
    uVar4 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar8 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    *(u8 *)(plVar8[3] + 0xc) = 0;
    lVar6 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805376f0)), (int)(uVar4)));
    plVar8[3] = lVar6;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
    ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar8));
  }
  xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
  uVar4 = (u32)(0x13);
  if ((xo_RAX & 1) == 0) {
    uVar4 = (u32)(0x14);
  }
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(uVar4), 0));
  *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 0x310) = uVar7;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x748) & 0x40000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x748), 0x40000000);
    uVar9 = (u16)(0x10b6);
  }
  else {
    uVar9 = (u16)(0x10b7);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x4000) != 0) {
      uVar9 = (u16)(0x10ba);
    }
  }
  plVar8 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar8), (float)(0.0f), (float)(686.24f), (float)(-2919.16f), -3.140000104904175f);
  uVar7 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(uVar7));
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d594))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_00), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805376c0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1801bd480(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805376c0(); void FUN_1805376f0(); }
// FUNCTION: MAIN 0x1805374d0
extern "C" void FUN_1805374d0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  u64 xo_RAX;
  u64 uVar7;
  s64 *plVar8;
  u64 xo_RAX_00;
  u16 uVar9;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) != 0) {
    uVar4 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar8 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    *(u8 *)(plVar8[3] + 0xc) = 0;
    lVar6 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805376f0)), (int)(uVar4)));
    plVar8[3] = lVar6;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
    ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar8));
  }
  xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
  uVar4 = (u32)(0x13);
  if ((xo_RAX & 1) == 0) {
    uVar4 = (u32)(0x14);
  }
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(uVar4), 0));
  *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 0x310) = uVar7;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x748) & 0x20000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x748), 0x20000000);
    uVar9 = (u16)(0x10b9);
  }
  else {
    uVar9 = (u16)(0x10ba);
  }
  plVar8 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar8), (float)(0.0f), (float)(686.24f), (float)(-2919.16f), -3.140000104904175f);
  uVar7 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(uVar7));
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d594))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_00), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805376c0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801bd480(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_180439d60(); void FUN_180482240(); void FUN_180537830(); }
// FUNCTION: MAIN 0x1805376f0
extern "C" void FUN_1805376f0()
{
  u64 xo_RAX;
  s64 *plVar1;
  u32 *puVar2;
  u32 uVar3;
  xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
  uVar3 = (u32)(0x13);
  if ((xo_RAX & 1) == 0) {
    uVar3 = (u32)(0x14);
  }
  plVar1 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)(uVar3), 0));
  *(s64 **)((*(u8 **)ext::DAT_18079bef8) + 0x310) = plVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180537830)), 0, 0xffffffff, 0);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10b8, 0, 0);
  *(u32 *)((s64)plVar1 + 0xe34) = 0x104;
  puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
  plVar1[0x1e7] =
       (s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2b8 + (s64)puVar2);
  (**(code **)(*plVar1 + 0x70))(plVar1);
  plVar1[0x1e8] = 0;
  *(u32 *)(plVar1 + 0x1ea) = 0;
  *(u32 *)(plVar1 + 0x1e9) = 0;
  *(u16 *)((s64)plVar1 + 0xf4c) = 0;
  *(u32 *)((s64)plVar1 + 0xf54) = 0x3f800000;
  ((u64(*)(s64, s64))ext::FUN_1803f5e80)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (s64)((s64)plVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', (u64)(((u64)ext::FUN_180537830)), 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)())ext::FUN_180537830)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803edf40(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805381a0(); }
// FUNCTION: MAIN 0x180537f30
extern "C" void FUN_180537f30(u16 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x11e8), 0x2000000);
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(lVar3 + 0x1070), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x4000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805381a0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar3), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805381a0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c1830[]; extern u8 DAT_1807c1834[]; extern u8 DAT_1807c1838[]; extern u8 DAT_1807c183c[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804aed00(); void FUN_1804aed10(); void FUN_1805387d0(); }
// FUNCTION: MAIN 0x1805386c0
extern "C" void FUN_1805386c0(u32 param_1)
{
  s64 *plVar1;
  s64 lVar2;
  lVar2 = (s64)((u64)param_1 * 0x10);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  ((u64(*)(s64, float, float))ext::FUN_1804aed10)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), (float)(-10.0f), (float)(250.0f));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805387d0)), 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(*(float *)(((u8 *)ext::DAT_1807c1830) + lVar2)), (float)(*(float *)(((u8 *)ext::DAT_1807c1834) + lVar2)), (float)(*(float *)(((u8 *)ext::DAT_1807c1838) + lVar2)), *(float *)(((u8 *)ext::DAT_1807c183c) + lVar2));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10d4, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_1804aed00)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180539a90
extern "C" void FUN_180539a90(s64 param_1, u32 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2)));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(uVar1), 0, 5, 1.0f, 0.0f, 0);
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180539e10
extern "C" void FUN_180539e10(s64 param_1, u32 param_2)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2)));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar1), 0, 5, (float)(1.0f), (float)(0.0f), 0);
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u32 *)(param_1 + 0x1074) = 1;
  *(u8 *)(param_1 + 0x1070) = 0;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180539e90
extern "C" void FUN_180539e90(s64 param_1)
{
  s64 lVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  lVar1 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, u64, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar1), 0, 0, (float)(0.0f), (u64)((u64)in_stack_ffffffffffffffe4 << 0x20), 0);
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u8 *)(param_1 + 0x1070) = 0;
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18053a000
extern "C" void FUN_18053a000(s64 param_1, u32 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2)));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(uVar1), 0, 5, 1.0f, 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18053a060
extern "C" void FUN_18053a060(s64 param_1)
{
  s64 lVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  lVar1 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, u64, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar1), 0, 0, (float)(0.0f), (u64)((u64)in_stack_ffffffffffffffe4 << 0x20), 4);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c18c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d68[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180543710(); }
// FUNCTION: MAIN 0x18053a200
extern "C" void FUN_18053a200()
{
  s64 lVar1;
  u8 bVar2;
  u16 uVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  u32 uVar7;
  u32 uVar8;
  u64 uVar9;
  u32 *puVar10;
  u32 *puVar11;
  puVar11 = (u32 *)((u32 *)0x0);
  puVar10 = (u32 *)(((u8 *)ext::DAT_1807c18c0));
  lVar5 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x318));
  uVar7 = (u32)(0);
  bVar2 = (u8)(*(u8 *)(lVar5 + 0xe38));
  do {
    if (*puVar10 == (u32)bVar2) {
      puVar11 = (u32 *)((u32 *)&(*(u64*)ext::DAT_1807c18c0) + (u64)uVar7 * 4);
      break;
    }
    uVar7 = (u32)(uVar7 + 1);
    puVar10 = (u32 *)(puVar10 + 4);
  } while (uVar7 < 8);
  uVar9 = (*(u8 *)((*(u64*)ext::DAT_180b71d68) + 9) < 3) ? ((u64)((u64)*(u8 *)((*(u64*)ext::DAT_180b71d68) + 9))) : ((u64)(3));
  uVar3 = (u16)(*(u16 *)((s64)puVar11 + uVar9 * 2 + 4));
  uVar7 = (u32)(puVar11[3] & 0xffff);
  lVar1 = (u64)((u32)puVar11[3] >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0) + (u64)(uVar7 >> 5) * 4
  ;
  do {
    uVar4 = (u32)(*(u32 *)(lVar1 + 0x35c));
    puVar10 = (u32 *)((u32 *)(lVar1 + 0x35c));
  } while (!D2_CAS(&(*puVar10), 0x80000000U >> ((u8)uVar7 & 0x1f) | uVar4, uVar4));
  lVar6 = (s64)((*(u64*)ext::DAT_180b71d68));
  *(char *)((*(u64*)ext::DAT_180b71d68) + 9) = *(char *)((*(u64*)ext::DAT_180b71d68) + 9) + '\x01';
  if ((bVar2 == 0xc) || (bVar2 == 0xf)) {
    *(char *)(lVar6 + 8) = *(char *)(lVar6 + 8) + '\x01';
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180543710)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180542470(); }
// FUNCTION: MAIN 0x18053a4a0
extern "C" void FUN_18053a4a0()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x80000) != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x8000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x200050);
      ((u64(*)(u16))ext::FUN_180542470)(0x1027);
      return;
    }
    ((u64(*)(u16))ext::FUN_180542470)(0x1028);
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x10000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x20004f);
    ((u64(*)(u16))ext::FUN_180542470)(0x1025);
    return;
  }
  ((u64(*)(u16))ext::FUN_180542470)(0x1026);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180540190(); }
// FUNCTION: MAIN 0x18053a530
extern "C" void FUN_18053a530()
{
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x8000) != 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 2) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x20005e);
      ((u64(*)(u16))ext::FUN_180540190)(0x103c);
      return;
    }
    ((u64(*)(u16))ext::FUN_180540190)(0x103d);
    return;
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 4) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x20005d);
    ((u64(*)(u16))ext::FUN_180540190)(0x103a);
    return;
  }
  ((u64(*)(u16))ext::FUN_180540190)(0x103b);
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c5310[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_180170830(); void FUN_1803ed200(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804379a0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481b20(); void FUN_18053d110(); void FUN_18053e000(); void FUN_180545050(); void FUN_180546410(); }
// FUNCTION: MAIN 0x18053a5c0
extern "C" void FUN_18053a5c0()
{
  s64 *plVar1;
  u8 *puVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  s64 lVar6;
  u64 uVar7;
  u32 *puVar8;
  u16 uVar9;
  d2cVec local_18;
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0)));
  uVar7 = (D2_TYPEOF(uVar7))((u64)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(lVar6 + 0xa8)))));
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(u64, float))ext::FUN_18053e000)((u64)(uVar7), (float)(150.0f))));
  puVar8 = (D2_TYPEOF(puVar8))((u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)))));
  if (((*puVar8 >> 0x1b & 1) == 0) && (lVar6 != 0)) {
    cVar4 = (D2_TYPEOF(cVar4))((char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar6 + 0xa8)), (u32)((*(u32*)ext::DAT_1807c5310)))));
    lVar3 = (D2_TYPEOF(lVar3))((s64)((*(u64*)ext::DAT_180b71d60)));
    if (cVar4 != '\0') {
      *(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220) = (D2_TYPEOF(*(u32 **)((*(u64*)ext::DAT_180b71d60) + 0x220)))(((u8 *)ext::DAT_1807c5310));
      *(s64 *)(lVar3 + 0x230) = (D2_TYPEOF(*(s64 *)(lVar3 + 0x230)))(lVar6);
      ((u64(*)(u32))ext::FUN_180170830)(0x200033);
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
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x768) & 0x400) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x200075);
    uVar9 = (D2_TYPEOF(uVar9))((u16)(0x1058));
  }
  else {
    uVar9 = (D2_TYPEOF(uVar9))((u16)(0x1059));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180541ab0(); }
// FUNCTION: MAIN 0x18053a7d0
extern "C" void FUN_18053a7d0()
{
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x80) != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x770) & 0x200000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x2000aa);
      ((u64(*)(u16))ext::FUN_180541ab0)(0x10cd);
      return;
    }
    ((u64(*)(u16))ext::FUN_180541ab0)(0x10ce);
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x770) & 0x400000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x2000a9);
    ((u64(*)(u16))ext::FUN_180541ab0)(0x10cb);
    return;
  }
  ((u64(*)(u16))ext::FUN_180541ab0)(0x10cc);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_1805406e0(); }
// FUNCTION: MAIN 0x18053a9a0
extern "C" void FUN_18053a9a0()
{
  char cVar1;
  char cVar2;
  short sVar3;
  u64 uVar4;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar5;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar5 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  cVar2 = (char)('\0');
  cVar1 = (char)(((u64(*)(s64 *, u32))ext::FUN_180436450)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x31));
  if (cVar1 == '\0') {
    uVar4 = (u64)(0x1160);
    ((u64(*)(s64 *, u32))ext::FUN_180436980)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x31);
    sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcd));
    if (sVar3 == 0) {
      cVar2 = (char)(((s64(*)(s64 *))ext::FUN_180436700)((s64 *)(((u8 *)ext::DAT_180b205c0))));
      if (cVar2 == '\x01') {
        ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcd, 1);
      }
    }
  }
  else {
    uVar4 = (u64)(0x1161);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805406e0)), (u64)(cVar2), (u32)(CONCAT44(uVar5,0xffffffff)), 1);
  uVar5 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar4), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar5,0xffffffff)), 1);
  ((u64(*)(char))ext::FUN_1805406e0)((char)(cVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804af670(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x18053aaa0
extern "C" void FUN_18053aaa0()
{
  u64 uVar1;
  u64 uVar2;
  u16 uVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xb, 0));
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  if ((char)uVar2 == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x76c) & 0x200000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x20008a);
      uVar3 = (u16)(0x1185);
    }
    else {
      ((u64(*)(u32))ext::FUN_1801707c0)(0x20008a);
      uVar3 = (u16)(0x1186);
    }
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x76c) & 0x400000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x200089);
    uVar3 = (u16)(0x1183);
  }
  else {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x200089);
    uVar3 = (u16)(0x1184);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180457400(); void FUN_1804574b0(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x18053ad80
extern "C" void FUN_18053ad80()
{
  int iVar1;
  u64 uVar2;
  u64 uVar3;
  u16 uVar4;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xc, 0));
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_180457400)((u64)((*(u8 **)ext::DAT_1807aa0a0)), 2));
  iVar1 = (int)(((u32(*)(u64, int))ext::FUN_1804574b0)((u64)((*(u8 **)ext::DAT_1807aa0a0)), 2));
  if ((int)uVar3 == 0) {
    uVar4 = (u16)(0x1092);
  }
  else if ((int)uVar3 == iVar1) {
    ((u64(*)(u32))ext::FUN_180170830)(0x200016);
    uVar4 = (u16)(0x1095);
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x9e, 1);
  }
  else {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x76c) & 0x10000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x20008f);
      uVar4 = (u16)(0x1093);
    }
    else {
      uVar4 = (u16)(0x1094);
    }
    ((u64(*)(u32))ext::FUN_180170830)(0x200003);
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), 0, 0);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x200) != 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1096, 0, 0);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805419c0(); }
// FUNCTION: MAIN 0x18053aed0
extern "C" void FUN_18053aed0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xf, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805419c0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10a3, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805419c0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x18053af70
extern "C" void FUN_18053af70()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x10, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x4000000);
  uVar5 = (u32)(((u32(*)(short))ext::FUN_18043a730)(0x32));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar6), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1018, 0, 0);
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar6 + 0xa8)), '\0', (int)(uVar5));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1019, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71d60[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18053d110(); }
// FUNCTION: MAIN 0x18053bd70
extern "C" void FUN_18053bd70()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  *(u32 *)((*(u8 **)ext::DAT_18079bef8) + 0x2cc) = 0x14 - (u32)*(u8 *)((*(u64*)ext::DAT_180b71d60) + 0x250);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d110)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x112c, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180540050(); }
// FUNCTION: MAIN 0x18053c020
extern "C" void FUN_18053c020()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u64 uVar6;
  u16 uVar7;
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x774), 0x1000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x40) == 0) {
    uVar7 = (u16)(0x1178);
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x764), 0x40);
  }
  else {
    uVar7 = (u16)(0x1174);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x20) != 0) {
      uVar7 = (u16)(0x1177);
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180540050)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar6), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180540050)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_18053e0b0(); }
// FUNCTION: MAIN 0x18053c150
extern "C" void FUN_18053c150()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  u16 uVar6;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  uVar6 = ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x764) & 0x10) != 0) ? ((u16)(0x117d)) : ((u16)(0x117a));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053e0b0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18053e0b0)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180541f40(); }
// FUNCTION: MAIN 0x18053c330
extern "C" void FUN_18053c330()
{
  s64 *plVar1;
  u16 uVar2;
  plVar1 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x15, 0));
  uVar2 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x800000) != 0) ? ((u16)(0x11a7)) : ((u16)(0x11a4));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar1), 0);
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180541f40)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180541f40)();
  return;
}

namespace ext { extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; void FUN_180198670(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804379a0(); void FUN_18043a730(); void FUN_180541c60(); void FUN_180541ea0(); }
// FUNCTION: MAIN 0x18053c400
extern "C" void FUN_18053c400()
{
  int iVar1;
  s64 lVar2;
  u32 *puVar3;
  s64 lVar4;
  u8 *pRVar5;
  s64 lVar6;
  u64 uVar7;
  u16 uVar8;
  u32 uVar9;
  short sVar10;
  code *pcVar11;
  u64 uVar12;
  s8 sVar13;
  s8 sVar14;
  u32 uVar15;
  u32 local_res8;
  lVar2 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x15, 0));
  local_res8 = (u32)(0xffffffff);
  uVar8 = (u16)(0x11ab);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 1, 2);
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  sVar10 = (short)(0);
  if (((*puVar3 >> 0x13 & 1) == 0) &&
     (sVar10 = 0, (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc) & 0x40000000) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x80000);
    uVar8 = (u16)(0x11ac);
    sVar10 = (short)(0x14);
  }
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*puVar3 >> 0x12 & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc) & 0x20000000) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x40000);
    uVar8 = (u16)(0x11ae);
    sVar10 = (short)(0x14);
  }
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*puVar3 >> 0xf & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc) & 0x4000000) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x8000);
    uVar8 = (u16)(0x11af);
    sVar10 = (short)(0x14);
  }
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*puVar3 >> 0x11 & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc) & 0x8000000) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x20000);
    uVar8 = (u16)(0x11b0);
    sVar10 = (short)(0x14);
  }
  lVar4 = (s64)(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*(u8 *)(lVar4 + 2) & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8bc) & 0x10000000) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x10000);
    uVar8 = (u16)(0x11b1);
    sVar10 = (short)(0x14);
  }
  uVar7 = (u64)(0);
  uVar9 = (u32)(0xc);
  uVar15 = (u32)(0xb);
  pRVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
  iVar1 = (int)(((s32(*)(u64))(*(void **)ext::DAT_1806712b0))((u64)(pRVar5)));
  sVar14 = (s8)(0xc);
  sVar13 = (s8)(0xd);
  if (iVar1 != 0) {
    uVar15 = (u32)(0xc);
    sVar13 = (s8)(0xc);
    uVar9 = (u32)(0xb);
    sVar14 = (s8)(0xd);
  }
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*puVar3 & 0x80000000U >> sVar14) == 0) ||
     (puVar3 = (u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))), uVar15 = uVar9,
     (*puVar3 & 0x80000000U >> sVar13) == 0)) {
    uVar7 = (u64)((u64)uVar15);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    if (uVar15 != 0) goto LAB_18053c6dc;
  }
  else {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    if ((*puVar3 >> 0xf & 1) == 0) {
      uVar7 = (u64)(0xd);
      goto LAB_18053c6dc;
    }
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    if ((*puVar3 >> 0x11 & 1) == 0) {
      uVar7 = (u64)(0xe);
      goto LAB_18053c6dc;
    }
    lVar6 = (s64)(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    if ((*(u8 *)(lVar6 + 2) & 1) == 0) {
      pRVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
      iVar1 = (int)(((s32(*)(u64))(*(void **)ext::DAT_1806712b0))((u64)(pRVar5)));
      uVar7 = (u64)((u64)((iVar1 != 0) + 0xf));
      goto LAB_18053c6dc;
    }
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x75c), 0x40000);
LAB_18053c6dc:
  if (sVar10 != 0) {
    local_res8 = (u32)(((u32(*)(short))ext::FUN_18043a730)((short)(sVar10)));
    uVar7 = (u64)(0);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x40000) == 0) {
    pcVar11 = (code *)(((u64)ext::FUN_180541ea0));
    uVar12 = (u64)(uVar7);
  }
  else {
    pcVar11 = (code *)(((u64)ext::FUN_180541c60));
    uVar12 = (u64)(0);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(pcVar11), (u64)(uVar12), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
  if (sVar10 != 0) {
    ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar2 + 0xa8)), '\0', (int)(local_res8));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x40000) == 0) {
    ((u64(*)(int))ext::FUN_180541ea0)((int)((int)uVar7));
  }
  else {
    ((u64(*)())ext::FUN_180541c60)();
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_18043a730(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1804965d0(); void FUN_180541080(); }
// FUNCTION: MAIN 0x18053c840
extern "C" void FUN_18053c840()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  uVar3 = (u32)(((u32(*)(short))ext::FUN_18043a730)(0x14));
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x75, -1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180541080)), 0, 0x2010001, 0);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ad, 0, 0);
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar4 + 0xa8)), '\0', (int)(uVar3));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180541080)), (int)(uVar3)));
  plVar1[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180436700(); void FUN_180436980(); void FUN_180482240(); void FUN_1804965d0(); void FUN_180496f80(); void FUN_1805423a0(); }
// FUNCTION: MAIN 0x18053ca90
extern "C" void FUN_18053ca90()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u8 bVar4;
  short sVar5;
  u32 uVar6;
  u64 uVar7;
  u64 uVar8;
  u16 uVar9;
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0x19, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  bVar4 = (u8)(0);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x770), 0x200);
  uVar8 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180436450)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x30));
  if ((char)uVar8 == '\0') {
    uVar9 = (u16)(0x11bf);
    ((u64(*)(s64 *, u32))ext::FUN_180436980)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x30);
    sVar5 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcd));
    if (sVar5 == 0) {
      uVar8 = (u64)(((s64(*)(s64 *))ext::FUN_180436700)((s64 *)(((u8 *)ext::DAT_180b205c0))));
      bVar4 = (u8)((u8)uVar8);
      if (bVar4 == 1) {
        ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcd, 1);
      }
    }
  }
  else {
    uVar9 = (u16)(0x11c0);
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar7), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805423a0)), (u64)((u64)bVar4), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(char))ext::FUN_1805423a0)((char)(bVar4));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18053d2e0(); }
// FUNCTION: MAIN 0x18053d160
extern "C" void FUN_18053d160(u32 param_1)
{
  u16 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d2e0)), (u64)((u64)param_1), 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  uVar1 = (param_1 != 0) ? ((u16)(0x10f1)) : ((u16)(0x10ed));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(int))ext::FUN_18053d2e0)((int)(param_1));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804b3be0(); void FUN_18053d160(); void FUN_18053d200(); }
// FUNCTION: MAIN 0x18053d2e0
extern "C" void FUN_18053d2e0(int param_1)
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  s64 lVar4;
  u16 uVar5;
  u8 bVar6;
  bVar6 = (u8)(0);
  uVar5 = (param_1 != 0) ? ((u16)(0x10f2)) : ((u16)(0x10ee));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    if (param_1 != 0) {
      uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
      plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
      *(u8 *)(plVar1[3] + 0xc) = 0;
      lVar4 = (s64)(((u8 *(*)(u64, u32, int))ext::FUN_1804b3be0)((u64)(((u64)ext::FUN_18053d160)), 0, (int)(uVar3)));
      plVar1[3] = lVar4;
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
      ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
      goto LAB_18053d3ad;
    }
    uVar5 = (u16)(0x10ef);
  }
  else {
    if (param_1 == 0) {
      uVar5 = (u16)(0x10f0);
      goto LAB_18053d3ad;
    }
    uVar5 = (u16)(0x10f3);
  }
  bVar6 = (u8)(1);
LAB_18053d3ad:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053d200)), (u64)((u64)bVar6), 0x2010001, 0);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(char))ext::FUN_18053d200)((char)(bVar6));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_180300ce0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804379a0(); void FUN_18053d8d0(); }
// FUNCTION: MAIN 0x18053db00
extern "C" void FUN_18053db00()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  u32 *puVar4;
  u64 uVar5;
  float fVar6;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7ef0));
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((((*puVar4 >> 0x1b & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x10000000) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) && (lVar2 != 0)) {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_180300ce0)((s64)(lVar2)));
    if ((char)uVar5 != '\0') {
      puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
      if ((*puVar4 >> 0x16 & 1) != 0) {
        fVar6 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(lVar2)));
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        if (fVar6 < 30.0f) {
          ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
          iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18053d8d0)), 0xffffffff));
          ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
          return;
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b71d60[]; void FUN_1801670f0(); void FUN_180170830(); void FUN_1801993f0(); void FUN_1803ee160(); void FUN_1804379a0(); void FUN_180446490(); void FUN_18044a160(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x18053de10
extern "C" void FUN_18053de10()
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*puVar3 >> 0x1d & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b71d60) + 0x198) >> 0xc & 1) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x20000000);
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 2, '\x01');
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((*(u64*)ext::DAT_180b71d60) + 0x148), 0x80000000);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x11c4);
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x50, 1);
    ((u64(*)(char, short))ext::FUN_180446490)('\x01', 4);
  }
  puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((*puVar3 >> 0x1c & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b71d60) + 0x200) >> 0xc & 1) != 0)) {
    puVar3 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar3, 0x10000000);
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 3, '\x01');
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)((*(u64*)ext::DAT_180b71d60) + 0x1b0), 0x80000000);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 0x11c4);
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x51, 1);
    ((u64(*)(char, short))ext::FUN_180446490)('\x01', 5);
  }
  if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 1) == 0) &&
      (puVar3 = (u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))), (*puVar3 >> 0x1d & 1) != 0)) &&
     (puVar3 = (u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))), (*puVar3 >> 0x1c & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x20001f);
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x13, 0);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_180169370(); }
// FUNCTION: MAIN 0x18053e000
extern "C" u64 FUN_18053e000(u8 *param_1, float param_2)
{
  D2Buf<56> d2fr_38_b;
  u64 uVar1;
  d2cVec *pcVar2;
  u32 uVar3;
  u64 uVar5;
  float fVar6;
  float fVar7;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  u64 uVar4;
  uVar4 = (u64)(0);
  fVar7 = (float)(param_2 * param_2);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  uVar5 = (u64)(uVar4);
  do {
    uVar1 = (u64)(((s64(*)(s64, int))ext::FUN_180169370)((s64)(((u8 *)ext::DAT_1808909c0)), (int)((int)uVar4)));
    if (uVar1 != 0) {
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_1), (u64)(local_28), (u64)(*(d2cVec **)(uVar1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_38), (u64)(pcVar2));
      fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_38)));
      if (fVar6 <= fVar7) {
        uVar5 = (u64)(uVar1);
        fVar7 = (float)(fVar6);
      }
    }
    uVar3 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar3);
  } while (uVar3 < 3);
  return (u64)(uVar5);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7f68[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_180300ce0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804379a0(); void FUN_18053eca0(); }
// FUNCTION: MAIN 0x18053ee40
extern "C" void FUN_18053ee40()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  u32 *puVar4;
  u64 uVar5;
  s64 lVar6;
  float fVar7;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7f68));
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  if (((((*puVar4 >> 0x1b & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x8000000) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) && (lVar2 != 0)) {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_180300ce0)((s64)(lVar2)));
    if ((char)uVar5 != '\0') {
      lVar6 = (s64)(((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
      if ((*(u8 *)(lVar6 + 3) & 1) != 0) {
        fVar7 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(lVar2)));
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        if (fVar7 < 30.0f) {
          ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
          iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18053eca0)), 0xffffffff));
          ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
          return;
        }
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801993f0(); void FUN_1802df660(); void FUN_18036d2d0(); void FUN_18036da70(); void FUN_18036dcb0(); void FUN_1803f48d0(); void FUN_1804379a0(); void FUN_180481b20(); void FUN_180542f90(); }
// FUNCTION: MAIN 0x18053ef80
extern "C" void FUN_18053ef80(char param_1)
{
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  s64 *plVar4;
  u32 *puVar5;
  u32 uVar6;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (param_1 == '\0') {
    uVar6 = (u32)(0);
    do {
      plVar4 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0xb2b, (char)((char)uVar6), 0));
      if (plVar4 != (s64 *)0x0) {
        ((u64(*)(s64))ext::FUN_18036da70)((s64)((s64)plVar4));
        (**(code **)(*plVar4 + 0x150))(plVar4);
        ((u64(*)(s64 *))ext::FUN_18036dcb0)((s64 *)(plVar4));
      }
      uVar6 = (u32)(uVar6 + 1);
    } while (uVar6 < 5);
    plVar4 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0xbb1, 0x18, 0));
    if (plVar4 != (s64 *)0x0) {
      (**(code **)(*plVar4 + 0x150))(plVar4);
      ((u64(*)(s64 *))ext::FUN_18036d2d0)((s64 *)(plVar4));
    }
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x75c), 0x10);
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 9, '\x01');
  }
  ((u64(*)())ext::FUN_180542f90)();
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  puVar5 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar5, 0xf7ffffff);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x75c), 0xff7fffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x75c), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_180228a20(); void FUN_180228a30(); void FUN_1802df660(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5e80(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180482240(); void FUN_18053fa80(); }
// FUNCTION: MAIN 0x18053fb50
extern "C" void FUN_18053fb50()
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  s64 lVar6;
  u32 *puVar7;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  plVar4 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x894, 0, 0));
  uVar2 = (u32)(((u32(*)(short))ext::FUN_18043a730)(0x14));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18053fa80)), 0, 0xffffffff, 1);
  if (lVar6 != 0) {
    *(u32 *)(lVar6 + 0xd2c) = 0x3e99999a;
  }
  *(u32 *)((s64)plVar4 + 0xe34) = 0x104;
  puVar7 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  plVar4[0x1e7] =
       (s64)puVar7 + *(s64 *)((u64)puVar7[*puVar7] + 0x1f8 + (s64)puVar7);
  (**(code **)(*plVar4 + 0x70))(plVar4);
  *(u32 *)(plVar4 + 0x1ea) = 5;
  plVar4[0x1e8] = 0;
  *(u32 *)(plVar4 + 0x1e9) = 0;
  *(u16 *)((s64)plVar4 + 0xf4c) = 0;
  *(u32 *)((s64)plVar4 + 0xf54) = 0x3f800000;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  if (lVar6 != 0) {
    ((u64(*)(s64, u32))ext::FUN_180228a20)((s64)(lVar6), 1);
    ((u64(*)(s64, u32))ext::FUN_180228a30)((s64)(lVar6), 1);
  }
  ((u64(*)(s64, s64))ext::FUN_1803f5e80)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (s64)((s64)plVar4));
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar4));
  if (lVar6 != 0) {
    *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(plVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107c, 0, 0);
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(plVar4[0x15]), '\0', (int)(uVar2));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1980.86f), (float)(-9990.5f), (float)(434.98f), (float)(1.0f));
  D2_LOCKCAS2_OR(*(u32 *)(plVar4 + 0x23d), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)(plVar4 + 0x23d), 0x10000000);
  D2_LOCKCAS2_OR(*(u32 *)(plVar4 + 0x23d), 0x8000000);
  *(u8 *)(lVar5 + 0x12b6) = 0;
  if ((*(u8 *)(lVar5 + 0x11e8) & 1) == 0) {
    *(s64 **)(lVar5 + 0x12e0) = plVar4;
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x11e8), 1);
  *(u32 *)((s64)plVar4 + 0xe34) = 0x204;
  puVar7 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  plVar4[0x1e7] =
       (s64)puVar7 + *(s64 *)((u64)puVar7[*puVar7] + 0xf0 + (s64)puVar7);
  puVar7 = (u32 *)((u32 *)(**(code **)(*plVar4 + 0x70))(plVar4));
  plVar4[0x1e8] =
       (s64)puVar7 + *(s64 *)((u64)puVar7[*puVar7] + 0xf8 + (s64)puVar7);
  *(u32 *)(plVar4 + 0x1ea) = 5;
  *(u32 *)(plVar4 + 0x1e9) = 0;
  *(u16 *)((s64)plVar4 + 0xf4c) = 0;
  *(u32 *)((s64)plVar4 + 0xf54) = 0x3f800000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(plVar4 + 0x20a)), (u64)(local_18));
  *(u32 *)(plVar4 + 0x20c) = 0x3f19999a;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar4));
  D2_LOCKCAS2_OR(*(u32 *)(plVar4 + 0x23d), 0x200000);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107d, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18053fa80)();
  return;
}
