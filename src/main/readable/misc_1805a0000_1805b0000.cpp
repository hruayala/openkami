#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1805a0000_1805b0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671368[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b238[]; void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805a06a0
extern "C" void FUN_1805a06a0()
{
  s64 lVar1;
  u8 bVar2;
  float fVar3;
  float fVar4;
  d2cVec local_58 [5];
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x398, 2, 0));
  *(u32 *)(lVar1 + 0xd2c) = 0;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(-7349.0f), (float)(*(float *)(*(s64 *)(lVar1 + 0xa8) + 4) + 50.0f), (float)(-1846.0f), (float)(1.0f));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                *(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0xb8 + (s64)(*(u32 **)ext::DAT_180b6b238))), 0, (u64)(local_58), (float)(2.41f), 0, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x13, 0);
  *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xffff7fff;
  bVar2 = (u8)(0);
  do {
    if (1.0f <= *(float *)(lVar1 + 0xd2c)) {
      *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
    }
    else {
      *(float *)(lVar1 + 0xd2c) = *(float *)(lVar1 + 0xd2c) + 0.04f;
    }
    if (bVar2 < 0x1e) {
      fVar4 = (float)(*(float *)(lVar1 + 0xd24) + 0.3f);
      *(float *)(lVar1 + 0xd20) = *(float *)(lVar1 + 0xd20) + 0.3f;
      fVar3 = (float)(*(float *)(lVar1 + 0xd28) + 0.3f);
    }
    else {
      fVar4 = (float)(*(float *)(lVar1 + 0xd24) - 0.45f);
      *(float *)(lVar1 + 0xd20) = *(float *)(lVar1 + 0xd20) - 0.45f;
      fVar3 = (float)(*(float *)(lVar1 + 0xd28) - 0.45f);
    }
    *(float *)(lVar1 + 0xd28) = fVar3;
    *(float *)(lVar1 + 0xd24) = fVar4;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    bVar2 = (u8)(bVar2 + 1);
  } while (bVar2 < 0x32);
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((d2cVec *)(lVar1 + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b73028[]; void FUN_180169ec0(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18059b620(); }
// FUNCTION: MAIN 0x1805a11e0
extern "C" void FUN_1805a11e0()
{
  s64 lVar1;
  int iVar2;
  u16 uVar3;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 2);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x8000) != 0) {
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059b620)), 0, 0xffffffff, 1);
  iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  lVar1 = (s64)((*(u64*)ext::DAT_180b73028));
  if (iVar2 == 0) {
    *(char *)((*(u64*)ext::DAT_180b73028) + 6) = *(char *)((*(u64*)ext::DAT_180b73028) + 6) + '\x01';
    if (*(u8 *)(lVar1 + 6) < 3) {
      uVar3 = (u16)(0x102b);
    }
    else {
      uVar3 = (u16)(0x102c);
    }
  }
  else if (iVar2 == 0x17) {
    *(char *)((*(u64*)ext::DAT_180b73028) + 7) = *(char *)((*(u64*)ext::DAT_180b73028) + 7) + '\x01';
    if (*(u8 *)(lVar1 + 7) < 3) {
      uVar3 = (u16)(0x102d);
    }
    else {
      uVar3 = (u16)(0x102e);
    }
  }
  else {
    uVar3 = (u16)(0x102f);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18059b620)();
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b73028[]; void FUN_1805a7110(); void FUN_1805a7180(); }
// FUNCTION: MAIN 0x1805a1b70
extern "C" void FUN_1805a1b70(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  char cVar3;
  u32 uVar4;
  s64 lVar5;
  u8 bVar6;
  u64 uVar7;
  s64 lVar8;
  u8 bVar9;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x984), 0x1000);
  uVar7 = (u64)(0);
  do {
    if (*(s64 *)((*(u64*)ext::DAT_180b73028) + 0xe0 + uVar7 * 8) == 0) {
      *(u64 *)((*(u64*)ext::DAT_180b73028) + 0xe0 + uVar7 * 8) = param_1;
      return;
    }
    bVar6 = (u8)((char)uVar7 + 1);
    uVar7 = (u64)((u64)bVar6);
  } while (bVar6 < 10);
  lVar8 = (s64)(0xe0);
  bVar6 = (u8)(0);
  bVar9 = (u8)(0);
  lVar5 = (s64)((*(u64*)ext::DAT_180b73028));
  do {
    if (bVar9 == bVar6) {
      cVar3 = (char)(((bool(*)(s64))ext::FUN_1805a7180)((s64)(*(u64 *)(lVar8 + lVar5))));
      if (cVar3 == '\0') {
        ((u64(*)(s64))ext::FUN_1805a7110)((s64)(*(s64 *)(lVar8 + (*(u64*)ext::DAT_180b73028))));
        lVar5 = (s64)((*(u64*)ext::DAT_180b73028));
        goto LAB_1805a1c28;
      }
      bVar6 = (u8)(bVar6 + 1);
      lVar5 = (s64)((*(u64*)ext::DAT_180b73028));
    }
    else {
LAB_1805a1c28:
      *(u64 *)(lVar8 + lVar5) = *(u64 *)(lVar8 + 8 + lVar5);
    }
    bVar9 = (u8)(bVar9 + 1);
    lVar8 = (s64)(lVar8 + 8);
    if (8 < bVar9) {
      *(u64 *)(lVar5 + 0x128) = param_1;
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671368[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b73028[]; void FUN_180170cf0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802df660(); void FUN_1803459b0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f3bc0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_1804a3590(); void FUN_18059a570(); void FUN_18059a880(); void FUN_18059aba0(); void FUN_18059ada0(); void FUN_18059aea0(); void FUN_18059b6f0(); void FUN_18059b960(); void FUN_18059bb00(); void FUN_18059bb80(); void FUN_18059bc00(); void FUN_18059bcf0(); void FUN_18059bdb0(); void FUN_18059be90(); void FUN_18059bfb0(); void FUN_18059c0f0(); void FUN_18059c2e0(); void FUN_18059c380(); void FUN_18059c6d0(); void FUN_18059c750(); void FUN_18059c8d0(); void FUN_18059c950(); void FUN_18059cac0(); void FUN_18059cb30(); void FUN_18059e3e0(); void FUN_1805a1300(); void FUN_1805a1380(); void FUN_1805a15f0(); }
// FUNCTION: MAIN 0x1805a2620
extern "C" void FUN_1805a2620()
{
  u8 *puVar1;
  char xo_AL;
  char xo_AL_00;
  int iVar2;
  s64 lVar3;
  s64 lVar4;
  s64 *plVar5;
  d2cVec local_18;
  lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8c5, 0, 0));
  if (lVar3 != 0) {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_1804a3590)((s64)(lVar3)));
    if (iVar2 == 3) {
      ((u64(*)(u32, u32))ext::FUN_18045ae30)(1, 1);
    }
    else {
      xo_AL = (char)(((u64(*)(u32, u32))ext::FUN_180467bc0)(1, 1));
    }
  }
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x29, 0, 1), puVar1 = (*(u8 **)ext::DAT_1807a8cb0), xo_AL != '\0')) {
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059e3e0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u64(*)())ext::FUN_18059bb80)();
  ((u64(*)())ext::FUN_18059bc00)();
  ((u64(*)())ext::FUN_18059c6d0)();
  ((u64(*)())ext::FUN_18059c8d0)();
  ((u64(*)())ext::FUN_18059b6f0)();
  ((u64(*)())ext::FUN_18059b960)();
  ((u64(*)())ext::FUN_18059cac0)();
  ((u64(*)())ext::FUN_18059c950)();
  ((u64(*)())ext::FUN_18059bcf0)();
  ((u64(*)())ext::FUN_18059be90)();
  ((u64(*)())ext::FUN_18059c2e0)();
  ((u64(*)())ext::FUN_18059c380)();
  ((u64(*)())ext::FUN_18059bb00)();
  ((u64(*)())ext::FUN_18059a570)();
  ((u64(*)())ext::FUN_1805a15f0)();
  ((u64(*)())ext::FUN_18059a880)();
  ((u64(*)())ext::FUN_18059aba0)();
  ((u64(*)())ext::FUN_1805a1380)();
  ((u64(*)())ext::FUN_18059bfb0)();
  ((u64(*)())ext::FUN_18059cb30)();
  ((u64(*)())ext::FUN_1805a1300)();
  ((u64(*)())ext::FUN_18059aea0)();
  ((u64(*)())ext::FUN_18059c750)();
  ((u64(*)())ext::FUN_18059bdb0)();
  ((u64(*)())ext::FUN_18059c0f0)();
  ((u64(*)())ext::FUN_18059ada0)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x980) & 0x4000000) != 0) {
    lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8cb, 1, 0));
    *(s64 *)((*(u64*)ext::DAT_180b73028) + 0x10) = lVar3;
    lVar3 = (s64)(*(s64 *)(lVar3 + 0xa8));
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u32 *)(*(s64 *)(lVar4 + 0xa8) + 4) = *(u32 *)(lVar3 + 4);
    plVar5 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-8811.0f), (float)(*(float *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x10) + 0xa8) + 4) + 7.0f), (float)(-222.0f), 3.109999895095825f);
  }
  lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc37, 2, 0));
  ((u64(*)(s64))ext::FUN_1803459b0)((s64)(lVar3));
  xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x38, 0, 1));
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), (int)((u32)(xo_AL_00 != '\0')));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(-3353.0f), (float)(2638.0f), (float)(-653.0f), (float)(1.0f));
  ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(&local_18), (float)(37.0f), 0x80000, 0x96, 0x80, 0xf, 0);
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(&local_18), (float)(-3403.0f), (float)(2457.0f), (float)(-535.0f));
  ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(&local_18), (float)(37.0f), 0x80000, 0x96, 0x80, 0xf, 0);
  return;
}

namespace ext { extern u8 DAT_1806bb1e8[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805a28f0
extern "C" u8 * FUN_1805a28f0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bb1e8));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806bb1e8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a2930
extern "C" void FUN_1805a2930(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bb1e8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2d7, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_18020cf90(); void FUN_1805a2cd0(); void FUN_1805a2e20(); void FUN_1805a2ef0(); }
// FUNCTION: MAIN 0x1805a2ba0
extern "C" void FUN_1805a2ba0(s64 param_1)
{
  char cVar1;
  s64 xo_RAX;
  float fVar2;
  if (*(char *)(param_1 + 0x10e0) != '\0') {
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4) + 0.02617994f)));
    *(float *)(param_1 + 0xb4) = fVar2;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_1805a2ef0)((s64)(param_1));
    return;
  }
  if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_1805a2e20)((s64)(param_1));
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) | 0x1000;
      *(u8 *)(param_1 + 0xe35) = 0;
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      *(u32 *)(xo_RAX + 0x60) = *(u32 *)(param_1 + 0x10d8);
      if ((*(u8 *)(param_1 + 0xe38) & 0xf0) != 0) {
        *(u8 *)(param_1 + 0x10e0) = 1;
        return;
      }
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_1805a2cd0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807cadf8[]; extern u8 DAT_1809c6db0[]; void FUN_1805abda0(); }
// FUNCTION: MAIN 0x1805a2cd0
extern "C" void FUN_1805a2cd0(s64 param_1)
{
  int iVar1;
  s64 *plVar2;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + -1;
    return;
  }
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  lVar3 = (s64)(0);
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if ((iVar1 == 0x8fa) &&
         (lVar3 = *plVar2,
         ((u8)*(u32 *)(*plVar2 + 0xe38) & 0xf) ==
         (((u8 *)ext::DAT_1807cadf8))[*(u32 *)(param_1 + 0xe38) & 0xf])) break;
      plVar2 = (s64 *)(plVar2 + 1);
      lVar3 = (s64)(0);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  if (0.35f <= ABS(*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0x10dc))) {
    *(u8 *)(param_1 + 0xe35) = 3;
    return;
  }
  if (lVar3 != 0) {
    ((u64(*)(s64, char))ext::FUN_1805abda0)((s64)(lVar3), '\x01');
    *(u8 *)(param_1 + 0xe35) = 4;
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805a2dd0
extern "C" void FUN_1805a2dd0(s64 param_1)
{
  s64 lVar1;
  *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) | 0x1000;
  *(u8 *)(param_1 + 0xe35) = 0;
  lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(lVar1 + 0x60) = *(u32 *)(param_1 + 0x10d8);
  if ((*(u8 *)(param_1 + 0xe38) & 0xf0) != 0) {
    *(u8 *)(param_1 + 0x10e0) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020cf90(); void FUN_18044e3c0(); void FUN_18044f210(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1805a2e20
extern "C" void FUN_1805a2e20(s64 param_1)
{
  short *psVar1;
  char cVar2;
  s64 lVar3;
  float fVar4;
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 < 0) {
    ((u64(*)(s64, int, short, u16))ext::FUN_18044f210)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5c, 10);
    *(u8 *)(param_1 + 0x10e0) = 0;
  }
  else {
    lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    fVar4 = (float)(*(float *)(lVar3 + 0x60) - 0.008333334f);
    *(float *)(lVar3 + 0x60) = fVar4;
    if (fVar4 < -1.0f) {
      *(float *)(lVar3 + 0x60) = fVar4 + 1.0f;
    }
    if (1.0f < *(float *)(lVar3 + 0x60)) {
      *(float *)(lVar3 + 0x60) = *(float *)(lVar3 + 0x60) - 1.0f;
    }
  }
  cVar2 = (char)(((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1)));
  if (cVar2 != '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xe4, (u64)(param_1), 0, 0, 0);
    *(u16 *)(param_1 + 0xe35) = 0x1402;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1805a2ef0
extern "C" void FUN_1805a2ef0(s64 param_1)
{
  u32 *puVar1;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (((*(u64 *)(param_1 + 0x10c0) >> 0xc & 1) != 0) &&
     ((*(u64 *)(param_1 + 0x10c0) & 0x4000000000000000) == 0)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2d7, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,1)), 0xffffffffffffffff);
    *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) & 0xffffffffffffefff;
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 1.0f, 0);
    *(u8 *)(param_1 + 0xe35) = 1;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5c, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb2a0[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a3000 { ~B_1805a3000() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a3000 : B_1805a3000 { ~D_1805a3000(); }; }
// FUNCTION: MAIN 0x1805a3000
d2eh::D_1805a3000::~D_1805a3000()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806bb2a0);
  puVar1 = (u64 *)(param_1 + 0x20e);
  lVar2 = (s64)(2);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803f3360(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805a3340
extern "C" float FUN_1805a3340(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  char xo_AL;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 lVar3;
  u8 bVar4;
  u16 uVar6;
  float xin_XO_XMM0_Da;
  float fVar7;
  float xin_XO_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float xin_XO_XMM0_Da_02;
  float xo_XMM0_Da_03;
  float fVar8;
  u32 uVar5;
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  xin_XO_XMM0_Da_02 = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0x1090));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  fVar8 = (float)(*(float *)(xo_RAX + 0xb8));
  if ((*(char *)(param_1 + 0x1092) == '\0') && (*(char *)(param_1 + 0x1091) != '\0')) {
    if (*(char *)(param_1 + 0xe35) != '\0') {
      *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + -1;
      return (float)(xin_XO_XMM0_Da);
    }
    *(u8 *)(param_1 + 0xe35) = 5;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
    if (*(float *)(xo_RAX_00 + 0xb8) != *(float *)(param_1 + 0x1084)) {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
      if (0.1f <= ABS(*(float *)(xo_RAX_01 + 0xb8) - *(float *)(param_1 + 0x1084))) {
        xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
        fVar8 = (float)(*(float *)(param_1 + 0x1084));
        if (*(float *)(xo_RAX_03 + 0xb8) <= fVar8) {
          fVar8 = (float)(fVar8 - 0.095f);
        }
        else {
          fVar8 = (float)(fVar8 + 0.095f);
        }
        *(float *)(param_1 + 0x1084) = fVar8;
      }
      else {
        xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
        *(u32 *)(param_1 + 0x1084) = *(u32 *)(xo_RAX_02 + 0xb8);
      }
    }
    fVar8 = (float)(*(float *)(param_1 + 0x1084));
  }
  *(u8 *)(param_1 + 0x1090) = 3;
  uVar2 = (u8)(*(u8 *)(param_1 + 0x1090));
  if (0.0f < fVar8) {
    uVar2 = (u8)(2);
  }
  if (0.1f < fVar8) {
    uVar2 = (u8)(1);
  }
  if (0.2f < fVar8) {
    uVar2 = (u8)(10);
  }
  if (fVar8 < 0.0f) {
    uVar2 = (u8)(4);
  }
  fVar7 = (float)(-0.2f);
  if (fVar8 < -0.1f) {
    uVar2 = (u8)(5);
  }
  if (fVar8 < -0.2f) {
    uVar2 = (u8)(10);
  }
  *(u8 *)(param_1 + 0x1090) = uVar2;
  if (fVar8 == 0.0f) {
    *(u8 *)(param_1 + 0x1090) = 3;
  }
  if (*(char *)(param_1 + 0x1091) != '\0') {
    uVar5 = (u32)(1);
    do {
      xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar5)));
      bVar4 = (u8)((char)uVar5 + 1);
      uVar5 = (u32)((u32)bVar4);
      *(u32 *)(xo_RAX_04 + 0x70) = *(u32 *)(xo_RAX_04 + 0x70) | 1;
    } while (bVar4 < 6);
    fVar7 = (float)(xin_XO_XMM0_Da_00);
    if (*(u8 *)(param_1 + 0x1090) != 10) {
      xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((u32)*(u8 *)(param_1 + 0x1090))));
      *(u32 *)(xo_RAX_05 + 0x70) = *(u32 *)(xo_RAX_05 + 0x70) & 0xfffffffe;
      fVar7 = (float)(xin_XO_XMM0_Da_01);
    }
    if (cVar1 != *(char *)(param_1 + 0x1090)) {
      lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar3), 0xb));
      fVar7 = (float)(xin_XO_XMM0_Da_02);
      if (xo_AL != '\0') {
        uVar6 = (u16)(0x91);
        if (*(char *)(param_1 + 0x1090) == '\x03') {
          uVar6 = (u16)(0x6c);
        }
        xo_XMM0_Da_03 = (float)(((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, (u16)(uVar6), (u64)(param_1), 0, 0, 0));
        fVar7 = (float)(xo_XMM0_Da_03);
      }
    }
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb358[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a3df0 { ~B_1805a3df0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a3df0 : B_1805a3df0 { ~D_1805a3df0(); }; }
// FUNCTION: MAIN 0x1805a3df0
d2eh::D_1805a3df0::~D_1805a3df0()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806bb358);
  puVar1 = (u64 *)(param_1 + 0x20f);
  lVar2 = (s64)(3);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb430[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a43b0 { ~B_1805a43b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a43b0 : B_1805a43b0 { ~D_1805a43b0(); }; }
// FUNCTION: MAIN 0x1805a43b0
d2eh::D_1805a43b0::~D_1805a43b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bb430);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b6ac38[]; void FUN_18045fc40(); void FUN_1805a4710(); }
// FUNCTION: MAIN 0x1805a4650
extern "C" void FUN_1805a4650(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  float *pfVar1;
  float fVar2;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  ((u64(*)(s64))ext::FUN_1805a4710)((s64)(param_1));
  if (*(char *)(param_1 + 0x1078) != '\0') {
    fVar2 = (float)(*(float *)(param_1 + 0xe54) - (*(float*)ext::DAT_180b6ac38) * 0.3f);
    *(float *)(param_1 + 0xe54) = fVar2;
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         fVar2 + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(local_28), (u64)(local_18), 0, 0x20000);
    *(float *)(param_1 + 0xe50) = local_24;
    pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (*pfVar1 <= local_24 && local_24 != *pfVar1) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = local_24;
      *(u8 *)(param_1 + 0x1078) = 0;
      *(u32 *)(param_1 + 0xe54) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }
// FUNCTION: MAIN 0x1805a4710
extern "C" void FUN_1805a4710(s64 param_1)
{
  float *pfVar1;
  char cVar2;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1080)));
  if (cVar2 != '\0') {
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 40.0f), (float)(pfVar1[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1806bb530[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805a4810
extern "C" u8 * FUN_1805a4810(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bb530));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806bb530[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a4850
extern "C" void FUN_1805a4850(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bb530);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e2, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805a4f50
extern "C" void FUN_1805a4f50(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x2e2, 3, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671368[]; extern u8 DAT_1809c1f50[]; void FUN_180134f50(); void FUN_1801670f0(); void FUN_1801674c0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_18023b750(); }
// FUNCTION: MAIN 0x1805a4f80
extern "C" void FUN_1805a4f80(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  float *pfVar1;
  char cVar2;
  u32 uVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 in_stack_ffffffffffffff4c;
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_a8_b.w + 16);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_a8_b.w + 88);
  in_stack_ffffffffffffff4c = (u32)(0);
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  if (cVar2 != '\0') {
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)(*pfVar1), (float)(pfVar1[1] + 10.0f), (float)(pfVar1[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_a8), 1.0f, 0xffffffff);
  }
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 == '\0') {
    if (*(char *)(param_1 + 0x10e0) < '\x01') {
      *(u32 *)(param_1 + 0x10d8) = 0x3f800000;
    }
    else {
      *(char *)(param_1 + 0x10e0) = *(char *)(param_1 + 0x10e0) + -1;
    }
  }
  else {
    *(u32 *)(param_1 + 0x10d8) = 0x3d4ccccd;
    *(u8 *)(param_1 + 0x10e0) = 10;
  }
  if (*(char *)(param_1 + 0x10e4) == '\0') {
    if ((*(u32 *)(param_1 + 0x10c0) & 0x18000) == 0) {
      return;
    }
    *(u8 *)(param_1 + 0x10e4) = 1;
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(1.5f), (float)(2.0f), (float)(30.0f));
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1070), 0x20000);
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
    puVar4 = (u8 *)(local_98);
    uVar5 = (u32)(10);
    uVar3 = (u32)(4);
    local_50 = (u32)(0x10);
  }
  else {
    if ((*(u32 *)(param_1 + 0x10c0) & 0x3000) == 0) {
      return;
    }
    *(u8 *)(param_1 + 0x10e4) = 0;
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1070), 0x100000);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
    puVar4 = (u8 *)((u8 *)0x0);
    uVar5 = (u32)(0xffffffff);
    uVar3 = (u32)(5);
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e2, (int)(uVar3), (s64)(param_1), (s64)(puVar4), (u64)(CONCAT44(in_stack_ffffffffffffff4c,uVar5)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805a5160
extern "C" void FUN_1805a5160(s64 param_1)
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
  if (*(char *)(param_1 + 0xe35) == '\0') {
    *(u16 *)(param_1 + 0xe35) = 2;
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
    local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),*(u32 *)(param_1 + 0xc0)));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e2, 7, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x10e2) = 10;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805a5270
extern "C" void FUN_1805a5270(s64 param_1, char param_2)
{
  float fVar1;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe35) != '\0') {
    *(u8 *)(param_1 + 0x10e2) = 6;
    *(u8 *)(param_1 + 0xe35) = 0;
  }
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb8))));
  *(float *)(param_1 + 0xb8) = fVar1;
  if (param_2 != '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e2, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x93, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_1806bb630[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805a5310
extern "C" u8 * FUN_1805a5310(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bb630));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1080));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806bb630[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a5350
extern "C" void FUN_1805a5350(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bb630);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e6, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807cae0c[]; extern u8 DAT_180b205c0[]; void FUN_1801989f0(); void FUN_1802df660(); void FUN_1805a49a0(); void FUN_1805a5c10(); void FUN_1805a5e90(); void FUN_1805a5f80(); void FUN_1805a5fe0(); void FUN_1805a6050(); void FUN_1805a6130(); }
// FUNCTION: MAIN 0x1805a5950
extern "C" void FUN_1805a5950(s64 param_1)
{
  char cVar1;
  s64 *plVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(s64))ext::FUN_1805a6050)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_1805a5c10)((s64)(param_1));
  cVar1 = (char)(*(char *)(param_1 + 0x1070));
  if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_1805a5fe0)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_1805a5f80)((s64)(param_1));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_1805a5e90)((s64)(param_1));
  }
  else if (cVar1 == '\x04') {
    ((u64(*)(s64))ext::FUN_1805a6130)((s64)(param_1));
  }
  bVar3 = (u8)(0);
  do {
    plVar2 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0x8ca, (char)(bVar3), 0));
    if (plVar2 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_1805a49a0)((s64 *)(plVar2));
    }
    bVar3 = (u8)(bVar3 + 1);
  } while (bVar3 < 3);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                 ((u64)(((*(u32*)ext::DAT_1807cae0c) & 0xffff) >> 5) +
                 (u64)((*(u32*)ext::DAT_1807cae0c) >> 0x10) * 8) * 4) &
       0x80000000U >> ((u8)((*(u32*)ext::DAT_1807cae0c) & 0xffff) & 0x1f)) == 0) &&
     (*(char *)(param_1 + 0x1078) == '\0')) {
    if (*(char *)(param_1 + 0x1071) == '\0') {
      *(u8 *)(param_1 + 0x1071) = 2;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e6, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
      if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x2000000) != 0) &&
          (*(char *)(param_1 + 0x1070) == '\0')) && (*(char *)(param_1 + 0x107a) == '\0')) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e6, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
        return;
      }
    }
    else {
      *(char *)(param_1 + 0x1071) = *(char *)(param_1 + 0x1071) + -1;
    }
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805a5f80
extern "C" void FUN_1805a5f80(s64 param_1)
{
  char *pcVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar2;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xb0) - 0.18f)));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 3));
  *(float *)(xo_RAX_00 + 0xb0) = fVar2;
  pcVar1 = (char *)((char *)(param_1 + 0xe35));
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    *(u8 *)(param_1 + 0x1070) = 3;
  }
  return;
}

namespace ext { void FUN_1802df660(); void FUN_1805a5160(); }
// FUNCTION: MAIN 0x1805a6130
extern "C" void FUN_1805a6130(s64 param_1)
{
  char *pcVar1;
  s64 lVar2;
  u8 bVar3;
  if (*(char *)(param_1 + 0xe35) == '\n') {
    bVar3 = (u8)(0);
    do {
      lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8ca, (char)(bVar3), 0));
      if (lVar2 != 0) {
        ((u64(*)(s64))ext::FUN_1805a5160)((s64)(lVar2));
      }
      bVar3 = (u8)(bVar3 + 1);
    } while (bVar3 < 3);
    *(u8 *)(param_1 + 0xe36) = 0;
  }
  pcVar1 = (char *)((char *)(param_1 + 0xe35));
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    *(u8 *)(param_1 + 0x1070) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805a7110
extern "C" void FUN_1805a7110(s64 param_1)
{
  u32 *puVar1;
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0x2e8, 2, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u16 *)(param_1 + 0xe35) = 0x1e03;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
  *puVar1 = *puVar1 & 0xfffffffe;
  *(u8 *)(param_1 + 0xe35) = 5;
  return;
}

namespace ext { extern u8 DAT_1806bb8e8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805a71b0 { B_1805a71b0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805a71b0(); }; struct D_1805a71b0 : B_1805a71b0 { D_1805a71b0(); }; }
// FUNCTION: MAIN 0x1805a71b0
d2eh::D_1805a71b0::D_1805a71b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bb8e8);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x21e));
}

namespace ext { extern u8 DAT_1806706f8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180671378[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805a7850
extern "C" bool FUN_1805a7850(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  bool bVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *const local_58 = (float *)((u8 *)d2fr_58_b.w);
  u32 &local_4c = *(u32 *)((u8 *)d2fr_58_b.w + 12);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u32 &local_44 = *(u32 *)((u8 *)d2fr_58_b.w + 20);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_58_b.w + 28);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_58));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(local_48), (u64)(*(u8 **)(lVar2 + 0xa8)), (u64)((u8 *)(lVar2 + 0x1070)));
  local_3c = (u32)(0x3f800000);
  local_44 = (u32)(0);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)((u8 *)local_58), (u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar2 + 0xa8)));
  local_4c = (u32)(0x3f800000);
  local_58[1] = 0.0f;
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)((u8 *)local_58)));
  if (fVar3 <= 1100.0f) {
    local_58[0] = local_58[0] / fVar3;
    local_58[2] = local_58[2] / fVar3;
    fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_1806707e0))((u64)(local_48), (u64)((u8 *)local_58)));
    if ((fVar4 <= 0.0f) ||
       (fVar5 = *(float *)(*(s64 *)(lVar2 + 0xa8) + 4) -
                (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - *(float *)(param_1 + 0xc4) * 35.0f),
       0.0f <= fVar5)) {
      bVar1 = (bool)(false);
    }
    else {
      fVar5 = (float)(sqrtf(9.0f - (fVar5 + fVar5) * 1.5f));
      bVar1 = (bool)((fVar3 - 20.0f) / fVar4 <= (3.0f - fVar5) / -1.5f);
    }
  }
  else {
    bVar1 = (bool)(false);
  }
  return (bool)(bVar1);
}

// FUNCTION: MAIN 0x1805a79e0
extern "C" float FUN_1805a79e0(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    fVar2 = (float)(0.0f);
    if (*(char *)(param_1 + 0x1160) == '\0') {
      cVar1 = (char)(*(char *)(param_1 + 0xe35));
      if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
        fVar2 = (float)(0.05f);
      }
    }
    else {
      fVar2 = (float)(-0.05f);
    }
    fVar2 = (float)(fVar2 + *(float *)(param_1 + 0xd2c));
    *(float *)(param_1 + 0xd2c) = fVar2;
    xin_XMM0_Da = (float)(0.0f);
    if ((0.0f <= fVar2) && (xin_XMM0_Da = 1.0f, fVar2 <= 1.0f)) {
      xin_XMM0_Da = (float)(fVar2);
    }
    *(float *)(param_1 + 0xd2c) = xin_XMM0_Da;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_180166f40(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805a80a0(); }
// FUNCTION: MAIN 0x1805a7b50
extern "C" void FUN_1805a7b50(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  u32 *puVar3;
  char cVar4;
  float fVar5;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x1140));
  uVar2 = (u64)(*(u64 *)(param_1 + 0x10d8));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x28 + (s64)puVar3)), 0, 0, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0xc0400000;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar5 = (float)(*(float *)(param_1 + 0xe54) - 1.5f);
  *(float *)(param_1 + 0xe54) = fVar5;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       fVar5 + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  ((u64(*)(s64))ext::FUN_1805a80a0)((s64)(param_1));
  cVar4 = (char)(((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1)));
  if (cVar4 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x30 + (s64)puVar3)), 0, 5, 1.0f, 0.0f, 0);
  }
  if (((uVar1 | uVar2) & 0x7000) == 0) {
    fVar5 = (float)(*(float *)(param_1 + 0xc4));
    if ((*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - fVar5 * 35.0f) - fVar5 * 40.36805f <=
        *(float *)(param_1 + 0xe14)) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
           (*(float *)(param_1 + 0xe14) - fVar5 * -35.0f) + fVar5 * 40.36805f;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffeffff;
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  }
  else {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffeffff;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f0), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u8 *)(param_1 + 0x1160) = 1;
    *(u16 *)(param_1 + 0x107a) = *(u16 *)(param_1 + 0x107a) & 0xfffe;
  }
  return;
}

namespace ext { void FUN_1801674c0(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805a80a0(); void FUN_1805a8180(); }
// FUNCTION: MAIN 0x1805a7d20
extern "C" void FUN_1805a7d20(s64 *param_1)
{
  u64 uVar1;
  u64 uVar2;
  char cVar3;
  char cVar4;
  u64 uVar5;
  u32 *puVar6;
  float fVar7;
  uVar1 = (u64)(param_1[0x228]);
  uVar2 = (u64)(param_1[0x21b]);
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x211)));
  cVar4 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x21e)));
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(s64))ext::FUN_1805a80a0)((s64)((s64)param_1));
    *(u32 *)((s64)param_1 + 0xe34) = 0x304;
    puVar6 = (u32 *)((u32 *)(**(code **)(*param_1 + 0x70))(param_1));
    param_1[0x1e7] =
         (s64)puVar6 + *(s64 *)((u64)puVar6[*puVar6] + 0x38 + (s64)puVar6);
    (**(code **)(*param_1 + 0x70))(param_1);
    puVar6 = (u32 *)((u32 *)param_1[0x1d0]);
    param_1[0x1e8] = 0;
    *(u32 *)(param_1 + 0x1ea) = 0;
    *(u32 *)(param_1 + 0x1e9) = 0;
    *(u16 *)((s64)param_1 + 0xf4c) = 0;
    *(u32 *)((s64)param_1 + 0xf54) = 0x3f800000;
    fVar7 = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar6[*puVar6] + 0x38 + (s64)puVar6) +
                          (s64)puVar6));
    *(float *)(param_1 + 0x22b) = fVar7;
    *(u8 *)((s64)param_1 + 0x115c) = 1;
  }
  else if (*(char *)((s64)param_1 + 0xe36) == '\x02') {
    ((u64(*)(s64))ext::FUN_1805a80a0)((s64)((s64)param_1));
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 == '\0') {
      puVar6 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar6 +
                    *(s64 *)((u64)puVar6[*puVar6] + 0x18 + (s64)puVar6)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    }
    if (((uVar1 | uVar2) & 0x7000) == 0) {
      if ((cVar3 != '\0') || (cVar4 != '\0')) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x301;
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_1805a8180)((s64)((s64)param_1));
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805a80a0(); }
// FUNCTION: MAIN 0x1805a7ea0
extern "C" void FUN_1805a7ea0(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  u32 *puVar3;
  u64 uVar4;
  uVar1 = (u64)(*(u64 *)(param_1 + 0x1140));
  uVar2 = (u64)(*(u64 *)(param_1 + 0x10d8));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                          *(s64 *)((u64)puVar3[*puVar3] + 0x20 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_1805a80a0)((s64)(param_1));
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x20201;
  }
  if (((uVar1 | uVar2) & 0x7000) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f0), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u8 *)(param_1 + 0x1160) = 1;
    *(u16 *)(param_1 + 0x107a) = *(u16 *)(param_1 + 0x107a) & 0xfffe;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; void FUN_180166f40(); void FUN_1801674c0(); void FUN_18044e3c0(); void FUN_1805a7850(); }
// FUNCTION: MAIN 0x1805a7f90
extern "C" void FUN_1805a7f90(s64 param_1)
{
  char cVar1;
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x19)) {
    *(u8 *)(param_1 + 0xe36) = 0;
  }
  if (*(u8 *)(param_1 + 0xe36) < 5) {
    *(u8 *)(param_1 + 0xe36) = *(u8 *)(param_1 + 0xe36) + 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    return;
  }
  if ((*(u32 *)(param_1 + 0x10d8) & 0x7000) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffeffff;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f0), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u8 *)(param_1 + 0x1160) = 1;
    *(u16 *)(param_1 + 0x107a) = *(u16 *)(param_1 + 0x107a) & 0xfffe;
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1805a7850)((s64)(param_1)));
  if ((cVar1 == '\0') && (cVar1 = ((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)), cVar1 == '\0')) {
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x10100;
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x4000;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f0), 1);
  *(u32 *)(param_1 + 0xe34) = 0x101;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x97, (u64)(param_1), 0, 0, 0);
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1805a80a0
extern "C" void FUN_1805a80a0(s64 param_1)
{
  float *pfVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  d2cVec local_18;
  if (*(char *)(param_1 + 0x1160) == '\0') {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar4 = (float)(*(float *)(param_1 + 0xc4) * 25.0f);
    pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
    fVar5 = (float)(*(float *)(*(s64 *)(lVar2 + 0xa8) + 4) + 7.0f);
    fVar3 = (float)(pfVar1[1] - fVar4);
    if (fVar3 <= fVar5) {
      if (fVar4 + fVar3 <= fVar5) {
        fVar5 = (float)(fVar4 + fVar3);
      }
    }
    else if (fVar5 <= fVar3 - fVar4) {
      fVar5 = (float)(fVar3 - fVar4);
    }
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(*pfVar1), (float)(fVar5), (float)(pfVar1[2]), (float)(1.0f));
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_18), (float)(*(float *)(param_1 + 0xc0) * 12.0f + 8.0f), 0x80000, 0x96, 0x80, 0x23, 0);
  }
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1805a8180
extern "C" void FUN_1805a8180(s64 param_1)
{
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10f0), 0);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  *(u8 *)(param_1 + 0x1160) = 1;
  *(u16 *)(param_1 + 0x107a) = *(u16 *)(param_1 + 0x107a) & 0xfffe;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bb9c8[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805a81d0 { B_1805a81d0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805a81d0(); }; struct D_1805a81d0 : B_1805a81d0 { D_1805a81d0(); }; }
// FUNCTION: MAIN 0x1805a81d0
d2eh::D_1805a81d0::D_1805a81d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bb9c8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x224)));
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bb9c8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805a8230 { ~B_1805a8230() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805a8230 : B_1805a8230 { ~D_1805a8230(); }; }
// FUNCTION: MAIN 0x1805a8230
d2eh::D_1805a8230::~D_1805a8230()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bb9c8);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x308);
  if ((u64 *)param_1[0x20e] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  }
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805a8720
extern "C" void FUN_1805a8720(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  fVar4 = (float)((float)*(u8 *)(param_1 + 0xe7a) * 0.015625f);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
    *(u8 *)(param_1 + 0xe36) = 1;
    if (fVar4 == 0.0f) {
      fVar6 = (float)(0.0f);
      fVar5 = (float)(0.03f);
    }
    else {
      fVar6 = (float)(*(float *)(param_1 + 0x110c));
      fVar5 = (float)(fVar4);
    }
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(fVar5), (float)(fVar6), 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1805a884f;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 == '\0') {
    *(float *)(param_1 + 0xf54) = fVar4;
  }
  else {
    *(float *)(param_1 + 0xf54) = fVar4 * 0.2f;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 == '\0') {
    *(float *)(param_1 + 0x110c) = *(float *)(param_1 + 0x110c) + *(float *)(param_1 + 0xf54);
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
    *(u32 *)(param_1 + 0x110c) = *(u32 *)(param_1 + 0xf54);
  }
LAB_1805a884f:
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 1.0f));
  if (((((char)uVar3 != '\0') || (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 31.0f), (char)uVar3 != '\0'))
      || (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 51.0f), (char)uVar3 != '\0')) ||
     (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 81.0f), (char)uVar3 != '\0')) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x159, (u64)(param_1), 0, 0, 0);
  }
  if (fVar4 != 0.0f) {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805a88f0
extern "C" void FUN_1805a88f0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  float fVar4;
  fVar4 = (float)((float)*(u8 *)(param_1 + 0xe7a) * 0.015625f);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 0, (float)(fVar4), (float)(*(float *)(param_1 + 0x110c)), 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1805a89e8;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 != '\0') {
    fVar4 = (float)(fVar4 * 0.2f);
  }
  *(float *)(param_1 + 0xf54) = fVar4;
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 == '\0') {
    *(float *)(param_1 + 0x110c) = *(float *)(param_1 + 0xf54) + *(float *)(param_1 + 0x110c);
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
    *(u32 *)(param_1 + 0x110c) = *(u32 *)(param_1 + 0xf54);
  }
LAB_1805a89e8:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 11.0f));
  if (((((char)uVar3 != '\0') || (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 71.0f), (char)uVar3 != '\0'))
      || (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 101.0f), (char)uVar3 != '\0')) ||
     (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 161.0f), (char)uVar3 != '\0')) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x159, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805a8a80
extern "C" void FUN_1805a8a80(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  char cVar3;
  s64 lVar4;
  u64 uVar5;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar3 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar3 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    *(u32 *)(param_1 + 0xe24) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x1120)));
  }
  else if (cVar3 != '\x01') {
    if (cVar3 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    else if (cVar3 != '\x03') goto LAB_1805a8c0c;
    cVar3 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (cVar3 == '\0') {
      *(u32 *)(param_1 + 0xf54) = 0x3f800000;
    }
    else {
      *(u32 *)(param_1 + 0xf54) = 0x3e4ccccd;
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    goto LAB_1805a8c0c;
  }
  if (((*(s64 *)(lVar4 + 0x1000) == *(s64 *)(param_1 + 0x1070)) &&
      (*(s64 *)(lVar4 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar4 + 0xa8) + 4) == *(float *)(lVar4 + 0xff8))) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (fVar1 < *(float *)(param_1 + 0xe14)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar1 + 1.5f;
  }
LAB_1805a8c0c:
  uVar5 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(21.0f)));
  if ((((char)uVar5 != '\0') || (uVar5 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(51.0f)), (char)uVar5 != '\0')) ||
     ((uVar5 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(121.0f)), (char)uVar5 != '\0' ||
      (uVar5 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), (float)(151.0f)), (char)uVar5 != '\0')))) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x159, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805a8ca0
extern "C" void FUN_1805a8ca0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  float fVar4;
  fVar4 = (float)((float)*(u8 *)(param_1 + 0xe7a) * 0.015625f);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0, (float)(fVar4), (float)(*(float *)(param_1 + 0x110c)), 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1805a8d98;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 != '\0') {
    fVar4 = (float)(fVar4 * 0.2f);
  }
  *(float *)(param_1 + 0xf54) = fVar4;
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 == '\0') {
    *(float *)(param_1 + 0x110c) = *(float *)(param_1 + 0xf54) + *(float *)(param_1 + 0x110c);
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
    *(u32 *)(param_1 + 0x110c) = *(u32 *)(param_1 + 0xf54);
  }
LAB_1805a8d98:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 11.0f));
  if (((((char)uVar3 != '\0') || (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 71.0f), (char)uVar3 != '\0'))
      || (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 101.0f), (char)uVar3 != '\0')) ||
     (uVar3 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 161.0f), (char)uVar3 != '\0')) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x159, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18020f270(); void FUN_18023b750(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805a8e30
extern "C" void FUN_1805a8e30(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffd8;
  in_stack_ffffffffffffffd8 = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar4 = (float)((float)*(u8 *)(param_1 + 0xe7a) * 0.015625f);
  if (((*(s64 *)(lVar3 + 0x1000) == *(s64 *)(param_1 + 0x1070)) &&
      (*(s64 *)(lVar3 + 0xff0) != 0)) &&
     (*(float *)(*(s64 *)(lVar3 + 0xa8) + 4) == *(float *)(lVar3 + 0xff8))) {
    fVar4 = (float)(fVar4 * 5.0f);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(fVar4), 0.0f, (u16)(in_stack_ffffffffffffffd8 & 0xffff0000));
    *(u16 *)(param_1 + 0xe3e) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1805a8f4a;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 != '\0') {
    fVar4 = (float)(fVar4 * 0.2f);
  }
  *(float *)(param_1 + 0xf54) = fVar4;
  if (*(short *)(param_1 + 0xe3e) != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1120)));
  }
  *(u16 *)(param_1 + 0xe3e) = 0;
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1804b9c80)((s64)(param_1)));
  if (cVar2 != '\0') {
    *(u16 *)(param_1 + 0xe3e) = 1;
  }
LAB_1805a8f4a:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  cVar2 = (char)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 1.0f));
  if (((cVar2 != '\0') || (cVar2 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 31.0f), cVar2 != '\0')) ||
     ((cVar2 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 51.0f), cVar2 != '\0' ||
      (cVar2 = ((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 81.0f), cVar2 != '\0')))) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x159, (u64)(param_1), 0, 0, 0);
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671350[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_18067a448[]; extern u8 DAT_180af7698[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_1801670f0(); void FUN_180170830(); void FUN_1801989f0(); void FUN_1801b1760(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803de510(); void FUN_18044e3c0(); void FUN_18045ae60(); void FUN_18045b050(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805a9090
extern "C" void FUN_1805a9090(s64 param_1)
{
  D2Buf<152> d2fr_98_b;
  u32 *puVar1;
  u8 *pcVar2;
  s64 xo_RAX;
  u64 uVar3;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 lVar4;
  u8 bVar5;
  float fVar7;
  u64 in_stack_ffffffffffffff48;
  u32 uVar8;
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
  u32 uVar6;
  in_stack_ffffffffffffff48 = (u64)(0);
  if (((*(u64 *)(param_1 + 0x10d0) & 0x18000) != 0) && (-1 < (s64)*(u64 *)(param_1 + 0x10d0))) {
    if ((*(u16*)ext::DAT_180b6b240) == 0x303) {
      ((u64(*)(u32))ext::FUN_180170830)(0x310050);
      (*(u32*)ext::DAT_180af7698) = 1;
    }
    *(u8 *)(param_1 + 0x1110) = 1;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x1130)), (u64)((u8 *)(xo_RAX + 0x50)));
    if (*(u64 **)(param_1 + 0x1070) != (u64 *)0x0) {
      ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(*(u64 **)(param_1 + 0x1070)));
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x1070)));
    }
    uVar3 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_18067a448)), 0));
    in_stack_ffffffffffffff48 = (u64)(*(u64 *)(param_1 + 0xd90));
    uVar3 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar3), (u64)((u8 *)(param_1 + 0x1130)), 0x18, (s64 *)(param_1), (u64)(in_stack_ffffffffffffff48)));
    *(u64 *)(param_1 + 0x1070) = uVar3;
    *(u32 *)(param_1 + 0x1118) = 300;
    *(u8 *)(param_1 + 0x1116) = 2;
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(1.4f), (float)(1.4f), (float)(5.0f));
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1080), 0x20000);
  }
  if ((*(u32 *)(param_1 + 0x10d0) & 0x3000) != 0) {
    *(u8 *)(param_1 + 0x1110) = 0;
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    uVar6 = (u32)(0);
    if (*(char *)(param_1 + 0xd75) != '\0') {
      do {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar6)));
        ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX_00), 0);
        bVar5 = (u8)((char)uVar6 + 1);
        uVar6 = (u32)((u32)bVar5);
      } while (bVar5 < *(u8 *)(param_1 + 0xd75));
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1080), 0x80000000);
  }
  if (*(char *)(param_1 + 0x1110) != '\0') {
    if (*(int *)(param_1 + 0x1118) == 0) {
      *(u8 *)(param_1 + 0x1110) = 0;
      ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0xd20)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
      uVar8 = (u32)((u32)((u64)in_stack_ffffffffffffff48 >> 0x20));
      uVar6 = (u32)(0);
      if (*(char *)(param_1 + 0xd75) != '\0') {
        do {
          xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar6)));
          ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX_01), 0);
          uVar8 = (u32)((u32)((u64)in_stack_ffffffffffffff48 >> 0x20));
          bVar5 = (u8)((char)uVar6 + 1);
          uVar6 = (u32)((u32)bVar5);
        } while (bVar5 < *(u8 *)(param_1 + 0xd75));
      }
      *(u8 *)(param_1 + 0xe36) = 0;
      ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(param_1 + 0x1080), 0x80000000);
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
      local_68 = (u64)(0x3f8000003f800000);
      uStack_60 = (u64)(0x3f8000003f800000);
      local_58 = (u64)(0x3f800000);
      local_50 = (u32)(0);
      local_4c = (u32)(0xff0000ff);
      local_48 = (u64)(0);
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
      local_58 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_58 + 4)),*(u32 *)(param_1 + 0xc0)));
      local_28 = (u32)(0);
      local_24 = (u8)(0);
      local_22 = (u16)(0);
      local_20 = (u64)(0);
      local_50 = (u32)(0x10);
      uVar3 = (u64)(CONCAT44(uVar8,0xffffffff));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x308, 2, (s64)(param_1), (s64)(local_98), (u64)(uVar3), 0xffffffffffffffff);
      uVar8 = (u32)((u32)((u64)uVar3 >> 0x20));
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xe8, (u64)(param_1), 0, 0, 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xe9, (u64)(param_1), 0, 0, 0);
    }
    else {
      if (*(int *)(param_1 + 0x1118) == 0x3c) {
        puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        in_stack_ffffffffffffff48 =
             CONCAT44((int)((u64)in_stack_ffffffffffffff48 >> 0x20),0x3f800000);
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
      }
      uVar6 = (u32)(*(u32 *)(param_1 + 0x1118));
      *(u32 *)(param_1 + 0xf54) = 0x3f000000;
      if (uVar6 < 0x24) {
        *(u32 *)(param_1 + 0xf54) = 0x3f800000;
      }
      if (uVar6 < 0x10) {
        *(u32 *)(param_1 + 0xf54) = 0x3fc00000;
      }
      if (uVar6 < 0x3d) {
        ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      }
      uVar8 = (u32)((u32)((u64)in_stack_ffffffffffffff48 >> 0x20));
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
        *(int *)(param_1 + 0x1118) = *(int *)(param_1 + 0x1118) + -1;
      }
      bVar5 = (u8)(0);
      if (*(char *)(param_1 + 0xd75) != '\0') {
        do {
          xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((u32)bVar5)));
          ((u64(*)(s64, u8))ext::FUN_1803de510)((s64)(xo_RAX_02), 2);
          uVar8 = (u32)((u32)((u64)in_stack_ffffffffffffff48 >> 0x20));
          bVar5 = (u8)(bVar5 + 1);
        } while (bVar5 < *(u8 *)(param_1 + 0xd75));
      }
    }
    if (*(char *)(param_1 + 0x1116) == '\0') {
      pcVar2 = (u8 *)(*(u8 **)(param_1 + 0xa8));
      lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      fVar7 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(u8 **)(lVar4 + 0xa8)), (u64)(pcVar2)));
      if (fVar7 <= 700.0f) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x308, 5, (s64)(param_1), 0, (u64)(CONCAT44(uVar8,0xffffffff)), 0xffffffffffffffff);
      }
      *(u8 *)(param_1 + 0x1116) = 2;
    }
    else {
      *(char *)(param_1 + 0x1116) = *(char *)(param_1 + 0x1116) + -1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbaa8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1805a9930
extern "C" void FUN_1805a9930(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806bbaa8);
  *(u32 *)(param_1[0x20e] + 100) = *(u32 *)(param_1[0x20e] + 100) | 8;
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x309, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18020cf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805a9cc0
extern "C" void FUN_1805a9cc0(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u8 bVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  bVar2 = (u8)(0);
  do {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((u32)bVar2)));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    if ((u8)(bVar2 - 2) < 2) {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((u32)bVar2)));
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
    }
    bVar2 = (u8)(bVar2 + 1);
  } while (bVar2 < 8);
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
  *puVar1 = *puVar1 & 0xfffff7e6;
  *(u8 *)(param_1 + 0x10e3) = 2;
  *(u8 *)(param_1 + 0x10e5) = 0x78;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x309, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff)
  ;
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x92, (u64)(param_1), 0, 0, 0);
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18020cf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805a9f90
extern "C" void FUN_1805a9f90(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 *puVar1;
  char cVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  u8 bVar3;
  u32 in_stack_ffffffffffffff5c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 uVar4;
  in_stack_ffffffffffffff5c = (u32)(0);
  cVar2 = (char)(*(char *)(param_1 + 0x10e5));
  if (*(char *)(param_1 + 0x10e0) == '\0') {
    if (cVar2 == '\0') {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
      if ((*(u8 *)(xo_RAX_01 + 0x70) & 1) != 0) {
        ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
        local_40 = (u32)(0x10);
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x309, 2, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x6a, (u64)(param_1), 0, 0, 0);
      }
      *(u8 *)(param_1 + 0x10e0) = 1;
      *(u8 *)(param_1 + 0x10e5) = 10;
      return;
    }
    if (*(char *)(param_1 + 0x10e3) == '\x02') {
      *(char *)(param_1 + 0x10e5) = cVar2 + -1;
    }
  }
  else {
    if (cVar2 == '\0') {
      uVar4 = (u32)(0);
      *(u8 *)(param_1 + 0x10e0) = 0;
      *(u8 *)(param_1 + 0x10e5) = 0x78;
      do {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
        if ((u8)uVar4 < 2) {
          xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
          *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
        }
        bVar3 = (u8)((u8)uVar4 + 1);
        uVar4 = (u32)((u32)bVar3);
      } while (bVar3 < 8);
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 | 0x819;
      *(u8 *)(param_1 + 0x10e3) = 0;
      return;
    }
    *(u8 *)(param_1 + 0x10e5) = cVar2 - 1U;
    if ((u8)(cVar2 - 1U) < 6) {
      *(u8 *)(param_1 + 0x10e4) = 0x5a;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020cf90(); void FUN_1802dbac0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805aa100
extern "C" float FUN_1805aa100(s64 param_1)
{
  char *pcVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  u8 bVar3;
  float fVar5;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  u32 uVar4;
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(u8 *)(param_1 + 0x10e4) < 0x5a) {
    if (*(u8 *)(param_1 + 0x10e4) == 0x59) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x79, (u64)(param_1), 0, 0, 0);
    }
    uVar4 = (u32)(0);
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
      if ((u8)((char)uVar4 - 4U) < 2) {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
        *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      }
      bVar3 = (u8)((char)uVar4 + 1);
      uVar4 = (u32)((u32)bVar3);
    } while (bVar3 < 8);
  }
  fVar5 = (float)(45.0f);
  if ((float)*(u8 *)(param_1 + 0x10e4) < 45.0f) {
    if ((float)*(u8 *)(param_1 + 0x10e4) == 44.0f) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x79, (u64)(param_1), 0, 0, 0);
    }
    uVar4 = (u32)(0);
    do {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
      *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) | 1;
      fVar5 = (float)(xin_XO_XMM0_Da);
      if ((u8)((char)uVar4 - 6U) < 2) {
        xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
        *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffe;
        fVar5 = (float)(xin_XO_XMM0_Da_00);
      }
      bVar3 = (u8)((char)uVar4 + 1);
      uVar4 = (u32)((u32)bVar3);
    } while (bVar3 < 8);
  }
  if (*(char *)(param_1 + 0x10e2) != '\0') {
    pcVar1 = (char *)((char *)(param_1 + 0x10e4));
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      *(u16 *)(param_1 + 0x10e2) = 0x100;
    }
  }
  if (((*(s64 *)(lVar2 + 0x1000) == *(s64 *)(param_1 + 0x1070)) && (*(u8 *)(param_1 + 0x10e5) = 0x78, *(s64 *)(lVar2 + 0xff0) != 0)) && (fVar5 = *(float *)(lVar2 + 0xff8), *(float *)(*(s64 *)(lVar2 + 0xa8) + 4) - 1.0f <= fVar5)
     ) {
    *(u8 *)(param_1 + 0x10e2) = 1;
  }
  if ((*(u32 *)(param_1 + 0x10c8) >> 0xe & 1) != 0) {
    *(u8 *)(param_1 + 0x10e3) = 1;
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbb80[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805aa300 { ~B_1805aa300() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805aa300 : B_1805aa300 { ~D_1805aa300(); }; }
// FUNCTION: MAIN 0x1805aa300
d2eh::D_1805aa300::~D_1805aa300()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bbb80);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bbc80[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1805aa650 { B_1805aa650() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1805aa650(); }; struct D_1805aa650 : B_1805aa650 { D_1805aa650(); }; }
// FUNCTION: MAIN 0x1805aa650
d2eh::D_1805aa650::D_1805aa650()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bbc80);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21c)));
}

namespace ext { extern u8 DAT_1806bbc80[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805aa6a0
extern "C" void FUN_1805aa6a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bbc80);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x310, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671370[]; void FUN_1801674c0(); void FUN_1802dc7b0(); void FUN_1805aac50(); void FUN_1805aae90(); void FUN_1805abb50(); }
// FUNCTION: MAIN 0x1805aaaa0
extern "C" void FUN_1805aaaa0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  char cVar1;
  int iVar2;
  d2cVec *pcVar3;
  float fVar4;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  if (*(char *)(param_1 + 0x10f8) == '\0') {
    *(char *)(param_1 + 0x10d8) = *(char *)(param_1 + 0x10d8) + -1;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10e0)));
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x10f8) == '\0')) {
    *(u8 *)(param_1 + 0x10f8) = 1;
    *(float *)(param_1 + 0x10e0) = *(float *)(param_1 + 0x10e0) * -1.0f;
    *(float *)(param_1 + 0x10e8) = *(float *)(param_1 + 0x10e8) * -1.0f;
    *(float *)(param_1 + 0x10e4) = *(float *)(param_1 + 0x10e4) * -1.0f;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x10f0) + 0xa8)));
    fVar4 = (float)(cosf(*(float *)(*(s64 *)(param_1 + 0x10f0) + 0xb8)));
    local_28.y = local_28.y + fVar4 * 30.0f;
    pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(&local_28)));
    ((u64(*)(s64, u64))ext::FUN_1805aae90)((s64)(param_1), (u64)(pcVar3));
  }
  if (*(char *)(param_1 + 0x10d8) == '\0') {
    ((u64(*)(s64))ext::FUN_1805aac50)((s64)(param_1));
  }
  iVar2 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(35.0f), 2, 0x96, 0x80, 0x3c, 0));
  if (iVar2 != 0) {
    ((u64(*)(s64))ext::FUN_1805aac50)((s64)(param_1));
  }
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x10f0) + 0xa8)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if ((fVar4 < 60.0f) && (*(char *)(param_1 + 0x10f8) != '\0')) {
    ((u64(*)(s64))ext::FUN_1805aac50)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_1805abb50)((s64)(*(s64 *)(param_1 + 0x10f0)));
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bbd70[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1805aafe0 { ~B_1805aafe0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805aafe0 : B_1805aafe0 { ~D_1805aafe0(); }; }
// FUNCTION: MAIN 0x1805aafe0
d2eh::D_1805aafe0::~D_1805aafe0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bbd70);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x214]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x214]));
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805ab3b0
extern "C" u8 FUN_1805ab3b0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u64 xin_RAX;
  u64 xin_XO_RAX;
  u64 uVar1;
  u64 *puVar2;
  u32 uVar3;
  u64 uVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  float &local_54 = *(float *)((u8 *)d2fr_58_b.w + 4);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  float &local_44 = *(float *)((u8 *)d2fr_58_b.w + 20);
  xin_RAX = (u64)(0);
  xin_XO_RAX = (u64)(0);
  if ((*(u8 *)(param_1 + 0xd40) & 2) != 0) {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
  puVar2 = (u64 *)((u64 *)(param_1 + 0x1070));
  uVar4 = (u64)(0);
  do {
    if (*puVar2 != 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_48), (u64)(*(u8 **)(*puVar2 + 0xa8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)(*(u8 **)(param_1 + 0xa8)));
      xin_RAX = (u64)((**(code **)(*(s64 *)*puVar2 + 0x60))((s64 *)*puVar2));
      if ((int)xin_RAX == 0x100) {
        fVar7 = (float)(local_44 - local_54);
        if (0.0f < fVar7) {
          bVar6 = (bool)(fVar7 == 22.0f);
          bVar5 = (bool)(22.0f < fVar7);
          goto LAB_1805ab48c;
        }
      }
      else if ((int)xin_RAX == 0x398) {
        xin_RAX = (u64)(*puVar2);
        fVar7 = (float)(*(float *)(xin_RAX + 0x1120) + 22.0f);
        bVar6 = (bool)(fVar7 == local_44 - local_54);
        bVar5 = (bool)(fVar7 < local_44 - local_54);
LAB_1805ab48c:
        if (!bVar5 && !bVar6) {
          local_54 = (float)(0.0f);
          local_44 = (float)(0.0f);
          fVar7 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_48), (u64)(local_58)));
          xin_RAX = (u64)(xin_XO_RAX);
          if (fVar7 <= 12.0f) {
            uVar1 = (u64)((**(code **)(**(s64 **)(param_1 + 0x1070 + uVar4 * 8) + 0x60))(*(s64 **)(param_1 + 0x1070 + uVar4 * 8)));
            *(int *)(param_1 + 0x10b0) = (int)uVar1;
            return (u8)((1));
          }
        }
      }
    }
    uVar3 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar3);
    puVar2 = (u64 *)(puVar2 + 1);
    if (5 < uVar3) {
      *(u32 *)(param_1 + 0x10b0) = 0xffff;
      return (u8)(xin_RAX & 0xffffffffffffff00);
    }
  } while( true );
}

// FUNCTION: MAIN 0x1805ab510
extern "C" void FUN_1805ab510(s64 param_1)
{
  *(u16 *)(param_1 + 0xe35) = 0x202;
  *(u32 *)(param_1 + 0x10a8) = 0xc0e00000;
  return;
}

namespace ext { extern u8 DAT_1806bbe70[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805ab5b0
extern "C" void FUN_1805ab5b0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bbe70);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x312, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

// FUNCTION: MAIN 0x1805abad0
extern "C" void FUN_1805abad0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  switch ((u8)cVar1) {
  case '\0':
    *(u32 *)(param_1 + 0x107c) = 0xbe800000;
    break;
  case '\x01':
    *(u32 *)(param_1 + 0x107c) = 0;
    break;
  case '\x02':
    *(u32 *)(param_1 + 0x107c) = 0x3e800000;
    break;
  case '\x03':
    *(u32 *)(param_1 + 0x107c) = 0x3f000000;
    break;
  }
  *(char *)(param_1 + 0xe36) = cVar1 + '\x01';
  if ((char)(cVar1 + '\x01') == '\x03') {
    *(u32 *)(param_1 + 0x1074) = *(u32 *)(param_1 + 0x1078);
    *(u8 *)(param_1 + 0xe35) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805abb50
extern "C" void FUN_1805abb50(s64 param_1)
{
  u32 uVar1;
  u8 bVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(char *)(param_1 + 0x10b0) = *(char *)(param_1 + 0x10b0) + '\x01';
  uVar1 = (u32)(*(u32 *)(param_1 + 0xe38) & 0xf0);
  bVar2 = (u8)(uVar1 == 0x10);
  *(u8 *)(param_1 + 0x1070) = 1;
  *(u16 *)(param_1 + 0xe35) = 4;
  if (uVar1 == 0x20) {
    bVar2 = (u8)(5);
  }
  if ((bVar2 < *(u8 *)(param_1 + 0x10b0)) &&
     (*(u8 *)(param_1 + 0xe35) = 6, *(char *)(param_1 + 0xe77) != '\x04')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x312, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x78, (u64)(param_1), 0, 0, 0);
    return;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x312, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff)
  ;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1805abca0
extern "C" float FUN_1805abca0(s64 param_1)
{
  u8 bVar1;
  float xin_XMM0_Da;
  d2cVec local_88;
  d2cVec local_78;
  d2cVec local_68;
  u64 local_58;
  u64 uStack_50;
  u64 local_48;
  u32 local_40;
  u32 local_3c;
  u64 local_38;
  d2cVec local_28 [2];
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == 's') {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    xin_XMM0_Da = (float)((float)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28)));
  }
  bVar1 = (u8)(*(u8 *)(param_1 + 0xe36));
  if (bVar1 < 0x74) {
    xin_XMM0_Da = (float)(0.0f);
    if (*(float *)(param_1 + 0xd2c) <= 0.0f) {
      *(u32 *)(param_1 + 0xd2c) = 0;
    }
    else {
      *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) - 0.125f;
    }
  }
  if (bVar1 != 0) {
    *(u8 *)(param_1 + 0xe36) = bVar1 - 1;
    return (float)(xin_XMM0_Da);
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x8000;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1805abda0
extern "C" void FUN_1805abda0(s64 param_1, char param_2)
{
  D2Buf<136> d2fr_88_b;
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
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) || (*(char *)(param_1 + 0xe35) != '\x06')) {
    *(u8 *)(param_1 + 0xe35) = 6;
    if (param_2 != '\0') {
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
      local_48 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_48 + 4)),0x40200000));
      local_18 = (u32)(0);
      local_14 = (u8)(0);
      local_12 = (u16)(0);
      local_10 = (u64)(0);
      *(u8 *)(param_1 + 0xe36) = 0x78;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x312, 2, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x78, (u64)(param_1), 0, 0, 0);
      return;
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x8000;
    *(u8 *)(param_1 + 0xe36) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18023b750(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044e3c0(); void FUN_1805aade0(); void FUN_1805abc10(); }
// FUNCTION: MAIN 0x1805ac5d0
extern "C" void FUN_1805ac5d0(s64 param_1)
{
  D2Buf<200> d2fr_c8_b;
  char cVar1;
  u64 uVar2;
  s64 lVar3;
  s64 xo_RAX;
  s64 *plVar4;
  s64 xo_RAX_00;
  d2cVec *pcVar5;
  float fVar6;
  u32 in_stack_fffffffffffffedc;
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_c8_b.w);
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_c8_b.w + 16);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_c8_b.w + 32);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_c8_b.w + 48);
  u64 &uStack_90 = *(u64 *)((u8 *)d2fr_c8_b.w + 56);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_c8_b.w + 64);
  u32 &local_80 = *(u32 *)((u8 *)d2fr_c8_b.w + 72);
  u32 &local_7c = *(u32 *)((u8 *)d2fr_c8_b.w + 76);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_c8_b.w + 80);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_c8_b.w + 96);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_c8_b.w + 112);
  u8 &local_54 = *(u8 *)((u8 *)d2fr_c8_b.w + 116);
  u16 &local_52 = *(u16 *)((u8 *)d2fr_c8_b.w + 118);
  u64 &local_50 = *(u64 *)((u8 *)d2fr_c8_b.w + 120);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_c8_b.w + 128);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_c8_b.w + 144);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_c8_b.w + 160);
  in_stack_fffffffffffffedc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u32 *)(param_1 + 0x1074) = *(u32 *)(param_1 + 0x1078);
    *(u8 *)(param_1 + 0xe35) = 1;
    if (*(char *)(param_1 + 0x1071) == '\0') {
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(param_1 + 0x1080), (float)(47.5f), 2, 0x96, 0x80, 0x3c, 0);
      uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xe2, (u64)(uVar2), 0, 0, 0);
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(&local_c8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_a8), (u64)((d2cVec *)(param_1 + 0x1080)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 1, (s64)(param_1), (s64)(&local_c8), (u64)(CONCAT44(in_stack_fffffffffffffedc,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64))ext::FUN_1805abc10)((s64)(param_1));
    }
  }
  else {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + -1;
  }
  if (*(char *)(param_1 + 0xe36) == '\x0f') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xe4, (u64)(param_1), 0, 0, 0);
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1080)), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  }
  if (*(char *)(param_1 + 0xe36) == '\n') {
    *(u8 *)(param_1 + 0x1071) = 1;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_c8), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_b8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_a8));
    local_98 = (u64)(0x3f8000003f800000);
    uStack_90 = (u64)(0x3f8000003f800000);
    local_88 = (u64)(0x3f800000);
    local_80 = (u32)(0);
    local_7c = (u32)(0xff0000ff);
    local_78 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
    local_58 = (u32)(0);
    local_54 = (u8)(0);
    local_52 = (u16)(0);
    local_50 = (u64)(0);
    local_80 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x312, 1, (s64)(param_1), (s64)(&local_c8), (u64)(CONCAT44(in_stack_fffffffffffffedc,0xffffffff)), 0xffffffffffffffff);
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (cVar1 == '\0') {
      *(u8 *)(param_1 + 0x1071) = 0;
      lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      *(u32 *)(param_1 + 0x1084) = *(u32 *)(*(s64 *)(lVar3 + 0xa8) + 4);
    }
    else {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
      fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4) - 1.57f)));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(0.0f), (float)(fVar6), (float)(0.0f), (float)(1.0f));
      plVar4 = (s64 *)
               ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x8f8, (u64)(&local_38), (s64)(&local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
      *(s64 **)(param_1 + 0x10b8) = plVar4;
      if (plVar4 != (s64 *)0x0) {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
        pcVar5 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(d2cVec **)(xo_RAX_00 + 0xa8))));
        ((u64(*)(s64 *, u64, s64, char))ext::FUN_1805aade0)((s64 *)(plVar4), (u64)(pcVar5), (s64)(param_1), '\0');
        *(u32 *)(param_1 + 0x1074) = 0x1e;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1805ac920
extern "C" void FUN_1805ac920(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  d2cVec local_88 [8];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x1080)), (u64)(local_88), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar1 = (float)(cosf(*(float *)(param_1 + 0xb8)));
  fVar2 = (float)(atan2f(local_88[0].x,local_88[0].z));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2)));
  fVar2 = (float)(*(float *)(param_1 + 0xb4));
  fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - fVar3 * fVar1)));
  if (ABS(fVar4) <= 0.5f) {
    *(float *)(param_1 + 0xb4) = fVar3 * fVar1;
  }
  else {
    if (0.0f <= fVar4) {
      fVar2 = (float)(fVar2 - 0.5f);
    }
    else {
      fVar2 = (float)(fVar2 + 0.5f);
    }
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2)));
    *(float *)(param_1 + 0xb4) = fVar2;
  }
  fVar2 = (float)(atan2f(local_88[0].y * local_88[0].y,local_88[0].x * local_88[0].x + local_88[0].z * local_88[0].z));
  fVar2 = (float)(fVar2 * fVar1);
  if (0.0f <= local_88[0].y) {
    fVar2 = (float)(fVar2 * -1.0f);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + 0.5f)));
  *(float *)(param_1 + 0x107c) = fVar2;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xb0) - *(float *)(param_1 + 0x107c))));
  if (ABS(fVar2) <= 0.02f) {
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
    *(u32 *)(xo_RAX_03 + 0xb0) = *(u32 *)(param_1 + 0x107c);
  }
  else {
    if (0.0f <= fVar2) {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
      fVar2 = (float)(*(float *)(xo_RAX_01 + 0xb0) - 0.02f);
    }
    else {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
      fVar2 = (float)(*(float *)(xo_RAX_00 + 0xb0) + 0.02f);
    }
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2)));
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
    *(float *)(xo_RAX_02 + 0xb0) = fVar2;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1805ac920(); }
// FUNCTION: MAIN 0x1805acb30
extern "C" void FUN_1805acb30(s64 param_1)
{
  u8 uVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64))ext::FUN_1805ac920)((s64)(param_1));
  if (*(int *)(param_1 + 0x1074) == 0) {
    *(u8 *)(param_1 + 0xe35) = 2;
    uVar1 = (*(char *)(param_1 + 0x1072) != '\0') ? ((u8)(0x28)) : ((u8)(0x14));
    *(u8 *)(param_1 + 0xe36) = uVar1;
  }
  else {
    if (4 < *(int *)(param_1 + 0x1074)) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1080)), (u64)(*(u8 **)(lVar2 + 0xa8)));
    }
    if (*(int *)(param_1 + 0x1074) == 0x28) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x312, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x8b, (u64)(param_1), 0, 0, 0);
    }
    if (*(s64 *)(param_1 + 0x10b8) == 0) {
      *(int *)(param_1 + 0x1074) = *(int *)(param_1 + 0x1074) + -1;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b740a0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1805ad2e0(); void FUN_1805ad310(); void FUN_1805ad8f0(); }
// FUNCTION: MAIN 0x1805ad0b0
extern "C" void FUN_1805ad0b0()
{
  u8 *puVar1;
  u32 uVar2;
  u64 uVar3;
  u64 uVar4;
  u64 in_stack_ffffffffffffffe8;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar3 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  if ((*(char *)(*(s64 *)((*(u64*)ext::DAT_180b740a0) + 0x440) + 0xe34) == '\x01') &&
     (*(char *)(*(s64 *)((*(u64*)ext::DAT_180b740a0) + 0x440) + 0xe35) == '\0')) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805ad310)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 0);
    uVar2 = (u32)(0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, (u64)(uVar3), (u64)(uVar3), 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805ad8f0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  }
  else {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805ad2e0)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x400000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x320009);
      uVar4 = (u64)(0x100a);
    }
    else {
      uVar4 = (u64)(0x100b);
    }
    uVar2 = (u32)(0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar4), (u64)(uVar3), (u64)(uVar3), 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1809c6c18[]; extern u8 DAT_180b740a0[]; void FUN_180227640(); void FUN_18022f920(); void FUN_1802309d0(); }
// FUNCTION: MAIN 0x1805ad4b0
extern "C" void FUN_1805ad4b0()
{
  s64 *plVar1;
  int iVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      plVar1 = (s64 *)((s64 *)*plVar3);
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x88e) {
        ((u64(*)(s64, u8))ext::FUN_180227640)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b740a0) + 4)));
      }
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8cb) {
        ((u64(*)(s64, u8))ext::FUN_18022f920)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b740a0) + 4)));
      }
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8d2) {
        ((u64(*)(s64, u8))ext::FUN_1802309d0)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b740a0) + 4)));
      }
      iVar2 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
      if (iVar2 == 0x8d3) {
        ((u64(*)(s64, u8))ext::FUN_1802309d0)((s64)((s64)plVar1), (u8)(*(u8 *)((*(u64*)ext::DAT_180b740a0) + 4)));
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1805adbd0(); }
// FUNCTION: MAIN 0x1805ad610
extern "C" void FUN_1805ad610()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x20000000) == 0) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 2, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (xo_AL != '\0') {
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805adbd0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      ((u64(*)(u32))ext::FUN_180170830)(0x320002);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x1805adef0
extern "C" void FUN_1805adef0()
{
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b740a0[]; void FUN_1801707c0(); }
// FUNCTION: MAIN 0x1805adf40
extern "C" void FUN_1805adf40()
{
  s64 lVar1;
  float *pfVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((*(u64*)ext::DAT_180b740a0));
  uVar3 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000000);
  if ((uVar3 != 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) >> 0x19 & 1) != 0)) {
    if (uVar3 != 0) {
      if (*(s64 *)((*(u64*)ext::DAT_180b740a0) + 0x418) != 0) {
        lVar1 = (s64)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b740a0) + 0x418) + 0xa8));
        *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) + 5.6666665f;
      }
      if (*(s64 *)(lVar4 + 0x420) != 0) {
        pfVar2 = (float *)(*(float **)(*(s64 *)(lVar4 + 0x420) + 0xa8));
        *pfVar2 = *pfVar2 - 5.6666665f;
      }
      lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar4 + 0x418) + 0xa8));
      if (85.0f < *(float *)(lVar1 + 8) - *(float *)(lVar4 + 0x458)) {
        if (*(s64 *)(lVar4 + 0x418) != 0) {
          *(float *)(lVar1 + 8) = *(float *)(lVar4 + 0x458) + 85.0f;
        }
        if (*(s64 *)(lVar4 + 0x420) != 0) {
          **(float **)(*(s64 *)(lVar4 + 0x420) + 0xa8) = *(float *)(lVar4 + 0x460) - 85.0f;
        }
        ((u64(*)(u32))ext::FUN_1801707c0)(0x320005);
        lVar4 = (s64)((*(u64*)ext::DAT_180b740a0));
      }
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x2000000) != 0) {
      if (*(s64 *)(lVar4 + 0x418) != 0) {
        lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar4 + 0x418) + 0xa8));
        *(float *)(lVar1 + 8) = *(float *)(lVar1 + 8) - 5.6666665f;
      }
      if (*(s64 *)(lVar4 + 0x420) != 0) {
        pfVar2 = (float *)(*(float **)(*(s64 *)(lVar4 + 0x420) + 0xa8));
        *pfVar2 = *pfVar2 + 5.6666665f;
      }
      lVar1 = (s64)(*(s64 *)(*(s64 *)(lVar4 + 0x418) + 0xa8));
      if (*(float *)(lVar1 + 8) - *(float *)(lVar4 + 0x458) <= 0.0f) {
        if (*(s64 *)(lVar4 + 0x418) != 0) {
          *(float *)(lVar1 + 8) = *(float *)(lVar4 + 0x458);
        }
        if (*(s64 *)(lVar4 + 0x420) != 0) {
          **(u32 **)(*(s64 *)(lVar4 + 0x420) + 0xa8) = *(u32 *)(lVar4 + 0x460);
        }
        ((u64(*)(u32))ext::FUN_1801707c0)(0x320006);
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805af5d0(); void FUN_1805b0120(); }
// FUNCTION: MAIN 0x1805ae600
extern "C" void FUN_1805ae600()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805af5d0)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1004, (u64)(uVar1), (u64)(uVar1), (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)(s64 *))ext::FUN_1805b0120)((s64 *)(uVar1));
  ((u64(*)())ext::FUN_1805af5d0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1805b0020(); }
// FUNCTION: MAIN 0x1805ae690
extern "C" void FUN_1805ae690()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805b0020)), 0, 0xffffffff, 1);
  uVar4 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar4), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1005, (u64)(uVar4), (u64)(uVar4), (u64)((*(u64*)ext::DAT_180b6b2d0)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805b0020)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180436450(); void FUN_180482240(); void FUN_1805af7e0(); }
// FUNCTION: MAIN 0x1805aea50
extern "C" void FUN_1805aea50()
{
  char cVar1;
  u64 uVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805af7e0)), 0, 0xffffffff, 1);
  uVar2 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar2), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, (u64)(uVar2), (u64)(uVar2), (u64)((*(u64*)ext::DAT_180b6b2d0)));
  cVar1 = (char)(((u64(*)(s64 *, u32))ext::FUN_180436450)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x5c));
  if (cVar1 == '\0') {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, (u64)(uVar2), (u64)(uVar2), (u64)((*(u64*)ext::DAT_180b6b2d0)));
  }
  ((u64(*)())ext::FUN_1805af7e0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1805b0480(); }
// FUNCTION: MAIN 0x1805aed50
extern "C" void FUN_1805aed50()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805b0480)), 0, 0xffffffff, 1);
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101f, (u64)(uVar4), (u64)(uVar4));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805b0480)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1805af920(); }
// FUNCTION: MAIN 0x1805aee20
extern "C" void FUN_1805aee20()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  u16 uVar6;
  uVar6 = (u16)(0x1037);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9bc) & 0x200) != 0) {
    uVar6 = (u16)(0x1039);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af920)), 0, 0xffffffff, 1);
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar4), (u64)(uVar4));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805af920)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180436980(); void FUN_180481b20(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x1805af7e0
extern "C" void FUN_1805af7e0()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180436980)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0x5c));
  if ((char)uVar1 != '\0') {
    ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0xcd, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 9, 0, 0);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1805af3e0(); }
// FUNCTION: MAIN 0x1805afba0
extern "C" void FUN_1805afba0()
{
  u64 xo_RAX;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af3e0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0);
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0x60, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1805af430(); }
// FUNCTION: MAIN 0x1805afca0
extern "C" void FUN_1805afca0()
{
  u32 uVar1;
  u64 xo_RAX;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(47.2f), (float)(842.5f), (float)(177.8f), (float)(1.0f));
  uVar1 = (u32)(((u32(*)(short))ext::FUN_18043a730)(0x32));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af430)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0);
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4794))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0x60, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, 0, 0);
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(local_18), '\0', (int)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1805af510(); }
// FUNCTION: MAIN 0x1805afea0
extern "C" void FUN_1805afea0()
{
  u64 uVar1;
  s64 *plVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805af510)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(4998.3f), (float)(-10996.5f), (float)(28.8f), 0.0f);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805af560(); }
// FUNCTION: MAIN 0x1805affa0
extern "C" void FUN_1805affa0()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805af560)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, (u64)(uVar1), (u64)(uVar1), (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)())ext::FUN_1805af560)();
  return;
}
