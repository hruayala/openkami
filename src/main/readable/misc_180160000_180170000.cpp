#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180160000_180170000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806711b0[]; extern u8 DAT_1806711c0[]; extern u8 DAT_18079a4b0[]; void FUN_1801afed0(); void FUN_1801be100(); void FUN_1803eb870(); }
// FUNCTION: MAIN 0x180160cc0
extern "C" void FUN_180160cc0(u64 *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u8 *this_;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 1)));
  ((u64(*)(s64))ext::FUN_1803eb870)((s64)(*param_1));
  *param_1 = 0;
  if ((u8 *)param_1[3] != (u8 *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_1806711b0))((u64)((u8 *)param_1[3]));
    this_ = (u8 *)((u8 *)param_1[3]);
    if (this_ != (u8 *)0x0) {
      ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)(this_));
      ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(this_), 0x18);
    }
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    *(u64 *)(param_1[2] + 0xa0) = 0;
    lVar3 = (s64)(param_1[2]);
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
  }
  return;
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180162460
extern "C" void FUN_180162460(char *param_1, char param_2)
{
  *param_1 = param_2;
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa0, (char)(param_2));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 1, (char)(*param_1));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0x2f, (char)(*param_1));
    if (*param_1 != '\0') {
      if (param_1[1] == '\x01') {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa3, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa4, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa5, '\0');
        return;
      }
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa4, (char)('\0' < param_1[2]));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1809c15a0[]; void FUN_180162460(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801cbc10(); }
// FUNCTION: MAIN 0x180162570
extern "C" void FUN_180162570(char *param_1, short param_2)
{
  char cVar1;
  short sVar2;
  int iVar3;
  u32 uVar4;
  s64 lVar5;
  short sVar6;
  int iVar7;
  sVar2 = (short)(*(short *)(param_1 + 6));
  if ((u16)(param_2 - 0xeU) < 5) {
    param_2 = (short)(0xe);
  }
  sVar6 = (short)(param_2 + 0x2044);
  *(short *)(param_1 + 6) = sVar6;
  if (sVar2 != sVar6) {
    uVar4 = (u32)(((int(*)(u64, u16))ext::FUN_1801cbc10)((u64)(((u8 *)ext::DAT_1809c15a0)), (u16)(sVar6)));
    param_1[1] = (char)uVar4;
    param_1[2] = '\0';
    if (*(s64 *)(param_1 + 8) != 0) {
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*(s64 *)(param_1 + 8)), 0xa1));
      if (lVar5 != 0) {
        *(u16 *)(lVar5 + 0x78) = *(u16 *)(param_1 + 6);
        cVar1 = (char)(param_1[2]);
        iVar3 = (int)(0);
        if (-1 < param_1[1]) {
          iVar3 = (int)((int)param_1[1]);
        }
        *(int *)(lVar5 + 0xbc) = iVar3;
        iVar7 = (int)(0);
        if (-1 < cVar1) {
          iVar7 = (int)((int)cVar1);
        }
        if (iVar3 < iVar7) {
          iVar7 = (int)(iVar3);
        }
        *(int *)(lVar5 + 0xc0) = iVar7;
      }
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(*(s64 *)(param_1 + 8)), 0xa3, (char)((int)param_1[2] < param_1[1] + -1));
      cVar1 = (char)(param_1[1]);
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*(u64 *)(param_1 + 8)), 0xa7));
      *(int *)(lVar5 + 0x74) = (int)cVar1;
      cVar1 = (char)(param_1[2]);
      lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(*(u64 *)(param_1 + 8)), 0xa6));
      *(int *)(lVar5 + 0x74) = cVar1 + 1;
    }
    ((u64(*)(char *, char))ext::FUN_180162460)((char *)(param_1), '\x01');
    return;
  }
  return;
}

namespace ext { void FUN_1801b5a30(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x180162680
extern "C" void FUN_180162680(u8 *param_1, u64 param_2, u64 param_3, short param_4)
{
  *param_1 = 0;
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(s64, u8))ext::FUN_1801b5a30)((s64)(*(s64 *)(param_1 + 8)), 0xab);
    ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(*(s64 *)(param_1 + 8)), 0xab);
    ((u64(*)(s64, u8))ext::FUN_1801b5a30)((s64)(*(s64 *)(param_1 + 8)), 0xaa);
    ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(*(s64 *)(param_1 + 8)), 0xaa);
  }
  *(u16 *)(param_1 + 4) = 0x100;
  param_1[3] = 0;
  if ((u16)(param_4 - 0xeU) < 5) {
    param_4 = (short)(0xe);
  }
  *(short *)(param_1 + 6) = param_4 + 0x2044;
  return;
}

namespace ext { extern u8 DAT_180b4e678[]; extern u8 DAT_180b4e850[]; extern u8 DAT_180b6b2b4[]; void FUN_180160cc0(); void FUN_180162460(); void FUN_1801b55a0(); void FUN_180454140(); }
// FUNCTION: MAIN 0x180162730
extern "C" void FUN_180162730(s64 param_1)
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b4), 0xfdffffff);
  ((u64(*)(s64))ext::FUN_180454140)((s64)((u64)(((u8 *)ext::DAT_180b4e678))));
  ((u64(*)(s64))ext::FUN_180454140)((s64)((u64)(((u8 *)ext::DAT_180b4e850))));
  ((u64(*)(char *, char))ext::FUN_180162460)((char *)((char *)(param_1 + 0x40)), '\0');
  *(u16 *)(param_1 + 0x44) = 0;
  *(u64 *)(param_1 + 0x48) = 0;
  ((u64(*)(u64 *))ext::FUN_180160cc0)((u64 *)((u64 *)(param_1 + 0x60)));
  ((u64(*)(u64 *))ext::FUN_180160cc0)((u64 *)((u64 *)(param_1 + 0x88)));
  ((u64(*)(u64 *))ext::FUN_180160cc0)((u64 *)((u64 *)(param_1 + 0xb0)));
  ((u64(*)(u64 *))ext::FUN_180160cc0)((u64 *)((u64 *)(param_1 + 0xd8)));
  ((u64(*)(u64 *))ext::FUN_180160cc0)((u64 *)((u64 *)(param_1 + 0x100)));
  ((u64(*)(u64 *))ext::FUN_180160cc0)((u64 *)((u64 *)(param_1 + 0x128)));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
  *(u32 *)(param_1 + 0x38) = 0;
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6b318[]; void FUN_18015ffb0(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801b8260(); }
// FUNCTION: MAIN 0x1801627f0
extern "C" void FUN_1801627f0(s64 param_1)
{
  s64 lVar1;
  s32 MVar2;
  u8 *this_;
  s64 lVar3;
  u8 bVar4;
  bool bVar5;
  if (*(char *)(param_1 + 0x38) == '\x01') {
    bVar4 = (u8)(0xb0);
    lVar1 = (s64)(param_1 + 8);
    (*(u32*)ext::DAT_180b6b318) = 0xffffff00;
    if (*(char *)(param_1 + 0x54) == '\x02') {
      bVar5 = (bool)(false);
    }
    else {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xb0, '\x01');
      this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
      MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
      bVar5 = (bool)(MVar2 != 1);
      if (bVar5) {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xf3, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xf4, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xf5, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xb1, '\0');
      }
      else {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xf3, '\x01');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xf4, '\x01');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xf5, '\x01');
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0xb1, '\x01');
      }
      bVar4 = (u8)(0xb2);
    }
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), (u8)(bVar4), (char)(bVar5));
    if (*(char *)(param_1 + 0x40) != '\0') {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(lVar1), 0x2f));
      *(u16 *)(lVar3 + 0x78) = *(u16 *)(param_1 + 0x58);
    }
    ((u64(*)(char *))ext::FUN_18015ffb0)((char *)((char *)(param_1 + 0x40)));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(lVar1));
  }
  return;
}

namespace ext { extern u8 DAT_180670f10[]; extern u8 DAT_180675608[]; }
// FUNCTION: MAIN 0x1801631b0
extern "C" u64 * FUN_1801631b0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180675608);
  ((u64(*)(u64))(*(void **)ext::DAT_180670f10))((u64)((u8 *)(param_1 + 1)));
  return (u64 *)(param_1);
}

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180164f80
extern "C" void FUN_180164f80(s64 *param_1)
{
  void *pvVar1;
  pvVar1 = (void *)((void *)*param_1);
  if (pvVar1 != (void *)0x0) {
    ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)((void *)((s64)pvVar1 + 8)), 0x68, 8, (u64)(((u64)ext::FUN_180166ed0)));
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(pvVar1), 0x370);
    *param_1 = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x180164fe0
extern "C" u64 * FUN_180164fe0(u64 *param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 1), 0x68, 8, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x6a)));
  *param_1 = 0;
  param_1[0x6c] = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180166ed0(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180165040
extern "C" void FUN_180165040(s64 param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)((void *)(param_1 + 8)), 0x68, 8, (u64)(((u64)ext::FUN_180166ed0)));
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180b6b2b4[]; void FUN_1801678c0(); }
// FUNCTION: MAIN 0x1801657e0
// u32: the original zero-extends its 8-bit result (mov eax, 0FFh / movzx eax, sil) and callers read eax (L2:
// a u8 return leaves the upper bits to the compiler)
extern "C" u32 FUN_1801657e0(s64 *param_1, u8 *param_2)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  s64 lVar2;
  u8 uVar3;
  u8 uVar4;
  float fVar5;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2b4) >> 0x1e & 1) != 0) {
    return (u8)(0xff);
  }
  lVar2 = (s64)(*param_1);
  if (lVar2 == 0) {
    return (u8)(0xff);
  }
  uVar3 = (u8)(0xff);
  uVar4 = (u8)(0xff);
  do {
    uVar1 = (u32)(*(u32 *)(lVar2 + 0x14));
    if (((uVar1 & 0x400008) == 0) && (uVar1 != 0)) {
      ((u64(*)(s64, u64))ext::FUN_1801678c0)((s64)(lVar2), (u64)(&local_18));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(&local_28), (u64)(&local_18));
      fVar5 = (float)(sqrtf(local_28.y * local_28.y + local_28.x * local_28.x + local_28.z * local_28.z));
      uVar4 = (u8)(uVar3);
      if (fVar5 < (float)*(u8 *)(lVar2 + 0x11)) {
        uVar4 = (u8)((char)uVar1);
        uVar3 = (u8)((char)uVar1);
      }
    }
    lVar2 = (s64)(*(s64 *)(lVar2 + 0x38));
  } while (lVar2 != 0);
  return (u8)(uVar4);
}

namespace ext { extern u8 DAT_1807e7070[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1801659d0
extern "C" void FUN_1801659d0()
{
  void *pvVar1;
  pvVar1 = (D2_TYPEOF(pvVar1))((void *)((*(u64*)ext::DAT_1807e7070)));
  if ((*(u64*)ext::DAT_1807e7070) != 0) {
    ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)((void *)((s64)(*(u64*)ext::DAT_1807e7070) + 8)), 0x68, 8, (u64)(((u64)ext::FUN_180166ed0)));
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(pvVar1), 0x370);
    (*(u64*)ext::DAT_1807e7070) = (D2_TYPEOF((*(u64*)ext::DAT_1807e7070)))(0);
  }
  return;
}

// FUNCTION: MAIN 0x180165ad0
extern "C" u8 FUN_180165ad0(u64 param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = (float)((param_4 - param_2) * (param_9 - param_7) - (param_8 - param_6) * (param_5 - param_3));
  if (fVar1 != 0.0f) {
    fVar2 = (float)((param_3 - param_7) * (param_8 - param_6) - (param_2 - param_6) * (param_9 - param_7));
    fVar3 = (float)((param_3 - param_7) * (param_4 - param_2) - (param_2 - param_6) * (param_5 - param_3));
    if (((((0.0f < fVar1) && (0.0f <= fVar2)) && (fVar2 <= fVar1)) ||
        (((fVar1 < 0.0f && (fVar1 <= fVar2)) && (fVar2 <= 0.0f)))) &&
       ((((0.0f < fVar1 && (0.0f <= fVar3)) && (fVar3 <= fVar1)) ||
        (((fVar1 < 0.0f && (fVar1 <= fVar3)) && (fVar3 <= 0.0f)))))) {
      return (u8)(1);
    }
  }
  return (u8)(0);
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x180166ed0
extern "C" void FUN_180166ed0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x180167280
extern "C" void FUN_180167280(u16 *param_1)
{
  u16 uVar1;
  u16 uVar2;
  u16 uVar3;
  s64 lVar4;
  if ((*(u32 *)(param_1 + 10) & 0x1000) != 0) {
    uVar1 = (u16)(*param_1);
    uVar2 = (u16)(param_1[1]);
    *param_1 = param_1[3];
    param_1[1] = param_1[4];
    uVar3 = (u16)(param_1[5]);
    param_1[5] = param_1[2];
    lVar4 = (s64)(*(s64 *)(param_1 + 0x18));
    param_1[2] = uVar3;
    param_1[3] = uVar1;
    param_1[4] = uVar2;
    if (lVar4 != 0) {
      *(u64 *)(param_1 + 0x18) = *(u64 *)(param_1 + 0x14);
      *(s64 *)(param_1 + 0x14) = lVar4;
    }
  }
  return;
}

// FUNCTION: MAIN 0x1801674b0
extern "C" u8 FUN_1801674b0(s64 param_1)
{
  return (u8)(*(u8 *)(param_1 + 0x50) >> 3 & 1);
}

namespace ext { extern u8 DAT_1806711c0[]; extern u8 DAT_1807e7198[]; void FUN_18017f340(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x180167d60
extern "C" void FUN_180167d60(u64 param_1, u64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(0xfffffffffffffffe);
  ((u64(*)())ext::FUN_18017f340)();
  lVar1 = (s64)((*(u64*)ext::DAT_1807e7198));
  if ((*(u64*)ext::DAT_1807e7198) != 0) {
    ((u64(*)(u64))(*(void **)ext::DAT_1806711c0))((u64)((u8 *)(*(u64*)ext::DAT_1807e7198)));
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(lVar1), 0x18, (u64)(param_3), (u64)(param_4), (u64)(uVar2));
    (*(u64*)ext::DAT_1807e7198) = 0;
  }
  return;
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180167fc0
extern "C" void FUN_180167fc0()
{
  ((u64(*)(s64, u64, int))ext::FUN_180198670)(0, 0x2009, 2);
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(2, 0x18, 0, 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; void FUN_180168800(); void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180168140
extern "C" u64 FUN_180168140(s64 param_1, int param_2, s64 param_3, s64 param_4, float param_5, s64 param_6)
{
  D2Buf<72> d2fr_48_b;
  s64 lVar1;
  d2cVec *this_;
  u64 uVar2;
  s64 xo_RAX;
  float fVar3;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  if (param_6 != 0) {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
    this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_48), (u64)(local_38), (u64)((d2cVec *)param_6)));
    fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(this_)));
    if (param_5 * param_5 < fVar3) {
      return (u64)(0);
    }
  }
  if (param_2 < 1) {
    uVar2 = (u64)(((u64(*)(u64, u64, float, float, float, float))ext::FUN_180168800)((u64)(param_1), (u64)(*(u64 *)(param_3 + 0xa8)), 0.0f, (float)(param_5), 64.0f, 64.0f));
    if ((int)uVar2 == 0) {
      return (u64)(0);
    }
    *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
    return (u64)(1);
  }
  lVar1 = (s64)(0);
  if (0 < (s64)param_2) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_3), (int)((u32)*(u8 *)(lVar1 + param_4))));
      uVar2 = (u64)(((u64(*)(u64, u64, float, float, float, float))ext::FUN_180168800)((u64)(param_1), (u64)(*(u64 *)(xo_RAX + 0xa8)), 0.0f, (float)(param_5), 64.0f, 64.0f));
      if ((int)uVar2 == 0) {
        return (u64)(0);
      }
      lVar1 = (s64)(lVar1 + 1);
    } while (lVar1 < param_2);
  }
  *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_1801678c0(); }
// FUNCTION: MAIN 0x1801682b0
extern "C" u64 FUN_1801682b0(s64 param_1, u8 *param_2, float param_3)
{
  D2Buf<56> d2fr_38_b;
  d2cVec *pcVar1;
  float fVar2;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  if (*(s64 *)(param_1 + 0x1ef8) != 0) {
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(s64, u64))ext::FUN_1801678c0)((s64)(*(s64 *)(param_1 + 0x1ef8)), (u64)(local_38)));
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(pcVar1), (u64)(local_28), (u64)(param_2)));
    fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(pcVar1)));
    if (fVar2 <= param_3 * param_3) {
      return (u64)(1);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180168320
extern "C" u64 FUN_180168320(s64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  int iVar3;
  float fVar4;
  d2cVec local_28 [2];
  plVar2 = (s64 *)((s64 *)(param_1 + 0xd88));
  iVar3 = (int)(0);
  do {
    if ((*plVar2 != 0) && (*(char *)(*plVar2 + 0xe35) == '\x01')) {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*plVar2 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
      fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_28)));
      if (fVar4 < 60.0f) {
        return (u64)(1);
      }
    }
    iVar3 = (int)(iVar3 + 1);
    plVar2 = (s64 *)(plVar2 + 1);
  } while (iVar3 < 10);
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180895be0[]; extern u8 DAT_180896c78[]; }
// FUNCTION: MAIN 0x180168c90
extern "C" u8 * FUN_180168c90(u64 param_1, u8 *param_2, int param_3)
{
  if ((param_3 != 0) && (param_3 == 1)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(param_2), (u64)((u8 *)(((u8 *)ext::DAT_180895be0) + (s64)((*(u16*)ext::DAT_180896c78) + -1) * 0x10)));
    return (u8 *)(param_2);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(param_2), (u64)((u8 *)&(*(u64*)ext::DAT_180895be0)));
  return (u8 *)(param_2);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b66380[]; void FUN_1801688f0(); void FUN_180168ef0(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x180168d70
extern "C" u64 FUN_180168d70(s64 param_1, s64 param_2, int param_3)
{
  u64 uVar1;
  u64 uVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  if (param_2 != 0) {
    if ((param_3 == 0) ||
       (uVar1 = ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_18), (u64)(param_2), (u64)(((u8 *)ext::DAT_180b66380)), 0x100, 0, 0), (int)uVar1 == 0)) {
      switch(*(u32 *)(param_1 + 0x118)) {
      case 1:
      case 2:
      case 4:
      case 6:
      case 7:
      case 8:
      case 0xc:
      case 0x10:
      case 0x15:
        uVar1 = (u64)(((u64(*)(s64, u64, float))ext::FUN_1801688f0)((s64)(param_1), (u64)(param_2), 400.0f));
        if ((int)uVar1 != 0) {
          uVar1 = (u64)(((u64(*)(s64, int))ext::FUN_180168ef0)((s64)(param_1), (int)(*(u32 *)(param_1 + 0x118))));
          return (u64)(uVar1);
        }
      }
    }
    return (u64)(0);
  }
  if (*(int *)(param_1 + 0x118) < 0) {
    if (*(s64 *)(param_1 + 0x110) != 0) {
      return (u64)(2);
    }
    if (*(s64 *)(param_1 + 0x108) != 0) {
      return (u64)(1);
    }
  }
  else {
    uVar2 = (u64)((u64)(u32)(1 << ((u8)*(int *)(param_1 + 0x118) & 0x1f)));
    if ((*(u64 *)(param_1 + 0x110) & uVar2) != 0) {
      return (u64)(2);
    }
    if ((*(u64 *)(param_1 + 0x108) & uVar2) != 0) {
      return (u64)(1);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1808036f7[]; extern u8 DAT_1808037a7[]; extern u8 DAT_180888c58[]; extern u8 DAT_180888dcc[]; extern u8 DAT_180888e0c[]; }
// FUNCTION: MAIN 0x1801694a0
extern "C" u32 FUN_1801694a0(u64 param_1, int param_2)
{
  s64 lVar1;
  u8 *pbVar2;
  s64 lVar3;
  s64 lVar4;
  int iVar5;
  int iVar6;
  s64 lVar7;
  u32 uVar8;
  int iVar9;
  if ((*(s32*)ext::DAT_180888c58) <= param_2) {
    return (u32)(0xffffffff);
  }
  iVar5 = (int)(0);
  iVar6 = (int)(0);
  iVar9 = (int)(0);
  uVar8 = (u32)(0);
  lVar7 = (s64)((s64)(short)(((u16 *)ext::DAT_180888dcc))[param_2]);
  lVar4 = (s64)((s64)(short)(((u16 *)ext::DAT_180888e0c))[param_2]);
  if (lVar7 <= lVar4) {
    if (1 < (lVar4 - lVar7) + 1) {
      lVar1 = (s64)(lVar7 * 0xb0);
      lVar3 = (s64)(((lVar4 - lVar7) - 1U >> 1) + 1);
      lVar7 = (s64)(lVar7 + lVar3 * 2);
      pbVar2 = (u8 *)(((u8 *)ext::DAT_1808037a7) + lVar1);
      do {
        iVar5 = (int)(iVar5 + (u32)pbVar2[-0xb0]);
        iVar6 = (int)(iVar6 + (u32)*pbVar2);
        lVar3 = (s64)(lVar3 + -1);
        pbVar2 = (u8 *)(pbVar2 + 0x160);
      } while (lVar3 != 0);
    }
    if (lVar7 <= lVar4) {
      uVar8 = (u32)((u32)(u8)(((u8 *)ext::DAT_1808036f7))[lVar7 * 0xb0]);
    }
    iVar9 = (int)(uVar8 + iVar6 + iVar5);
  }
  return (u32)(iVar9);
}

// FUNCTION: MAIN 0x180169640
extern "C" u32 FUN_180169640(s64 param_1, int param_2)
{
  return (u32)(*(u32 *)(param_1 + 0x1f60 + ((s64)param_2 >> 5) * 4) >> ((u8)param_2 & 0x1f) & 1);
}

namespace ext { extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671378[]; extern u8 DAT_180896bf0[]; extern u8 DAT_180896c30[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; void FUN_18045ac60(); void FUN_18045acc0(); void FUN_180461840(); void FUN_180475590(); }
// FUNCTION: MAIN 0x180169860
extern "C" void FUN_180169860(u64 param_1, float param_2, float param_3, int param_4)
{
  D2Buf<280> d2fr_118_b;
  d2cVec *pcVar1;
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_118_b.w);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_118_b.w + 16);
  u64 &local_f8 = *(u64 *)((u8 *)d2fr_118_b.w + 32);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 48);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_118_b.w + 64);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_118_b.w + 80);
  local_f8 = (u64)(0xfffffffffffffffe);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_118));
  local_118.z = 392597.0f;
  local_118.w = 50.0f;
  local_118.x = param_2;
  local_118.y = param_3;
  ((u64(*)(u64, u64, u64))ext::FUN_180475590)((u64)(((u8 *)ext::DAT_180b661e0)), (u64)(&local_108), (u64)(&local_118));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_108), (u64)(&local_e8), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_e8), (u64)(&local_d8), (float)(100.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_108), (u64)(pcVar1));
  ((s64(*)(s64))ext::FUN_18045ac60)((s64)(local_c8));
  ((bool(*)(u64, u64, u64, u64, u64, u64))ext::FUN_180461840)((u64)(local_c8), (u64)(param_1), (u64)(&local_108), (u64)(((u8 *)ext::DAT_180b66380)), (u64)(((u8 *)ext::DAT_180896bf0) + (s64)param_4 * 0x10), (u64)(((u8 *)ext::DAT_180896c30) + (s64)param_4 * 0x10));
  ((u64(*)(u64))ext::FUN_18045acc0)((u64)(local_c8));
  return;
}

// FUNCTION: MAIN 0x180169bd0
extern "C" u64 FUN_180169bd0(s64 param_1, s64 param_2)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1ea0));
  if (((lVar1 == param_2) ||
      (((lVar1 != 0 && (*(s64 *)(lVar1 + 0x18) != 0)) &&
       (*(s64 *)(lVar1 + 0x18) == param_2)))) &&
     ((*(u32 *)(param_1 + 0x110) >> 0x14 & 1) != 0)) {
    return (u64)(*(u64 *)(param_1 + 0x1e98));
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; }
// FUNCTION: MAIN 0x180169d20
extern "C" u64 FUN_180169d20(s64 param_1, s64 param_2, float param_3)
{
  s64 lVar1;
  d2cVec *this_;
  int iVar2;
  s64 *plVar3;
  float fVar4;
  d2cVec local_28 [2];
  iVar2 = (int)(0);
  if (0 < *(int *)(param_1 + 0x21c8)) {
    plVar3 = (s64 *)((s64 *)(param_1 + 0xd58));
    do {
      lVar1 = (s64)(*plVar3);
      if (((u8)*(u32 *)(lVar1 + 0xe38) & 0xf) == 1) {
        if (param_2 == 0) {
          return (u64)(lVar1);
        }
        this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_2), (u64)(local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8))));
        fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(this_)));
        if (fVar4 < param_3 * param_3) {
          return (u64)(*(u64 *)(param_1 + 0xd58 + (s64)iVar2 * 8));
        }
      }
      iVar2 = (int)(iVar2 + 1);
      plVar3 = (s64 *)(plVar3 + 1);
    } while (iVar2 < *(int *)(param_1 + 0x21c8));
  }
  return (u64)(0);
}

namespace ext { void FUN_180166f70(); }
// FUNCTION: MAIN 0x180169fb0
extern "C" u64 FUN_180169fb0(s64 param_1, int param_2)
{
  s64 lVar1;
  u64 uVar2;
  if (param_2 == 0) {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x1eb8));
  }
  else if (param_2 == 1) {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x1ec0));
  }
  else {
    if (param_2 != 2) {
      return (u64)(0);
    }
    lVar1 = (s64)(*(s64 *)(param_1 + 0x1ec8));
  }
  if (lVar1 == 0) {
    return (u64)(0);
  }
  uVar2 = (u64)(((s64(*)(s64))ext::FUN_180166f70)((s64)(lVar1)));
  return (u64)(uVar2);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671350[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180897130[]; extern u8 DAT_180897170[]; extern u8 DAT_1808971b0[]; extern u8 DAT_1808971f0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2b8[]; void FUN_180167f10(); void FUN_180168a90(); void FUN_1801bd590(); void FUN_1802da050(); void FUN_1804971a0(); }
// FUNCTION: MAIN 0x18016a0a0
extern "C" void FUN_18016a0a0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  u64 *puVar1;
  u64 uVar2;
  u32 *puVar3;
  s64 lVar4;
  float fVar5;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffff7fff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffffbfff);
  ((u64(*)(u64, int))ext::FUN_180168a90)((u64)(param_1), 0);
  *(u32 *)(param_1 + 0x1ee0) = 0;
  ((u64(*)(u64, int))ext::FUN_1804971a0)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc)));
  *(u64 *)(param_1 + 0x1eec) = 0;
  *(u32 *)(param_1 + 0x1ef4) = 0;
  *(u32 *)(param_1 + 0x1f10) = 0;
  *(u32 *)(param_1 + 0xc80) = 0;
  *(u64 *)(param_1 + 0xc84) = 0xffffffffffffffff;
  *(u64 *)(param_1 + 0xc90) = 0;
  *(u32 *)(param_1 + 0x4c) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0xc40)), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)));
  puVar1 = (u64 *)((u64 *)(param_1 + 0x234));
  *(u32 *)(param_1 + 0x118) = 0xffffffff;
  puVar3 = (u32 *)((u32 *)(param_1 + 0x128));
  *(u64 *)(param_1 + 0x50) = 0;
  lVar4 = (s64)(0x40);
  *(u64 *)(param_1 + 0x108) = 0;
  *(u64 *)(param_1 + 0x110) = 0;
  *(u64 *)(param_1 + 0x58) = 0;
  do {
    *puVar3 = 0;
    puVar3 = (u32 *)(puVar3 + 1);
    *puVar1 = 0;
    *(u32 *)((s64)puVar1 + -4) = 0;
    puVar1 = (u64 *)(puVar1 + 2);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  *(u64 *)(param_1 + 0xca8) = 0;
  *(u64 *)(param_1 + 0xe30) = 0;
  *(u64 *)(param_1 + 0xe38) = 0;
  (*(u32*)ext::DAT_180897130) = 0;
  (*(u32*)ext::DAT_180897170) = 1;
  (*(u32*)ext::DAT_1808971b0) = 2;
  (*(u32*)ext::DAT_1808971f0) = 3;
  *(u64 *)(param_1 + 0xe28) = 0;
  *(u64 *)(param_1 + 0x2164) = 0;
  *(u32 *)(param_1 + 0x216c) = 0;
  *(u32 *)(param_1 + 0x21b0) = 0xffffffff;
  *(u32 *)(param_1 + 0x21b4) = 0;
  *(u32 *)(param_1 + 0x21b8) = 3;
  if ((*(u16*)ext::DAT_180b6b240) == 0x106) {
    *(u32 *)(param_1 + 0x14) = 1;
  }
  else {
    *(u32 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 1) {
    *(u32 *)(param_1 + 0x10) = 0x44fa0000;
  }
  else {
    *(u32 *)(param_1 + 0x10) = 0x44480000;
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  fVar5 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(0.0f), (float)(fVar5 * 3.1415927f), (float)(0.0f), (float)(1.0f));
  puVar1 = (u64 *)((u64 *)(param_1 + 0xce0));
  lVar4 = (s64)(3);
  do {
    uVar2 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x367, (u64)(local_28), (s64)(&local_38), 3, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *puVar1 = uVar2;
    puVar1 = (u64 *)(puVar1 + 1);
    *(u64 *)(param_1 + 0xcf8) = 0;
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  uVar2 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x310, (u64)(local_28), (s64)(&local_38), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(u64 *)(param_1 + 0xd28) = uVar2;
  *(u32 *)(param_1 + 0xd20) = 0;
  *(u32 *)(param_1 + 0xd30) = 0;
  *(u64 *)(param_1 + 0xd88) = 0;
  *(u64 *)(param_1 + 0xd90) = 0;
  *(u64 *)(param_1 + 0xd98) = 0;
  *(u64 *)(param_1 + 0xda0) = 0;
  *(u64 *)(param_1 + 0xda8) = 0;
  *(u64 *)(param_1 + 0xdb0) = 0;
  *(u64 *)(param_1 + 0xdb8) = 0;
  *(u64 *)(param_1 + 0xdc0) = 0;
  *(u64 *)(param_1 + 0xdc8) = 0;
  *(u64 *)(param_1 + 0xdd0) = 0;
  *(u32 *)(param_1 + 0xd80) = 0;
  *(u32 *)(param_1 + 0xde0) = 0;
  uVar2 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x32d, (u64)(local_28), (s64)(&local_38), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(u64 *)(param_1 + 0xe30) = uVar2;
  if ((*(u16*)ext::DAT_180b6b240) == 0x122) {
    ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x33c, (u64)(local_28), (s64)(&local_38), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
  }
  if (*(char *)(param_1 + 0x99) == '\x02') {
    *(u32 *)(param_1 + 0x21c8) = 2;
  }
  else if (*(char *)(param_1 + 0x99) == '\x03') {
    *(u32 *)(param_1 + 0x21c8) = 3;
  }
  else {
    *(u32 *)(param_1 + 0x21c8) = 1;
  }
  ((u64(*)(u64))ext::FUN_180167f10)((u64)(param_1));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xffffff7f);
  *(u64 *)(param_1 + 0x21d0) = 0;
  *(u64 *)(param_1 + 0x18) = 0;
  *(u64 *)(param_1 + 0x24) = 0;
  *(u32 *)(param_1 + 0x20) = 0;
  *(u32 *)(param_1 + 0x30) = 0;
  *(u16 *)(param_1 + 0x38) = 0;
  *(u64 *)(param_1 + 0x40) = 0;
  *(u32 *)(param_1 + 0x48) = 0;
  *(u32 *)(param_1 + 0x21d8) = 1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180892a5c[]; extern u8 DAT_180b205c0[]; void FUN_1801bd590(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x18016a560
extern "C" void FUN_18016a560(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  u64 *puVar6;
  float fVar7;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  *(u32 *)(param_1 + 0x2204) = 0x42c80000;
  *(u32 *)(param_1 + 0x1f90) = 0;
  (*(u32*)ext::DAT_180892a5c) = 0;
  *(u64 *)(param_1 + 0x212c) = 0;
  *(u64 *)(param_1 + 0x2134) = 0;
  *(u64 *)(param_1 + 0x213c) = 0;
  *(u64 *)(param_1 + 0x2144) = 0;
  *(u64 *)(param_1 + 0x214c) = 0;
  *(u64 *)(param_1 + 0x2154) = 0;
  *(u64 *)(param_1 + 0x215c) = 0;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  fVar7 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(0.0f), (float)(fVar7 * 3.1415927f), (float)(0.0f), (float)(1.0f));
  puVar6 = (u64 *)((u64 *)(param_1 + 0xd58));
  lVar5 = (s64)(3);
  do {
    uVar4 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x307, (u64)(local_28), (s64)(&local_38), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *puVar6 = uVar4;
    puVar6 = (u64 *)(puVar6 + 1);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  *(u32 *)(param_1 + 0xd50) = 0;
  *(u64 *)(param_1 + 0x21c0) = 0;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xffffefff);
  *(u8 *)(param_1 + 0x2214) = 0;
  *(u32 *)(param_1 + 0x220c) = 0x3ecccccd;
  return;
}

namespace ext { extern u8 DAT_180803240[]; extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x18016a700
extern "C" void FUN_18016a700()
{
  int iVar1;
  u64 *puVar2;
  s64 lVar3;
  s64 *plVar4;
  lVar3 = (s64)(8);
  puVar2 = (u64 *)(((u8 *)ext::DAT_180803240));
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    lVar3 = (s64)(lVar3 + -1);
    puVar2 = (u64 *)(puVar2 + 8);
  } while (lVar3 != 0);
  plVar4 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar4 + 0x60))((s64 *)*plVar4));
      if (iVar1 == 0x300) {
        (((u64 *)ext::DAT_180803240))[*(u32 *)(*plVar4 + 0xe38)] = *plVar4;
      }
      plVar4 = (s64 *)(plVar4 + 1);
    } while (plVar4 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

namespace ext { extern u8 DAT_180803654[]; extern u8 DAT_180803658[]; extern u8 DAT_180888dcc[]; extern u8 DAT_180888e0c[]; }
// FUNCTION: MAIN 0x18016a8d0
// Rows of 0xb0 bytes; x at +0 (DAT_180803654), y at +4 (DAT_180803658), read as floats.
extern "C" u8 FUN_18016a8d0(int param_1)
{
  s64 last = (short)((u16 *)ext::DAT_180888e0c)[param_1];
  s64 first = (short)((u16 *)ext::DAT_180888dcc)[param_1];
  const u8 *base = ext::DAT_180803654;
  float x0 = *(const float *)(base + first * 0xb0);
  float y0 = *(const float *)(base + first * 0xb0 + 4);
  float dx = *(const float *)(base + last * 0xb0) - x0;
  float dy = *(const float *)(base + last * 0xb0 + 4) - y0;
  float inv = 1.0f / (dy * dy + dx * dx);
  dx = dx * inv;
  dy = dy * inv;
  int i = (int)first + 1;
  int end = (int)last - 1;
  if (i < end) {
    const float *row = (const float *)(base + (s64)i * 0xb0);
    s64 k = i;
    do {
      float d = (row[1] - y0) * dx - (row[0] - x0) * dy;
      if (d > 0.072f || -0.072f > d)
        return 0;
      k = k + 1;
      row = (const float *)((const u8 *)row + 0xb0);
    } while (k < (s64)end);
  }
  return 1;
}

namespace ext { void FUN_18016ac00(); void FUN_1802e21e0(); void FUN_1802f0eb0(); }
// FUNCTION: MAIN 0x18016aa50
extern "C" void FUN_18016aa50(s64 param_1, u32 param_2)
{
  s64 *plVar1;
  s64 lVar2;
  s64 lVar3;
  if ((param_2 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_18016ac00)((s64)(param_1));
  }
  lVar3 = (s64)(3);
  if ((param_2 & 2) == 0) {
    plVar1 = (s64 *)((s64 *)(param_1 + 0xd58));
    lVar2 = (s64)(3);
    do {
      ((u64(*)(s64))ext::FUN_1802e21e0)((s64)(*plVar1));
      plVar1 = (s64 *)(plVar1 + 1);
      lVar2 = (s64)(lVar2 + -1);
    } while (lVar2 != 0);
  }
  if ((param_2 & 4) == 0) {
    plVar1 = (s64 *)((s64 *)(param_1 + 0xce0));
    do {
      if ((*(u32 *)(*plVar1 + 0xe38) & 0xfffffffd) == 0) {
        ((u64(*)(s64))ext::FUN_1802f0eb0)((s64)(*plVar1));
      }
      plVar1 = (s64 *)(plVar1 + 1);
      lVar3 = (s64)(lVar3 + -1);
    } while (lVar3 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_18044f210(); }
// FUNCTION: MAIN 0x18016ac00
extern "C" void FUN_18016ac00(s64 param_1)
{
  int iVar1;
  s64 lVar2;
  short sVar3;
  iVar1 = (int)(*(int *)(param_1 + 0x18));
  if (iVar1 == 1) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar2), 0x202b, 2);
    ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x202b, 2);
    sVar3 = (short)(6);
  }
  else if (iVar1 == 2) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar2), 0x200b, 2);
    sVar3 = (short)(0x4c);
  }
  else if (iVar1 == 3) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x200c, 2);
    sVar3 = (short)(0xf);
  }
  else if (iVar1 == 4) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x2007, 2);
    sVar3 = (short)(0x23);
  }
  else {
    if (iVar1 != 5) goto LAB_18016acd7;
    ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x2012, 2);
    sVar3 = (short)(0x2d);
  }
  ((u64(*)(s64, int, short, u16))ext::FUN_18044f210)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0, (short)(sVar3), 10);
LAB_18016acd7:
  *(u32 *)(param_1 + 0x48) = 1;
  *(u64 *)(param_1 + 0x18) = 0;
  *(u64 *)(param_1 + 0x24) = 0;
  *(u32 *)(param_1 + 0x20) = 0;
  *(u32 *)(param_1 + 0x30) = 0;
  *(u16 *)(param_1 + 0x38) = 0;
  *(u64 *)(param_1 + 0x40) = 0;
  return;
}

namespace ext { extern u8 DAT_180803240[]; extern u8 DAT_180803440[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_1802df210(); void FUN_1803d3040(); }
// FUNCTION: MAIN 0x18016c5d0
extern "C" void FUN_18016c5d0()
{
  D2Buf<16> d2lb_58_b;
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  char cVar1;
  bool bVar2;
  s64 lVar3;
  int iVar4;
  int iVar5;
  s64 *plVar6;
  u8 local_res10;
  u64 &local_58 = *(u64 *)((u8 *)d2lb_58_b.w);
  u64 &local_50 = *(u64 *)((u8 *)d2lb_58_b.w + 8);
  u64 &local_48 = *(u64 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  iVar4 = (int)(0);
  if ((*(u64*)ext::DAT_180803240) != 0) {
    plVar6 = (s64 *)(((u8 *)ext::DAT_180803240));
    do {
      lVar3 = (s64)(*plVar6);
      if (((lVar3 != 0) && ((*(u8 *)(lVar3 + 0xd40) & 2) == 0)) &&
         (cVar1 = ((bool(*)(u64, float))ext::FUN_1802df210)((u64)(*(u64 *)(lVar3 + 0xa8)), 50.0f), iVar5 = iVar4,
         cVar1 != '\0')) break;
      iVar4 = (int)(iVar4 + 1);
      plVar6 = (s64 *)(plVar6 + 1);
      iVar5 = (int)(0);
    } while (iVar4 < 0x40);
    d2_lbe_bit<1>((void *)((u8 *)&local_58), (u64)(0x46));
    local_50 = (u64)(0x40);
    d2_lbe_and<2>((void *)((u8 *)&local_38), (const void *)(((u8 *)ext::DAT_180b6ad00)), (const void *)(&local_58));
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_38));
    if (bVar2) {
      d2_lbe_bit<1>((void *)((u8 *)&local_58), (u64)(0x4f));
      local_50 = (u64)(0x8000);
      d2_lbe_and<2>((void *)((u8 *)&local_38), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(&local_58));
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_38));
      if (bVar2) {
        iVar5 = (int)(iVar5 + 1);
        iVar4 = (int)(iVar5);
        if ((s64)iVar5 < 0x40) {
          plVar6 = (s64 *)((s64 *)&(*(u64*)ext::DAT_180803240) + iVar5);
          do {
            if (*plVar6 != 0) break;
            iVar4 = (int)(iVar4 + 1);
            plVar6 = (s64 *)(plVar6 + 1);
          } while ((s64)plVar6 < (u64)(((u8 *)ext::DAT_180803440)));
        }
        if (iVar4 == 0x40) {
          iVar4 = (int)(0);
        }
      }
      d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x4e));
      d2_lbe_and<2>((void *)((u8 *)&local_48), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(&local_38));
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_48));
      if (bVar2) {
        iVar4 = (int)(iVar5 + -1);
        if (iVar5 + -1 < 0) {
          iVar4 = (int)(0x3f);
        }
        lVar3 = (s64)((s64)iVar4);
        if (-1 < iVar4) {
          do {
            if ((((u64 *)ext::DAT_180803240))[lVar3] != 0) break;
            iVar4 = (int)(iVar4 + -1);
            lVar3 = (s64)(lVar3 + -1);
          } while (-1 < lVar3);
        }
      }
      d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(0x4e));
      d2_lbe_bit<2>((void *)((u8 *)&local_58), (u64)(0x4f));
      local_30 = (u64)((local_50 | local_40) & (*(u64*)ext::DAT_180b6ad28));
      local_38 = (u64)((local_48 | local_58) & (*(u64*)ext::DAT_180b6ad20));
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_38));
      if (bVar2) {
        ((u64(*)(u32 *, float))ext::FUN_1803d3040)((u32 *)(*(u32 **)((((u64 *)ext::DAT_180803240))[iVar4] + 0xa8)), 0.0f);
      }
    }
  }
  return;
}
