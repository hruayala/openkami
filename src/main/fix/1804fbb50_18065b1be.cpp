#include "auto/d2auto.h"
// Drafts fixed by hand with tools/d2fix.py (one function per block).

namespace ext { void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1805bb450
extern "C" void FUN_1805bb450(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), 0, 0, (float)(1.0f), 0.0f, 0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar2 + 0xa8)), (float)(0.17453292f));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(lVar2), (u64)(*(u8 **)(param_1 + 0xa8)), (float)(0.17453292f));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_18048ef60(); }
// FUNCTION: MAIN 0x180609960
extern "C" void FUN_180609960()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u16)(0x1010);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xb7c) & 0x40000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xb7c), 0x40000000);
    uVar5 = (u16)(0x100f);
  }
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0, *(u64*)ext::DAT_180b6b2d0);
  ((u64(*)(s64))ext::FUN_18048ef60)((s64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { void FUN_1803edf40(); void FUN_1803ee060(); }
// FUNCTION: MAIN 0x180632d20
extern "C" void FUN_180632d20(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  if (param_2 != 0) {
    if ((*(u8 *)(param_1 + 0x11a3) & 1) == 0) {
      ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1070), 0);
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11a0), 0x1000000);
    }
  }
  else if ((*(u8 *)(param_1 + 0x11a3) & 1) != 0) {
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1070), 0);
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
  }
}

namespace ext { extern u8 DAT_180b6ac5c[]; }
// FUNCTION: MAIN 0x180529210
extern "C" void FUN_180529210(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 != 0x100) {
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar1 != 0x102) goto LAB_180529266;
  }
  if ((param_3 != 2) || !(34.0f >= param_4)) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
  }
  else {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
  }
LAB_180529266:
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (((iVar1 == 0x409) && (param_3 == 0x3e)) && ((*(u8*)ext::DAT_180b6ac5c) != '\0')) {
    *(u32 *)param_1[0x15] = 0x44ad5000;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805c1a50(); }
// FUNCTION: MAIN 0x1805c1b80
extern "C" u8 FUN_1805c1b80()
{
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x400000) == 0) {
    ((u64(*)())ext::FUN_1805c1a50)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805c1a50(); }
// FUNCTION: MAIN 0x1805c1c20
extern "C" u8 FUN_1805c1c20()
{
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 6, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x400000) == 0) {
    ((u64(*)())ext::FUN_1805c1a50)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805c1a50(); }
// FUNCTION: MAIN 0x1805c1de0
extern "C" u8 FUN_1805c1de0()
{
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x400000) == 0) {
    ((u64(*)())ext::FUN_1805c1a50)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b699b0[]; void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_18044c200(); void FUN_1804ad5a0(); }
// FUNCTION: MAIN 0x18058a150
extern "C" void FUN_18058a150()
{
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)ext::DAT_180b4dff0, 2, 512);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)ext::DAT_180b4dff0, 2, 513);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)ext::DAT_180b4dff0, 2, 518);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)ext::DAT_180b4dff0, 2, 524);
  ((u64(*)(s64, int))ext::FUN_1804ad5a0)((s64)ext::DAT_180b699b0, 5);
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)(*(u8 **)ext::DAT_1807a8cb0), 1, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)(*(u8 **)ext::DAT_1807a8cb0), 1);
}

namespace ext { void FUN_18033e780(); void FUN_1804998f0(); void FUN_18049db50(); }

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180524f20
extern "C" void FUN_180524f20(s64 *param_1)
{
  s64 lVar1;
  int iVar2;
  s64 xo_RAX;
  u32 *puVar3;
  s64 xo_RAX_00;
  u32 uVar4;
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0xe1b) && (uVar4 = 0, uVar4 < *(u8 *)((s64)param_1 + 0xd75))) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
      puVar3 = (u32 *)((u32 *)(**(code **)(*param_1 + 0x70))(param_1));
      lVar1 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 4;
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)(lVar1 + (s64)puVar3)));
      uVar4 = (u32)(uVar4 + 1);
    } while (uVar4 < *(u8 *)((s64)param_1 + 0xd75));
  }
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar2 == 0xe16) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805bc330(); }
// FUNCTION: MAIN 0x1805bc140
extern "C" u8 FUN_1805bc140()
{
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xc, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x400000) == 0) {
    ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xc, 0, 0);
    ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
    ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
    return (u8)((1));
  }
  ((u64(*)())ext::FUN_1805bc330)();
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_180170830(); void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805c2010(); }
// FUNCTION: MAIN 0x1805c1f60
extern "C" u8 FUN_1805c1f60()
{
  u32 uVar1;
  u64 xo_RAX;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xb, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x400000) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x3d0009);
    ((u64(*)())ext::FUN_1805c2010)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0xb, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed1c0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805be4d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b248[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18043b3a0(); void FUN_180636cf0(); }

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18064ca10(); }
// FUNCTION: MAIN 0x180649710
extern "C" void FUN_180649710()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 0, 1));
  if ((((xo_AL != '\0') && ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 4) == 0)) && (((*(u32*)ext::DAT_180b6b2c4) & 0x10000000) == 0)) && !FlagCheck(97)) {
    ((u64(*)(u32))ext::FUN_180231dd0)(0xf0c0003);
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 8) == 0) {
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar1);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18064ca10)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

#include "hx/Region.h"

namespace ext { extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802df660(); void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_180482200(); void FUN_180509cc0(); void FUN_18050a050(); }
// FUNCTION: MAIN 0x180507720
extern "C" void FUN_180507720()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  int iVar4;
  s64 lVar5;
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x81b, 0, 0));
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
    ((u64(*)(s64))ext::FUN_18050a050)((s64)(lVar5));
  }
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x49c), 0x4000);
  ((u64(*)(s64))ext::FUN_180509cc0)((s64)(lVar5));
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  iVar4 = hx::Region::getSingletonInstance()->getArea();
  if (iVar4 != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x10cc);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6acc4[]; void FUN_1803ed1c0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18044c200(); void FUN_18045ae30(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x180555700
extern "C" void FUN_180555700()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(3, 1);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x203);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7c0), 0x40000000);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x47);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 2);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801707c0(); void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805bc420(); }
// FUNCTION: MAIN 0x1805bbcb0
extern "C" u8 FUN_1805bbcb0()
{
  u64 xo_RAX;
  s64 xo_RAX_01;
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 6, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x400000) != 0) {
    ((u64(*)())ext::FUN_1805bc420)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x800) != 0) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x3c000b);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801707c0(); void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805bc420(); }
// FUNCTION: MAIN 0x1805bbd60
extern "C" u8 FUN_1805bbd60()
{
  u64 xo_RAX;
  s64 xo_RAX_01;
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 7, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x400000) != 0) {
    ((u64(*)())ext::FUN_1805bc420)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x800) != 0) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x3c000b);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801707c0(); void FUN_1803f2230(); void FUN_1803f3380(); void FUN_1804049b0(); void FUN_180404a00(); void FUN_1805bc420(); }
// FUNCTION: MAIN 0x1805bbfa0
extern "C" u8 FUN_1805bbfa0()
{
  u64 xo_RAX;
  s64 xo_RAX_01;
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  xo_RAX = (u64)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 0, 0));
  if ((char)xo_RAX == '\0') {
    return (u8)(xo_RAX);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x400000) != 0) {
    ((u64(*)())ext::FUN_1805bc420)();
    return (u8)((1));
  }
  ((u64(*)(u64, char, int, int))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) & 0x800) != 0) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x3c000b);
  }
  return (u8)((1));
}

#include "game/GameFlags.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b759a8[]; void FUN_180170830(); void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_18064d2f0(); void FUN_180652150(); }

#include "game/UnknownEffect.h"

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18020c9d0(); }

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b6b2c0[]; void FUN_180170830(); void FUN_180483ed0(); void FUN_180483f10(); void FUN_1805b1e60(); void FUN_1805b2190(); void FUN_1805b28b0(); void FUN_1805b2930(); void FUN_1805b29c0(); void FUN_1805b2a50(); void FUN_1805b2ae0(); void FUN_1805b2b60(); }
// FUNCTION: MAIN 0x1805b4360
extern "C" void FUN_1805b4360()
{
  u32 u;
  ((u64(*)())ext::FUN_1805b2930)();
  ((u64(*)())ext::FUN_1805b2ae0)();
  ((u64(*)())ext::FUN_1805b28b0)();
  ((u64(*)())ext::FUN_1805b2b60)();
  ((u64(*)())ext::FUN_1805b29c0)();
  ((u64(*)())ext::FUN_1805b2a50)();
  ((u64(*)())ext::FUN_1805b1e60)();
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9dc) >> 0x1a & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9dc) >> 0x1b & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x340005);
    ((u64(*)())ext::FUN_1805b2190)();
  }
  u = *(volatile u32*)ext::DAT_180b6b2c0 >> 8;
  if ((u & 1) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 12);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 12);
  }
  u = *(volatile u32*)ext::DAT_180b6b2c0 >> 7;
  if ((u & 1) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 11);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 11);
  }
  u = *(volatile u32*)ext::DAT_180b6b2c0 >> 6;
  if ((u & 1) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 13);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 13);
  }
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803ed1c0(); void FUN_1803f48d0(); void FUN_1803f5170(); }
// FUNCTION: MAIN 0x1805bd9b0
extern "C" void FUN_1805bd9b0()
{
  s64 lVar1;
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 3);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18054a070
extern "C" void FUN_18054a070()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x40000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x77c), 0x2000000);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  else {
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u32 *)(lVar4 + 0xd40) = *(u32 *)(lVar4 + 0xd40) & 0xfffffffd;
    plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(0.0f), (float)(1309.5f), (float)(2460.34f), 0.0f);
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b73028[]; void FUN_18022f550(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1804567c0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18059da00
extern "C" void FUN_18059da00()
{
  u32 uVar1;
  s64 lVar2;
  char cVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  cVar3 = (char)(((u8(*)(s64))ext::FUN_18022f550)((s64)(*(u64 *)((*(u64*)ext::DAT_180b73028) + 0x10))));
  while (cVar3 == 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar3 = (char)(((u8(*)(s64))ext::FUN_18022f550)((s64)(*(u64 *)((*(u64*)ext::DAT_180b73028) + 0x10))));
  }
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar2 + 0x980), 0x7fffffff);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180899fb0[]; extern u8 DAT_180b743a0[]; void FUN_180189170(); void FUN_1802da050(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_180671350[]; void FUN_18020e750(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805f6540
extern "C" u8 FUN_1805f6540(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  float one = ext::DAT_180671c08;
  wk::math::cVec v(0.0f, 0.0f, 0.0f, one);
  uVar1 = (u64)(((s64 *(*)(u32, void *, void *, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x30e, &v, &v, 0, one, one, one, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(u64 *)(param_1 + 0x1070) = uVar1;
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180481b20(); void FUN_1804b3be0(); void FUN_1805385c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805420a0(); void FUN_1805421f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_18062e4c0(); void FUN_180633f10(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804561d0(); void FUN_18048ef60(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804561d0(); void FUN_18048ef60(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180533520(); void FUN_1805365b0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805335c0(); void FUN_180536920(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_1806baa00; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_18023b790(); void FUN_180403b50(); }
// FUNCTION: MAIN 0x1805b8db0
extern "C" void FUN_1805b8db0()
{
  float one = ext::DAT_180671c08;
  wk::math::cVec local_28(-22.0f, 0.0f, -140.0f, one);
  wk::math::cVec local_38(0.0f, ext::DAT_1806baa00, 0.0f, one);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, void *, void *, u32, u8, s64, char, float, float, float))ext::FUN_18023b790)(0x27c, &local_28, &local_38, 0x81000000, 0, 0, 0, one, one, one);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675a48; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2bc[]; void FUN_18023b790(); void FUN_180403b50(); }
// FUNCTION: MAIN 0x1805b9bc0
extern "C" void FUN_1805b9bc0()
{
  float one = ext::DAT_180671c08;
  wk::math::cVec local_28(-4389.0f, 205.0f, -1267.0f, one);
  wk::math::cVec local_38(0.0f, ext::DAT_180675a48, 0.0f, one);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  ((s64(*)(int, void *, void *, u32, u8, s64, char, float, float, float))ext::FUN_18023b790)(0x211, &local_28, &local_38, 0x81000000, 0, 0, 0, one, one, one);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  return;
}

namespace ext { extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b743e8[]; void FUN_180167030(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805fcdb0
extern "C" void FUN_1805fcdb0()
{
  s64 lVar1;
  s64 lVar2;
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22f);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x85c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22e);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x22d);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x216);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x656);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x658);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0xfffbffff);
  lVar2 = (*(u64*)ext::DAT_180b743e8) + 0x48;
  lVar1 = lVar2 + 0x680;
  for (; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar2));
  }
  (*(u64*)ext::DAT_180b743e8) = 0;
  return;
}

#include "game/UnknownEffect.h"

namespace ext { void FUN_180134f50(); void FUN_180198670(); void FUN_1801989f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180417650(); void FUN_1804567c0(); void FUN_18051ad90(); }
// FUNCTION: MAIN 0x180519a80
extern "C" void FUN_180519a80()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18051ad90)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1052, (u64)(uVar1), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int, u32, char))ext::FUN_180417650)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8)), 4, 0, 1);
  u32 u;
  while (u = *(volatile u32*)ext::DAT_180b6b2ac >> 0x1b, (u & 1) != 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)())ext::FUN_18051ad90)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f2230(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805c3930(); void FUN_1805c39d0(); void FUN_1805c3ee0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802f1e90(); void FUN_1803f3640(); }
// FUNCTION: MAIN 0x180544d60
extern "C" void FUN_180544d60(s64 *param_1, int param_2)
{
  int iVar1;
  u16 sVar2;
  s64 lVar3;
  u8 auStack_68 [32];
  u64 local_48;
  short local_38 [16];
  u64 local_18;
  lVar3 = (s64)((s64)param_2);
  local_38[4] = 0x10d5;
  local_38[5] = 0x10d6;
  local_38[6] = 0x10d7;
  local_38[7] = 0x10d8;
  local_38[0] = 0x102f;
  local_38[1] = 0x1030;
  local_38[2] = 0x1031;
  local_38[3] = 0x1032;
  local_38[0xc] = 0x1044;
  local_38[0xd] = 0x1045;
  local_38[0xe] = 0x1046;
  local_38[0xf] = 0x1047;
  local_38[8] = 0x106c;
  local_38[9] = 0x106d;
  local_38[10] = 0x106e;
  local_38[0xb] = 0x106e;
  iVar1 = (int)(((int(*)(s64))ext::FUN_1802f1e90)((s64)(param_1[1])));
  if (iVar1 != 0) {
    iVar1 = (int)(*(int *)(*param_1 + 0xc));
    switch (iVar1) {
    case 4: sVar2 = local_38[lVar3 + 0xc]; break;
    case 8: sVar2 = local_38[lVar3 + 8]; break;
    case 0x12: sVar2 = local_38[lVar3 + 4]; break;
    case 0x1c: sVar2 = local_38[lVar3]; break;
    default: return;
    }
    if (sVar2 != 0xffff) {
      ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f3640)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar2), 0, 0, 0);
    }
  }
  return;
}

namespace ext { extern float DAT_180671c08; }
namespace ext { void FUN_1802dbac0(); void FUN_1804b9b70(); void FUN_1804b9c80(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_180389440(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804049b0(); void FUN_180555470(); void FUN_180555700(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b72f90[]; void FUN_180170830(); void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180496f80(); void FUN_1805887e0(); }
// FUNCTION: MAIN 0x180587920
extern "C" void FUN_180587920()
{
  u8 *puVar1;
  char xo_AL;
  u16 uVar2;
  int iVar3;
  u32 u = *(volatile u32*)ext::DAT_180b6b2ac >> 0x1e;
  if (((u & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x2000000) == 0)) {
    uVar2 = (u16)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x93));
    *(char *)((*(u64*)ext::DAT_180b72f90) + 0x4a) = (char)uVar2;
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x16, 0, 1));
    if (xo_AL != '\0') {
      if (*(u8 *)((*(u64*)ext::DAT_180b72f90) + 0x4a) < *(u8 *)((*(u64*)ext::DAT_180b72f90) + 0x4b)) {
        ((u64(*)(u32))ext::FUN_180231dd0)(0x20a0006);
      }
      if (((*(u32*)ext::DAT_180b6b2c4) & 0x2000000) != 0) {
        ((u64(*)(u32))ext::FUN_180170830)(0x290006);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar1);
        iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805887e0)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
      }
    }
    *(u8 *)((*(u64*)ext::DAT_180b72f90) + 0x4b) = *(u8 *)((*(u64*)ext::DAT_180b72f90) + 0x4a);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f2230(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1805be330(); void FUN_1805be400(); void FUN_1805c05e0(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_180671370[]; void FUN_18019c730(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805e9020
extern "C" void FUN_1805e9020(u64 param_1)
{
  s64 xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x15));
  wk::math::cVec v(**(wk::math::cVec **)(xo_RAX + 0xa8));
  v.y = 0.0f;
  ((u64(*)(u32, u32, u64, void *, float, u32))ext::FUN_18019c730)(1, 0x2a, (u64)(param_1), &v, ext::DAT_180671c08, 0xffffffff);
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_180671370[]; void FUN_18019c730(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805e9080
extern "C" void FUN_1805e9080(u64 param_1)
{
  s64 xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x11));
  wk::math::cVec v(**(wk::math::cVec **)(xo_RAX + 0xa8));
  v.y = 0.0f;
  ((u64(*)(u32, u32, u64, void *, float, u32))ext::FUN_18019c730)(1, 0x2a, (u64)(param_1), &v, ext::DAT_180671c08, 0xffffffff);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; void FUN_1803f0650(); void FUN_18044ae30(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_180596860(); }
// FUNCTION: MAIN 0x180594f50
extern "C" void FUN_180594f50()
{
  char cVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  while ((*(u8 **)ext::DAT_1807a9c20)[0x25] != 0) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x95c), 0x2000000);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x97);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 5);
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar6 = (**(int (**)(u8 *))(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20);
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180596860)), (int)(uVar6)));
  plVar3[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180515040
extern "C" void FUN_180515040(s64 *param_1, u64 param_2, int param_3, float param_4)
{
  s64 lVar1;
  int iVar2;
  s64 xo_RAX;
  u32 *puVar3;
  u32 uVar4;
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0xe17) && (uVar4 = 0, uVar4 < *(u8 *)((s64)param_1 + 0xd75))) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
      puVar3 = (u32 *)((u32 *)(**(code **)(*param_1 + 0x70))(param_1));
      lVar1 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 4;
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)(lVar1 + (s64)puVar3)));
      uVar4 = (u32)(uVar4 + 1);
    } while (uVar4 < *(u8 *)((s64)param_1 + 0xd75));
  }
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0x100) || (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x102)) {
    if ((param_3 == 0x2c) && (param_4 <= 30.0f)) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      return;
    }
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
  }
  return;
}

namespace ext { extern float DAT_1806b5aa4; extern float DAT_180674f58; extern float DAT_18067c0a4; extern float DAT_180678080; extern float DAT_1806b51a0; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804971c0(); }

namespace ext { extern float DAT_1806b5aa4; extern float DAT_180674f58; extern float DAT_18067c0a4; extern float DAT_180678080; extern float DAT_1806b51a0; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804971c0(); }

namespace ext { extern u8 DAT_1809c6da8[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b71d60[]; void FUN_180166f40(); void FUN_1802df660(); void FUN_1802e3500(); void FUN_18035d8d0(); void FUN_1803edf90(); void FUN_18045ae30(); void FUN_180483f10(); }
// FUNCTION: MAIN 0x1805439d0
extern "C" void FUN_1805439d0()
{
  s64 *plVar1;
  s64 lVar2;
  s64 *plVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x2000) == 0) {
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6da8));
  plVar1 = (s64 *)((*(u64*)ext::DAT_1809c6da8));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6da8)[1]) {
    do {
      if (*(char *)(*plVar3 + 0xe7a) == '\x10') {
        ((u64(*)(s64, u64, u8))ext::FUN_18035d8d0)((s64)(*plVar3), 0, 0);
        plVar1 = (s64 *)((*(u64*)ext::DAT_1809c6da8));
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)plVar1[1]);
  }
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x308, 0, 0));
  if (lVar2 != 0) {
    ((u64(*)(s64, int))ext::FUN_1802e3500)((s64)(lVar2), 0);
  }
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x10, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)((*(u64*)ext::DAT_180b71d60) + 0x10), 1);
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 0x12);
    return;
  }
  } else {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)((*(u64*)ext::DAT_180b71d60) + 0x10), 0);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
    return;
  }
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803ed1c0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180555610
extern "C" void FUN_180555610()
{
  s64 *plVar1;
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, 0, 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1008, 0, 0, 0);
    ((u64(*)(u64, u64))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 2);
  }
  else {
    ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
    ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, 0, 0, 0);
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(88.41f), (float)(-48.5f), (float)(434.92f), -3.0368728637695312f);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_18067b6a4; extern float DAT_180674f58; extern float DAT_18067c0a4; extern float DAT_180671e7c; extern float DAT_1806b42f4; }
namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804971c0(); }

#include "wk/Math.h"
using namespace wk::math;

namespace ext { extern u8 DAT_180670d90[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; }
// FUNCTION: MAIN 0x180515f50
extern "C" void FUN_180515f50(s64 param_1, u8 *param_2, u8 *param_3, u64 *param_4)
{
  __declspec(align(16)) float upv[4] = {0.0f, -1.0f, 0.0f, 1.0f};
  __declspec(align(16)) float sidev[4];
  cVec &up = *(cVec *)upv;
  cVec &side = *(cVec *)sidev;
  cMatrix::Identity(*(cMatrix *)param_2);
  cVec::Normalize4(*(cVec *)param_3, *(cVec *)param_3);
  cVec::Cross(side, *(cVec *)param_3, up);
  cVec::Normalize4(side, side);
  cVec::Cross(up, *(cVec *)param_3, side);
  cVec::Normalize4(up, up);
  cVec::Scale(*(cVec *)param_2, side, *(float *)(param_1 + 0xc0));
  cVec::Scale(*(cVec *)(param_2 + 0x10), up, *(float *)(param_1 + 0xc4));
  cVec::Scale(*(cVec *)(param_2 + 0x20), *(cVec *)param_3, *(float *)(param_1 + 200));
  ((cVec *)(param_2 + 0x30))->v = ((cVec *)param_4)->v;
}

#include "game/UnknownEffect.h"

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18019db00(); void FUN_18048bc40(); }

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c10[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_180438c50(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180571d80(); }
// FUNCTION: MAIN 0x180571c80
extern "C" void FUN_180571c80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, 0, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(u64 *, int, u64 *, float))ext::FUN_180438c50)((u64 *)((*(u8 **)ext::DAT_1807a9c10)), 0x1f, 0, 0.0f);
    u32 u;
    while (u = *(volatile u32*)ext::DAT_180b6b2b0 >> 0x1e, (u & 1) != 0) {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    }
  }
  ((u64(*)())ext::FUN_180571d80)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1802133b0(); void FUN_180213a80(); void FUN_180213b50(); void FUN_180214440(); void FUN_1802df660(); void FUN_180345a30(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f4a20(); void FUN_18045ae30(); void FUN_18063b290(); }
// FUNCTION: MAIN 0x180639dc0
extern "C" void FUN_180639dc0()
{
  s64 xo_RAX;
  s64 lVar1;
  xo_RAX = (s64)(((u64(*)(s64, u32, u8, u32))ext::FUN_1803f4a20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0x802, 0, 2));
  ((u64(*)(s64, u32))ext::FUN_180213a80)((s64)(xo_RAX), 0x4b0003);
  ((u64(*)(s64, char))ext::FUN_1802133b0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), '\0');
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcbc) & 0x200000) != 0) {
    ((u64(*)(s64, char))ext::FUN_18063b290)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)), 0);
  }
  else {
    ((u64(*)(s64, char))ext::FUN_180213b50)((s64)(xo_RAX), 0);
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x95, 1);
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc1d, 0, 0));
  if (lVar1 != 0) {
    ((u64(*)(s64))ext::FUN_180345a30)((s64)(lVar1));
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x19);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 3);
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0)), 0x4b0005, -1, 0x13, -2, -2);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f48d0(); void FUN_18044c200(); void FUN_180481b20(); }

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2d8[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); }

namespace ext { extern u8 DAT_180af7ee8[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b71c78[]; void FUN_1802dfe00(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180483ed0(); void FUN_180483f10(); }
// FUNCTION: MAIN 0x1805272a0
extern "C" void FUN_1805272a0()
{
  u32 u = *(volatile u32*)ext::DAT_180b6b2bc >> 0x1d;
  u32 w;
  if ((u & 1) != 0 && (w = *(volatile u32*)ext::DAT_180b6b2ac >> 0x1d, (w & 1) == 0)) {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, 0);
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(2, 1);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(8, 0);
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(8, 1);
  }
  else {
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, 1);
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(2, 1);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(8, 1);
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(8, 1);
  }
  u = *(volatile u32*)ext::DAT_180b6b2c0 >> 8;
  if ((u & 1) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 12);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 12);
  }
  u = *(volatile u32*)ext::DAT_180b6b2c0 >> 7;
  if ((u & 1) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 11);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 11);
  }
  u = *(volatile u32*)ext::DAT_180b6b2c0 >> 6;
  if ((u & 1) != 0) {
    ((char(*)(u16 *, u8))ext::FUN_180483f10)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 13);
  }
  else {
    ((char(*)(u16 *, u8))ext::FUN_180483ed0)((u16 *)(((u8 *)ext::DAT_180b65dd0)), 13);
  }
  *(u64 *)(*(s64 *)((*(u64*)ext::DAT_180b71c78) + 0x1b0) + 0x1088) = (*(u64*)ext::DAT_180af7ee8);
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; void FUN_18023b790(); void FUN_180403b50(); }
// FUNCTION: MAIN 0x1805b7670
extern "C" void FUN_1805b7670()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  float one = ext::DAT_180671c08;
  wk::math::cVec local_28(-1000.0f, 2502.0f, -9197.0f, one);
  wk::math::cVec local_38(0.0f, 0.0f, 0.0f, one);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, void *, void *, u32, u8, s64, char, float, float, float))ext::FUN_18023b790)(0x22b, &local_28, &local_38, 0x81000000, 0, 0, 0, one, one, one);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x364), 0xff7fffff);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18044c200(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2550
extern "C" void FUN_1805c2550()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0xafc), 0x20000000);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x10, '\0');
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(-901.1f), (float)(797.5f), (float)(-15411.9f), -3.140000104904175f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3000, 0x311);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar5 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180439e90(); void FUN_18044c200(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_180496d30(); }
// FUNCTION: MAIN 0x180550b10
extern "C" void FUN_180550b10()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, int))ext::FUN_180496d30)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x45);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x5b);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(240.0f), (float)(-12521.0f), (float)(-1482.5f), -3.130000114440918f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2000, 515);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2000, 512);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2000, 514);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2000, 3850);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2000, 3852);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b743a0[]; void FUN_180167030(); void FUN_180170cf0(); void FUN_18035a780(); void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1805f69e0
extern "C" void FUN_1805f69e0()
{
  s64 lVar1;
  s64 lVar2;
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x85c);
  ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), 0x65d);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffffdf);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xdfffffff);
  lVar2 = (*(u64*)ext::DAT_180b743a0) + 0x20;
  lVar1 = lVar2 + 0x680;
  for (; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar2));
  }
  if ((*(u64*)ext::DAT_180b743a0) != 0) {
    if (*(s64 **)((*(u64*)ext::DAT_180b743a0) + 0x700) != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)((*(u64*)ext::DAT_180b743a0) + 0x700)));
    }
    *(u64 *)((*(u64*)ext::DAT_180b743a0) + 0x700) = 0;
  }
  (*(u64*)ext::DAT_180b743a0) = 0;
}

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_18020cfd0(); }

#include "game/CockParts.h"
#include "game/cPad.h"
#include "m2/input/ControllerManager.h"
void FUN_180145350(UnkIconQuery* query, int a, int b);

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_180607360(); void FUN_180607e00(); }

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_1807d60b0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; void FUN_1802df720(); void FUN_1802dfe00(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_18020cf90(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; extern float DAT_180675a48; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2bc[]; void FUN_1801989f0(); void FUN_18020a280(); void FUN_18023b790(); void FUN_180403b50(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180439e90(); void FUN_18044c200(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); }
// FUNCTION: MAIN 0x18052ae90
extern "C" void FUN_18052ae90()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  u32 uVar6;
  s64 *plVar7;
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x49);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(1316.27f), (float)(-475.98f), (float)(2077.66f), 1.1799999475479126f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int, int))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x1000, 0xf02);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3d0), 0x40000);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x3d0), 0x400000);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar2 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

#include "wk/Math.h"

namespace ext { extern float DAT_180671c08; }
namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d8[]; extern u8 DAT_180b6b2e0[]; void FUN_18023b790(); void FUN_180403b50(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x1805ae0f0
extern "C" void FUN_1805ae0f0()
{
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  float one = ext::DAT_180671c08;
  wk::math::cVec local_28(0.0f, 0.0f, 0.0f, one);
  wk::math::cVec local_38(0.0f, 0.0f, 0.0f, one);
  (*(u64*)ext::DAT_180b6b2d8) =
       ((s64(*)(int, void *, void *, u32, u8, s64, char, float, float, float))ext::FUN_18023b790)(0x22e, &local_28, &local_38, 0x80000000, 0, 0, 0, one, one, one);
  (*(u64*)ext::DAT_180b6b2e0) =
       ((s64(*)(int, void *, void *, u32, u8, s64, char, float, float, float))ext::FUN_18023b790)(0x226, &local_28, &local_38, 0x80000000, 0, 0, 0, one, one, one);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x21, 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180482200(); void FUN_1806459a0(); }
// FUNCTION: MAIN 0x180650520
extern "C" void FUN_180650520()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xcfc), 0x200000);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xd04) & 0x20) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x11);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x200000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x12);
  }
  ((u64(*)(s64, int))ext::FUN_1806459a0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x10)), 1);
  **(u8 **)ext::DAT_180b759b0 = *(u8 *)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x10) + 0x10d8);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) == 0) {
    ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
    while (cVar2 != '\0') {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
    }
  }
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1802dbac0(); void FUN_1803050c0(); void FUN_18030fae0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180436980(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x1805bd540
extern "C" void FUN_1805bd540()
{
  u64 uVar1;
  s64 lVar2;
  uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 0x32, 0, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar2 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64))ext::FUN_1803050c0)((s64)(lVar2));
  ((u64(*)(s64))ext::FUN_18030fae0)((s64)(lVar2));
  uVar1 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180436980)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x59));
  if ((char)uVar1 != '\0') {
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcd, 1);
    ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 9, 0, 0, *(u64*)ext::DAT_180b6b2d0);
  }
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1805c50f0[]; extern u8 DAT_1805c5100[]; extern u8 DAT_1805c5110[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; void FUN_18020cf90(); void FUN_18020d150(); void FUN_180234320(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75140[]; void FUN_180133280(); void FUN_180170830(); void FUN_1802df1b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180637110(); }

#include <xmmintrin.h>

namespace ext { extern u8 DAT_1809c6db0[]; void FUN_1801bd6d0(); void FUN_18062e460(); void FUN_18062fe90(); void FUN_18062feb0(); }

#include "wk/Math.h"

namespace ext { extern float DAT_180679ca4; extern float DAT_18067b6a4; extern float DAT_180671e7c; extern float DAT_1806b42f4; extern float DAT_1806b42f8; extern float DAT_18067c0a4; extern float DAT_180674f58; }
namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804971c0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b72f90[]; void FUN_180133280(); void FUN_1802df720(); void FUN_1802dfe00(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180587c40(); }

#include "game/Option.h"

namespace ext { void FUN_1801b8260(); void FUN_180412360(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c8100[]; extern u8 DAT_180b205c0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804a6660(); }

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180228a20(); void FUN_180228a30(); void FUN_1802df660(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75160[]; void FUN_180170830(); void FUN_1803f2e00(); void FUN_1803f3190(); void FUN_1803f31f0(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x180642a30
extern "C" void FUN_180642a30(char *param_1)
{
  char cVar1;
  u64 uVar2;
  s64 *plVar3;
  s64 lVar4;
  u8 *manager;
  while( true ) {
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3190)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    if ((char)uVar2 != '\0') {
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
      ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    }
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    manager = *(u8 *volatile *)ext::DAT_1807a8cb0;
    if ((char)uVar2 != '\0') break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)(*(s64 **)(manager + 0x30), 1);
  }
  plVar3 = ((s64 *(*)(u8 *, int))ext::FUN_1803f2e00)(manager, *param_1);
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))();
  }
  lVar4 = (s64)((u64)(u32)((int)*(char *)(*plVar3 + 0x7b) - 1) * 0x30);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75160) + 8 + lVar4), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75160) + 8 + lVar4), 1, 1));
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  if (*(u32 *)(param_1 + 4) != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(param_1 + 4)));
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))();
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b759a8[]; void FUN_180170830(); void FUN_1803f2e00(); void FUN_1803f3190(); void FUN_1803f31f0(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x18064dd20
extern "C" void FUN_18064dd20(char *param_1)
{
  char cVar1;
  u64 uVar2;
  s64 *plVar3;
  s64 lVar4;
  u8 *manager;
  while( true ) {
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3190)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    if ((char)uVar2 != '\0') {
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
      ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    }
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    manager = *(u8 *volatile *)ext::DAT_1807a8cb0;
    if ((char)uVar2 != '\0') break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)(*(s64 **)(manager + 0x30), 1);
  }
  plVar3 = ((s64 *(*)(u8 *, int))ext::FUN_1803f2e00)(manager, *param_1);
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))();
  }
  lVar4 = (s64)((u64)(u32)((int)*(char *)(*plVar3 + 0x7b) - 1) * 0x30);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b759a8) + 0x38 + lVar4), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b759a8) + 0x38 + lVar4), 1, 1));
  }
  if (*(u32 *)(param_1 + 4) != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(param_1 + 4)));
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))();
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5b00(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_18048c720(); void FUN_1805a0cc0(); }
// FUNCTION: MAIN 0x18059f230
extern "C" void FUN_18059f230()
{
  u32 uVar1;
  s64 lVar2;
  u8 *puVar3;
  char cVar4;
  u32 uVar5;
  int iVar6;
  s64 *plVar7;
  u64 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  cVar4 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar4 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar4 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xce);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(-4246.18f), (float)(3505.93f), (float)(1702.38f), -1.5700000524520874f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  uVar8 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
  cVar4 = (char)((char)uVar8);
  while (cVar4 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    uVar8 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
    cVar4 = (char)((char)uVar8);
  }
  lVar2 = *(s64*)ext::DAT_180b205c0;
  D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x984), 0x2000000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805a0cc0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75110[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_180170830(); void FUN_1803f2e00(); void FUN_1803f3190(); void FUN_1803f31f0(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x1806276d0
extern "C" void FUN_1806276d0(char *param_1)
{
  char cVar1;
  u64 uVar2;
  s64 *plVar3;
  s64 lVar4;
  u8 *manager;
  while( true ) {
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3190)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    if ((char)uVar2 != '\0') {
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
      ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    }
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    manager = *(u8 *volatile *)ext::DAT_1807a8cb0;
    if ((char)uVar2 != '\0') break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)(*(s64 **)(manager + 0x30), 1);
  }
  plVar3 = ((s64 *(*)(u8 *, int))ext::FUN_1803f2e00)(manager, *param_1);
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))();
  }
  lVar4 = (s64)((u64)(u32)((int)*(char *)(*plVar3 + 0x7b) - 1) * 0x30);
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75110) + 0x28 + lVar4), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75110) + 0x28 + lVar4), 1, 1));
  }
  uVar2 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar2), 2, 6, 0, 0, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  if (*(u32 *)(param_1 + 4) != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(param_1 + 4)));
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))();
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_180170830(); void FUN_1803f2e00(); void FUN_1803f3190(); void FUN_1803f31f0(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x180616f90
extern "C" void FUN_180616f90(char *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  char cVar3;
  u32 uVar4;
  u64 uVar5;
  s64 *plVar6;
  s64 lVar7;
  u8 *manager;
  while( true ) {
    uVar5 = (u64)(((u64(*)(s64, int))ext::FUN_1803f3190)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    if ((char)uVar5 != '\0') {
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
      ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    }
    uVar5 = (u64)(((u64(*)(s64, int))ext::FUN_1803f31f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*param_1)));
    manager = *(u8 *volatile *)ext::DAT_1807a8cb0;
    if ((char)uVar5 != '\0') break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)(*(s64 **)(manager + 0x30), 1);
  }
  plVar6 = ((s64 *(*)(u8 *, int))ext::FUN_1803f2e00)(manager, *param_1);
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))();
  }
  lVar7 = (s64)((u64)(u32)((int)*(char *)(*plVar6 + 0x7b) - 1) * 0x30);
  cVar3 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75028) + 0xe8 + lVar7), 1, 1));
  while (cVar3 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar3 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75028) + 0xe8 + lVar7), 1, 1));
  }
  if (*(u32 *)(param_1 + 4) != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(param_1 + 4)));
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))();
  }
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 2) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0xc3c), 2);
    ((void(*)(u8*, u16, u32, u32, u64))ext::FUN_1803f35f0)(*(u8 **)ext::DAT_1807a8cb0, 0x10c6, 0, 0, 0);
  }
  uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 6, 0, 0, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1806b48b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9d8[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1803f31f0(); void FUN_1803f4e40(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804af300(); void FUN_1804afd30(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc750[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b741a0[]; extern u8 DAT_180b741a8[]; extern u8 DAT_180b741b0[]; extern u8 DAT_180b741b4[]; void FUN_180133280(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b9b30(); void FUN_1805b9bc0(); }

namespace ext { extern u8 DAT_180b6b2d0[]; }
namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1803055a0(); void FUN_18030fb60(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180482240(); void FUN_1805bd680(); }

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b75028[]; void FUN_1801989f0(); void FUN_1801b19e0(); void FUN_1802df660(); void FUN_1803055c0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_180481a10(); void FUN_1804b9c70(); void FUN_18061add0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc600[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74170[]; extern u8 DAT_180b74178[]; extern u8 DAT_180b74180[]; void FUN_180133280(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b8d00(); void FUN_1805b8db0(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18059d070(); void FUN_1805a13f0(); void FUN_1805a17d0(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2c4[]; void FUN_180305120(); void FUN_1803efe10(); void FUN_1803f0110(); void FUN_1803f2240(); void FUN_1803f2ae0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180593110(); void FUN_1805938c0(); }

namespace ext { extern u8 DAT_180b6b2d0[]; }
namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1803f2ae0(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805c2800(); }

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_1803f0110(); void FUN_1803f2240(); void FUN_1803f2ae0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180482240(); void FUN_180541020(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc4b0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b74140[]; extern u8 DAT_180b74148[]; extern u8 DAT_180b74150[]; extern u8 DAT_180b74154[]; void FUN_180133280(); void FUN_180361ba0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180446490(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180495090(); void FUN_1804bbe10(); void FUN_1805b7560(); void FUN_1805b7670(); }

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b71d60[]; void FUN_1804379a0(); void FUN_180496f80(); }

namespace ext { extern u8 DAT_180b6b2d0[]; }
namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_18067d598[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805c2550(); }

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b71b60[]; extern u8 DAT_180b71b64[]; extern u8 DAT_180b71b68[]; extern u8 DAT_180b71b6c[]; extern u8 DAT_180b71b78[]; extern u8 DAT_180b71ba8[]; extern u8 DAT_180b71bb0[]; extern u8 DAT_180b71bb8[]; void FUN_180168a80(); void FUN_1801706d0(); void FUN_18017c270(); void FUN_18020cf90(); void FUN_1802c9430(); void FUN_1802f7930(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048c970(); void FUN_1805144b0(); void FUN_180515040(); void FUN_180515130(); void FUN_180516330(); }

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b487c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b759a8[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_18017c270(); void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f4730(); void FUN_180404760(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_1804b9c70(); void FUN_18064a2e0(); void FUN_18064a710(); }

namespace ext { extern u8 DAT_180b6dfe0[]; void FUN_18050ba70(); }
// FUNCTION: MAIN 0x18050f2d0
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_18050f2d0(float param_1)
{
  return ((u64(*)(u8*, float))ext::FUN_18050ba70)(ext::DAT_180b6dfe0, param_1);
}

namespace ext { extern u8 DAT_180b6dfe0[]; void FUN_18050baa0(); }
// FUNCTION: MAIN 0x18050f2e0
// Returns what the original leaves in rax (callers read it; L2 voidcheck 2026-11-14; was void)
extern "C" u64 FUN_18050f2e0(float param_1)
{
  return ((u64(*)(u8*, float))ext::FUN_18050baa0)(ext::DAT_180b6dfe0, param_1);
}

#include "game/Option.h"

// FUNCTION: MAIN 0x180510430
extern "C" void FUN_180510430(s64 param_1)
{
  ((cIddLayout *)param_1)->setVisible(0x19, false);
  ((cIddLayout *)param_1)->setVisible(0x1a, true);
  return;
}

#include "wk/Math.h"

namespace ext { extern u8 DAT_1807b8058[]; extern u8 DAT_180b71b40[]; }
// FUNCTION: MAIN 0x18050f340
extern "C" void FUN_18050f340(wk::math::cVec *position)
{
  u8 index = **(u8**)ext::DAT_180b71b40;
  float *row = (float *)(ext::DAT_1807b8058 + (u64)index * 12);
  position->setXYZ(row[0], row[1], -20.0f);
}

namespace ext { void FUN_18055f120(); }

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b71b50[]; void FUN_1804567c0(); void FUN_1805129b0(); void FUN_180512d00(); void FUN_180513010(); }
