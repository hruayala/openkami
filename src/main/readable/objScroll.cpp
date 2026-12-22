#include "auto/d2auto.h"
#include "game/F6Hand.h"
// Readable source of objScroll: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af757c[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b240[]; void FUN_18020cf90(); void FUN_18035c290(); void FUN_18035c440(); void FUN_180376340(); void FUN_1803e37e0(); }
// FUNCTION: MAIN 0x18035b1e0
extern "C" u64 FUN_18035b1e0(s64 param_1)
{
  u8 bVar1;
  u8 bVar2;
  s64 lVar3;
  u64 uVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  s64 xo_RAX_07;
  s64 xo_RAX_08;
  s64 xo_RAX_09;
  s64 xo_RAX_10;
  s64 xo_RAX_11;
  s64 xo_RAX_12;
  s64 xo_RAX_13;
  u32 uVar5;
  int iVar6;
  int iVar7;
  u64 xin_R8;
  u64 xin_R9;
  u16 local_res8;
  xin_R8 = (u64)(0);
  xin_R9 = (u64)(0);
  *(u8 *)(param_1 + 0xef8) = 1;
  if (((*(u16*)ext::DAT_180b6b240) == 0x108) && ((*(u16 *)(*(s64 *)(param_1 + 0xed8) + 10) >> 0xe & 1) != 0)) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 0x80;
    local_res8 = (u16)((u16)(*(u32*)ext::DAT_180af7574));
    *(u64 *)(xo_RAX + 0x78) = CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af7574));
  }
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 0x800;
  iVar7 = (int)(0);
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
  *(u16 *)(param_1 + 0xe3c) = 0;
  iVar6 = (int)(0);
  *(u16 *)(param_1 + 0xeb7) = 0xffff;
  *(u16 *)(param_1 + 0xea2) = 0;
  *(u32 *)(param_1 + 0xeac) = 0x100ff;
  *(u16 *)(param_1 + 0xeb4) = 0xffff;
  *(u32 *)(param_1 + 0xea8) = 0;
  *(u32 *)(param_1 + 0xe34) = 0;
  *(u32 *)(param_1 + 0xe40) = 0;
  if (bVar1 != 0) {
    do {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
      iVar6 = (int)(iVar6 + 1);
      *(u32 *)(xo_RAX_00 + 0x608) = 5;
    } while (iVar6 < (int)(u32)bVar1);
  }
  iVar6 = (int)(0);
  (*(u32*)ext::DAT_180b6ac20) = (*(u32*)ext::DAT_180b6ac20) + 1;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
  if (bVar1 != 0) {
    do {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
      iVar6 = (int)(iVar6 + 1);
      *(u32 *)(xo_RAX_01 + 0x608) = 5;
    } while (iVar6 < (int)(u32)bVar1);
  }
  (*(u32*)ext::DAT_180b6ac20) = (*(u32*)ext::DAT_180b6ac20) + -1;
  ((u64(*)(s64))ext::FUN_18035c290)((s64)(param_1));
  if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 8) & 3) != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xe10)), (u64)((u8 *)(param_1 + 0xc0)));
  }
  if (((u8)((u16)*(u16 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 0xc) & 1) != 0) {
    ((u64(*)(s64, u64, u64, u64))ext::FUN_180376340)((s64)(param_1), 0, (u64)(xin_R8), (u64)(xin_R9));
  }
  if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 10) >> 2 & 1) != 0) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x10000;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 0x2000;
  }
  if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 5 & 1) != 0) {
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) | 0x6000;
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 6 & 1) != 0) {
    iVar6 = (int)(0);
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    local_res8 = (u16)((u16)(*(u32*)ext::DAT_180af757c));
    if (bVar1 != 0) {
      uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
      do {
        xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
        iVar6 = (int)(iVar6 + 1);
        *(u64 *)(xo_RAX_04 + 0x78) = uVar4;
      } while (iVar6 < (int)(u32)bVar1);
    }
  }
  if ((((u8)((u16)*(u16 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 0xe) & 1) != 0) || ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 10) >> 3 & 1) != 0)) {
    iVar6 = (int)(0);
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    local_res8 = (u16)((u16)(*(u32*)ext::DAT_180af757c));
    if (bVar1 != 0) {
      uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
      do {
        xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
        iVar6 = (int)(iVar6 + 1);
        *(u64 *)(xo_RAX_05 + 0x78) = uVar4;
      } while (iVar6 < (int)(u32)bVar1);
    }
  }
  if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 0xc) >> 4 & 1) != 0) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    iVar6 = (int)(0);
    if (bVar1 != 0) {
      uVar4 = (u64)(CONCAT44(CONCAT22(5,local_res8 & 0xffd7 | 0x17),(*(u32*)ext::DAT_180af7574)));
      do {
        xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
        iVar6 = (int)(iVar6 + 1);
        *(u64 *)(xo_RAX_06 + 0x78) = uVar4;
      } while (iVar6 < (int)(u32)bVar1);
    }
  }
  lVar3 = (s64)(*(s64 *)(param_1 + 0xed8));
  if (*(short *)(lVar3 + 8) < 0) {
    *(u32 *)(param_1 + 0xd84) = 3;
    *(u16 *)(param_1 + 0xd70) = 4;
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  if ((*(u8 *)(lVar3 + 0xc) & 1) != 0) {
    *(u32 *)(param_1 + 0xd84) = 3;
    *(u16 *)(param_1 + 0xd70) = 3;
    *(u32 *)(param_1 + 0xd8c) = 1;
  }
  if ((*(u8 *)(lVar3 + 10) & 1) != 0) {
    xo_RAX_07 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_07 + 0x70) = *(u32 *)(xo_RAX_07 + 0x70) | 0x800000;
  }
  if ((*(u8 *)((u8 *)&(*(u16*)ext::DAT_180b6b240) + 1)) != '\x01') goto LAB_18035b81a;
  if ((char)(*(u16*)ext::DAT_180b6b240) == ' ') {
    iVar6 = (int)(0);
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    if (bVar1 != 0) {
      uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
      do {
        xo_RAX_08 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
        iVar6 = (int)(iVar6 + 1);
        *(u64 *)(xo_RAX_08 + 0x78) = uVar4;
      } while (iVar6 < (int)(u32)bVar1);
    }
    if (*(char *)(param_1 + 0xe7a) == '\a') {
      bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
      iVar6 = (int)(0);
      *(u16 *)(param_1 + 0xea4) = 0x200;
      *(u16 *)(param_1 + 0xea0) = 0;
      if (bVar1 != 0) {
        uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
        do {
          xo_RAX_09 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
          iVar6 = (int)(iVar6 + 1);
          *(u64 *)(xo_RAX_09 + 0x78) = uVar4;
        } while (iVar6 < (int)(u32)bVar1);
      }
      *(u16 *)(param_1 + 0xea2) = *(u16 *)(param_1 + 0xea2) | 1;
      ((u64(*)(u64, u32, int))ext::FUN_1803e37e0)((u64)(param_1), 0x80000000, 2);
    }
    if (*(char *)(param_1 + 0xe7a) == '\n') {
      bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
      iVar6 = (int)(0);
      *(u16 *)(param_1 + 0xea4) = 0x200;
      *(u16 *)(param_1 + 0xea0) = 0;
      if (bVar1 != 0) {
        uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
        do {
          xo_RAX_10 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
          iVar6 = (int)(iVar6 + 1);
          *(u64 *)(xo_RAX_10 + 0x78) = uVar4;
        } while (iVar6 < (int)(u32)bVar1);
      }
      *(u16 *)(param_1 + 0xea2) = *(u16 *)(param_1 + 0xea2) | 1;
      ((u64(*)(u64, u32, int))ext::FUN_1803e37e0)((u64)(param_1), 0x80000000, 2);
    }
    if (*(char *)(param_1 + 0xe7a) != '\v') goto LAB_18035b81a;
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    *(u16 *)(param_1 + 0xea4) = 0x200;
    *(u16 *)(param_1 + 0xea0) = 0;
    if (bVar1 != 0) {
      uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
      do {
        xo_RAX_11 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar7)));
        iVar7 = (int)(iVar7 + 1);
        *(u64 *)(xo_RAX_11 + 0x78) = uVar4;
      } while (iVar7 < (int)(u32)bVar1);
    }
    uVar5 = (u32)(0x80000000);
    iVar6 = (int)(2);
  }
  else {
    if ((char)(*(u16*)ext::DAT_180b6b240) != '!') goto LAB_18035b81a;
    bVar1 = (u8)(*(u8 *)(param_1 + 0xe78));
    if ((bVar1 - 3 & 0xfffffff9) == 0) {
      ((u64(*)(s64, u64))ext::FUN_18035c440)((s64)(param_1), (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c))));
      bVar2 = (u8)(*(u8 *)(param_1 + 0xd75));
      iVar6 = (int)(0);
      *(u16 *)(param_1 + 0xea4) = 0x100;
      *(u16 *)(param_1 + 0xea0) = 0;
      if (bVar2 != 0) {
        uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
        do {
          xo_RAX_12 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar6)));
          iVar6 = (int)(iVar6 + 1);
          *(u64 *)(xo_RAX_12 + 0x78) = uVar4;
        } while (iVar6 < (int)(u32)bVar2);
      }
      ((u64(*)(u64, u32, int))ext::FUN_1803e37e0)((u64)(param_1), 0, 1);
      *(u16 *)(param_1 + 0xea2) = *(u16 *)(param_1 + 0xea2) | 6;
    }
    if ((0x1c < bVar1) || ((0x1c7cc157U >> (bVar1 & 0x1f) & 1) == 0)) goto LAB_18035b81a;
    ((u64(*)(s64, u64))ext::FUN_18035c440)((s64)(param_1), (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c))));
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    *(u16 *)(param_1 + 0xea4) = 0;
    *(u16 *)(param_1 + 0xea0) = 0;
    if (bVar1 != 0) {
      uVar4 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
      do {
        xo_RAX_13 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar7)));
        iVar7 = (int)(iVar7 + 1);
        *(u64 *)(xo_RAX_13 + 0x78) = uVar4;
      } while (iVar7 < (int)(u32)bVar1);
    }
    iVar6 = (int)(0);
    uVar5 = (u32)(0);
  }
  *(u16 *)(param_1 + 0xea2) = *(u16 *)(param_1 + 0xea2) | 1;
  ((u64(*)(u64, u32, int))ext::FUN_1803e37e0)((u64)(param_1), (u32)(uVar5), (int)(iVar6));
LAB_18035b81a:
  *(u32 *)(param_1 + 0xd88) = *(u32 *)(param_1 + 0xd84);
  return (u64)(1);
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18035c290
extern "C" void FUN_18035c290(s64 param_1)
{
  u8 bVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  int iVar2;
  int iVar3;
  iVar3 = (int)(0);
  if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 9) & 1) != 0) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    iVar2 = (int)(0);
    if (bVar1 != 0) {
      do {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
        iVar2 = (int)(iVar2 + 1);
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 0x20000;
      } while (iVar2 < (int)(u32)bVar1);
    }
  }
  if ((*(u16 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 9 & 1) != 0) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    iVar2 = (int)(0);
    if (bVar1 != 0) {
      do {
        xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
        iVar2 = (int)(iVar2 + 1);
        *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 2;
      } while (iVar2 < (int)(u32)bVar1);
    }
  }
  if ((*(u16 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 10 & 1) != 0) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    iVar2 = (int)(0);
    if (bVar1 != 0) {
      do {
        xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
        iVar2 = (int)(iVar2 + 1);
        *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) | 0x40000;
      } while (iVar2 < (int)(u32)bVar1);
    }
  }
  if ((*(u16 *)(*(s64 *)(param_1 + 0xed8) + 8) >> 0xb & 1) != 0) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
    iVar2 = (int)(0);
    if (bVar1 != 0) {
      do {
        xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar2)));
        iVar2 = (int)(iVar2 + 1);
        *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 0x10000000;
      } while (iVar2 < (int)(u32)bVar1);
    }
  }
  if ((*(char *)(*(s64 *)(param_1 + 0xed8) + 8) < '\0') && (bVar1 = *(u8 *)(param_1 + 0xd75), bVar1 != 0)) {
    do {
      xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u32 *)(xo_RAX_03 + 0x70) = *(u32 *)(xo_RAX_03 + 0x70) | 0x200000;
    } while (iVar3 < (int)(u32)bVar1);
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18035c3e0
extern "C" void FUN_18035c3e0(s64 param_1, u32 param_2)
{
  u8 bVar1;
  s64 lVar2;
  int iVar3;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
  iVar3 = (int)(0);
  if (bVar1 != 0) {
    do {
      lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u32 *)(lVar2 + 0x608) = param_2;
    } while (iVar3 < (int)(u32)bVar1);
  }
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18035c440
extern "C" void FUN_18035c440(s64 param_1, u64 param_2)
{
  u8 bVar1;
  s64 lVar2;
  int iVar3;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
  iVar3 = (int)(0);
  if (bVar1 != 0) {
    do {
      lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u64 *)(lVar2 + 0x78) = param_2;
    } while (iVar3 < (int)(u32)bVar1);
  }
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18035cab0
extern "C" void FUN_18035cab0()
{
  ((u64(*)())ext::FUN_1802dbac0)();
  return;
}

namespace ext { extern u8 DAT_180b6ac20[]; void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x18035cac0
extern "C" void FUN_18035cac0(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  float fVar4;
  fVar4 = (float)(sinf((F6H_CLOCK(1, 0, 0x168, (float)((*(u32*)ext::DAT_180b6ac20) % 0x168)) + F6H_CLOCK(1, 0, 0x168, (float)((*(u32*)ext::DAT_180b6ac20) % 0x168))) * 0.017453292f));   // F6: AC20 % 360 continuous
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(u16 *)(param_1 + 0xe3c) = ((u16)uVar3 & 3) + 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      *(u16 *)(param_1 + 0xe3c) = ((u16)uVar3 & 3) + 1;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    sVar2 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar2 + -1;
    fVar4 = (float)(fVar4 * 0.3f + 1.8f);
    *(float *)(param_1 + 0xd20) = fVar4;
    *(float *)(param_1 + 0xd24) = fVar4;
    *(float *)(param_1 + 0xd28) = fVar4;
    if (sVar2 != 0) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    return;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  fVar4 = (float)(fVar4 * 0.6f + 2.5f);
  *(float *)(param_1 + 0xd20) = fVar4;
  *(float *)(param_1 + 0xd24) = fVar4;
  *(float *)(param_1 + 0xd28) = fVar4;
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18035cc00
extern "C" void FUN_18035cc00()
{
  ((u64(*)())ext::FUN_1802dbac0)();
  return;
}

namespace ext { extern u8 DAT_1807a8be4[]; extern u8 DAT_180af757c[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x18035d8d0
extern "C" void FUN_18035d8d0(s64 param_1, u64 param_2, u8 param_3)
{
  u8 bVar1;
  u64 uVar2;
  s64 xo_RAX;
  int iVar3;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
  *(u16 *)(param_1 + 0xeb7) = 0xffff;
  *(u8 *)(param_1 + 0xeb9) = param_3;
  iVar3 = (int)(0);
  if (bVar1 != 0) {
    uVar2 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u64 *)(xo_RAX + 0x78) = uVar2;
    } while (iVar3 < (int)(u32)bVar1);
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xd2c) = 0;
  if (*(char *)(param_1 + 0xeb9) == '\x01') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8be4[]; extern u8 DAT_180af757c[]; void FUN_18020cf90(); void FUN_1803e37e0(); }
// FUNCTION: MAIN 0x18035d980
extern "C" void FUN_18035d980(s64 param_1, u8 param_2, u8 param_3, u32 param_4)
{
  u8 bVar1;
  u64 uVar2;
  s64 xo_RAX;
  int iVar3;
  iVar3 = (int)(0);
  *(u8 *)(param_1 + 0xea4) = param_2;
  *(u16 *)(param_1 + 0xea0) = 0;
  *(u8 *)(param_1 + 0xea5) = param_3;
  bVar1 = (u8)(*(u8 *)(param_1 + 0xd75));
  if (bVar1 != 0) {
    uVar2 = (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af757c)));
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u64 *)(xo_RAX + 0x78) = uVar2;
    } while (iVar3 < (int)(u32)bVar1);
  }
  if (((param_3 & 0xf9) == 0) && (param_3 != 6)) {
    *(u16 *)(param_1 + 0xea2) = *(u16 *)(param_1 + 0xea2) | 1;
    ((u64(*)(u64, u32, int))ext::FUN_1803e37e0)((u64)(param_1), (u32)(param_4), (int)((u32)param_3));
  }
  if (param_3 == 1) {
    param_4 = (u32)(0);
    iVar3 = (int)(1);
  }
  else {
    if (param_3 != 3) {
      return;
    }
    iVar3 = (int)(3);
  }
  ((u64(*)(u64, u32, int))ext::FUN_1803e37e0)((u64)(param_1), (u32)(param_4), (int)(iVar3));
  *(u16 *)(param_1 + 0xea2) = *(u16 *)(param_1 + 0xea2) | 6;
  return;
}

namespace ext { extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; void FUN_1801b9ab0(); }
// FUNCTION: MAIN 0x18035da60
extern "C" u8 FUN_18035da60(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)((u64)((*(u32*)ext::DAT_180b6b2a8) >> 0x15));
  if (((*(u32*)ext::DAT_180b6b2a8) >> 0x15 & 1) == 0) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xd40));
    if (((((uVar1 & 0x4010) == 0) ||
         (uVar2 = (u64)((*(u32*)ext::DAT_180b6b2b0) >> 0xe), ((*(u32*)ext::DAT_180b6b2b0) >> 0xe & 1) != 0)) &&
        (uVar2 = (u64)((*(u32*)ext::DAT_180b6b2b8) >> 4), ((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)) &&
       (((uVar1 & 2) == 0 &&
        (0.00390625f < *(float *)(param_1 + 0xd2c) || *(float *)(param_1 + 0xd2c) == 0.00390625f)))) {
      if (((uVar1 >> 0x10 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 0xe & 1) != 0)) {
        uVar2 = (u64)(((u64(*)(short *, u64 *))ext::FUN_1801b9ab0)((short *)(param_1 + 0xd50), (u64 *)(param_1 + 0x50)));
        if ((char)uVar2 == '\0') goto LAB_18035da74;
      }
      return (u8)(uVar2 & 0xffffffffffffff00);
    }
  }
LAB_18035da74:
  return (u8)((1));
}
