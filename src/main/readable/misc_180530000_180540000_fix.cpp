#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180530000_180540000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180481b20(); void FUN_1804b3be0(); void FUN_1805385c0(); }
// NONMATCHING: register allocation / index sign-extension differs
// FUNCTION: MAIN 0x180535040
extern "C" void FUN_180535040()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                    ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
  if (-1 < iVar2) {
    uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
    plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    if (plVar5[3] != 0) {
      plVar5[3] = 0;
    }
    lVar4 = (s64)(((u8 *(*)(u64, u32, int))ext::FUN_1804b3be0)((u64)(((u64)ext::FUN_1805385c0)), 2, (int)(uVar3)));
    plVar5[3] = lVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180533520(); void FUN_1805365b0(); }
// NONMATCHING: register allocation (rbx/rdi) differs
// FUNCTION: MAIN 0x1805364d0
extern "C" void FUN_1805364d0()
{
  u8 *puVar1;
  u32 uVar2;
  s64 lVar3;
  code *pcVar4;
  s64 *plVar5;
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1059, 0, 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar5 = (s64 *)(*(s64 **)(puVar1 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    pcVar4 = (code *)(((u64)ext::FUN_1805365b0));
  }
  else {
    ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105a, 0, 0, 0);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar5 = (s64 *)(*(s64 **)(puVar1 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    pcVar4 = (code *)(((u64)ext::FUN_180533520));
  }
  *(u8 *)(plVar5[3] + 0xc) = 0;
  lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar4), (int)(uVar2)));
  plVar5[3] = lVar3;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar5));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805335c0(); void FUN_180536920(); }
// NONMATCHING: register allocation (rbx/rdi) differs
// FUNCTION: MAIN 0x180536840
extern "C" void FUN_180536840()
{
  u8 *puVar1;
  u32 uVar2;
  s64 lVar3;
  code *pcVar4;
  s64 *plVar5;
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105e, 0, 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar5 = (s64 *)(*(s64 **)(puVar1 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    pcVar4 = (code *)(((u64)ext::FUN_180536920));
  }
  else {
    ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105f, 0, 0, 0);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar5 = (s64 *)(*(s64 **)(puVar1 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
    pcVar4 = (code *)(((u64)ext::FUN_1805335c0));
  }
  *(u8 *)(plVar5[3] + 0xc) = 0;
  lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar4), (int)(uVar2)));
  plVar5[3] = lVar3;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar5));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805420a0(); void FUN_1805421f0(); }
// NONMATCHING: branch/prologue layout of the two vcall arms differs
// FUNCTION: MAIN 0x18053c260
extern "C" void FUN_18053c260()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  code *pcVar7;
  s64 *plVar8;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x770), 0x100000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x760) & 0x400000) != 0) {
    uVar5 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
    plVar8 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    pcVar7 = (code *)(((u64)ext::FUN_1805421f0));
  }
  else {
    uVar5 = (u32)((**(code **)(*(s64 *)(puVar3 + 0x20) + 8))(puVar3 + 0x20));
    plVar8 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar8));
    pcVar7 = (code *)(((u64)ext::FUN_1805420a0));
  }
  *(u8 *)(plVar8[3] + 0xc) = 0;
  lVar6 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar7), (int)(uVar5)));
  plVar8[3] = lVar6;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar8));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar8));
  return;
}
