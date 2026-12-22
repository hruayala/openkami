#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180610000_180620000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }
// FUNCTION: MAIN 0x180611170
extern "C" void FUN_180611170()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1106, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18060fe40(); }
// FUNCTION: MAIN 0x180611760
extern "C" void FUN_180611760()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x40000000) == 0) {
    uVar5 = (u16)(0x10a1);
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc40), 0x2000);
  }
  else {
    uVar5 = (u16)(0x10a2);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18060fe40)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_180404760(); void FUN_180611760(); void FUN_180611ad0(); }
// FUNCTION: MAIN 0x180611960
extern "C" void FUN_180611960()
{
  u8 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  int iVar2;
  u8 bVar3;
  u32 uVar4;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) >> 0xc & 1) != 0) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)) {
    return;
  }
  uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c));
  if (((((uVar4 >> 0xd & 1) == 0) && ((uVar4 >> 0xc & 1) == 0)) && ((uVar4 >> 0xb & 1) == 0)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) >> 0x17 & 1) == 0)) {
    uVar4 = (u32)(0x14);
    do {
      xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(uVar4), 0, 1));
      if (xo_AL != '\0') {
        ((u64(*)(s64, int, int))ext::FUN_180404760)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 3, 0xf);
      }
      xo_AL_00 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(uVar4), 4, 1));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if (xo_AL_00 != '\0') {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180611760)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
      xo_AL_01 = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(uVar4), 6, 1));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if (xo_AL_01 != '\0') {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180611ad0)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
      bVar3 = (u8)((char)uVar4 + 1);
      uVar4 = (u32)((u32)bVar3);
    } while (bVar3 < 0x17);
    return;
  }
  ((u64(*)(u32))ext::FUN_180170830)(0x470033);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180611c90(); }
// FUNCTION: MAIN 0x180611c10
extern "C" void FUN_180611c10()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180611c90)), 0, 0xf020006, 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c9, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180611c90)();
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee160(); void FUN_180612000(); }
// FUNCTION: MAIN 0x180611e80
extern "C" void FUN_180611e80()
{
  u32 uVar1;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 4) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20b, 0xf);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x40000000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20b, 0x10);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x40000000) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x212, 7);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x217, 0x1a);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x87c) & 0x80000) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x214);
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x40) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x21c);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x40000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0)) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x1e);
    uVar1 = (u32)(2);
    do {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), (short)((short)uVar1 + 0x200), 0x1e);
      uVar1 = (u32)(uVar1 + 1);
    } while (uVar1 <= 27);
  }
  ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x219, (u64)(((u64)ext::FUN_180612000)), 0);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b75028[]; void FUN_180166f40(); void FUN_1801993f0(); void FUN_180446490(); void FUN_18045ae30(); }
// FUNCTION: MAIN 0x1806121d0
extern "C" void FUN_1806121d0()
{
  s64 lVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  short sVar6;
  uVar3 = (u32)(0);
  lVar5 = (s64)(0);
  lVar1 = (s64)((*(u64*)ext::DAT_180b75028));
  do {
    if ((*(u8 *)(lVar5 + 0x50 + lVar1) & 7) != 0) {
      if (uVar3 == 0) {
        uVar4 = (u32)(8);
        uVar2 = (u32)(0x3b);
        sVar6 = (short)(2);
      }
      else {
        uVar4 = (u32)(9);
        sVar6 = (short)(1);
        uVar2 = (u32)(0x3a);
      }
      ((u64(*)(u32, u32))ext::FUN_18045ae30)((u32)(uVar2), 1);
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar4), '\0');
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)((u64)uVar3 * 0x68 + lVar1), 0);
      ((u64(*)(char, short))ext::FUN_180446490)('\0', (short)(sVar6));
      lVar1 = (s64)((*(u64*)ext::DAT_180b75028));
    }
    if ((*(u8 *)(lVar5 + 0x50 + lVar1) & 0xf0) != 0) {
      if (uVar3 == 0) {
        uVar4 = (u32)(8);
        uVar2 = (u32)(0x3b);
        sVar6 = (short)(2);
      }
      else {
        uVar4 = (u32)(9);
        sVar6 = (short)(1);
        uVar2 = (u32)(0x3a);
      }
      ((u64(*)(u32, u32))ext::FUN_18045ae30)((u32)(uVar2), 1);
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar4), '\0');
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)((u64)uVar3 * 0x68 + lVar1), 0);
      ((u64(*)(char, short))ext::FUN_180446490)('\0', (short)(sVar6));
      lVar1 = (s64)((*(u64*)ext::DAT_180b75028));
    }
    uVar3 = (u32)(uVar3 + 1);
    lVar5 = (s64)(lVar5 + 0x68);
  } while (uVar3 < 2);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d0730[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180133280(); void FUN_180231dd0(); void FUN_1802df1b0(); void FUN_1802f7fd0(); void FUN_1803f2e00(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_180616e60(); void FUN_180616f90(); }
// FUNCTION: MAIN 0x180612700
extern "C" void FUN_180612700()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  u32 uVar4;
  s64 *plVar5;
  char *pcVar6;
  s64 lVar7;
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2c4) >> 0x1d & 1) == 0)) {
    pcVar6 = (char *)(((u8 *)ext::DAT_1807d0730));
    lVar7 = (s64)(6);
    do {
      plVar5 = (s64 *)((s64 *)((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)*pcVar6)));
      if (((plVar5 != (s64 *)0x0) && ((*(u32 *)((s64)plVar5 + 0x24) >> 0x13 & 1) != 0))
         && ('\0' < *(char *)(*plVar5 + 0x7b))) {
        ((u64(*)(u16))ext::FUN_180231dd0)(1);
        ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180616f90)), (u64)(pcVar6), 0xffffffff);
      }
      pcVar6 = (char *)(pcVar6 + 0x18);
      lVar7 = (s64)(lVar7 + -1);
    } while (lVar7 != 0);
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(7));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x20000) != 0)) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x20000000);
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180616e60)), 7, (int)(uVar4)));
        plVar5[3] = lVar7;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(8));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x40000) != 0)) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x20000000);
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar7 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_180616e60)), 8, (int)(uVar4)));
        plVar5[3] = lVar7;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180135400(); void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_1804af530(); void FUN_180617190(); }
// FUNCTION: MAIN 0x180612970
extern "C" void FUN_180612970()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x1000) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x10000) == 0) {
      uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
      if ((int)uVar3 == 4) {
        ((u64(*)(u16))ext::FUN_180231dd0)(0xf);
        ((u64(*)(u64))ext::FUN_180135400)(0x32);
      }
    }
    uVar3 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
    if ((char)uVar3 != '\0') {
      uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
      if (((int)uVar3 == 4) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x2000) != 0)) {
        ((u64(*)(u16))ext::FUN_180231dd0)(0xe);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180617190)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180891718[]; extern u8 DAT_180891720[]; extern u8 DAT_180891728[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180618110(); }
// FUNCTION: MAIN 0x180612a70
extern "C" void FUN_180612a70()
{
  u8 *puVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  lVar4 = (s64)((*(u64*)ext::DAT_180b75028));
  lVar2 = (s64)((*(u64*)ext::DAT_180891718));
  if (((((*(u32*)ext::DAT_180b6b2c4) & 0x400000) != 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x8000) == 0)) &&
     (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) {
    uVar6 = (u32)(0);
    *(s64 *)((*(u64*)ext::DAT_180b75028) + 0x318) = (*(u64*)ext::DAT_180891718);
    lVar3 = (s64)((*(u64*)ext::DAT_180891720));
    if ((lVar2 != 0) && (uVar6 = 0, (*(u8 *)(lVar2 + 0xd40) & 2) == 0)) {
      uVar6 = (u32)(1);
    }
    *(s64 *)(lVar4 + 800) = (*(u64*)ext::DAT_180891720);
    lVar2 = (s64)((*(u64*)ext::DAT_180891728));
    if ((lVar3 != 0) && ((*(u8 *)(lVar3 + 0xd40) & 2) == 0)) {
      uVar6 = (u32)(uVar6 + 1);
    }
    *(s64 *)(lVar4 + 0x328) = (*(u64*)ext::DAT_180891728);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((lVar2 != 0) && ((*(u8 *)(lVar2 + 0xd40) & 2) == 0)) {
      uVar6 = (u32)(uVar6 + 1);
    }
    if (uVar6 == (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x20000 | 0x40000) >> 0x11) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180618110)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar5));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b75028[]; void FUN_180170830(); void FUN_1802df1b0(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803f50f0(); void FUN_180446490(); void FUN_1804a0540(); }
// FUNCTION: MAIN 0x1806138d0
extern "C" void FUN_1806138d0()
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x8000) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x470011);
  }
  cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(2));
  if (cVar1 == '\0') {
    ((u64(*)(char, short))ext::FUN_180446490)('\0', 1);
    ((u64(*)(char, short))ext::FUN_180446490)('\0', 2);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x213);
  }
  cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(8));
  if (cVar1 != '\0') {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x215);
  }
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 3, 1, 1);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 4, 2, 1);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 5, 3, 1);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 6, 4, 1);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 7, 5, 1);
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8, 6, 1);
  uVar2 = (u32)(0);
  lVar3 = (s64)(0);
  do {
    ((u64(*)(u64 *, int))ext::FUN_1804a0540)((u64 *)((*(u64*)ext::DAT_180b75028) + 0xe8 + lVar3), (int)(uVar2));
    uVar2 = (u32)(uVar2 + 1);
    lVar3 = (s64)(lVar3 + 0x30);
  } while (uVar2 < 8);
  cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(4));
  uVar2 = (u32)(0x85);
  if (cVar1 == '\0') {
    uVar2 = (u32)(0x14);
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)((u32)(uVar2), '\0');
  ((u64(*)(u32, char))ext::FUN_1802dfe60)(0xffffffff, '\x0f');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b75028[]; void FUN_1801993f0(); void FUN_1802df660(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x180613a60
extern "C" void FUN_180613a60()
{
  u64 uVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, (char)((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x40000000) != 0));
  uVar1 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x30, 0));
  *(u64 *)((*(u64*)ext::DAT_180b75028) + 0x278) = uVar1;
  uVar1 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x31, 0));
  *(u64 *)((*(u64*)ext::DAT_180b75028) + 0x280) = uVar1;
  uVar1 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x33, 0));
  *(u64 *)((*(u64*)ext::DAT_180b75028) + 0x270) = uVar1;
  uVar1 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x32, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180b75028));
  *(u64 *)((*(u64*)ext::DAT_180b75028) + 0x268) = uVar1;
  *(u32 *)(*(s64 *)(lVar2 + 0x278) + 0xd2c) = 0;
  *(u32 *)(*(s64 *)(lVar2 + 0x280) + 0xd2c) = 0;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x40000000) == 0) ||
     (uVar1 = ((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))), lVar2 = (*(u64*)ext::DAT_180b75028), (int)uVar1 == 1))
  {
    *(u32 *)(*(s64 *)(lVar2 + 0x270) + 0xd2c) = 0;
    *(u32 *)(*(s64 *)(lVar2 + 0x268) + 0xd2c) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180613c00(); void FUN_180613ea0(); }
// FUNCTION: MAIN 0x1806145d0
extern "C" void FUN_1806145d0()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105b, (u64)(uVar1), (u64)(uVar1));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    *(u8 *)((*(u64*)ext::DAT_180b75028) + 0xda) = 1;
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180613c00)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x105c, (u64)(uVar1), (u64)(uVar1));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180613ea0)), 0, 0xffffffff, 1);
  uVar2 = (((*(u32*)ext::DAT_180b6b2c4) & 0x10000000) != 0) ? ((u16)(0x106c)) : ((u16)(0x105d));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180613ea0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1806147e0(); }
// FUNCTION: MAIN 0x180614750
extern "C" void FUN_180614750()
{
  u8 *puVar1;
  char xo_AL;
  int iVar2;
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) == 0) ||
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) != 0)) {
    xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x201, 6, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (xo_AL != '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1806147e0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f3360(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1806147e0
extern "C" void FUN_1806147e0()
{
  char xo_AL;
  u64 uVar1;
  s64 *plVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  if (plVar2 != (s64 *)0x0) {
    xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)((s64)plVar2), 0x12));
    if (xo_AL != '\0') {
      ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(4374.5f), (float)(67.5f), (float)(248.75f), 0.9399999976158142f);
    }
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc48) & 0x40) != 0) + 0x109f), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1806137d0(); }
// FUNCTION: MAIN 0x180615120
extern "C" void FUN_180615120()
{
  u8 *pcVar1;
  D2Buf<24> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(-926.2f), (float)(240.93f), (float)(239.2f), (float)(1.0f)));
  ((u64(*)(u64))ext::FUN_1806137d0)((u64)(pcVar1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180168a20(); void FUN_180198670(); void FUN_1801993f0(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1806158a0(); }
// FUNCTION: MAIN 0x1806157b0
extern "C" void FUN_1806157b0()
{
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(u64))ext::FUN_180168a20)((u64)(((u8 *)ext::DAT_1808909c0)));
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0, 2);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\x01');
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806158a0)), 0, 0xf020006, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c4, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)())ext::FUN_1806158a0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d0734[]; extern u8 DAT_1807d0738[]; extern u8 DAT_1807d0740[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75028[]; void FUN_180170830(); void FUN_1803f4730(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180482200(); void FUN_1804a0900(); }
// FUNCTION: MAIN 0x180616e60
extern "C" void FUN_180616e60(int param_1)
{
  s64 lVar1;
  char cVar2;
  u64 uVar3;
  s64 lVar4;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  uVar3 = (u64)((u64)(param_1 - 1U & 0xff));
  lVar1 = (s64)(uVar3 * 0x18);
  if (*(code **)(((u8 *)ext::DAT_1807d0740) + lVar1) != (code *)0x0) {
    (**(code **)(((u8 *)ext::DAT_1807d0740) + lVar1))();
  }
  lVar4 = (s64)(uVar3 * 0x30);
  cVar2 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75028) + 0xe8 + lVar4), 1, 1));
  if (cVar2 != '\0') {
    do {
      ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
      cVar2 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b75028) + lVar4 + 0xe8), 1, 1));
    } while (cVar2 != '\0');
  }
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  if (*(u32 *)(((u8 *)ext::DAT_1807d0734) + lVar1) != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(*(u32 *)(((u8 *)ext::DAT_1807d0734) + lVar1)));
  }
  if (*(code **)(((u8 *)ext::DAT_1807d0738) + lVar1) != (code *)0x0) {
    (**(code **)(((u8 *)ext::DAT_1807d0738) + lVar1))();
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b75028[]; void FUN_1801bd480(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x180617e70
extern "C" void FUN_180617e70()
{
  float *pfVar1;
  float fVar2;
  u32 xo_EAX;
  s64 lVar3;
  lVar3 = (s64)((*(u64*)ext::DAT_180b75028));
  *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd20) =
       *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd20) + 0.5f;
  *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd24) =
       *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd24) + 0.5f;
  *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd28) =
       *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd28) + 0.5f;
  *(u32 *)(*(s64 *)(lVar3 + 0x270) + 0xd2c) = 0x3f800000;
  fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0x270) + 0xd20));
  while (fVar2 <= 3.0f) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar3 = (s64)((*(u64*)ext::DAT_180b75028));
    *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd20) =
         *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd20) + 0.5f;
    *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd24) =
         *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd24) + 0.5f;
    *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd28) =
         *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd28) + 0.5f;
    *(u32 *)(*(s64 *)(lVar3 + 0x270) + 0xd2c) = 0x3f800000;
    fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0x270) + 0xd20));
  }
  *(u32 *)(lVar3 + 0xd0) = 0;
  while( true ) {
    *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd20) =
         *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd20) - 0.05f;
    *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd24) =
         *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd24) - 0.05f;
    *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd28) =
         *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd28) - 0.05f;
    pfVar1 = (float *)((float *)(*(s64 *)(lVar3 + 0x270) + 0xd20));
    if (*pfVar1 <= 1.0f && *pfVar1 != 1.0f) {
      *(u32 *)(*(s64 *)(lVar3 + 0x270) + 0xd20) = 0x3f800000;
      *(u32 *)(*(s64 *)(lVar3 + 0x270) + 0xd24) = 0x3f800000;
      *(u32 *)(*(s64 *)(lVar3 + 0x270) + 0xd28) = 0x3f800000;
    }
    *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd2c) =
         *(float *)(*(s64 *)(lVar3 + 0x270) + 0xd2c) - 0.025f;
    pfVar1 = (float *)((float *)(*(s64 *)(lVar3 + 0x270) + 0xd2c));
    if (*pfVar1 <= 0.0f && *pfVar1 != 0.0f) break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar3 = (s64)((*(u64*)ext::DAT_180b75028));
  }
  *(u32 *)(*(s64 *)(lVar3 + 0x270) + 0xd2c) = 0;
  xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)((*(u64*)ext::DAT_180b75028) + 0xd4) = (xo_EAX & 0x1f) + 0x5a;
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b75028[]; void FUN_18017c270(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18048c720(); void FUN_1804ad5d0(); void FUN_1804aec20(); void FUN_1804c0cd0(); void FUN_180617e70(); void FUN_1806190b0(); }
// FUNCTION: MAIN 0x180618a00
extern "C" void FUN_180618a00()
{
  float fVar1;
  u8 *puVar2;
  int iVar3;
  s64 *plVar4;
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x19, 0);
  ((u64(*)(s64, u64))ext::FUN_1804c0cd0)((s64)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180617e70)));
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x4a, 0);
  *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c) =
       *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c) + 0.05f;
  fVar1 = (float)(*(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c));
  while (fVar1 <= 1.0f) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c) =
         *(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c) + 0.05f;
    fVar1 = (float)(*(float *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c));
  }
  *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b75028) + 0x270) + 0xd2c) = 0x3f800000;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 3, (u8)(*(u8 *)((*(u64*)ext::DAT_180b75028) + 0x288)), '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x20);
  ((u64(*)(s64))ext::FUN_1804ad5d0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(4160.86f), (float)(101.34f), (float)(14.01f), -2.440000057220459f);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x8000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
  (*(u32*)ext::DAT_180b4eb54) = 5;
  iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1806190b0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b75028[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180618d50(); }
// FUNCTION: MAIN 0x180618c70
extern "C" void FUN_180618c70()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  *(char *)((*(u64*)ext::DAT_180b75028) + 0xd8) = *(char *)((*(u64*)ext::DAT_180b75028) + 0xd8) + '\x01';
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180618d50)), 0, 0xffffffff, 1);
  if (*(char *)((*(u64*)ext::DAT_180b75028) + 0xd8) == '\x01') {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c0, 0, 0);
  }
  if ('\x01' < *(char *)((*(u64*)ext::DAT_180b75028) + 0xd8)) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c1, 0, 0);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180618d50)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d08c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b75028[]; void FUN_180133280(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804a6660(); }
// FUNCTION: MAIN 0x180618d50
extern "C" void FUN_180618d50()
{
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  s64 *plVar7;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (('\x01' < *(char *)((*(u64*)ext::DAT_180b75028) + 0xd8)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x80000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x47002c);
    ((u64(*)(u32))ext::FUN_1801707c0)(0x47002d);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar3 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                      ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
    if (-1 < iVar3) {
      uVar4 = (u32)((**(code **)(*(s64 *)(puVar2 + 0x20) + 8))(puVar2 + 0x20));
      plVar7 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar2 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar7));
      if (plVar7[3] != 0) {
        plVar7[3] = 0;
      }
      lVar6 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807d08c0)), (int)(uVar4)));
      plVar7[3] = lVar6;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar7));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar7));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0xc40), 0x1000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b75028[]; void FUN_1803ee160(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1806157b0(); void FUN_180619070(); }
// FUNCTION: MAIN 0x180618e90
extern "C" void FUN_180618e90()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  s64 lVar5;
  u32 uVar6;
  int iVar7;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xb4);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x800000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc40), 0x40000000);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x360), 1);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x212, 7);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x217, 0x1a);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_1806157b0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar7));
    ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
    return;
  }
  *(char *)((*(u64*)ext::DAT_180b75028) + 0xd8) = *(char *)((*(u64*)ext::DAT_180b75028) + 0xd8) + '\x01';
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180619070)), 0, 0xffffffff, 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x40000000);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c2, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc40), 0x1000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803ed170(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1806137d0(); void FUN_180619670(); }
// FUNCTION: MAIN 0x180619550
extern "C" void FUN_180619550()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 *pcVar5;
  D2Buf<24> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc44), 0x20);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x23);
  ((u64(*)(s64, short))ext::FUN_1803ed170)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x23);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  pcVar5 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(2597.63f), (float)(965.93f), (float)(-666.53f), (float)(1.0f)));
  ((u64(*)(u64))ext::FUN_1806137d0)((u64)(pcVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180619670)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c8, 0, 0);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75028[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_180481b20(); void FUN_18061c240(); }
// FUNCTION: MAIN 0x180619b30
extern "C" void FUN_180619b30(u64 *param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, int))ext::FUN_18061c240)((u64)(*param_1), (int)(*(u8 *)(param_1 + 1)));
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 8);
  lVar1 = (s64)((*(u64*)ext::DAT_180b75028));
  *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xfffffffd;
  if (*(char *)(lVar1 + 0xdb) == '\0') {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18060fe40(); }
// FUNCTION: MAIN 0x18061b540
extern "C" void FUN_18061b540()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18060fe40)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10a7, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ee160(); }
// FUNCTION: MAIN 0x18061bb60
extern "C" void FUN_18061bb60(s64 *param_1)
{
  char cVar1;
  u16 uVar2;
  short sVar3;
  sVar3 = (short)(0);
  cVar1 = (char)(*(char *)(*param_1 + 0xe7a));
  if (cVar1 == '\0') {
    sVar3 = (short)(0x21a);
  }
  else if (cVar1 == '\x01') {
    sVar3 = (short)(0x216);
  }
  else if (cVar1 == '\x02') {
    sVar3 = (short)(0x219);
  }
  else if (cVar1 == '\x03') {
    sVar3 = (short)(0x218);
  }
  else if (cVar1 == '\x04') {
    sVar3 = (short)(0x21b);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x400) == 0) {
    if (sVar3 == 0x219) {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x219, (u16)((u16)((u32)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) >> 0x1e) & 1 | 0x20));
      return;
    }
    return;
  }
  if (sVar3 != 0x219) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), (short)(sVar3), (u16)(((char)param_1[1] != '\0') + 0x1c));
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc44) & 0x40000000) == 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x219, 0x20);
    return;
  }
  uVar2 = (u16)(0x1d);
  if ((char)param_1[1] == '\0') {
    uVar2 = (u16)(0x21);
  }
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x219, (u16)(uVar2));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180611670(); void FUN_18061bd80(); }
// FUNCTION: MAIN 0x18061bc60
extern "C" void FUN_18061bc60()
{
  u32 uVar1;
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10aa, 0, 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180611670)), 0, (u32)(CONCAT44(uVar1,0xf020006)), 1);
    uVar1 = (u32)(0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ac, 0, 0, 0);
    ((u64(*)())ext::FUN_180611670)();
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
    ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
    ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
    ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
    return;
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18061bd80)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ab, 0, 0, 0);
  ((u64(*)())ext::FUN_18061bd80)();
  return;
}

namespace ext { extern u8 DAT_1806bd630[]; void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18061be70
extern "C" u8 * FUN_18061be70(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bd630));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1070)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806bd630[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18061beb0
extern "C" void FUN_18061beb0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bd630);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x315, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801b9640(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18061c190
extern "C" void FUN_18061c190(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  d2cVec local_18;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(*(float *)(lVar2 + 0x80)), (float)(*(float *)(lVar2 + 0x84)), (float)(*(float *)(lVar2 + 0x88)), (float)(1.0));
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    cVar1 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(param_1 + 0x1088), (u64)(&local_18)));
    if (cVar1 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 1;
    }
  }
  else {
    switch (cVar1) {
    case '\x01':
      *(u8 *)(param_1 + 0xe35) = 2;
      return;
      break;
    case '\x02':
      cVar1 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(param_1 + 0x1088), (u64)(&local_18)));
      if (cVar1 == '\0') {
        *(u8 *)(param_1 + 0xe35) = 0;
        return;
      }
      break;
    }
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18061c240
extern "C" void FUN_18061c240(u64 param_1, int param_2)
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  int iVar2;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  for (lVar1 = xo_RAX; lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    *(u32 *)(lVar1 + 0x5c) = 0;
  }
  if (param_2 == 0) {
    iVar2 = (int)(6);
  }
  else {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
    *(u32 *)(xo_RAX_00 + 0x5c) = 0x3f800000;
    if (param_2 == 1) {
      iVar2 = (int)(0);
    }
    else if (param_2 == 2) {
      iVar2 = (int)(1);
    }
    else if (param_2 == 3) {
      iVar2 = (int)(2);
    }
    else if (param_2 == 4) {
      iVar2 = (int)(3);
    }
    else {
      if (param_2 != 5) {
        return;
      }
      iVar2 = (int)(4);
    }
  }
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
  *(u32 *)(xo_RAX_01 + 0x5c) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_1806b48b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d0a30[]; extern u8 DAT_1807d0ab0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b75038[]; void FUN_1801b19e0(); void FUN_18020def0(); void FUN_180213a80(); void FUN_180214440(); void FUN_1802df660(); void FUN_1803ed0e0(); void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803ef3c0(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f5430(); void FUN_1803f56e0(); void FUN_1804afcf0(); void FUN_18061c4b0(); void FUN_18061c7d0(); void FUN_18061cc90(); void FUN_18061d0b0(); }
// FUNCTION: MAIN 0x18061c520
extern "C" void FUN_18061c520()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u64 xo_RAX;
  s64 lVar6;
  (*(u64*)ext::DAT_180b75038) = (D2_TYPEOF((*(u64*)ext::DAT_180b75038)))((s64 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 8));
  xo_RAX = (D2_TYPEOF(xo_RAX))((u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b0)))));
  ((u64(*)(s64, u64, u64))ext::FUN_1804afcf0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u64)(xo_RAX), (u64)(xo_RAX));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807d0a30)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807d0ab0)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_18061c4b0)), 0);
  lVar6 = (D2_TYPEOF(lVar6))((s64)((*(u64*)ext::DAT_180b205c0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x40000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0xc5c), 0x40000000);
    ((u64(*)(s64, u16))ext::FUN_1803f56e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0x1085);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc40) & 0x40000000) == 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xb);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x8000000) == 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0xd);
  }
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 2);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 5);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 6);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0, -1, '\x01', (u64)(((u64)ext::FUN_18061d0b0)), 0, 0);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 1, -1, '\x01', (u64)(((u64)ext::FUN_18061d0b0)), 1, 0);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64) & 0x100) != 0) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 0x13);
  }
  ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, (u64)(((u64)ext::FUN_18061c7d0)), 0);
  lVar6 = (D2_TYPEOF(lVar6))((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)));
  *(*(u64 **)ext::DAT_180b75038) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b75038)))(lVar6);
  ((u64(*)(s64, u32))ext::FUN_180213a80)((s64)(lVar6), 0x480003);
  lVar6 = (D2_TYPEOF(lVar6))((s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xba7, 1, 0)));
  if (lVar6 != 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(lVar6), '\0');
    *(u32 *)(lVar6 + 0xd8c) = (D2_TYPEOF(*(u32 *)(lVar6 + 0xd8c)))(4);
  }
  ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)), 0x480008, -1, 0x13, -2, -2);
  puVar3 = (D2_TYPEOF(puVar3))((u8 *)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x10000000) == 0) {
    iVar5 = (D2_TYPEOF(iVar5))((int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18061cc90)), 0xffffffff)));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18061c9a0
extern "C" void FUN_18061c9a0(short param_1)
{
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x10000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
  }
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (short)(param_1));
  ((u64(*)(u64, u32))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), (u32)(u16)(param_1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18061c9a0(); void FUN_18061cb70(); }
// FUNCTION: MAIN 0x18061ca40
extern "C" void FUN_18061ca40(u64 param_1)
{
  u32 uVar2;
  u64 uVar1;
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1080, 0, 0, 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\x01') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18061c9a0)), (u64)(param_1), (u32)(CONCAT44(uVar2,0xf030003)), 1);
    uVar2 = (u32)(0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1082, 0, 0, 0);
    uVar1 = (u64)(CONCAT44(uVar2,0xffffffff));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(uVar1), 1);
    uVar2 = (u32)((u32)((u64)uVar1 >> 0x20));
    ((u64(*)(u64))ext::FUN_18061c9a0)((u64)(param_1));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18061cb70)), (u64)(param_1), (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1081, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_18061cb70)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18061ca40(); }
// FUNCTION: MAIN 0x18061d0b0
extern "C" void FUN_18061d0b0(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x20000000) == 0) ? ((u16)(0x107f)) : ((u16)(0x1083));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc5c), 0x20000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18061ca40)), (u64)(param_1), 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64))ext::FUN_18061ca40)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b274[]; void FUN_18048bc40(); }
// FUNCTION: MAIN 0x18061d370
extern "C" void FUN_18061d370()
{
  u32 uVar1;
  u32 uVar2;
  s64 xo_RAX;
  (*(u16*)ext::DAT_180b6b274) = 200;
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40d, 0));
  D2_LOCKCAS2_AND(*(u32 *)(xo_RAX + 0x11e8), 0xff7fffff);
  return;
}

namespace ext { extern u8 DAT_18061d320[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b274[]; void FUN_180169370(); void FUN_18020cf90(); void FUN_18020def0(); void FUN_1802f0e90(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061d330(); void FUN_18061d370(); }
// FUNCTION: MAIN 0x18061d3d0
extern "C" void FUN_18061d3d0()
{
  u32 uVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 lVar2;
  u32 uVar3;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18061d320)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061d330)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061d370)));
  (*(u16*)ext::DAT_180b6b274) = 300;
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40d, 1));
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(xo_RAX), '\0');
  *(u32 *)(xo_RAX + 0xd8c) = 4;
  D2_LOCKCAS2_OR(*(u32 *)(xo_RAX + 0x11e8), 0x800000);
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(xo_RAX), 1));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  xo_RAX_01 = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40d, 0));
  D2_LOCKCAS2_OR(*(u32 *)(xo_RAX_01 + 0x11e8), 0x800000);
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(xo_RAX_01), 1));
  *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 1;
  uVar3 = (u32)(0);
  do {
    lVar2 = (s64)(((s64(*)(s64, int))ext::FUN_180169370)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(uVar3)));
    if (lVar2 != 0) {
      ((u64(*)(s64))ext::FUN_1802f0e90)((s64)(lVar2));
    }
    uVar3 = (u32)(uVar3 + 1);
  } while (uVar3 < 3);
  return;
}

namespace ext { extern u8 DAT_18061d500[]; extern u8 DAT_18061d580[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b65ed0[]; void FUN_180169370(); void FUN_18020cf90(); void FUN_18020def0(); void FUN_1802f0e90(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18061d510(); }
// FUNCTION: MAIN 0x18061d590
extern "C" void FUN_18061d590()
{
  u32 uVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 lVar2;
  u32 uVar3;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18061d500)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061d510)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18061d580)));
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40d, 1));
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(xo_RAX), '\0');
  *(u32 *)(xo_RAX + 0xd8c) = 4;
  D2_LOCKCAS2_OR(*(u32 *)(xo_RAX + 0x11e8), 0x800000);
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(xo_RAX), 1));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  xo_RAX_01 = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40d, 0));
  D2_LOCKCAS2_OR(*(u32 *)(xo_RAX_01 + 0x11e8), 0x800000);
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(xo_RAX_01), 1));
  *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 1;
  uVar3 = (u32)(0);
  do {
    lVar2 = (s64)(((s64(*)(s64, int))ext::FUN_180169370)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(uVar3)));
    if (lVar2 != 0) {
      ((u64(*)(s64))ext::FUN_1802f0e90)((s64)(lVar2));
    }
    uVar3 = (u32)(uVar3 + 1);
  } while (uVar3 < 3);
  return;
}

namespace ext { extern u8 DAT_180b75060[]; extern u8 DAT_180b75070[]; extern u8 DAT_180b75080[]; void FUN_18035e9e0(); void FUN_18035eb10(); void FUN_18035ee30(); void FUN_18035ef90(); void FUN_18035f3f0(); void FUN_18035f570(); }
// FUNCTION: MAIN 0x18061d960
extern "C" void FUN_18061d960()
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(0);
  lVar2 = (s64)(2);
  do {
    ((u64(*)(u64, int))ext::FUN_18035e9e0)((u64)(*(u64 *)((s64)&(*(u64*)ext::DAT_180b75060) + lVar1)), 0);
    ((u64(*)(s64, char))ext::FUN_18035eb10)((s64)(*(s64 *)((s64)&(*(u64*)ext::DAT_180b75060) + lVar1)), '\0');
    ((u64(*)(u64, int))ext::FUN_18035ee30)((u64)(*(u64 *)((s64)&(*(u64*)ext::DAT_180b75070) + lVar1)), 0);
    ((u64(*)(s64, char))ext::FUN_18035ef90)((s64)(*(s64 *)((s64)&(*(u64*)ext::DAT_180b75070) + lVar1)), '\0');
    ((u64(*)(u64, int))ext::FUN_18035f3f0)((u64)(*(u64 *)((s64)&(*(u64*)ext::DAT_180b75080) + lVar1)), 0);
    ((u64(*)(s64, char))ext::FUN_18035f570)((s64)(*(s64 *)((s64)&(*(u64*)ext::DAT_180b75080) + lVar1)), '\0');
    lVar1 = (s64)(lVar1 + 8);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b75040[]; extern u8 DAT_180b75048[]; extern u8 DAT_180b7504c[]; extern u8 DAT_180b75050[]; extern u8 DAT_180b75054[]; extern u8 DAT_180b75060[]; extern u8 DAT_180b75068[]; extern u8 DAT_180b75070[]; extern u8 DAT_180b75078[]; extern u8 DAT_180b75080[]; extern u8 DAT_180b75088[]; extern u8 DAT_180b75090[]; extern u8 DAT_180b75098[]; void FUN_1802ee7a0(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048cb90(); void FUN_18061d960(); void FUN_18061da00(); void FUN_18061e1a0(); void FUN_18061e270(); }
// FUNCTION: MAIN 0x18061e2c0
extern "C" void FUN_18061e2c0()
{
  u32 *puVar1;
  int iVar2;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u64 xo_RAX_02;
  u64 xo_RAX_03;
  u64 xo_RAX_04;
  u64 xo_RAX_05;
  s64 xo_RAX_06;
  u64 *puVar3;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061da00)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061e1a0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_18061e270)));
  ((u64(*)(u64, int))ext::FUN_18048c8a0)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x36);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x38, 0x17);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x3a, 0x17);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x3c, 0x17);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x3e, 0x17);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x40, 0x17);
  ((u64(*)(u64, int, u32))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x43, 0x26);
  (*(u32*)ext::DAT_180b75048) = 0;
  (*(u32*)ext::DAT_180b7504c) = 0;
  (*(u32*)ext::DAT_180b75050) = 0;
  (*(u32*)ext::DAT_180b75054) = 0;
  ((u64(*)(u64, u32))ext::FUN_18048cb90)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x16);
  (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) | 0x80000000;
  puVar3 = (u64 *)((u64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (puVar3 != (u64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar2 = (int)((**(code **)(*(s64 *)*puVar3 + 0x60))((s64 *)*puVar3));
      if (iVar2 == 0x102) {
        (*(u64*)ext::DAT_180b75040) = *puVar3;
        break;
      }
      puVar3 = (u64 *)(puVar3 + 1);
    } while (puVar3 != (u64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  (*(u8*)ext::DAT_180b75098) = 0;
  xo_RAX = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x4d5, 0));
  (*(u64*)ext::DAT_180b75090) = xo_RAX;
  xo_RAX_00 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe1e, 0));
  (*(u64*)ext::DAT_180b75060) = xo_RAX_00;
  xo_RAX_01 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe1e, 1));
  (*(u64*)ext::DAT_180b75068) = xo_RAX_01;
  xo_RAX_02 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe1f, 0));
  (*(u64*)ext::DAT_180b75070) = xo_RAX_02;
  xo_RAX_03 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe1f, 1));
  (*(u64*)ext::DAT_180b75078) = xo_RAX_03;
  xo_RAX_04 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe20, 0));
  (*(u64*)ext::DAT_180b75080) = xo_RAX_04;
  xo_RAX_05 = (u64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe20, 1));
  (*(u64*)ext::DAT_180b75088) = xo_RAX_05;
  ((u64(*)())ext::FUN_18061d960)();
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x218) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x218) + 0xd40));
    *puVar1 = *puVar1 | 0x8000;
  }
  xo_RAX_06 = (s64)(((u64(*)(u64, u32, u32))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x347, 0));
  ((u64(*)(s64, int))ext::FUN_1802ee7a0)((s64)(xo_RAX_06), '\x03');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b750e0[]; void FUN_180198670(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x18061e880
extern "C" void FUN_18061e880()
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  s64 *plVar4;
  plVar4 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      iVar2 = (int)((**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4));
      if (iVar2 == 0x814) {
        *(u32 *)(*plVar4 + 0xd40) = *(u32 *)(*plVar4 + 0xd40) & 0xffff7fff;
      }
      iVar2 = (int)((**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4));
      if (iVar2 == 0x340) {
        *(u32 *)(*plVar4 + 0xd40) = *(u32 *)(*plVar4 + 0xd40) & 0xffff7fff;
      }
      plVar4 = (s64 *)(plVar4 + 1);
    } while (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220) + 0xd40));
    *puVar1 = *puVar1 & 0xffff7fff;
  }
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0) + 0xd40) & 0xffff7fff;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8) + 0xd40) & 0xffff7fff;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0xd40) & 0xffff7fff;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8) + 0xd40) & 0xffff7fff;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) + 0xd40) & 0xffff7fff;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) + 0xd40) & 0xffff7fff;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0) + 0xd40) & 0xffff7fff;
  lVar3 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x13, 0));
  iVar2 = (int)(0);
  plVar4 = (s64 *)(((u8 *)ext::DAT_180b750e0));
  *(u32 *)(lVar3 + 0xd2c) = 0x3f800000;
  lVar3 = (s64)(6);
  do {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*plVar4), (int)(iVar2), 2);
    iVar2 = (int)(iVar2 + 1);
    plVar4 = (s64 *)(plVar4 + 1);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

namespace ext { extern u8 DAT_1806bd728[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18061f110
extern "C" void FUN_18061f110(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bd728);
  if (param_1[0x20e] != 0) {
    *(u64 *)(param_1[0x20e] + 0x1070) = 0;
    *(u8 *)(param_1[0x20e] + 0x1078) = 0xff;
  }
  if (param_1[0x20f] != 0) {
    *(u64 *)(param_1[0x20f] + 0x1070) = 0;
    *(u8 *)(param_1[0x20f] + 0x1078) = 0xff;
  }
  if (param_1[0x210] != 0) {
    *(u64 *)(param_1[0x210] + 0x1070) = 0;
    *(u8 *)(param_1[0x210] + 0x1078) = 0xff;
  }
  if (param_1[0x211] != 0) {
    *(u64 *)(param_1[0x211] + 0x1070) = 0;
    *(u8 *)(param_1[0x211] + 0x1078) = 0xff;
  }
  if (param_1[0x212] != 0) {
    *(u64 *)(param_1[0x212] + 0x1070) = 0;
    *(u8 *)(param_1[0x212] + 0x1078) = 0xff;
  }
  if (param_1[0x213] != 0) {
    *(u64 *)(param_1[0x213] + 0x1070) = 0;
    *(u8 *)(param_1[0x213] + 0x1078) = 0xff;
  }
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x3f9, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18061f4c0
extern "C" void FUN_18061f4c0(s64 param_1, char param_2)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (param_2 != '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x3f9, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    return;
  }
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), -1, 2);
  return;
}

namespace ext { extern u8 DAT_1806bd7a8[]; extern u8 DAT_1807a8cb0[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18061f550
extern "C" void FUN_18061f550(s64 param_1)
{
  s64 lVar1;
  u64 xo_RAX;
  u64 xo_RAX_00;
  char cVar2;
  char cVar3;
  s64 lVar4;
  cVar3 = (char)('\0');
  do {
    lVar4 = (s64)((s64)cVar3);
    lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + (lVar4 + 4U & 0xffffffff) * 8 + 0x198));
    if (lVar1 != 0) {
      xo_RAX = (u64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((((u32 *)ext::DAT_1806bd7a8))[lVar4])));
      *(u64 *)(lVar1 + 0x1070) = xo_RAX;
      *(char *)(lVar1 + 0x1078) = cVar3;
      *(s64 *)(param_1 + 0x1070 + lVar4 * 8) = lVar1;
    }
    cVar2 = (char)(cVar3 + '\x01');
    lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + (u64)((int)cVar2 + 4) * 8 + 0x198));
    if (lVar1 != 0) {
      xo_RAX_00 = (u64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((((u32 *)ext::DAT_1806bd7a8))[cVar2])));
      *(u64 *)(lVar1 + 0x1070) = xo_RAX_00;
      *(char *)(lVar1 + 0x1078) = cVar2;
      *(s64 *)(param_1 + 0x1070 + (s64)cVar2 * 8) = lVar1;
    }
    cVar3 = (char)(cVar3 + '\x02');
  } while (cVar3 < '\x06');
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180495e40(); void FUN_180496230(); void FUN_180496260(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_18061fd70(); }
// FUNCTION: MAIN 0x18061fb30
extern "C" void FUN_18061fb30(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  if (*(s64 *)(param_1 + 0x1070) != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)((d2cVec *)(*(s64 *)(param_1 + 0x1070) + 0xb0)));
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0x114c) + *(float *)(param_1 + 0xb8);
  }
  ((u64(*)(s64))ext::FUN_180495e40)((s64)(param_1 + 0x1080));
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(param_1 + 0x1080)));
    if (cVar1 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 4;
      uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18061fd70)((s64)(param_1), 0));
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar2), 0, (float)(1.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
    *(u32 *)(param_1 + 0x1148) = 0;
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(param_1 + 0x1080)));
    if (cVar1 == '\0') {
      uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18061fd70)((s64)(param_1), 2));
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar2), 0, (float)(1.0f), 0);
      *(u8 *)(param_1 + 0xe35) = 3;
      *(u32 *)(param_1 + 0x1148) = 0;
      return;
    }
    *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + 1;
    if ((599 < *(u32 *)(param_1 + 0x1148)) && (*(char *)(param_1 + 0x1188) != '\0')) {
      ((u64(*)(s64, int))ext::FUN_180496260)((s64)(param_1 + 0x1080), 1);
      uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18061fd70)((s64)(param_1), 2));
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar2), 0, (float)(1.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      *(u8 *)(param_1 + 0xe35) = 3;
      *(u32 *)(param_1 + 0x1148) = 0;
      return;
    }
  }
  else if (cVar1 == '\x03') {
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 != '\0') {
      uVar2 = (u64)(*(u64 *)(param_1 + 0x1150));
      *(u8 *)(param_1 + 0xe35) = 0;
LAB_18061fbef:
      ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(param_1), (s64)(uVar2), 0, (float)(1.0f), 0);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      return;
    }
  }
  else if (cVar1 == '\x04') {
    *(int *)(param_1 + 0x1148) = *(int *)(param_1 + 0x1148) + 1;
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 != '\0') {
      *(u8 *)(param_1 + 0xe35) = 2;
      uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18061fd70)((s64)(param_1), 1));
      goto LAB_18061fbef;
    }
  }
  return;
}

namespace ext { void FUN_1804961d0(); }
// FUNCTION: MAIN 0x18061fd70
extern "C" u64 FUN_18061fd70(s64 param_1, u32 param_2)
{
  float *pfVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pfVar1 = (float *)((float *)((u64(*)(s64, u64))ext::FUN_1804961d0)((s64)(param_1 + 0x1080), (u64)(local_18)));
  if (*pfVar1 <= **(float **)(param_1 + 0xa8) && **(float **)(param_1 + 0xa8) != *pfVar1) {
    return (u64)(*(u64 *)(param_1 + 0x1158 + (u64)param_2 * 8));
  }
  return (u64)(*(u64 *)(param_1 + 0x1170 + (u64)param_2 * 8));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180621b10(); }
// FUNCTION: MAIN 0x18061fdd0
extern "C" void FUN_18061fdd0()
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  short sVar4;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64));
  if (((uVar1 & 0x10000) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) == 0)) {
    if (((uVar1 & 0x20000) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x57c) & 0x40000000) == 0)) {
      if (((uVar1 & 0x40000) == 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) == 0)) {
        uVar3 = (u32)(0x48004d);
        sVar4 = (short)(0x10bf);
        if ((uVar1 & 0x40000) != 0) {
          sVar4 = (short)(0x10c1);
        }
      }
      else {
        uVar3 = (u32)(0x48004e);
        sVar4 = (short)(((uVar1 & 0x20000) != 0) + 0x10c3);
      }
    }
    else {
      uVar3 = (u32)(0x48004f);
      sVar4 = (short)(((uVar1 & 0x10000) != 0) + 0x10c5);
    }
  }
  else {
    uVar3 = (u32)(0x480050);
    sVar4 = (short)(((uVar1 >> 0xf & 1) != 0) + 0x10c7);
  }
  ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar3));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180621b10)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar4), (u64)(uVar2), (u64)(uVar2));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180621b10)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180624680(); }
// FUNCTION: MAIN 0x18061ff30
extern "C" void FUN_18061ff30()
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180624680)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((u16)((u32)uVar1 >> 0x16) & 1 | 0x1002), (u64)(uVar2), (u64)(uVar2));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180624680)();
  return;
}
