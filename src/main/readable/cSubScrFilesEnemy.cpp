#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesEnemy.h"
// Readable source of cSubScrFilesEnemy: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1804180f0(); }
// FUNCTION: MAIN 0x180418134
extern "C" void FUN_180418134(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_1804180f0)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b217d4[]; extern u8 DAT_180b217e0[]; void FUN_18041a8d0(); }
// FUNCTION: MAIN 0x18041ae00
extern "C" u32 FUN_18041ae00(u64 param_1, u32 param_2)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  uVar1 = (u32)(((u32(*)(s64, int))ext::FUN_18041a8d0)((s64)(param_1), (int)(param_2)));
  if (-1 < (int)uVar1) {
    uVar3 = (u32)(0x80000000 >> ((u8)uVar1 & 0x1f));
    if ((((const u32*)ext::DAT_180b217d4)[uVar1 >> 5] & uVar3) != 0) {
      iVar2 = (int)(uVar1 + 0x2000);
      if ((((const u32*)ext::DAT_180b217e0)[uVar1 >> 5] & uVar3) == 0) {
        iVar2 = (int)(0x2047);
      }
      return (u32)(iVar2);
    }
  }
  return (u32)(0x2048);
}

namespace ext { extern u8 DAT_180b217d4[]; }
// FUNCTION: MAIN 0x18041aee0
extern "C" u8 FUN_18041aee0()
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  do {
    if (((((u32 *)ext::DAT_180b217d4))[uVar2 >> 5] & 0x80000000U >> ((u8)uVar2 & 0x1f)) != 0) {
      return (u8)((1));
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
  } while ((int)uVar1 < 0x47);
  return (u8)((u64)(u32)(uVar1 >> 8) << 8);
}

namespace ext { extern u8 DAT_180b217d4[]; extern u8 DAT_180b217e0[]; }
// FUNCTION: MAIN 0x18041af20
extern "C" u8 FUN_18041af20()
{
  u64 uVar1;
  u32 uVar2;
  uVar1 = (u64)(0);
  while( true ) {
    uVar2 = (u32)(0x80000000 >> ((u8)uVar1 & 0x1f));
    if ((((((u32 *)ext::DAT_180b217d4))[uVar1 >> 5] & uVar2) != 0) &&
       (((((u32 *)ext::DAT_180b217e0))[uVar1 >> 5] & uVar2) == 0)) break;
    uVar2 = (u32)((int)uVar1 + 1);
    uVar1 = (u64)((u64)uVar2);
    if (0x46 < (int)uVar2) {
      return (u8)((u64)(u32)(uVar2 >> 8) << 8);
    }
  }
  return (u8)((1));
}

namespace ext { void FUN_1801b3650(); void FUN_1801b3830(); void FUN_1801b8030(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x18041af90
extern "C" void FUN_18041af90(s64 param_1)
{
  s64 lVar1;
  u32 uVar2;
  s64 lVar3;
  lVar1 = (s64)(param_1 + 0x10);
  uVar2 = (u32)(1);
  param_1 = (s64)(param_1 + 0x40);
  do {
    lVar3 = (s64)(5);
    do {
      ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(lVar1), (u8)(uVar2 & 0xff));
      ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(lVar1), (u8)(uVar2 & 0xff));
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar1), (u8)(uVar2 & 0xff), 0x2f);
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(lVar1), (u8)(uVar2 & 0xff), 0x2f);
      ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1), (u8)(uVar2 & 0xff));
      ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(param_1), (u8)(uVar2 & 0xff));
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1), (u8)(uVar2 & 0xff), 0x2f);
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(param_1), (u8)(uVar2 & 0xff), 0x2f);
      uVar2 = (u32)(uVar2 + 1);
      lVar3 = (s64)(lVar3 + -1);
    } while (lVar3 != 0);
  } while ((int)uVar2 < 0x15);
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18041b0f0
extern "C" void FUN_18041b0f0(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  int iVar3;
  iVar3 = (int)(0x15);
  do {
    iVar2 = (int)(0);
    do {
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), (int)(iVar3 + iVar2)));
      iVar2 = (int)(iVar2 + 1);
      *(u32 *)(lVar1 + 0x68) = 0x3c23d70a;
      *(u32 *)(lVar1 + 100) = 0x3c23d70a;
      *(u32 *)(lVar1 + 0x70) = 0x3f7d70a4;
      *(u32 *)(lVar1 + 0x6c) = 0x3f7d70a4;
    } while (iVar2 < 5);
    iVar3 = (int)(iVar3 + 5);
  } while (iVar3 < 0x29);
  return;
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a8c40[]; void FUN_1801afc90(); }
// FUNCTION: MAIN 0x18041b3b0
extern "C" void FUN_18041b3b0(s64 param_1)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)("id/EmFileIcon.dat"), (u64 *)(param_1), (u64)(((u8 *)ext::DAT_1809a8c40)), 0, 0, 0, 0));
  *(u32 *)(param_1 + 8) = uVar1;
  *(u8 *)(param_1 + 0xc) = 0;
  return;
}

namespace ext { void FUN_180417d50(); void FUN_18041b830(); void FUN_18041b9b0(); void FUN_18041baa0(); }
// FUNCTION: MAIN 0x18041b740
extern "C" bool FUN_18041b740(layout::cSubScrFilesEnemy *self)
{
  char cVar1;
  ((s64(*)(s64))ext::FUN_180417d50)((s64)(((s64)self)));
  cVar1 = (char)(self->m_50);
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_18041b830)((s64)(((s64)self)));
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_18041b9b0)((s64)(((s64)self)));
      return (bool)(self->m_168 != '\0');
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_18041baa0)((s64)(((s64)self)));
      return (bool)(self->m_168 != '\0');
    }
  }
  return (bool)(self->m_168 != '\0');
}

namespace ext { void FUN_1801b7d90(); }
// FUNCTION: MAIN 0x18041b7b0
extern "C" void FUN_18041b7b0(s64 param_1)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  pcVar3 = (char *)((char *)(param_1 + 0x7f));
  iVar4 = (int)(0);
  do {
    iVar5 = (int)(0);
    pcVar2 = (char *)(pcVar3);
    do {
      if (*pcVar2 == '\0') {
        pcVar1 = (char *)(pcVar2 + 1);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *pcVar2 = '\x01';
          ((u64(*)(s64, u8))ext::FUN_1801b7d90)((s64)(param_1 + 0x10), (u8)((char)iVar4 * '\x05' + '\x15' + (char)iVar5));
        }
      }
      iVar5 = (int)(iVar5 + 1);
      pcVar2 = (char *)(pcVar2 + 8);
    } while (iVar5 < 5);
    iVar4 = (int)(iVar4 + 1);
    pcVar3 = (char *)(pcVar3 + 2);
  } while (iVar4 < 4);
  return;
}

namespace ext { extern u8 DAT_180b20420[]; extern u8 DAT_180b217e0[]; void FUN_1801b54e0(); void FUN_18041b6b0(); void FUN_18041c090(); }
// FUNCTION: MAIN 0x18041b9b0
extern "C" void FUN_18041b9b0(s64 param_1)
{
  u8 bVar1;
  int iVar2;
  if (*(char *)(param_1 + 0x51) == '\0') {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_18041b6b0)((s64)(param_1 + 0x68)));
    if (iVar2 == 0) {
      *(u16 *)(param_1 + 0x51) = 1;
      *(u8 *)(param_1 + 0x53) = 0;
    }
    else if (iVar2 == 1) {
      *(u32 *)(param_1 + 0x50) = 2;
    }
    bVar1 = (((u8 *)ext::DAT_180b20420))
            [(int)*(char *)(param_1 + 0xe1) +
             *(char *)(param_1 + 0xe0) * 5 + (int)*(char *)(param_1 + 0xe2)];
    if (((((u32 *)ext::DAT_180b217e0))[bVar1 >> 5] & 0x80000000U >> (bVar1 & 0x1f)) != 0) {
      *(u16 *)(param_1 + 0x16c) = bVar1 + 0x2000;
      ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
      return;
    }
    *(u16 *)(param_1 + 0x16c) = 0x2047;
  }
  else if (*(char *)(param_1 + 0x51) == '\x01') {
    ((u64(*)(s64))ext::FUN_18041c090)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
    return;
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); }
// FUNCTION: MAIN 0x18041baa0
extern "C" void FUN_18041baa0(s64 param_1)
{
  u8 *puVar1;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0xa8));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x78));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x18));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 200) = 0;
  *(u64 *)(puVar1 + 0xc0) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  *(u32 *)(param_1 + 0x50) = 0;
  *(u8 *)(param_1 + 0x168) = 1;
  return;
}

namespace ext { extern u8 DAT_180b20470[]; void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_18041d7e0(); void FUN_18041dcc0(); }
// FUNCTION: MAIN 0x18041bdb0
extern "C" float FUN_18041bdb0(s64 param_1)
{
  float fVar1;
  char cVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  u8 bVar6;
  bool bVar7;
  float xo_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float xo_XMM0_Da_01;
  xin_XO_XMM0_Da_00 = (float)(0);
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), 0x32));
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), 0));
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x40), 0));
  cVar2 = (char)(*(char *)(param_1 + 0x7d));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0x7d) = 1;
    ((u64(*)(s64, char, char))ext::FUN_18041d7e0)((s64)(param_1), '\x03', (char)(*(char *)(param_1 + 0x79)));
    ((u64(*)(u64 *, u64, int))ext::FUN_18041dcc0)((u64 *)((u64 *)param_1), (u64)(param_1 + 0x10), (int)(*(char *)(param_1 + 0x7a) + -0x14));
    *(float *)(lVar4 + 0x20) = *(float *)(lVar3 + 0x20) - 512.0f;
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x40), 0, '\x01');
    ((u64(*)(u64 *, u64, int))ext::FUN_18041dcc0)((u64 *)((u64 *)param_1), (u64)(param_1 + 0x40), (int)((int)*(char *)(param_1 + 0x7a)));
    *(u32 *)(lVar5 + 0x20) = *(u32 *)(lVar3 + 0x20);
    *(char *)(param_1 + 0x7a) = *(char *)(param_1 + 0x7a) + -0x14;
    ((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x10), 0x34, (char)(*(char *)(param_1 + 0x7a) + (int)(*(s8*)ext::DAT_180b20470) > 0x14));
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x10), 0x33, 0x36);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x10), 0x35, 0x36);
    xo_XMM0_Da = (float)(((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x10), 0x35, 0x36));
    bVar7 = (bool)(false);
    bVar6 = (u8)(0x3a);
  }
  else {
    if (cVar2 == '\x01') {
      *(float *)(lVar4 + 0x20) = *(float *)(lVar4 + 0x20) + 32.0f;
      *(float *)(lVar5 + 0x20) = *(float *)(lVar5 + 0x20) + 32.0f;
      fVar1 = (float)(*(float *)(lVar4 + 0x20));
      if (fVar1 < *(float *)(lVar3 + 0x20) || fVar1 == *(float *)(lVar3 + 0x20)) {
        return (float)(fVar1);
      }
      *(char *)(param_1 + 0x7d) = *(char *)(param_1 + 0x7d) + '\x01';
      lVar5 = (s64)(param_1 + 0x40);
      bVar7 = (bool)(false);
      *(u32 *)(lVar4 + 0x20) = *(u32 *)(lVar3 + 0x20);
      bVar6 = (u8)(0);
      goto LAB_18041bf5a;
    }
    if (cVar2 != '\x02') {
      return (float)(xo_XMM0_Da);
    }
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), 0x35));
    if ((*(u32 *)(lVar3 + 0xa8) >> 10 & 1) == 0) {
      return (float)(xin_XO_XMM0_Da_00);
    }
    bVar6 = (u8)(0x35);
    *(u16 *)(param_1 + 0x7c) = 2;
    bVar7 = (bool)(*(char *)(param_1 + 0x7a) > '\x13');
  }
  lVar5 = (s64)(param_1 + 0x10);
LAB_18041bf5a:
  xo_XMM0_Da_01 = (float)(((float(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar5), (u8)(bVar6), (char)(bVar7)));
  return (float)(xo_XMM0_Da_01);
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); }
// FUNCTION: MAIN 0x18041d5d0
extern "C" void FUN_18041d5d0(s64 param_1, char param_2, char param_3, int param_4)
{
  u8 bVar1;
  s64 lVar2;
  bVar1 = (u8)(param_2 * '\x05' + '\x01' + param_3);
  lVar2 = (s64)(param_1 + 0x40);
  if (param_4 == 0) {
    lVar2 = (s64)(param_1 + 0x10);
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar2), (u8)(bVar1), 0x2e);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(lVar2), (u8)(bVar1), 0x2e);
  return;
}

namespace ext { extern u8 DAT_180b217d4[]; }
// FUNCTION: MAIN 0x18041d650
extern "C" int FUN_18041d650(s64 param_1, u64 param_2, u32 param_3)
{
  u32* data = (u32*)ext::DAT_180b217d4;
  u32 bit1 = (data[(param_2 & 0xffffffff) >> 5] & (0x80000000U >> ((u8)param_2 & 0x1f))) != 0;
  u32 bit2 = (data[param_3 >> 5] & (0x80000000U >> ((u8)param_3 & 0x1f))) != 0;
  return (int)(bit1 | ((-bit2) & 2)) + *(int*)(param_1 + 8);
}

namespace ext { extern u8 DAT_180b217d4[]; }
// FUNCTION: MAIN 0x18041d700
extern "C" u32 FUN_18041d700(s64 param_1, u64 param_2, u32 param_3, u32 param_4)
{
  u32* data_ptr = (u32*)ext::DAT_180b217d4;
  if ((data_ptr[(param_2 & 0xffffffff) >> 5] & 0x80000000U >> ((u8)param_2 & 0x1f)) == 0)
  {
    return (u32)(*(u32 *)(param_1 + 8));
  }
  if ((data_ptr[param_3 >> 5] & 0x80000000U >> ((u8)param_3 & 0x1f)) == 0) {
    return (u32)(*(u32 *)(param_1 + 8) + 1);
  }
  if ((data_ptr[param_4 >> 5] & 0x80000000U >> ((u8)param_4 & 0x1f)) == 0) {
    return (u32)(*(u32 *)(param_1 + 8) + 2);
  }
  return (u32)(*(u32 *)(param_1 + 8) + 3);
}

namespace ext { extern u8 DAT_180b20470[]; void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18041d7a0
extern "C" void FUN_18041d7a0(s64 param_1)
{
  if (((*(u8*)ext::DAT_180b20470) == 'G') && (0x46 < *(char *)(param_1 + 0x7a) + 0x14)) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x10), 0x3a, '\x01');
    return;
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x10), 0x3a, '\0');
  return;
}

namespace ext { void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b3830(); void FUN_1801b8030(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x18041d7e0
extern "C" void FUN_18041d7e0(s64 param_1, char param_2, char param_3)
{
  u8 bVar1;
  bVar1 = (u8)(*(char *)(param_1 + 0x79) + '\x01' + *(char *)(param_1 + 0x78) * '\x05');
  ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1 + 0x10), (u8)(bVar1));
  ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(param_1 + 0x10), (u8)(bVar1));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1 + 0x10), (u8)(bVar1), 0x2f);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(param_1 + 0x10), (u8)(bVar1), 0x2f);
  *(char *)(param_1 + 0x78) = param_2;
  *(char *)(param_1 + 0x79) = param_3;
  bVar1 = (u8)(param_3 + '\x01' + param_2 * '\x05');
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x10), (u8)(bVar1), 0x2e);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x10), (u8)(bVar1), 0x2e);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x10), 0x30, 0x2e);
  return;
}

namespace ext { void FUN_1801b3530(); void FUN_1801b4a00(); void FUN_1801b8180(); void FUN_1801bd480(); }
// FUNCTION: MAIN 0x18041d910
extern "C" void FUN_18041d910(s64 param_1)
{
  s64 lVar1;
  u8 xo_AL;
  s64 lVar2;
  u8 bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  lVar1 = (s64)(param_1 + 0x10);
  cVar4 = (char)('\0');
  pcVar6 = (char *)((char *)(param_1 + 0x80));
  iVar7 = (int)(0x15);
  do {
    iVar5 = (int)(0);
    pcVar8 = (char *)(pcVar6);
    do {
      pcVar8[-1] = '\0';
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *pcVar8 = (xo_AL & 3) + 3;
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), (int)(iVar7 + iVar5)));
      bVar3 = (u8)((char)iVar5 + cVar4 * '\x05' + '\x15');
      *(u64 *)(lVar2 + 0x2c) = 0;
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(lVar1), (u8)(bVar3), 0x31);
      ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(lVar1), (u8)(bVar3));
      iVar5 = (int)(iVar5 + 1);
      pcVar8 = (char *)(pcVar8 + 8);
    } while (iVar5 < 5);
    cVar4 = (char)(cVar4 + '\x01');
    iVar7 = (int)(iVar7 + 5);
    pcVar6 = (char *)(pcVar6 + 2);
  } while (iVar7 < 0x29);
  return;
}
