#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1805b0000_1805c0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc4b0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74140[]; extern u8 DAT_180b74148[]; extern u8 DAT_180b74150[]; extern u8 DAT_180b74154[]; void FUN_180133280(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b7560(); void FUN_1805b7670(); }
// NONMATCHING: Register allocation and saved register layout differ
// FUNCTION: MAIN 0x1805b7820
extern "C" void FUN_1805b7820()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  s64 lVar7;
  s64 *plVar8;
  (*(u64*)ext::DAT_180b74140) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b74148) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1805b7560)), 0);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807cc4b0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  lVar7 = *(s64 volatile*)ext::DAT_180b205c0;
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x35c), 0x1000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  (*(u32*)ext::DAT_180b74150) = 0xe;
  (*(u32*)ext::DAT_180b74154) = 1;
  u8 *slots = puVar3 + 0x20;
  iVar5 = (*(int (**)(u8*, int))(*(s64 *)slots + 0x10))(slots, -1);
  if (-1 < iVar5) {
    uVar6 = (*(u32 (**)(u8*))(*(s64 *)slots + 8))(slots);
    plVar8 = (s64 *)((s64 *)((s64)iVar5 * 0x70 + *(s64 *)(puVar3 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    if (plVar8[3] != 0) {
      plVar8[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804bbe10)), (u64)(((u8 *)ext::DAT_180b74150)), (int)(uVar6)));
    plVar8[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar8));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x604, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x605, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x606, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x607, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x610, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x36a, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x22b, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x22c, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x217, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x237, 0);
  ((u64(*)())ext::FUN_1805b7670)();
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), 0x360002, 0, '\x01', 1);
  }
  ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc600[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74170[]; extern u8 DAT_180b74178[]; extern u8 DAT_180b74180[]; void FUN_180133280(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b8d00(); void FUN_1805b8db0(); }
// NONMATCHING: Register allocation and saved register layout differ
// FUNCTION: MAIN 0x1805b8f30
extern "C" void FUN_1805b8f30()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  s64 lVar7;
  s64 *plVar8;
  (*(u64*)ext::DAT_180b74170) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b74178) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1805b8d00)), 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  lVar7 = *(s64 volatile*)ext::DAT_180b205c0;
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x35c), 0x1000);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807cc600)));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  (*(u64*)ext::DAT_180b74180) = 0x13;
  u8 *slots = puVar3 + 0x20;
  iVar5 = (*(int (**)(u8*, int))(*(s64 *)slots + 0x10))(slots, -1);
  if (-1 < iVar5) {
    uVar6 = (*(u32 (**)(u8*))(*(s64 *)slots + 8))(slots);
    plVar8 = (s64 *)((s64 *)((s64)iVar5 * 0x70 + *(s64 *)(puVar3 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    if (plVar8[3] != 0) {
      plVar8[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804bbe10)), (u64)(((u8 *)ext::DAT_180b74180)), (int)(uVar6)));
    plVar8[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar8));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), 0x380002, 0, '\x01', 1);
  }
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x27c, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x61d, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x23d, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x23f, 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  ((u64(*)())ext::FUN_1805b8db0)();
  ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc750[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b741a0[]; extern u8 DAT_180b741a8[]; extern u8 DAT_180b741b0[]; extern u8 DAT_180b741b4[]; void FUN_180133280(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b9b30(); void FUN_1805b9bc0(); }
// NONMATCHING: Register allocation and saved register layout differ
// FUNCTION: MAIN 0x1805b9d40
extern "C" void FUN_1805b9d40()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  s64 lVar7;
  s64 *plVar8;
  (*(u64*)ext::DAT_180b741a0) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  (*(u64*)ext::DAT_180b741a8) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1805b9b30)), 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x2);
  lVar7 = *(s64 volatile*)ext::DAT_180b205c0;
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x35c), 0x1000);
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807cc750)));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  (*(u32*)ext::DAT_180b741b0) = 0xe;
  (*(u32*)ext::DAT_180b741b4) = 1;
  u8 *slots = puVar3 + 0x20;
  iVar5 = (*(int (**)(u8*, int))(*(s64 *)slots + 0x10))(slots, -1);
  if (-1 < iVar5) {
    uVar6 = (*(u32 (**)(u8*))(*(s64 *)slots + 8))(slots);
    plVar8 = (s64 *)((s64 *)((s64)iVar5 * 0x70 + *(s64 *)(puVar3 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    if (plVar8[3] != 0) {
      plVar8[3] = 0;
    }
    lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804bbe10)), (u64)(((u8 *)ext::DAT_180b741b0)), (int)(uVar6)));
    plVar8[3] = lVar7;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar8));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198) != 0) {
    ((u64(*)(s64, u32, u8, char, u8))ext::FUN_180361ba0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), 0x3a0002, 0, '\x01', 1);
  }
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x211, 0);
  ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), 0x619, 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  ((u64(*)())ext::FUN_1805b9bc0)();
  ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
  return;
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805bb320
extern "C" void FUN_1805bb320(s64 param_1)
{
  u32 u = *(volatile u32 *)(param_1 + 0x1120) >> 1;
  if ((u & 1) != 0) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!F6RTick30()) return; // F6: race 8-frame particle rhythm at 30 Hz
#endif
    if (*(char *)(param_1 + 0x1124) == 0) {
      ((u64(*)(u32, int, s64, s64, int, s64))ext::FUN_1801989f0)(1099, 1, (s64)(param_1), 0, 0, -1);
      *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) | 1;
      *(u8 *)(param_1 + 0x1124) = 8;
      return;
    }
    *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) | 1;
    *(char *)(param_1 + 0x1124) = *(char *)(param_1 + 0x1124) + -1;
    return;
  }
  if ((*(u8 *)(param_1 + 0x1120) & 1) != 0) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    *(u32 *)(param_1 + 0x1120) = *(u32 *)(param_1 + 0x1120) & 0xfffffffe;
    *(u8 *)(param_1 + 0x1124) = 0;
  }
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f2230(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805be330(); void FUN_1805be400(); void FUN_1805c05e0(); }
// FUNCTION: MAIN 0x1805bc050
extern "C" u8 FUN_1805bc050()
{
  int iVar1;
  code *pcVar3;
  u8 *puVar4;
  if (!((u8(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0, 0)) return 0;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x4000) == 0) {
    ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0, 0);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
    pcVar3 = (code *)(((u64)ext::FUN_1805c05e0));
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  }
  else if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x10000000) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd3c) & 0x8000000) != 0)) {
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar4);
    pcVar3 = (code *)(((u64)ext::FUN_1805be400));
  }
  else {
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar4);
    pcVar3 = (code *)(((u64)ext::FUN_1805be330));
  }
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(pcVar3), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar1));
  return 1;
}
