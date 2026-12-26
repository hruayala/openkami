#include "auto/d2auto.h"
#include "openkami/Cheats.h"
// Readable source of main.dll functions without a class, 180520000_180530000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b8f10[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2ac[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180467bc0(); void FUN_18048c720(); void FUN_1804a6660(); void FUN_18051a4e0(); void FUN_18051b360(); void FUN_18051fdc0(); }
// FUNCTION: MAIN 0x1805203c0
extern "C" void FUN_1805203c0()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0xf, 1);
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
    lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807b8f10)), (int)(uVar3)));
    plVar5[3] = lVar4;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)())ext::FUN_18051fdc0)();
  ((u64(*)(char))ext::FUN_18051a4e0)('\x01');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051b360)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 99);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18051b360)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71bf0[]; void FUN_180169ec0(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_18051b830(); }
// FUNCTION: MAIN 0x180521400
extern "C" void FUN_180521400()
{
  s64 lVar1;
  int iVar2;
  u16 uVar3;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051b830)), 0, 0xffffffff, 1);
  iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  lVar1 = (s64)((*(u64*)ext::DAT_180b71bf0));
  if (iVar2 == 0) {
    *(int *)((*(u64*)ext::DAT_180b71bf0) + 0x388) = *(int *)((*(u64*)ext::DAT_180b71bf0) + 0x388) + 1;
    if (*(int *)(lVar1 + 0x388) < 4) {
      uVar3 = (u16)(0x1004);
    }
    else {
      uVar3 = (u16)(0x1005);
    }
  }
  else if (iVar2 == 10) {
    *(int *)((*(u64*)ext::DAT_180b71bf0) + 0x38c) = *(int *)((*(u64*)ext::DAT_180b71bf0) + 0x38c) + 1;
    if (*(int *)(lVar1 + 0x38c) < 4) {
      uVar3 = (u16)(0x1006);
    }
    else {
      uVar3 = (u16)(0x1007);
    }
  }
  else {
    uVar3 = (u16)(0x1008);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x8000000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1806b6d38[]; extern u8 DAT_1806b6d48[]; extern u8 DAT_1806b6d4c[]; extern u8 DAT_1806b6d50[]; extern u8 DAT_1806b6d54[]; extern u8 DAT_1806b6d58[]; extern u8 DAT_1806b6d5c[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1804812e0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1805215d0
extern "C" void FUN_1805215d0(int param_1)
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
  if ((((u64 *)ext::DAT_1806b6d38))[lVar1 * 6] == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(*(float *)(((u8 *)ext::DAT_1806b6d48) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6d4c) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6d50) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(*(float *)(((u8 *)ext::DAT_1806b6d54) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6d58) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b6d5c) + lVar1 * 0x30)), (float)(1.0f));
    pcVar2 = (D2_TYPEOF(pcVar2))((u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(local_58))));
    pcVar3 = (D2_TYPEOF(pcVar3))((u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(local_48))));
    ((u64(*)(s64, u64, u64, char))ext::FUN_1804812e0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(pcVar3), (u64)(pcVar2), '\0');
    return;
  }
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)((((u64 *)ext::DAT_1806b6d38))[lVar1 * 6]))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)(0), (float)(0.0f), 0, '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807b9570[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804a9660(); void FUN_18051c5b0(); void FUN_18051c840(); void FUN_18051ce80(); void FUN_18051cf10(); void FUN_18051cfb0(); void FUN_18051d060(); void FUN_18051d1a0(); void FUN_18051d230(); void FUN_18051d2c0(); void FUN_18051d550(); void FUN_18051d620(); void FUN_18051d6c0(); void FUN_18051d740(); void FUN_18051d810(); void FUN_18051d890(); void FUN_18051d910(); void FUN_18051d9e0(); void FUN_18051dda0(); void FUN_1805209c0(); void FUN_180520c60(); void FUN_180520dc0(); void FUN_180520f90(); }
// FUNCTION: MAIN 0x180522700
extern "C" void FUN_180522700()
{
  u8 *puVar1;
  int iVar2;
  ((u64(*)())ext::FUN_18051c840)();
  ((u64(*)())ext::FUN_18051cfb0)();
  ((u64(*)())ext::FUN_18051d1a0)();
  ((u64(*)())ext::FUN_18051d230)();
  ((u64(*)())ext::FUN_18051d550)();
  ((u64(*)())ext::FUN_18051d890)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 0xf & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 0x10 & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x100010);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180520c60)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 0x11 & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 0x12 & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x10000e);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180520dc0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 9 & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) >> 10 & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x100016);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180520f90)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u64(*)())ext::FUN_18051d810)();
  ((u64(*)())ext::FUN_18051d740)();
  ((u64(*)())ext::FUN_18051c5b0)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) & 0x40) == 0) &&
     ((char)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x55c) < '\0')) {
    ((u64(*)(u32))ext::FUN_180170830)(0x100019);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805209c0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u64(*)())ext::FUN_18051d910)();
  ((u64(*)())ext::FUN_18051ce80)();
  ((u64(*)())ext::FUN_18051d060)();
  ((u64(*)())ext::FUN_18051d2c0)();
  ((u64(*)())ext::FUN_18051d9e0)();
  ((u64(*)())ext::FUN_18051d620)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x564) >> 0xc & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x564) >> 0xd & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x100053);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18051dda0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u64(*)())ext::FUN_18051cf10)();
  ((u64(*)())ext::FUN_18051d6c0)();
  ((u64(*)(u32 *, u32))ext::FUN_1804a9660)((u32 *)((u32 *)&(*(u64*)ext::DAT_1807b9570)), 5);
  return;
}

namespace ext { extern u8 DAT_1806b7280[]; void FUN_180166eb0(); void FUN_180167030(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180522900 { B_180522900() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180522900(); }; struct D_180522900 : B_180522900 { D_180522900(); }; }
// FUNCTION: MAIN 0x180522900
d2eh::D_180522900::D_180522900()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7280);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  param_1[0x21f] = 0;
  *(u32 *)(param_1 + 0x21e) = 0xffff;
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
}

namespace ext { extern u8 DAT_1806b7280[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_180522980 { ~B_180522980() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180522980 : B_180522980 { ~D_180522980(); }; }
// FUNCTION: MAIN 0x180522980
d2eh::D_180522980::~D_180522980()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7280);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_180af7698[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_180170830(); void FUN_1801b1770(); void FUN_18044e3c0(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x180522c60
extern "C" void FUN_180522c60(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  *(u8 *)(param_1 + 0x1100) = 0;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)));
  if ((cVar1 == '\0') || (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0)) {
    if ((*(char *)(param_1 + 0x10f4) == '\0') && (*(s64 *)(param_1 + 0x10f8) != 0)) {
      *(u8 *)(*(s64 *)(param_1 + 0x10f8) + 0x10f4) = 0;
    }
  }
  else if (*(char *)(param_1 + 0x10f4) == '\0') {
    *(u8 *)(param_1 + 0x10f4) = 1;
    *(u8 *)(param_1 + 0xe35) = 2;
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
    *(u8 *)(param_1 + 0xe35) = 1;
    return;
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0x1100) = 1;
    return;
  case 2:
    *(u8 *)(param_1 + 0xe35) = 3;
    (*(u32*)ext::DAT_180af7698) = 2;
    return;
  case 3:
    if (*(s64 *)(param_1 + 0x10f8) == 0) {
      if ((*(char *)(param_1 + 0x10f4) != '\0') && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
        if (*(u32 *)(param_1 + 0x10f0) != 0xffff) {
          ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(param_1 + 0x10f0)));
          (*(u32*)ext::DAT_180af7698) = 1;
        }
        lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 2));
        ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x17e, (u64)(param_1), 0, 0, 0);
        *(u8 *)(param_1 + 0xe35) = 4;
        return;
      }
      uVar3 = (u64)(*(u64 *)(param_1 + 0xe80));
    }
    else {
      uVar3 = (u64)(*(u64 *)(param_1 + 0xe80));
      if (*(char *)(*(s64 *)(param_1 + 0x10f8) + 0x10f4) != '\0') {
        lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar3), (s64)(((u8 *)ext::DAT_180679ee8)), 2));
        ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x17e, (u64)(param_1), 0, 0, 0);
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
        *(u8 *)(param_1 + 0xe35) = 4;
        return;
      }
    }
    *(u8 *)(param_1 + 0x10f4) = 0;
    uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar3), (s64)(((u8 *)ext::DAT_180679ee8)), 1));
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar3), 0, 1.0f, 0);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x17e, (u64)(param_1), 0, 0, 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe35) = 7;
    return;
  case 4:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 5;
      return;
    }
    break;
  case 5:
    break;
  case 6:
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 2));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(0.0f), 0.0f, 4);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    *(u8 *)(param_1 + 0xe35) = 5;
    return;
  case 7:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 0;
    }
    break;
  default:
    goto switchD_180522cec_default;
  }
switchD_180522cec_default:
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b7380[]; void FUN_18020e580(); void FUN_18045b050(); void FUN_180495da0(); void FUN_18065be30(); }
namespace d2eh { struct B_180523200 { ~B_180523200() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180523200 : B_180523200 { ~D_180523200(); }; }
// FUNCTION: MAIN 0x180523200
d2eh::D_180523200::~D_180523200()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7380);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x210), 0xc0, 2, (u64)(((u64)ext::FUN_180495da0)));
  return;
}

namespace ext { extern u8 DAT_180af7698[]; void FUN_180495e40(); void FUN_180496230(); void FUN_180496260(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180523460
extern "C" void FUN_180523460(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  int *piVar4;
  int iVar5;
  s64 lVar6;
  s64 lVar7;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  cVar2 = (char)(*(char *)(param_1 + 0xe35));
  iVar5 = (int)(0);
  if (cVar2 == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
    *(u8 *)(param_1 + 0xe35) = 1;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x03') {
      uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar3 == '\0') {
        return;
      }
      *(u8 *)(param_1 + 0xe35) = 4;
      return;
    }
    if (cVar2 != '\x05') {
      return;
    }
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe35) = 4;
    return;
  }
  piVar4 = (int *)((int *)(param_1 + 0x1200));
  lVar6 = (s64)(param_1 + 0x1080);
  lVar7 = (s64)(2);
  do {
    if (*(char *)(param_1 + 0x1208) != '\0') {
      ((u64(*)(s64))ext::FUN_180495e40)((s64)(lVar6));
    }
    cVar2 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(lVar6)));
    if (cVar2 != '\0') {
      if (*piVar4 == 0) {
        *piVar4 = 300;
      }
      else if (*piVar4 == 1) {
        ((u64(*)(s64, int))ext::FUN_180496260)((s64)(lVar6), 1);
        *piVar4 = 0;
        goto LAB_18052359b;
      }
      iVar5 = (int)(iVar5 + 1);
    }
LAB_18052359b:
    lVar6 = (s64)(lVar6 + 0xc0);
    piVar4 = (int *)(piVar4 + 1);
    lVar7 = (s64)(lVar7 + -1);
    if (lVar7 == 0) {
      if (iVar5 == 2) {
        (*(u32*)ext::DAT_180af7698) = iVar5;
        *(u8 *)(param_1 + 0xe35) = 2;
      }
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804b9b70(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180523990
extern "C" void FUN_180523990(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
    return;
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar3 == '\0') {
        return;
      }
    }
    else {
      if (cVar1 != '\x03') {
        return;
      }
      lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
      ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(0.0f), 0.0f, 4);
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u8 *)(param_1 + 0xe35) = 0;
    return;
  }
  lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
  *(u8 *)(param_1 + 0xe35) = 2;
  return;
}

namespace ext { extern u8 DAT_1806b7510[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_180523a90 { B_180523a90() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180523a90(); }; struct D_180523a90 : B_180523a90 { D_180523a90(); }; }
// FUNCTION: MAIN 0x180523a90
d2eh::D_180523a90::D_180523a90()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b7510);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  *(u32 *)(param_1 + 0x21f) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x10fc) = 0;
  *(u32 *)(param_1 + 0x220) = 0x3f800000;
  param_1[0x221] = 0;
  *(u8 *)(param_1 + 0x21e) = 0;
}

namespace ext { extern u8 DAT_1806b7510[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180523b10
extern "C" void FUN_180523b10(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b7510);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x270, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  *(u32 *)(param_1 + 0x21f) = 0xefefefef;
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180524010(); void FUN_1805240a0(); }
// FUNCTION: MAIN 0x180523fa0
extern "C" void FUN_180523fa0(s64 param_1)
{
  short *psVar1;
  char cVar2;
  cVar2 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar2 != '\0') {
    if (cVar2 != '\x02') {
      if (cVar2 == '\x03') {
        *(u16 *)(param_1 + 0xe3c) = 0x1e;
        ((u64(*)(s64))ext::FUN_180524010)((s64)(param_1));
        *(u8 *)(param_1 + 0xe35) = 4;
        return;
      }
      if (cVar2 != '\x04') {
        return;
      }
      psVar1 = (short *)((short *)(param_1 + 0xe3c));
      *psVar1 = *psVar1 + -1;
      if (-1 < *psVar1) {
        return;
      }
      *(u8 *)(param_1 + 0xe35) = 2;
      return;
    }
    ((u64(*)(s64))ext::FUN_1805240a0)((s64)(param_1));
  }
  *(u8 *)(param_1 + 0xe35) = 1;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801670f0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18044ef80(); }
// FUNCTION: MAIN 0x180524010
extern "C" void FUN_180524010(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0x10f0) != '\0') {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x270, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1088), 0x100000);
    *(u16 *)(param_1 + 0x10f0) = 0;
    ((u64(*)(s64, int, u16))ext::FUN_18044ef80)((s64)(((u8 *)ext::DAT_180b4dff0)), (int)(*(u32 *)(param_1 + 0x1118)), 10);
    *(u32 *)(param_1 + 0x1118) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; void FUN_1801670f0(); void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805240a0
extern "C" void FUN_1805240a0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff5c;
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
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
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
  local_10 = (u32 *)((u32 *)(param_1 + 0x10f8));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_40 = (u32)(0x10);
  *(s64 *)(param_1 + 0x1108) = param_1;
  *local_10 = 0xcdcdcdcd;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x270, 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,1)), 0xffffffffffffffff);
  ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1088), 0x80000000);
  *(u16 *)(param_1 + 0x10f0) = 0x101;
  uVar1 = (u64)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1f2, (u64)(param_1), 0, 0, 0));
  *(int *)(param_1 + 0x1118) = (int)uVar1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }
// FUNCTION: MAIN 0x1805241e0
extern "C" void FUN_1805241e0(s64 param_1)
{
  float *pfVar1;
  char cVar2;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)));
  if (cVar2 != '\0') {
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 40.0f), (float)(pfVar1[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
  }
  return;
}

namespace ext { void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805243c0
extern "C" void FUN_1805243c0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0), 0.0f, 0);
    *(u8 *)(param_1 + 0xe35) = 1;
    break;
  case '\x01':
    break;
  case '\x02':
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0), 0.0f, 0);
    *(u8 *)(param_1 + 0xe35) = 3;
    return;
    break;
  case '\x03':
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 5;
      return;
    }
    break;
  case '\x04':
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(0.0), (float)(0.0), 4);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u8 *)(param_1 + 0xe35) = 5;
    return;
    break;
  default:
  return;
    break;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806b7698[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180524550
extern "C" void FUN_180524550(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b7698);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x276, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180524a90
extern "C" void FUN_180524a90(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (((*(u64 *)(param_1 + 0x10c0) >> 0xc & 1) != 0) &&
     ((*(u64 *)(param_1 + 0x10c0) & 0x4000000000000000) == 0)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x276, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,1)), 0xffffffffffffffff);
    *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) & 0xffffffffffffefff;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    *(u8 *)(param_1 + 0x10d8) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1) +
                  (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe34) = 0x301;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5c, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180525c00[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71c18[]; extern u8 DAT_180b71c24[]; extern u8 DAT_180b71c2c[]; extern u8 DAT_180b71c30[]; extern u8 DAT_180b71c38[]; extern u8 DAT_180b71c40[]; extern u8 DAT_180b71c48[]; extern u8 DAT_180b71c50[]; extern u8 DAT_180b71c58[]; extern u8 DAT_180b71c60[]; extern u8 DAT_180b71c68[]; extern u8 DAT_180b71c70[]; void FUN_180168a80(); void FUN_1801706d0(); void FUN_18017c270(); void FUN_18020cf90(); void FUN_180324960(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048c970(); void FUN_18048cb90(); void FUN_1805250c0(); void FUN_180525c10(); void FUN_180526e70(); }
// FUNCTION: MAIN 0x180525d90
extern "C" void FUN_180525d90()
{
  u64 uVar1;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u64 xo_RAX_02;
  u64 xo_RAX_03;
  u64 xo_RAX_04;
  u64 xo_RAX_05;
  u64 xo_RAX_06;
  u64 xo_RAX_07;
  s64 xo_RAX_08;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1805250c0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_180525c00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_180525c10)));
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x32, 3);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x33, 0x30);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x37, 0x30);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x3b, 0x30);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x3f, 0x30);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x43, 0x30);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x47, 0x30);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x2e, 0x4b);
  ((u64(*)(u64, int))ext::FUN_18048c8a0)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x53);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 1));
  (*(u64*)ext::DAT_180b71c30) = xo_RAX;
  xo_RAX_00 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 2));
  (*(u64*)ext::DAT_180b71c38) = xo_RAX_00;
  xo_RAX_01 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 4));
  (*(u64*)ext::DAT_180b71c40) = xo_RAX_01;
  xo_RAX_02 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 3));
  (*(u64*)ext::DAT_180b71c48) = xo_RAX_02;
  xo_RAX_03 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 6));
  (*(u64*)ext::DAT_180b71c50) = xo_RAX_03;
  xo_RAX_04 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 5));
  (*(u64*)ext::DAT_180b71c58) = xo_RAX_04;
  xo_RAX_05 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe24, 0));
  (*(u64*)ext::DAT_180b71c60) = xo_RAX_05;
  xo_RAX_06 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe3b, 0));
  (*(u64*)ext::DAT_180b71c68) = xo_RAX_06;
  xo_RAX_07 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x42f, 0));
  (*(u64*)ext::DAT_180b71c70) = xo_RAX_07;
  xo_RAX_08 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)((*(u64*)ext::DAT_180b71c68)), 1));
  uVar1 = (u64)((*(u64*)ext::DAT_180b71c70));
  *(u32 *)(xo_RAX_08 + 0x70) = *(u32 *)(xo_RAX_08 + 0x70) | 1;
  ((u64(*)(u64, int))ext::FUN_180324960)((u64)(uVar1), '\0');
  (*(u32*)ext::DAT_180b71c2c) = 0;
  (*(u32*)ext::DAT_180b71c24) = 0;
  (*(u32*)ext::DAT_180b71c18) = 0;
  ((u64(*)(u64, u32))ext::FUN_18048cb90)((u64)(((u8 *)ext::DAT_180b65ed0)), 2);
  ((u64(*)(u64, int))ext::FUN_18048c970)((u64)(((u8 *)ext::DAT_180b65ed0)), '\x01');
  ((u64(*)(s64))ext::FUN_1801706d0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))));
  if (openkami::CheatHooksOn())
    openkami::OnBrushMaskSaved(openkami::kSceneEndByMask);
  ((u64(*)(s64, u64))ext::FUN_180168a80)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xffffffffffffffff);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(int))ext::FUN_180526e70)(0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180526d10(); }
// FUNCTION: MAIN 0x180526240
extern "C" void FUN_180526240()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x584) & 0x2000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x584), 0x2000000);
    uVar6 = (u16)(0x1022);
  }
  else {
    uVar6 = (u16)(0x1024);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180526d10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1023, (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b71c78[]; void FUN_180493cf0(); void FUN_1804afe00(); }
// FUNCTION: MAIN 0x1805265b0
extern "C" void FUN_1805265b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x268);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x269);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x26a);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x20f);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x647);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x65e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x238);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x8ad);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xfffbffff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xffffdfff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xdfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) {
    ((u64(*)(s64, u32, int))ext::FUN_1804afe00)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 4, 900);
  }
  (*(u64*)ext::DAT_180b71c78) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x180526d10
extern "C" void FUN_180526d10()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1023, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180528950(); }
// FUNCTION: MAIN 0x1805275c0
extern "C" void FUN_1805275c0()
{
  u8 *puVar1;
  int iVar2;
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x20) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x2000000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x110006);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180528950)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180526900(); }
// FUNCTION: MAIN 0x180527b90
extern "C" void FUN_180527b90()
{
  u16 uVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180526900)), 0, 0xffffffff, 1);
  uVar1 = (u16)(0x1019);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x100000) != 0) {
    uVar1 = (u16)(0x101a);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180526900)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1805269d0(); }
// FUNCTION: MAIN 0x180527c30
extern "C" void FUN_180527c30()
{
  code *pcVar1;
  u16 uVar2;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805269d0)), 0, 0xffffffff, 1);
  uVar2 = (u16)(0x101b);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000) != 0) {
    uVar2 = (u16)(0x101c);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805269d0)();
  __debugbreak();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; void FUN_1802dbac0(); void FUN_1803f0650(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18048c720(); void FUN_1804a64d0(); void FUN_1805282f0(); void FUN_1805289d0(); }
// FUNCTION: MAIN 0x180528840
extern "C" void FUN_180528840()
{
  u8 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  s64 lVar4;
  ((u64(*)(u8 *, int))ext::FUN_1804a64d0)((u8 *)(((u64)ext::FUN_1805289d0)), 1);
  plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(-49.1f), (float)(14.5f), (float)(593.2f), -3.140000104904175f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805282f0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x4d);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar2 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar1 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805282f0)), (int)(uVar2)));
  plVar3[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b77b0[]; extern u8 DAT_1806b77c0[]; extern u8 DAT_1806b77c4[]; extern u8 DAT_1806b77c8[]; extern u8 DAT_1806b77cc[]; extern u8 DAT_1806b77d0[]; extern u8 DAT_1806b77d4[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66480[]; extern u8 DAT_180b66490[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1804819b0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x180528a80
extern "C" void FUN_180528a80(int param_1)
{
  s64 lVar1;
  u64 xo_RAX;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  lVar1 = (D2_TYPEOF(lVar1))((s64)((s64)param_1));
  if ((((u64 *)ext::DAT_1806b77b0))[lVar1 * 6] == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(((u8 *)ext::DAT_1806b77c0) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b77c4) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b77c8) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(((u8 *)ext::DAT_1806b77cc) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b77d0) + lVar1 * 0x30)), (float)(*(float *)(((u8 *)ext::DAT_1806b77d4) + lVar1 * 0x30)), (float)(1.0f));
    ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66490)), (u64)(local_38));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&(*(u64*)ext::DAT_180b66480)), (u64)(local_28));
    return;
  }
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)((((u64 *)ext::DAT_1806b77b0))[lVar1 * 6]))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)(0), (float)(0.0f), 0, '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6c18[]; void FUN_1802df660(); void FUN_180467bc0(); void FUN_180488650(); }
// FUNCTION: MAIN 0x1805292b0
extern "C" void FUN_1805292b0()
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  s64 *plVar4;
  lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc07, 0, 0));
  if (lVar3 != 0) {
    *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) & 0xfffffffd;
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) != 0) {
    ((u64(*)(s64, char))ext::FUN_180488650)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)), '\x01');
  }
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x21, 1);
  plVar4 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    while (iVar2 = (**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4), iVar2 != 0x102) {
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

namespace ext { extern u8 DAT_1806b7860[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805293f0
extern "C" u8 * FUN_1805293f0(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b7860));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x10d8)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180482240(); void FUN_18048c720(); void FUN_1804af670(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x180529600
extern "C" void FUN_180529600()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  uVar5 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  if ((char)uVar5 != '\0') {
    ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xbd);
    uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    if ((*(u8 **)ext::DAT_1807a9c20)[0x25] != '\0') {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    }
  }
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) & 0x8000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x3c0), 0x8000);
    uVar6 = (u16)(0x1011);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x3c0), 0x4000);
    uVar5 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
    uVar6 = (u16)(0x1012);
    if ((char)uVar5 == '\0') {
      uVar6 = (u16)(0x1013);
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1805297a0
extern "C" void FUN_1805297a0()
{
  u8 bVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  bVar1 = (u8)(*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((bVar1 & 0x80) != 0) + 0x1021), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052b7b0(); }
// FUNCTION: MAIN 0x180529870
extern "C" void FUN_180529870()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0xd, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x800) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 0x800);
    uVar6 = (u16)(0x110f);
  }
  else {
    uVar6 = (u16)(0x1115);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052b7b0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18052b7b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052b3e0(); void FUN_18052b5e0(); }
// FUNCTION: MAIN 0x180529960
extern "C" void FUN_180529960()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  u16 uVar7;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c8) & 0x200) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3c8), 0x200);
    uVar6 = (u16)(0x107c);
    uVar7 = (u16)(0x107d);
  }
  else {
    uVar6 = (u16)(0x107e);
    uVar7 = (u16)(0x107f);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052b5e0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(u32, u16))ext::FUN_18052b3e0)(0x2e, 0x1a1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18052b5e0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052b3e0(); void FUN_18052b5e0(); }
// FUNCTION: MAIN 0x180529aa0
extern "C" void FUN_180529aa0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052b5e0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1080, 0, 0);
  ((u64(*)(u32, u16))ext::FUN_18052b3e0)(0x2e, 0x1a1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18052b5e0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71c88[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18052aad0(); }
// FUNCTION: MAIN 0x180529d20
extern "C" void FUN_180529d20()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x40) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 0x40);
    uVar5 = (u16)(0x10eb);
  }
  else {
    uVar5 = (u16)(0x10ef);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052aad0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(*(u64 *)((*(u64*)ext::DAT_180b71c88) + 0xf8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18052aad0)();
  return;
}

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; void FUN_180437940(); void FUN_1804af670(); void FUN_18052c2d0(); }
// FUNCTION: MAIN 0x180529f60
extern "C" void FUN_180529f60()
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u64 uVar4;
  u16 uVar5;
  puVar3 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  if ((*puVar3 >> 0x1b & 1) != 0) {
    uVar4 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
    uVar5 = (u16)(0x1043);
    if ((char)uVar4 != '\0') {
      uVar5 = (u16)(0x1041);
    }
    ((u64(*)(u16))ext::FUN_18052c2d0)((u16)(uVar5));
    return;
  }
  puVar3 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  D2_LOCKCAS2_OR(*puVar3, 0x8000000);
  ((u64(*)(u16))ext::FUN_18052c2d0)(0x103f);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0650(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18052a1a0(); }
// FUNCTION: MAIN 0x18052aa50
extern "C" void FUN_18052aa50()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) == 0) {
    ((u64(*)(u64))ext::FUN_180439d60)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18052a1a0)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804b0960(); void FUN_18052a1a0(); void FUN_18052aa50(); }
// FUNCTION: MAIN 0x18052aad0
extern "C" void FUN_18052aad0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ec, 0, 0);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x3d0), 0x20);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ed, 0, 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)())ext::FUN_1804b0960)();
    return;
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052aa50)), 0, (u32)((u32)(*(u16*)ext::DAT_180b6b240) << 0x10 | 2), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ee, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) == 0) {
    ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_18052a1a0)), (int)(uVar5)));
  plVar3[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b71c88[]; void FUN_1802dbac0(); void FUN_18044ae30(); }
// FUNCTION: MAIN 0x18052ac80
extern "C" void FUN_18052ac80()
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  d2cVec *pcVar2;
  char cVar3;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) >> 0x12 & 1) != 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) == 0)) {
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 2) == 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) == 0) {
    if (*(s64 *)((*(u64*)ext::DAT_180b71c88) + 0xf8) == 0) {
      return;
    }
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)((*(u64*)ext::DAT_180b71c88) + 0xf8) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(pcVar2));
    if (local_28.y * local_28.y + local_28.x * local_28.x + local_28.z * local_28.z <= 40000.0f) {
      cVar3 = (char)('\x01');
      goto LAB_18052ad50;
    }
  }
  cVar3 = (char)('\0');
LAB_18052ad50:
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (char)(cVar3), 8);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b71c88[]; void FUN_180170830(); void FUN_180492790(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x18052ad70
extern "C" void FUN_18052ad70()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0xa41);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3c8) & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x360), 0x1000000);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) == 0) goto LAB_18052adf1;
  }
  else if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) != 0) goto LAB_18052adf1;
  ((u64(*)())ext::FUN_180492790)();
LAB_18052adf1:
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 0x200000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x40000000) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x30094);
  }
  (*(u64*)ext::DAT_180b71c88) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b238[]; void FUN_1803f29d0(); }
// FUNCTION: MAIN 0x18052b060
extern "C" void FUN_18052b060(int param_1, float param_2)
{
  u32 uVar1;
  if (param_1 == 0x20) {
    if (param_2 < 60.0f) {
      uVar1 = (u32)((int)(s64)(param_2 * 2.1333334f) << 0x18 | 0x808080);
      goto LAB_18052b0c7;
    }
  }
  else if (param_1 != 0x21) {
    if ((param_1 != 0x22) || (50.0f <= param_2)) {
      return;
    }
    uVar1 = (u32)((int)(s64)((50.0f - param_2) * 2.56f) << 0x18 | 0x808080);
    goto LAB_18052b0c7;
  }
  uVar1 = (u32)(0x80808080);
LAB_18052b0c7:
  ((u64(*)(u64, u64, u32))ext::FUN_1803f29d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                *(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x1f8 + (s64)(*(u32 **)ext::DAT_180b6b238))), (u32)(uVar1))
  ;
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71c88[]; void FUN_1804af300(); void FUN_1804afdc0(); }
// FUNCTION: MAIN 0x18052b0f0
extern "C" void FUN_18052b0f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u8 uVar4;
  u32 uVar5;
  uVar4 = (u8)(((u8(*)(u64, u32))ext::FUN_1804af300)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u32)((int)(uVar4)), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffff7);
  if (*(char *)((*(u64*)ext::DAT_180b71c88) + 0x110) == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xfffff7ff);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052b190
extern "C" void FUN_18052b190()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 1);
  uVar5 = (u16)(0x10d7);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) >> 0x13 & 1) != 0) ||
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) >> 0x11 & 1) != 0)) {
    uVar5 = (u16)(0x10d6);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052b670
extern "C" void FUN_18052b670()
{
  u16 uVar1;
  uVar1 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d4) & 0x400000) != 0) ? ((u16)(0x110c)) : ((u16)(0x1109));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052b710
extern "C" void FUN_18052b710()
{
  u16 uVar1;
  uVar1 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d4) & 0x200000) != 0) ? ((u16)(0x111a)) : ((u16)(0x1117));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052b7b0
extern "C" void FUN_18052b7b0()
{
  u64 uVar1;
  u32 uVar2;
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1110, 0, 0, 0);
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x2000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x300b2);
      uVar1 = (u64)(0x1111);
    }
    else {
      uVar1 = (u64)(0x1112);
    }
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x1000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x300b3);
    uVar1 = (u64)(0x1113);
  }
  else {
    uVar1 = (u64)(0x1114);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804b0960)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar1), 0, 0, 0);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052b890
extern "C" void FUN_18052b890()
{
  u16 uVar1;
  uVar1 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d4) & 0x100000) != 0) ? ((u16)(0x1104)) : ((u16)(0x1101));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1806b48bc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71c88[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180437840(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b0930(); }
// FUNCTION: MAIN 0x18052bc20
extern "C" void FUN_18052bc20()
{
  u64 uVar1;
  u64 xo_RAX;
  u16 uVar2;
  if (0 <= *(char *)((*(u64*)ext::DAT_180b71c88) + 0xf0)) {
    uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_180437840)((s64 *)(((u8 *)ext::DAT_180b321c0)), (int)((int)*(char *)((*(u64*)ext::DAT_180b71c88) + 0xf0))));
    uVar2 = (u16)(0x10b0);
    if ((char)uVar1 == '\0') goto LAB_18052bc55;
  }
  uVar2 = (u16)(0x10b1);
LAB_18052bc55:
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0930)), 0, 0xffffffff, 1);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x40000) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0)) {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48bc))));
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  }
  else {
    uVar2 = (u16)(0x1092);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71c90[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18052bed0(); void FUN_18052bff0(); }
// FUNCTION: MAIN 0x18052bd50
extern "C" void FUN_18052bd50()
{
  D2Buf<24> d2fr_18_b;
  char *pcVar1;
  char cVar2;
  u16 uVar3;
  s64 lVar4;
  char cVar5;
  s64 *plVar6;
  code *pcVar7;
  u8 auStackY_48 [32];
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u16 &local_14 = *(u16 *)((u8 *)d2fr_18_b.w + 4);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_18_b.w + 8);
  local_14 = (u16)(0x10d2);
  local_18 = (u32)(0x10d110d0);
  cVar2 = (char)(*(char *)((*(u64*)ext::DAT_180b71c90) + 0x1a));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  lVar4 = (s64)((*(u64*)ext::DAT_180b71c90));
  pcVar1 = (char *)((char *)((*(u64*)ext::DAT_180b71c90) + 0x1a));
  *pcVar1 = *pcVar1 + '\x01';
  cVar5 = (char)(*(char *)(lVar4 + 0x1a));
  if (*pcVar1 < '\0') {
    cVar5 = (char)('\0');
  }
  else if ('\x02' < cVar5) {
    cVar5 = (char)('\x02');
  }
  *(char *)(lVar4 + 0x1a) = cVar5;
  pcVar7 = (code *)(((u64)ext::FUN_18052bff0));
  uVar3 = (u16)(*(u16 *)((s64)&local_18 + (s64)cVar2 * 2));
  if (cVar2 != '\x02') {
    pcVar7 = (code *)(((u64)ext::FUN_18052bed0));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(pcVar7), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  if (cVar2 == '\x02') {
    ((u64(*)())ext::FUN_18052bff0)();
  }
  else {
    plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(2504.46f), (float)(-317.5f), (float)(3247.7f), -2.869999885559082f);
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18052bed0(); }
// FUNCTION: MAIN 0x18052bff0
extern "C" void FUN_18052bff0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 bVar5;
  u16 uVar6;
  u8 uVar7;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10d3, 0, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    bVar5 = (u8)(1);
    uVar6 = (u16)(0x10d5);
    uVar7 = (u8)(0);
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 1);
  }
  else {
    bVar5 = (u8)(0);
    uVar6 = (u16)(0x10d4);
    uVar7 = (u8)(1);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052bed0)), (u64)((u64)bVar5), (u32)((u32)(*(u16*)ext::DAT_180b6b240) << 0x10 | 2), (u8)(uVar7));
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(char))ext::FUN_18052bed0)((char)(bVar5));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b240[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18052bed0(); }
// FUNCTION: MAIN 0x18052c110
extern "C" void FUN_18052c110()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052bed0)), 1, (u32)((u32)(*(u16*)ext::DAT_180b6b240) << 0x10 | 2), 0);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10d8, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(char))ext::FUN_18052bed0)('\x01');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1801993f0(); void FUN_1802dfe00(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x18052c1c0
extern "C" void FUN_18052c1c0()
{
  u64 uVar1;
  char cVar2;
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\x01');
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0) ||
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) != 0)) {
    if ((char)uVar1 == '\0') {
      ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\x01');
      cVar2 = (char)('\x01');
    }
    else {
      ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\0');
      cVar2 = (char)('\0');
    }
  }
  else {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\0');
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\0');
    cVar2 = (char)('\0');
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x21, (char)(cVar2));
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x22, '\0');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18052c280
extern "C" void FUN_18052c280()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1040, 0, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_18052c280(); }
// FUNCTION: MAIN 0x18052c2d0
extern "C" void FUN_18052c2d0(u16 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052c280)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1040, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052c3b0
extern "C" void FUN_18052c3b0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1045, 0, 0);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052c430
extern "C" void FUN_18052c430()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x2000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3d0), 0x2000000);
    uVar5 = (u16)(0x10c9);
  }
  else {
    uVar5 = (u16)(0x10ca);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x18052c4f0
extern "C" void FUN_18052c4f0()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804b0960)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10cc, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; void FUN_1803f2000(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_18043b570(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18049f520(); void FUN_18052d6e0(); }
// FUNCTION: MAIN 0x18052d710
extern "C" void FUN_18052d710()
{
  int iVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  iVar1 = (int)(((u32(*)(short))ext::FUN_18043a730)(0x32));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(15.4f), (float)(138.0f), (float)(-658.0f), (float)(1.0f));
  ((u64(*)(u64, int, int))ext::FUN_18043b570)((u64)(local_18), 0, (int)(iVar1));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xb4);
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\0');
  ((u64(*)(u64, char, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, '\x01', 2, 0);
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x02', '\0');
  ((u64(*)(u64, char, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 2, '\0', 2, 0);
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x03', '\0');
  ((u64(*)(u64, char, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 3, '\0', 2, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052d6e0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18052e7b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b71d48[]; void FUN_1803ef3c0(); void FUN_1803f1e20(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18052e7c0(); }
// FUNCTION: MAIN 0x18052ea70
extern "C" void FUN_18052ea70()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffdfff);
  (*(u16*)ext::DAT_180b6b274) = 5000;
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u8 *)ext::DAT_18052e7b0)), 0);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x6fc) & 0x40000000) == 0) {
    (*(u8*)ext::DAT_180b71d48) = 0;
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x6fc), 0x40000000);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_18052e7c0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
    return;
  }
  return;
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18052ed10
extern "C" void FUN_18052ed10()
{
  ((u64(*)(s64, u64, int))ext::FUN_180198670)(0, 0, 2);
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 0x1f, 0, 0, 0, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_180530480(); void FUN_180530860(); void FUN_180530ee0(); }
// FUNCTION: MAIN 0x18052ee10
extern "C" void FUN_18052ee10()
{
  D2Buf<88> d2fr_58_b;
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u32 uVar4;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x720) < 0) {
    return;
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x71c) & 2) == 0) goto LAB_18052ef3a;
  ((u64(*)(s64, int, int))ext::FUN_180404760)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 8, 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) + 1;
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x71c) & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) & 0x2000) != 0)) {
    uVar4 = (u32)(0x1e001f);
  }
  else {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
    if ((int)uVar3 == 2) {
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
      if ((iVar2 == 0x16) || (iVar2 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar2 == 0x1c))
      goto LAB_18052ef3a;
      uVar4 = (u32)(0x1e0021);
      *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) + 1;
    }
    else {
      if (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) <= 300) goto LAB_18052ef3a;
      uVar4 = (u32)(0x1e0023);
    }
  }
  ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar4));
  ((u64(*)(u32))ext::FUN_1801707c0)(0x1e001e);
LAB_18052ef3a:
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) >> 0x1c & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) >> 0x1b & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x1e0024);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180530ee0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) >> 0x1e & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) >> 0x1d & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x1e0022);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180530480)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if ((0 <= *(int *)((*(u64*)ext::DAT_180b205c0) + 0x720)) && ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x71c) & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x1e0020);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180530860)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if ((*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) != 0) &&
     (iVar2 = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) + -1, *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) = iVar2,
     iVar2 == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x1e0030);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b71d4c[]; void FUN_180170830(); }
// FUNCTION: MAIN 0x18052f060
extern "C" void FUN_18052f060()
{
  s64 lVar1;
  u8 bVar2;
  u32 uVar3;
  char cVar4;
  bVar2 = (u8)(0);
  cVar4 = (char)('\a');
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x71c) & 0x200) == 0) {
    uVar3 = (u32)((u32)(*(u16*)ext::DAT_180b71d4c));
    do {
      if ((((uVar3 & 0xffff) >> (bVar2 & 0x1f) & 1) == 0) &&
         ((((lVar1 = *(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + (u64)bVar2 * 8 + 0x198), lVar1 == 0 ||
            ((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) != 0)) ||
           ((*(u32 *)(lVar1 + 0xe58) & 0x400) == 0)) || ((*(u8 *)(lVar1 + 0xe72) & 0x40) != 0))))
      {
        uVar3 = (u32)(uVar3 & 0xffff | 1 << (bVar2 & 0x1f));
        (*(u16*)ext::DAT_180b71d4c) = (u16)uVar3;
      }
      bVar2 = (u8)(bVar2 + 1);
      cVar4 = (char)(cVar4 + -1);
    } while (cVar4 != '\0');
    if ((short)uVar3 != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x1e0016);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180446490(); void FUN_18044ae30(); void FUN_18052f450(); }
// FUNCTION: MAIN 0x18052f3b0
extern "C" void FUN_18052f3b0()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 0);
  ((u64(*)(char, short))ext::FUN_180446490)('\x01', 2);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052f450)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_18052f960(); }
// FUNCTION: MAIN 0x18052f890
extern "C" void FUN_18052f890()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-71.0f), (float)(133.0f), (float)(-4515.0f), 3.1415927410125732f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052f960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_18052fa80(); }
// FUNCTION: MAIN 0x18052f970
extern "C" void FUN_18052f970()
{
  u64 xo_RAX;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052fa80)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b42ac))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1005, 0, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18052fba0(); }
// FUNCTION: MAIN 0x18052fab0
extern "C" void FUN_18052fab0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u16 uVar6;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18052fba0)), 0, 0xffffffff, 1);
  uVar6 = (u16)(0x1007);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x71c) & 0x80) == 0) {
    uVar6 = (u16)(0x1008);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x71c), 0x80);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x71c), 0x80);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18052fc60(); }
// FUNCTION: MAIN 0x18052fbe0
extern "C" void FUN_18052fbe0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18052fc60)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_18052fc60)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18052fd70(); }
// FUNCTION: MAIN 0x18052fcf0
extern "C" void FUN_18052fcf0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18052fd70)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1011, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_18052fd70)();
  return;
}
