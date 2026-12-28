#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180450000_180460000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b4e028[]; void FUN_180009244(); }
// FUNCTION: MAIN 0x1804502e0
extern "C" bool FUN_1804502e0(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  u64 uVar3;
  uVar1 = (u32)(*(u32 *)(param_1 + 4));
  if (((uVar1 >> 4 & 1) == 0) || ((uVar1 >> 5 & 1) != 0)) {
    if (((uVar1 >> 6 & 1) == 0) || (((u8)uVar1 & 0xf0) == 0xf0)) {
      return (bool)((bool)0);
    }
    iVar2 = (int)(*(int *)(param_1 + 0x4c));
  }
  else {
    iVar2 = (int)(*(int *)(param_1 + 0x48));
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_180009244)((s64 *)(*(u64 *)(((u8 *)ext::DAT_180b4e028) + (s64)(iVar2 + -0x80) * 8))));
  return (bool)((int)uVar3 == 1);
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_180b4e028[]; void FUN_180009244(); void FUN_1801af560(); void FUN_18044ff00(); void FUN_1804508d0(); }
// FUNCTION: MAIN 0x180450670
extern "C" void FUN_180450670(u16 *param_1)
{
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  if (((*(u8 *)(param_1 + 2) & 1) != 0) && (uVar1 = *(u32 *)(param_1 + 2), uVar1 != 0xf)) {
    if ((uVar1 >> 1 & 1) == 0) {
      if ((*(int *)(param_1 + 0x16) != 0) &&
         (uVar3 = ((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x16))), (int)uVar3 != 0)) {
        return;
      }
      if (*(char *)(*(s64 *)(param_1 + 8) + 0xc) == '\0') {
        *(u8 *)(*(s64 *)(param_1 + 8) + 0xc) = 1;
      }
      lVar2 = (s64)(*(s64 *)(param_1 + 8));
      uVar4 = (u64)((u64)*(u32 *)(lVar2 + 4));
      if (*(char *)(lVar2 + 0xc) != '\0') {
        uVar4 = (u64)(uVar4 + lVar2);
      }
      *(u32 *)(param_1 + 2) = *(u32 *)(param_1 + 2) | 2;
      *(u64 *)(param_1 + 0xc) = uVar4;
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_1804508d0)((s64)(param_1)));
      if ((char)uVar3 == '\0') {
        ((u64(*)(u16 *))ext::FUN_18044ff00)((u16 *)(param_1));
        return;
      }
    }
    else if (((uVar1 >> 3 & 1) == 0) &&
            (uVar3 = ((u64(*)(s64 *))ext::FUN_180009244)((s64 *)(*(u64 *)
                                    (((u8 *)ext::DAT_180b4e028) +
                                    (s64)(*(int *)(param_1 + 0x14) + -0x80) * 8))),
            (int)uVar3 == 2)) {
      *(u32 *)(param_1 + 2) = *(u32 *)(param_1 + 2) | 8;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a9f50[]; extern u8 DAT_1807a9f58[]; extern u8 DAT_1807a9f60[]; extern u8 DAT_1807a9f70[]; extern u8 DAT_1807a9f80[]; extern u8 DAT_1807a9f88[]; extern u8 DAT_1807a9f90[]; void FUN_1801495f0(); }
// FUNCTION: MAIN 0x180450b90
extern "C" void FUN_180450b90(u64 param_1, int param_2, u32 param_3, char *param_4)
{
  u8 *puVar1;
  switch(param_2) {
  case 1:
  case 10:
  case 0xb:
  case 0xc:
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9f58));
    break;
  case 2:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9f60));
    break;
  case 3:
  case 5:
    ((int(*)(u64, u64, u64, u64))ext::FUN_1801495f0)((u64)(param_4), (u64)("%s%03x"), (u64)((((u64 *)ext::DAT_1807a9f50))[param_2]), (u64)((u64)(param_3 & 0xfff)));
    return;
  case 4:
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9f70));
    break;
  case 6:
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9f80));
    break;
  case 7:
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9f88));
    break;
  case 8:
  case 0xd:
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9f90));
    break;
  default:
    return;
  }
  ((int(*)(u64, u64, u64, u64))ext::FUN_1801495f0)((u64)(param_4), (u64)("%s%02x"), (u64)(puVar1), (u64)((u64)(param_3 & 0xff)));
  return;
}

namespace ext { extern u8 DAT_1806b3478[]; void FUN_1804510f0(); void FUN_180451190(); }
// FUNCTION: MAIN 0x1804510b0
extern "C" u64 * FUN_1804510b0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b3478);
  ((u64 *(*)(u64 *))ext::FUN_1804510f0)((u64 *)(param_1 + 1));
  ((u64 *(*)(u64 *))ext::FUN_180451190)((u64 *)(param_1 + 0x2f));
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806713a0[]; extern u8 DAT_1806b3458[]; void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1804510f0
extern "C" u64 * FUN_1804510f0(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b3458);
  param_1[1] = 0;
  *(u32 *)(param_1 + 2) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)((s64)param_1 + 0x14)), 0, 0x104);
  ((u64(*)(u64))(*(void **)ext::DAT_1806713a0))((u64)((u8 *)(param_1 + 0x24)));
  *(u32 *)(param_1 + 0x26) = 0;
  *(u8 *)((s64)param_1 + 0x134) = 0;
  *(u32 *)(param_1 + 0x27) = 0;
  *(u8 *)((s64)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(u32 *)(param_1 + 0x2b) = 0;
  *(u64 *)((s64)param_1 + 0x15c) = 0;
  *(u64 *)((s64)param_1 + 0x164) = 0;
  *(u32 *)((s64)param_1 + 0x16c) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806713a0[]; extern u8 DAT_1806b3468[]; void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180451190
extern "C" u64 * FUN_180451190(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b3468);
  param_1[1] = 0;
  *(u32 *)(param_1 + 2) = 0;
  *(u8 *)((s64)param_1 + 0x14) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1 + 3), 0, 0xf0);
  ((u64(*)(u64))(*(void **)ext::DAT_1806713a0))((u64)((u8 *)(param_1 + 0x22)));
  *(u32 *)(param_1 + 0x24) = 0;
  *(u8 *)((s64)param_1 + 0x124) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(u32 *)(param_1 + 0x2f) = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180452540(); void FUN_1804531a0(); void FUN_180453c40(); }
// FUNCTION: MAIN 0x180451470
extern "C" void FUN_180451470(s64 param_1)
{
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    if (*(int *)(param_1 + 0x308) < 2) {
      ((u64(*)(s64))ext::FUN_180452540)((s64)(param_1 + 8));
    }
    else {
      ((u64(*)(s64))ext::FUN_1804531a0)((s64)(param_1 + 0x178));
    }
    ((u64(*)(s64))ext::FUN_180453c40)((s64)(param_1));
    *(u8 *)(param_1 + 0x2f8) = 0;
    *(u64 *)(param_1 + 0x2fc) = 0;
    *(u64 *)(param_1 + 0x304) = 0;
    *(u64 *)(param_1 + 0x30c) = 0;
    *(u32 *)(param_1 + 0x314) = 0;
    *(u16 *)(param_1 + 0x318) = 0;
    *(u8 *)(param_1 + 0x31a) = 0;
    *(u64 *)(param_1 + 800) = 0;
    *(u64 *)(param_1 + 0x328) = 0;
    *(u64 *)(param_1 + 0x330) = 0;
    *(u32 *)(param_1 + 0x338) = 0;
    *(u64 *)(param_1 + 0x340) = 0;
    *(u64 *)(param_1 + 0x348) = 0;
    *(u64 *)(param_1 + 0x350) = 0;
  }
  return;
}

namespace ext { void FUN_180009724(); }
// FUNCTION: MAIN 0x180451640
extern "C" s64 FUN_180451640(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  int local_res8 [2];
  s64 local_res10 [3];
  if (*(int *)(param_1 + 0x308) < 2) {
    uVar2 = (u32)(*(u32 *)(param_1 + 0x18));
  }
  else {
    uVar2 = (u32)(*(u32 *)(param_1 + 0x188));
  }
  iVar1 = (int)(((u32(*)(u32, u64 *, u32 *))ext::FUN_180009724)((u32)(uVar2), (u64 *)(local_res10), (u32 *)(local_res8)));
  if (iVar1 == 1) {
    return (s64)((s64)(((float)local_res10[0] / (float)local_res8[0]) * 1000.0f));
  }
  return (s64)(0xffffffffffffffff);
}

namespace ext { void FUN_18000b858(); }
// FUNCTION: MAIN 0x1804516e0
extern "C" u32 FUN_1804516e0(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    if (*(int *)(param_1 + 0x308) <= 1) {
      lVar2 = (s64)(*(s64 *)(param_1 + 0x10));
    }
    else {
      lVar2 = (s64)(*(s64 *)(param_1 + 0x180));
    }
    if (lVar2 != 0) {
      uVar1 = (u32)(((u32(*)(s64))ext::FUN_18000b858)((s64)(lVar2)));
      return (u32)(uVar1);
    }
  }
  return (u32)(0);
}

namespace ext { void FUN_180455270(); }
// FUNCTION: MAIN 0x180451760
extern "C" int FUN_180451760(s64 param_1, int param_2)
{
  int iVar1;
  s64 lVar2;
  float fVar3;
  if (*(int *)(param_1 + 0x308) <= 1) {
    fVar3 = (float)(*(float *)(param_1 + 0x14c) * *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0x168));
    iVar1 = (int)(((u32(*)())ext::FUN_180455270)());
    if (iVar1 == 2) {
      fVar3 = (float)(fVar3 * *(float *)(param_1 + 0x174));
    }
  }
  else {
    lVar2 = (s64)((s64)param_2);
    fVar3 = *(float *)(param_1 + 0x2a8 + lVar2 * 4) * *(float *)(param_1 + 0x2d0 + lVar2 * 4) *
            *(float *)(param_1 + 0x2d8 + lVar2 * 4);
    iVar1 = (int)(((u32(*)())ext::FUN_180455270)());
    if (iVar1 == 2) {
      return (int)((int)(fVar3 * *(float *)(param_1 + 0x2f0)));
    }
  }
  return (int)((int)fVar3);
}

// FUNCTION: MAIN 0x180451810
extern "C" u8 FUN_180451810(s64 param_1)
{
  u64 xin_RAX;
  u64 uVar1;
  float *pfVar2;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    uVar1 = (u64)((u64)*(int *)(param_1 + 0x308));
    if (*(int *)(param_1 + 0x308) < 2) {
      xin_RAX = (u64)(uVar1);
      if (*(float *)(param_1 + 0x150) <= 0.0f) goto LAB_18045186b;
    }
    else {
      xin_RAX = (u64)(0);
      if ((s64)uVar1 < 1) goto LAB_18045186b;
      pfVar2 = (float *)((float *)(param_1 + 0x2b0));
      while (*pfVar2 <= 0.0f) {
        xin_RAX = (u64)(xin_RAX + 1);
        pfVar2 = (float *)(pfVar2 + 1);
        if ((s64)uVar1 <= (s64)xin_RAX) {
          return (u8)((1));
        }
      }
    }
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
LAB_18045186b:
  return (u8)((1));
}

namespace ext { void FUN_18000b858(); }
// FUNCTION: MAIN 0x180451880
extern "C" u32 * FUN_180451880(s64 param_1, u32 *param_2)
{
  int iVar1;
  u64 uVar2;
  if (*(int *)(param_1 + 0x308) <= 1) {
    uVar2 = (u64)(*(u64 *)(param_1 + 0x10));
  }
  else {
    uVar2 = (u64)(*(u64 *)(param_1 + 0x180));
  }
  iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(uVar2)));
  if (iVar1 == 0) {
    *param_2 = 1;
    return (u32 *)(param_2);
  }
  *param_2 = 0;
  return (u32 *)(param_2);
}

// FUNCTION: MAIN 0x1804518d0
extern "C" u8 FUN_1804518d0(s64 param_1)
{
  return (u8)(*(u32 *)(param_1 + 0x2fc) >> 4 & 1);
}

namespace ext { void FUN_180451470(); void FUN_1804529a0(); void FUN_180453620(); }
// FUNCTION: MAIN 0x1804518e0
extern "C" char FUN_1804518e0(s64 param_1, int param_2, u32 param_3)
{
  char cVar1;
  u32 uVar2;
  u64 uVar3;
  char *pcVar4;
  pcVar4 = (char *)((char *)((s64)param_2 * 0x20 + *(s64 *)(param_1 + 800)));
  *(char **)(param_1 + 0x328) = pcVar4;
  *(u32 *)(param_1 + 0x308) = (u32)(u8)pcVar4[10];
  *(u32 *)(param_1 + 0x304) = (u8)pcVar4[0xb] & 3;
  *(int *)(param_1 + 0x338) = param_2;
  *(u64 *)(param_1 + 0x30c) = *(u64 *)(pcVar4 + 0x11);
  *(u32 *)(param_1 + 0x314) = *(u32 *)(pcVar4 + 0x19);
  *(u16 *)(param_1 + 0x318) = *(u16 *)(pcVar4 + 0x1d);
  *(char *)(param_1 + 0x31a) = pcVar4[0x1f];
  *(u32 *)(param_1 + 0x350) = param_3;
  uVar3 = (u64)(0);
  *(u32 *)(param_1 + 0x354) = 0;
  uVar2 = (u32)(0xffffffff);
  if (pcVar4[0x10] == '\0') {
    if (*pcVar4 == '\0') {
      uVar2 = (u32)(*(u32 *)(param_1 + 0x330));
      uVar3 = (u64)(0);
    }
    else {
      uVar2 = (u32)(*(u32 *)(param_1 + 0x334));
    }
  }
  else if (*pcVar4 == '\0') {
    uVar3 = (u64)(*(u64 *)(param_1 + 0x340));
    uVar2 = (u32)(0xffffffff);
  }
  else {
    uVar3 = (u64)(*(u64 *)(param_1 + 0x348));
  }
  if (*(int *)(param_1 + 0x308) < 2) {
    if ((7 < (pcVar4[0xb] & 0xcU)) || ((*(u8 *)(param_1 + 0x2fc) & 0x10) == 0)) {
      *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) & 0xffffffef;
    }
    uVar3 = (u64)(((u64(*)(s64, int, s64, s64))ext::FUN_1804529a0)((s64)(param_1 + 8), (int)(uVar2), (s64)(pcVar4), (s64)(uVar3)));
    cVar1 = (char)((char)uVar3);
  }
  else {
    uVar3 = (u64)(((u64(*)(s64, int, s64, u64))ext::FUN_180453620)((s64)(param_1 + 0x178), (int)(uVar2), (s64)(pcVar4), (u64)(CONCAT71((s64)((u64)uVar3 >> 8),*(char *)(param_1 + 0x317) != '\0'))));
    cVar1 = (char)((char)uVar3);
  }
  *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 0x22;
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180451470)((s64)(param_1));
  }
  return (char)(cVar1);
}

namespace ext { void FUN_18000bd00(); }
// FUNCTION: MAIN 0x180451ec0
extern "C" void FUN_180451ec0(s64 param_1)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    if (*(int *)(param_1 + 0x308) <= 1) {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x10));
    }
    else {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x180));
    }
    if (lVar1 != 0) {
      ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(lVar1), 1);
    }
    *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 2;
  }
  return;
}

namespace ext { void FUN_18000bd00(); }
// FUNCTION: MAIN 0x180451f10
extern "C" void FUN_180451f10(s64 param_1)
{
  s64 lVar1;
  if ((*(char *)(param_1 + 0x2f8) != '\0') && ((*(u8 *)(param_1 + 0x2fc) & 0x22) == 0)) {
    if (*(int *)(param_1 + 0x308) <= 1) {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x10));
    }
    else {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x180));
    }
    if (lVar1 != 0) {
      ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(lVar1), 1);
    }
    *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 0x100;
  }
  return;
}

namespace ext { void FUN_18000bd00(); }
// FUNCTION: MAIN 0x180451f80
extern "C" void FUN_180451f80(s64 param_1)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    if (*(int *)(param_1 + 0x308) <= 1) {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x10));
    }
    else {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x180));
    }
    if (lVar1 != 0) {
      ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(lVar1), 0);
    }
    *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) & 0xffffffdd;
  }
  return;
}

namespace ext { void FUN_18000bd00(); }
// FUNCTION: MAIN 0x180451fd0
extern "C" void FUN_180451fd0(s64 param_1)
{
  s64 lVar1;
  if ((*(char *)(param_1 + 0x2f8) != '\0') && ((*(u32 *)(param_1 + 0x2fc) & 0x100) != 0)) {
    if (*(int *)(param_1 + 0x308) <= 1) {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x10));
    }
    else {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x180));
    }
    if (lVar1 != 0) {
      ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(lVar1), 0);
    }
    *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) & 0xfffffeff;
  }
  return;
}

namespace ext { void FUN_18000bdc4(); void FUN_18000cfac(); void FUN_18000dc58(); void FUN_1804537e0(); }
// FUNCTION: MAIN 0x180452120
extern "C" void FUN_180452120(s64 param_1, int param_2, int param_3)
{
  s64 lVar1;
  if (*(char *)(param_1 + 0x2f8) != '\0') {
    if (1 < *(int *)(param_1 + 0x308)) {
      ((u64(*)(s64, u64, int))ext::FUN_1804537e0)((s64)(param_1 + 0x178), (u64)((u64)(u32)param_3), (int)(param_2));
      return;
    }
    lVar1 = (s64)(*(s64 *)(param_1 + 0x10));
    if (lVar1 != 0) {
      if (param_2 == -0x80) {
        ((u64(*)(s64))ext::FUN_18000bdc4)((s64)(lVar1));
        return;
      }
      ((u64(*)(s64, int, float))ext::FUN_18000cfac)((s64)(lVar1), (int)(param_3), (float)((float)param_2 / 15.0f));
      ((u64(*)(s64))ext::FUN_18000dc58)((s64)(*(s64 *)(param_1 + 0x10)));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b4e460[]; void FUN_18000bd00(); void FUN_180451470(); void FUN_1804529a0(); void FUN_180453620(); }
// FUNCTION: MAIN 0x1804522a0
extern "C" u64 FUN_1804522a0(s64 param_1, int param_2, short param_3, u32 param_4)
{
  u32 uVar1;
  u8 bVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  u32 uVar6;
  char *pcVar7;
  u64 uVar8;
  uVar1 = (u32)((*(u32*)ext::DAT_180b4e460));
  uVar3 = (u32)((*(u32*)ext::DAT_180b4e460) | 1);
  (*(u32*)ext::DAT_180b4e460) = (*(u32*)ext::DAT_180b4e460) & 0x10;
  if (param_3 != 0) {
    (*(u32*)ext::DAT_180b4e460) = uVar3;
  }
  pcVar7 = (char *)((char *)((s64)param_2 * 0x20 + *(s64 *)(param_1 + 800)));
  *(char **)(param_1 + 0x328) = pcVar7;
  if (pcVar7[0xb] == -0x80) {
    uVar4 = (u64)((u64)(u32)(uVar1 >> 8) << 8);
  }
  else {
    *(u32 *)(param_1 + 0x308) = (u32)(u8)pcVar7[10];
    *(u32 *)(param_1 + 0x304) = (u8)pcVar7[0xb] & 3;
    *(int *)(param_1 + 0x338) = param_2;
    *(u64 *)(param_1 + 0x30c) = *(u64 *)(pcVar7 + 0x11);
    *(u32 *)(param_1 + 0x314) = *(u32 *)(pcVar7 + 0x19);
    *(u16 *)(param_1 + 0x318) = *(u16 *)(pcVar7 + 0x1d);
    *(char *)(param_1 + 0x31a) = pcVar7[0x1f];
    *(u32 *)(param_1 + 0x350) = param_4;
    uVar8 = (u64)(0);
    *(u32 *)(param_1 + 0x354) = 0;
    uVar6 = (u32)(0xffffffff);
    if (pcVar7[0x10] == '\0') {
      if (*pcVar7 == '\0') {
        uVar6 = (u32)(*(u32 *)(param_1 + 0x330));
        uVar8 = (u64)(0);
      }
      else {
        uVar6 = (u32)(*(u32 *)(param_1 + 0x334));
      }
    }
    else if (*pcVar7 == '\0') {
      uVar8 = (u64)(*(u64 *)(param_1 + 0x340));
      uVar6 = (u32)(0xffffffff);
    }
    else {
      uVar8 = (u64)(*(u64 *)(param_1 + 0x348));
    }
    if (*(int *)(param_1 + 0x308) < 2) {
      if ((7 < (pcVar7[0xb] & 0xcU)) || ((*(u8 *)(param_1 + 0x2fc) & 0x10) == 0)) {
        *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) & 0xffffffef;
      }
      uVar8 = (u64)(((u64(*)(s64, int, s64, s64))ext::FUN_1804529a0)((s64)(param_1 + 8), (int)(uVar6), (s64)(pcVar7), (s64)(uVar8)));
      bVar2 = (u8)((u8)uVar8);
      lVar5 = (s64)(*(s64 *)(param_1 + 0x10));
    }
    else {
      uVar8 = ((u64(*)(s64, int, s64, u64))ext::FUN_180453620)((s64)(param_1 + 0x178), (int)(uVar6), (s64)(pcVar7), (u64)(CONCAT71((s64)((u64)uVar8 >> 8),
                                     *(char *)(param_1 + 0x317) != '\0')));
      bVar2 = (u8)((u8)uVar8);
      lVar5 = (s64)(*(s64 *)(param_1 + 0x180));
    }
    if (lVar5 != 0) {
      ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(lVar5), 0);
    }
    if (bVar2 == 0) {
      ((u64(*)(s64))ext::FUN_180451470)((s64)(param_1));
    }
    uVar4 = (u64)((u64)bVar2);
  }
  return (u64)(uVar4);
}

namespace ext { extern u8 DAT_1807aa148[]; void FUN_18000b858(); void FUN_18048a1e0(); }
// FUNCTION: MAIN 0x180452460
extern "C" u8 FUN_180452460(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((((*(char *)(param_1 + 0x2f8) != '\0') && (*(int *)(param_1 + 0x308) < 2)) &&
      (*(s64 *)(param_1 + 0x10) != 0)) &&
     (xin_RAX = *(u64 *)(param_1 + 0x328), *(char *)(xin_RAX + 0x10) == '\0')) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(s64 *)(param_1 + 0x10))));
    xin_RAX = (u64)((iVar1));
    if (iVar1 != 0) {
      if (iVar1 == 4) {
        ((u64(*)(u64))ext::FUN_18048a1e0)((u64)((*(u8 **)ext::DAT_1807aa148)));
        return (u8)((1));
      }
      uVar2 = (u32)(iVar1 - 1);
      xin_RAX = (u64)((u64)uVar2);
      if (2 < uVar2) {
        return (u8)((u64)(u32)(uVar2 >> 8) << 8);
      }
    }
  }
  return (u8)((1));
}

namespace ext { void FUN_180452f90(); void FUN_180453900(); }
// FUNCTION: MAIN 0x1804524d0
extern "C" u8 FUN_1804524d0(s64 param_1, float param_2, u32 param_3)
{
  u8 uVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0x2f8) == '\0') {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
  if (1 < *(int *)(param_1 + 0x308)) {
    uVar1 = (u8)(((bool(*)(s64, float, u64, int, int))ext::FUN_180453900)((s64)(param_1 + 0x178), (float)(param_2), (u64)((u64)*(u32 *)(param_1 + 0x304)), (int)(param_3), (int)(*(u32 *)(param_1 + 0x350))));
    return (u8)((uVar1));
  }
  uVar1 = (u8)(((u8(*)(s64, float, u32, u64, int))ext::FUN_180452f90)((s64)(param_1 + 8), (float)(param_2), (u32)(*(u32 *)(param_1 + 0x304)), (u64)((u64)(*(u32 *)(param_1 + 0x2fc) >> 4) & 0xffffffffffffff01), (int)(*(u32 *)(param_1 + 0x350))));
  return (u8)((uVar1));
}

namespace ext { void FUN_18000b028(); void FUN_18000b858(); void FUN_18000d978(); }
// FUNCTION: MAIN 0x180452650
extern "C" void FUN_180452650(s64 param_1)
{
  int iVar1;
  s64 *plVar2;
  u64 uVar3;
  u64 uVar4;
  (**(code **)(*(s64 *)(param_1 + 0x120) + 8))(param_1 + 0x120);
  uVar3 = (u64)((u64)*(int *)(param_1 + 0x118));
  if (-1 < *(int *)(param_1 + 0x118)) {
    plVar2 = (s64 *)((s64 *)(param_1 + 0x28 + uVar3 * 8));
    uVar4 = (u64)(uVar3);
    do {
      if (*plVar2 == 0) {
LAB_1804526b0:
        if ((int)uVar4 == *(int *)(param_1 + 0x118)) {
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
        }
      }
      else {
        iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*plVar2)));
        if (iVar1 == 0) {
          ((u64(*)(u64 *))ext::FUN_18000b028)((u64 *)((u64 *)*plVar2));
          *plVar2 = 0;
          goto LAB_1804526b0;
        }
        if (iVar1 == 4) {
          ((u64(*)(s64))ext::FUN_18000d978)((s64)(*plVar2));
        }
      }
      uVar4 = (u64)((u64)((int)uVar4 - 1));
      plVar2 = (s64 *)(plVar2 + -1);
      uVar3 = (u64)(uVar3 - 1);
    } while (-1 < (s64)uVar3);
  }
  (**(code **)(*(s64 *)(param_1 + 0x120) + 0x10))(param_1 + 0x120);
  return;
}

namespace ext { void FUN_180009724(); void FUN_18000b858(); }
// FUNCTION: MAIN 0x180452880
extern "C" int FUN_180452880(s64 param_1)
{
  int iVar1;
  int local_res8 [2];
  s64 local_res10 [3];
  if (*(s64 *)(param_1 + 8) != 0) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(s64 *)(param_1 + 8))));
    if (iVar1 - 2U < 2) {
      ((u32(*)(u32, u64 *, u32 *))ext::FUN_180009724)((u32)(*(u32 *)(param_1 + 0x10)), (u64 *)(local_res10), (u32 *)(local_res8));
      return (int)((int)(((float)local_res10[0] * 30.0f) / (float)local_res8[0]));
    }
  }
  return (int)(0xffffffff);
}

namespace ext { void FUN_180009674(); void FUN_18000b858(); }
// FUNCTION: MAIN 0x180452910
extern "C" int FUN_180452910(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  int iVar1;
  u64 uVar2;
  u8 auStack_58 [32];
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  s64 &local_30 = *(s64 *)((u8 *)d2fr_38_b.w + 8);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_38_b.w + 40);
  if (*(s64 *)(param_1 + 8) != 0) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(s64 *)(param_1 + 8))));
    if (iVar1 - 1U <= 2) {
      uVar2 = (u64)(((u64(*)(u64, u32 *))ext::FUN_180009674)((u64)((u64)*(u32 *)(param_1 + 0x10)), (u32 *)(local_38)));
      if ((int)uVar2 == 1) {
        return (int)((int)(((float)local_30 * 30.0f) / (float)*(int *)(param_1 + 0x138)));
      }
    }
  }
  return (int)(0xffffffff);
}

namespace ext { void FUN_18000bd00(); void FUN_18000d720(); void FUN_18000d978(); }
// FUNCTION: MAIN 0x180452e50
extern "C" void FUN_180452e50(s64 param_1, int param_2)
{
  u32 uVar1;
  if (*(s64 *)(param_1 + 8) != 0) {
    if (param_2 != 0) {
      ((u64(*)(s64))ext::FUN_18000d978)((s64)(*(s64 *)(param_1 + 8)));
      uVar1 = (u32)(((u32(*)(u64))ext::FUN_18000d720)((u64)(*(u64 *)(param_1 + 8))));
      *(u32 *)(param_1 + 0x10) = uVar1;
    }
    ((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(*(s64 *)(param_1 + 8)), 0);
  }
  return;
}

namespace ext { void FUN_18000bd00(); void FUN_1804529a0(); }
// FUNCTION: MAIN 0x180452ea0
extern "C" u8 FUN_180452ea0(s64 param_1, u64 param_2, u64 param_3, u64 param_4, u8 param_5, u8 param_6)
{
  u8 uVar1;
  uVar1 = (u8)(((u64(*)(u64, u64, u64, u64))ext::FUN_1804529a0)((u64)(param_1), (u64)(param_2), (u64)(param_3), (u64)(param_4)));
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_18000bd00)((u64)(*(s64 *)(param_1 + 8)), 0, (u64)(param_3), (u64)(param_4), (u64)(param_5), (u64)(param_6));
  }
  return (u8)(uVar1);
}

namespace ext { void FUN_18000bd00(); void FUN_18000d720(); void FUN_18000d978(); }
// FUNCTION: MAIN 0x180452ef0
extern "C" u8 FUN_180452ef0(s64 param_1)
{
  u32 uVar1;
  u8 *xo_RAX;
  u8 *puVar2;
  u8 local_res8 [32];
  puVar2 = (u8 *)(local_res8);
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(s64))ext::FUN_18000d978)((s64)(*(s64 *)(param_1 + 8)));
    uVar1 = (u32)(((u32(*)(u64))ext::FUN_18000d720)((u64)(*(u64 *)(param_1 + 8))));
    *(u32 *)(param_1 + 0x10) = uVar1;
    xo_RAX = (u8 *)(((u64(*)(s64, int))ext::FUN_18000bd00)((s64)(*(s64 *)(param_1 + 8)), 0));
    puVar2 = (u8 *)(xo_RAX);
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807aa148[]; void FUN_18000b858(); void FUN_18048a1e0(); }
// FUNCTION: MAIN 0x180452f40
extern "C" u8 FUN_180452f40(s64 param_1, s64 param_2)
{
  int iVar1;
  u32 uVar2;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((*(s64 *)(param_1 + 8) != 0) && (*(char *)(param_2 + 0x10) == '\0')) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(s64 *)(param_1 + 8))));
    xin_RAX = (u64)((iVar1));
    if (iVar1 != 0) {
      if (iVar1 == 4) {
        ((u64(*)(u64))ext::FUN_18048a1e0)((u64)((*(u8 **)ext::DAT_1807aa148)));
        return (u8)((1));
      }
      uVar2 = (u32)(iVar1 - 1);
      xin_RAX = (u64)((u64)uVar2);
      if (2 < uVar2) {
        return (u8)((u64)(u32)(uVar2 >> 8) << 8);
      }
    }
  }
  return (u8)((1));
}

namespace ext { void FUN_18000b028(); void FUN_18000b858(); void FUN_18000d978(); }
// FUNCTION: MAIN 0x1804531a0
extern "C" void FUN_1804531a0(s64 param_1)
{
  s64 *plVar1;
  int iVar2;
  int iVar3;
  s64 lVar4;
  s64 *plVar5;
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(s64))ext::FUN_18000d978)((s64)(*(s64 *)(param_1 + 8)));
    plVar1 = (s64 *)((s64 *)(param_1 + 0x110));
    (**(code **)(*plVar1 + 8))(plVar1);
    iVar2 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(u64 *)(param_1 + 8))));
    if (iVar2 != 0) {
      iVar2 = (int)(0);
      plVar5 = (s64 *)((s64 *)(param_1 + 0x18));
      lVar4 = (s64)(0);
      do {
        if (*plVar5 == 0) {
          *(u64 *)(param_1 + 0x18 + (s64)iVar2 * 8) = *(u64 *)(param_1 + 8);
          if (*(int *)(param_1 + 0x108) < iVar2) {
            *(int *)(param_1 + 0x108) = iVar2;
          }
          (**(code **)(*plVar1 + 0x10))(plVar1);
          return;
        }
        iVar3 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*plVar5)));
        if (iVar3 == 0) {
          lVar4 = (s64)(param_1 + (s64)iVar2 * 8);
          ((u64(*)(u64 *))ext::FUN_18000b028)((u64 *)(*(u64 **)(param_1 + 0x18 + (s64)iVar2 * 8)));
          *(u64 *)(lVar4 + 0x18) = 0;
          *(u64 *)(lVar4 + 0x18) = *(u64 *)(param_1 + 8);
          if (*(int *)(param_1 + 0x108) < iVar2) {
            *(int *)(param_1 + 0x108) = iVar2;
          }
          (**(code **)(*plVar1 + 0x10))(plVar1);
          return;
        }
        iVar2 = (int)(iVar2 + 1);
        lVar4 = (s64)(lVar4 + 1);
        plVar5 = (s64 *)(plVar5 + 1);
      } while (lVar4 < 0x1e);
    }
    (**(code **)(*plVar1 + 0x10))(plVar1);
    ((u64(*)(u64 *))ext::FUN_18000b028)((u64 *)(*(u64 **)(param_1 + 8)));
    *(u64 *)(param_1 + 8) = 0;
  }
  return;
}

namespace ext { void FUN_180009724(); void FUN_18000b858(); }
// FUNCTION: MAIN 0x1804534d0
extern "C" int FUN_1804534d0(s64 param_1)
{
  int iVar1;
  int local_res8 [2];
  s64 local_res10 [3];
  if (*(s64 *)(param_1 + 8) != 0) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(s64 *)(param_1 + 8))));
    if (iVar1 - 2U < 2) {
      ((u32(*)(u32, u64 *, u32 *))ext::FUN_180009724)((u32)(*(u32 *)(param_1 + 0x10)), (u64 *)(local_res10), (u32 *)(local_res8));
      return (int)((int)(((float)local_res10[0] * 30.0f) / (float)local_res8[0]));
    }
  }
  return (int)(0xffffffff);
}

namespace ext { void FUN_180009674(); void FUN_180009724(); void FUN_18000b858(); }
// FUNCTION: MAIN 0x180453570
extern "C" int FUN_180453570(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  int iVar1;
  u64 uVar2;
  u8 auStack_68 [32];
  int *const local_48 = (int *)((u8 *)d2fr_48_b.w);
  u8 *const local_40 = (u8 *)((u8 *)d2fr_48_b.w + 8);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  s64 &local_30 = *(s64 *)((u8 *)d2fr_48_b.w + 24);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_48_b.w + 56);
  if (*(s64 *)(param_1 + 8) != 0) {
    iVar1 = (int)(((u32(*)(s64))ext::FUN_18000b858)((s64)(*(s64 *)(param_1 + 8))));
    if ((iVar1 - 1U <= 2) && (iVar1 != 1)) {
      ((u32(*)(u32, u64 *, u32 *))ext::FUN_180009724)((u32)(*(u32 *)(param_1 + 0x10)), (u64 *)(local_40), (u32 *)(local_48));
      uVar2 = (u64)(((u64(*)(u64, u32 *))ext::FUN_180009674)((u64)((u64)*(u32 *)(param_1 + 0x10)), (u32 *)(local_38)));
      if ((int)uVar2 == 1) {
        return (int)((int)(((float)local_30 * 30.0f) / (float)local_48[0]));
      }
    }
  }
  return (int)(0xffffffff);
}

namespace ext { void FUN_18000cf28(); void FUN_18000cf54(); void FUN_18000dc58(); }
// FUNCTION: MAIN 0x1804537e0
extern "C" void FUN_1804537e0(s64 param_1, u64 param_2, int param_3)
{
  float fVar1;
  float fVar2;
  if ((param_3 != -0x80) && (*(s64 *)(param_1 + 8) != 0)) {
    ((u64(*)(s64, float))ext::FUN_18000cf28)((s64)(*(s64 *)(param_1 + 8)), (float)(90.0f));
    fVar1 = (float)((float)param_3 / 15.0f);
    fVar2 = (float)(1.0f);
    if ((fVar1 <= 1.0f) && (fVar2 = -1.0f, -1.0f <= fVar1)) {
      fVar2 = (float)(fVar1);
    }
    ((u64(*)(s64, u32))ext::FUN_18000cf54)((s64)(*(s64 *)(param_1 + 8)), (u32)(fVar2));
    ((u64(*)(s64))ext::FUN_18000dc58)((s64)(*(s64 *)(param_1 + 8)));
  }
  return;
}

// FUNCTION: MAIN 0x180453c40
extern "C" void FUN_180453c40(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  puVar1 = (u32 *)((u32 *)(param_1 + 0x2b0));
  *(u64 *)(param_1 + 0x180) = 0;
  *(u32 *)(param_1 + 0x188) = 0;
  *(u8 *)(param_1 + 0x18c) = 0;
  lVar2 = (s64)(2);
  *(u32 *)(param_1 + 0x298) = 0;
  *(u8 *)(param_1 + 0x29c) = 0;
  *(u64 *)(param_1 + 0x2a0) = 0;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[0xc] = 0;
    puVar1[10] = 0;
    puVar1[0xe] = 0;
    puVar1 = (u32 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  *(u64 *)(param_1 + 0x2c8) = 0;
  *(u32 *)(param_1 + 0x2f0) = 0;
  *(u64 *)(param_1 + 0x10) = 0;
  *(u32 *)(param_1 + 0x18) = 0;
  *(u64 *)(param_1 + 0x1c) = 0;
  *(u64 *)(param_1 + 0x24) = 0;
  *(u32 *)(param_1 + 0x2c) = 0;
  *(u32 *)(param_1 + 0x138) = 0;
  *(u8 *)(param_1 + 0x13c) = 0;
  *(u32 *)(param_1 + 0x140) = 0;
  *(u8 *)(param_1 + 0x144) = 0;
  *(u64 *)(param_1 + 0x148) = 0;
  *(u64 *)(param_1 + 0x150) = 0;
  *(u64 *)(param_1 + 0x158) = 0;
  *(u64 *)(param_1 + 0x160) = 0;
  *(u64 *)(param_1 + 0x168) = 0;
  *(u64 *)(param_1 + 0x170) = 0;
  return;
}

namespace ext { void FUN_180009724(); }
// FUNCTION: MAIN 0x180453df0
extern "C" s64 FUN_180453df0(s64 param_1)
{
  int iVar1;
  int local_res8 [2];
  s64 local_res10 [3];
  iVar1 = (int)(((u32(*)(u32, u64 *, u32 *))ext::FUN_180009724)((u32)(*(u32 *)(param_1 + 0x10)), (u64 *)(local_res10), (u32 *)(local_res8)));
  if (iVar1 == 1) {
    return (s64)((s64)(((float)local_res10[0] / (float)local_res8[0]) * 1000.0f));
  }
  return (s64)(0xffffffffffffffff);
}

namespace ext { void FUN_180009724(); }
// FUNCTION: MAIN 0x180453e40
extern "C" s64 FUN_180453e40(s64 param_1)
{
  int iVar1;
  int local_res8 [2];
  s64 local_res10 [3];
  iVar1 = (int)(((u32(*)(u32, u64 *, u32 *))ext::FUN_180009724)((u32)(*(u32 *)(param_1 + 0x10)), (u64 *)(local_res10), (u32 *)(local_res8)));
  if (iVar1 == 1) {
    return (s64)((s64)(((float)local_res10[0] / (float)local_res8[0]) * 1000.0f));
  }
  return (s64)(0xffffffffffffffff);
}

namespace ext { extern u8 DAT_1806b3508[]; void FUN_18014d1f0(); void FUN_1804510f0(); }
// FUNCTION: MAIN 0x180454040
extern "C" u64 * FUN_180454040(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_1806b3508);
  *(u16 *)(param_1 + 1) = 0;
  *(u8 *)((s64)param_1 + 10) = 0;
  *(u64 *)((s64)param_1 + 0xc) = 0;
  *(u64 *)((s64)param_1 + 0x14) = 0;
  ((u64 *(*)(u64 *))ext::FUN_1804510f0)((u64 *)(param_1 + 4));
  ((u64 *(*)(u64 *))ext::FUN_18014d1f0)((u64 *)(param_1 + 0x36));
  *(u32 *)(param_1 + 0x3a) = 0;
  *(u32 *)((s64)param_1 + 0x1d4) = 0xffffffff;
  return (u64 *)(param_1);
}

namespace ext { void FUN_180455270(); }
// FUNCTION: MAIN 0x180454290
extern "C" int FUN_180454290(s64 param_1)
{
  int iVar1;
  float fVar2;
  fVar2 = (float)(*(float *)(param_1 + 0x164) * *(float *)(param_1 + 0x17c) * *(float *)(param_1 + 0x180));
  iVar1 = (int)(((u32(*)())ext::FUN_180455270)());
  if (iVar1 == 2) {
    fVar2 = (float)(fVar2 * *(float *)(param_1 + 0x18c));
  }
  return (int)((int)fVar2);
}

// FUNCTION: MAIN 0x180454320
extern "C" u32 * FUN_180454320(s64 param_1, u32 *param_2)
{
  *param_2 = *(u32 *)(param_1 + 0xc) >> 9 & 1;
  return (u32 *)(param_2);
}

namespace ext { void FUN_1804528f0(); void FUN_180452f30(); void FUN_180454140(); void FUN_1804545a0(); }
// FUNCTION: MAIN 0x1804543b0
extern "C" void FUN_1804543b0(s64 param_1)
{
  char cVar1;
  int iVar2;
  if (*(char *)(param_1 + 9) == '\0') {
    if ((*(char *)(param_1 + 8) != '\0') &&
       (cVar1 = (**(code **)(*(s64 *)(param_1 + 0x1b0) + 0x10))((s64 *)(param_1 + 0x1b0)), cVar1 != '\0')) {
      *(u8 *)(param_1 + 8) = 0;
      ((u64(*)(s64))ext::FUN_1804545a0)((s64)(param_1));
      return;
    }
  }
  else if (*(s64 *)(param_1 + 0x28) != 0) {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_1804528f0)((s64)(param_1 + 0x20)));
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x1d0) == 0) {
        ((u64(*)(s64))ext::FUN_180454140)((s64)(param_1));
      }
    }
    else if ((iVar2 - 3U < 2) && (*(char *)(param_1 + 9) != '\0')) {
      ((u64(*)(s64))ext::FUN_180452f30)((s64)(param_1 + 0x20));
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 0xc) | 0x200;
      return;
    }
  }
  return;
}

namespace ext { void FUN_180452c10(); void FUN_180453d20(); }
// FUNCTION: MAIN 0x1804545a0
extern "C" u64 FUN_1804545a0(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  *(u32 *)(param_1 + 0x18) = (u32)*(u8 *)(param_1 + 0x19a);
  uVar1 = (u32)(*(u8 *)(param_1 + 0x19b) & 3);
  if (*(u32 *)(param_1 + 0x1d4) != 0xffffffff) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0x1d4));
  }
  *(u32 *)(param_1 + 0x14) = uVar1;
  if ((7 < (*(u8 *)(param_1 + 0x19b) & 0xc)) || ((*(u8 *)(param_1 + 0xc) & 0x10) == 0)) {
    *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 0xc) & 0xffffffef;
  }
  *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 0xc) | 0x222;
  uVar2 = (u64)(((u64(*)(s64, s64, s64, int))ext::FUN_180452c10)((s64)(param_1 + 0x20), (s64)(param_1 + 400), (s64)(*(u64 *)(param_1 + 0x1c0)), (int)(*(u32 *)(param_1 + 0x1c8))));
  if (((char)uVar2 == '\0') && (*(char *)(param_1 + 10) == '\x01')) {
    if (*(char *)(param_1 + 9) != '\0') {
      ((u64(*)(s64))ext::FUN_180453d20)((s64)(param_1 + 0x20));
    }
    *(u16 *)(param_1 + 8) = 0;
    *(u64 *)(param_1 + 0xc) = 0;
    *(u64 *)(param_1 + 0x14) = 0;
    *(u8 *)(param_1 + 10) = 0;
    (**(code **)(*(s64 *)(param_1 + 0x1b0) + 0x18))((s64 *)(param_1 + 0x1b0));
  }
  *(u32 *)(param_1 + 0x1d0) = 0;
  *(u16 *)(param_1 + 8) = 0x100;
  return (u64)(uVar2 & 0xff);
}

namespace ext { void FUN_180452ef0(); void FUN_180453d20(); }
// FUNCTION: MAIN 0x180454680
extern "C" u64 FUN_180454680(s64 param_1, u32 param_2)
{
  u8 bVar1;
  u64 xin_RAX;
  u64 uVar2;
  u32 uVar3;
  xin_RAX = (u64)(0);
  bVar1 = (u8)(*(u8 *)(param_1 + 0x19b));
  if (bVar1 == 0x80) {
    uVar2 = (u64)(xin_RAX & 0xffffffffffffff00);
  }
  else {
    *(u32 *)(param_1 + 0x18) = (u32)*(u8 *)(param_1 + 0x19a);
    uVar3 = (u32)(bVar1 & 3);
    if (*(u32 *)(param_1 + 0x1d4) != 0xffffffff) {
      uVar3 = (u32)(*(u32 *)(param_1 + 0x1d4));
    }
    *(u32 *)(param_1 + 0x14) = uVar3;
    if ((7 < (bVar1 & 0xc)) || ((*(u8 *)(param_1 + 0xc) & 0x10) == 0)) {
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 0xc) & 0xffffffef;
    }
    uVar2 = (u64)(((u64(*)(s64, u64, u64))ext::FUN_180452ef0)((s64)(param_1 + 0x20), (u64)(param_1 + 400), (u64)(*(u64 *)(param_1 + 0x1c0))));
    *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 0xc) & 0xfffffddd;
    if (((char)uVar2 == '\0') && (*(char *)(param_1 + 10) == '\x01')) {
      if (*(char *)(param_1 + 9) != '\0') {
        ((u64(*)(s64))ext::FUN_180453d20)((s64)(param_1 + 0x20));
      }
      *(u16 *)(param_1 + 8) = 0;
      *(u64 *)(param_1 + 0xc) = 0;
      *(u64 *)(param_1 + 0x14) = 0;
      *(u8 *)(param_1 + 10) = 0;
      (**(code **)(*(s64 *)(param_1 + 0x1b0) + 0x18))((s64 *)(param_1 + 0x1b0));
    }
    *(u32 *)(param_1 + 0x1d0) = param_2;
    uVar2 = (u64)(uVar2 & 0xff);
  }
  return (u64)(uVar2);
}

namespace ext { void FUN_180452f90(); }
// FUNCTION: MAIN 0x1804547c0
extern "C" u8 FUN_1804547c0(s64 param_1, float param_2)
{
  u8 uVar1;
  if (*(char *)(param_1 + 9) == '\0') {
    return (u8)(0);
  }
  uVar1 = (u8)(((u8(*)(s64, float, u32, u64, int))ext::FUN_180452f90)((s64)(param_1 + 0x20), (float)(param_2), (u32)(*(u32 *)(param_1 + 0x14)), (u64)((u64)(*(u32 *)(param_1 + 0xc) >> 4) & 0xffffffffffffff01), 0));
  return (u8)(uVar1);
}

// FUNCTION: MAIN 0x180454800
extern "C" void FUN_180454800(u64 *param_1)
{
  *param_1 = 0;
  *(u32 *)(param_1 + 1) = 0x801abe0;
  *(u32 *)((s64)param_1 + 0xc) = 0x3003247;
  *(u8 *)(param_1 + 2) = 1;
  *(u64 *)((s64)param_1 + 0x11) = 0;
  *(u32 *)((s64)param_1 + 0x19) = 0;
  *(u16 *)((s64)param_1 + 0x1d) = 0;
  *(u8 *)((s64)param_1 + 0x1f) = 0;
  return;
}

// FUNCTION: MAIN 0x180454830
extern "C" u64 FUN_180454830(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)((**(code **)(*(s64 *)(param_1 + 0x1b0) + 0x10))((s64 *)(param_1 + 0x1b0)));
  uVar2 = (u64)((u64)((u64)uVar1 >> 8));
  if (((char)uVar1 != '\0') && (*(char *)(param_1 + 9) != '\0')) {
    return (u64)(CONCAT71(uVar2,1));
  }
  return (u64)((u64)uVar2 << 8);
}

namespace ext { void FUN_1804554c0(); }
// FUNCTION: MAIN 0x1804548f0
extern "C" u64 FUN_1804548f0(s64 param_1, u16 param_2)
{
  u64 uVar1;
  u16 local_res8 [4];
  uVar1 = (u64)(0);
  if ((*(u8 *)(param_1 + 0xe) & 2) == 0) {
    uVar1 = (u64)(((u64(*)(short, u16 *))ext::FUN_1804554c0)((short)(param_2), (u16 *)(local_res8)));
    if ((int)uVar1 == 0) {
      *(u16 *)(param_1 + 0x14) = local_res8[0];
    }
  }
  if ((*(u8 *)(param_1 + 0xe) & 4) == 0) {
    *(u16 *)(param_1 + 0x16) = param_2;
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180b58910[]; extern u8 DAT_180b58920[]; void FUN_180455530(); void FUN_1804556d0(); }
// FUNCTION: MAIN 0x180454940
extern "C" u64 FUN_180454940(short *param_1, short param_2)
{
  u64 uVar1;
  int iVar2;
  short sVar3;
  short local_res8 [4];
  if (((*(u32 *)(((u8 *)ext::DAT_180b58910) + (s64)*param_1 * 0x28) == 0) ||
      ((u64)*(u32 *)(((u8 *)ext::DAT_180b58910) + (s64)*param_1 * 0x28) +
       (((u64 *)ext::DAT_180b58920))[(s64)*param_1 * 5] == 0)) || ((*(u8 *)(param_1 + 7) & 1) != 0)) {
    return (u64)(0);
  }
  uVar1 = (u64)(((u64(*)(short, short *, short *))ext::FUN_1804556d0)((short)(param_2), (short *)(param_1), (short *)(local_res8)));
  if ((int)uVar1 != -1) {
    if ((int)uVar1 == 0) {
      iVar2 = (int)((int)param_1[8] * (int)local_res8[0]);
      sVar3 = ((short)(iVar2 / 0x7f) + (short)(iVar2 >> 0x1f)) -
              (short)((s64)iVar2 * 0x81020409 >> 0x3f);
      param_1[8] = sVar3;
      param_1[9] = sVar3;
      if (param_2 < 0x32) {
        param_1[2] = param_2;
      }
      else {
        param_1[2] = 0x32;
      }
    }
    uVar1 = (u64)(((u64(*)(short, short *, short *))ext::FUN_180455530)((short)(param_2), (short *)(param_1), (short *)(local_res8)));
    if ((int)uVar1 != -1) {
      if ((int)uVar1 != 0) {
        return (u64)(0);
      }
      param_1[0xe] = local_res8[0];
      return (u64)(0);
    }
  }
  return (u64)(0xffffffff);
}

namespace ext { extern u8 DAT_180b57a48[]; extern u8 DAT_180b57c00[]; void FUN_180451470(); void FUN_180452430(); void FUN_180455c90(); }
// FUNCTION: MAIN 0x1804550a0
extern "C" void FUN_1804550a0()
{
  short *psVar1;
  s64 *plVar2;
  s64 lVar3;
  u16 *puVar4;
  psVar1 = (short *)(((u8 *)ext::DAT_180b57c00));
  lVar3 = (s64)(0x34);
  puVar4 = (u16 *)(((u8 *)ext::DAT_180b57c00));
  do {
    if (*psVar1 != 0) {
      ((u64(*)(u16 *))ext::FUN_180455c90)((u16 *)(puVar4));
    }
    puVar4 = (u16 *)(puVar4 + 0x20);
    psVar1 = (short *)(psVar1 + 0x20);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  plVar2 = (s64 *)(((u8 *)ext::DAT_180b57a48));
  lVar3 = (s64)(6);
  do {
    ((u64(*)(s64))ext::FUN_180452430)((s64)(*plVar2));
    ((u64(*)(s64))ext::FUN_180451470)((s64)(*plVar2));
    plVar2 = (s64 *)(plVar2 + 1);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return;
}

namespace ext { extern u8 DAT_180b57a48[]; extern u8 DAT_180b57c30[]; extern u8 DAT_180b58930[]; void FUN_180452460(); }
// FUNCTION: MAIN 0x1804551d0
extern "C" u8 FUN_1804551d0()
{
  u64 uVar1;
  u64 *puVar2;
  s64 lVar3;
  u8 uVar4;
  uVar4 = (u8)(1);
  puVar2 = (u64 *)(((u8 *)ext::DAT_180b57c30));
  do {
    if (*(short *)(puVar2 + -6) != 0) {
      uVar1 = (u64)(((u64(*)(s64))ext::FUN_180452460)((s64)(*puVar2)));
      if ((char)uVar1 == '\0') {
        uVar4 = (u8)(0);
      }
    }
    puVar2 = (u64 *)(puVar2 + 8);
  } while ((s64)puVar2 < (u64)(((u8 *)ext::DAT_180b58930)));
  puVar2 = (u64 *)(((u8 *)ext::DAT_180b57a48));
  lVar3 = (s64)(6);
  do {
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_180452460)((s64)(*puVar2)));
    puVar2 = (u64 *)(puVar2 + 1);
    if ((char)uVar1 == '\0') {
      uVar4 = (u8)(0);
    }
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  return (u8)(uVar4);
}

namespace ext { extern u8 DAT_180b57a2a[]; extern u8 DAT_180b57a2c[]; extern u8 DAT_180b57a2e[]; extern u8 DAT_180b57a30[]; extern u8 DAT_180b57a32[]; extern u8 DAT_180b57a34[]; extern u8 DAT_180b57a36[]; extern u8 DAT_180b57a38[]; extern u8 DAT_180b57a3c[]; extern u8 DAT_180b57a40[]; }
// FUNCTION: MAIN 0x1804552a0
extern "C" void FUN_1804552a0(u16 *param_1)
{
  (*(u16*)ext::DAT_180b57a2a) = *param_1;
  (*(u16*)ext::DAT_180b57a2c) = param_1[1];
  (*(u16*)ext::DAT_180b57a2e) = param_1[2];
  (*(u16*)ext::DAT_180b57a30) = param_1[3];
  (*(u16*)ext::DAT_180b57a32) = param_1[4];
  (*(u16*)ext::DAT_180b57a34) = param_1[5];
  (*(u16*)ext::DAT_180b57a36) = param_1[6];
  (*(u16*)ext::DAT_180b57a38) = param_1[7];
  (*(float*)ext::DAT_180b57a3c) = ((float)(int)(short)param_1[2] / 127.0f) * (float)(int)(short)param_1[1];
  (*(float*)ext::DAT_180b57a40) = ((float)(int)(short)param_1[5] / 127.0f) * (float)(int)(short)param_1[6];
  return;
}

// FUNCTION: MAIN 0x1804554c0
extern "C" u64 FUN_1804554c0(short param_1, u16 *param_2)
{
  short sVar1;
  short sVar2;
  sVar2 = param_1 + ((short)((u64)((s64)(int)param_1 * 0xb60b60b7) >> 0x28) -
                    ((short)(char)((char)((int)param_1 / 0x1680000) + (char)(param_1 >> 7)) >> 0xf))
                    * -0x168;
  sVar1 = (short)(0x168 - sVar2);
  if (sVar2 < 0xb4) {
    sVar1 = (short)(sVar2);
  }
  *param_2 = (short)(int)(((float)(int)sVar1 * 127.0f) / 180.0f + 0.5f);
  return (u64)(0);
}

namespace ext { void FUN_180451470(); void FUN_180452430(); }
// FUNCTION: MAIN 0x180455c00
extern "C" void FUN_180455c00(u16 *param_1, short param_2)
{
  u16 uVar1;
  short sVar2;
  if ((*(int *)(param_1 + 2) == 0) || ((u16)(param_2 + 1U) < 2)) {
    ((u64(*)(s64))ext::FUN_180452430)((s64)(*(s64 *)(param_1 + 0x18)));
    ((u64(*)(s64))ext::FUN_180451470)((s64)(*(s64 *)(param_1 + 0x18)));
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = 0;
  }
  else if (param_1[9] != 0) {
    sVar2 = (short)(-param_1[9]);
    param_1[10] = 0;
    uVar1 = (u16)(sVar2 / param_2);
    param_1[0xb] = uVar1;
    if (uVar1 == 0) {
      if (0 < sVar2) {
        *param_1 = *param_1 | 0x40;
        param_1[0xb] = 1;
        return;
      }
      param_1[0xb] = 0xffff;
    }
    *param_1 = *param_1 | 0x40;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b57a20[]; }
// FUNCTION: MAIN 0x180455e80
extern "C" float FUN_180455e80(s64 param_1)
{
  short sVar1;
  float fVar2;
  if ((*(u32*)ext::DAT_180b57a20) == 2) {
    sVar1 = (short)(*(short *)(param_1 + 0x1a));
  }
  else {
    sVar1 = (short)(*(short *)(param_1 + 0x18));
  }
  fVar2 = (float)(((float)(int)*(char *)(param_1 + 0x13) * (float)(int)sVar1) / 127.0f);
  *(float *)(param_1 + 0x1c) = fVar2;
  return (float)(fVar2);
}

namespace ext { void FUN_1801bd480(); }
// FUNCTION: MAIN 0x180455ec0
extern "C" u64 FUN_180455ec0(s64 param_1)
{
  u16 uVar1;
  int iVar2;
  u64 xo_RAX;
  u64 uVar3;
  short sVar4;
  uVar1 = (u16)(*(u16 *)(param_1 + 0x18));
  if (uVar1 == *(u16 *)(param_1 + 0x1a)) {
    return (u64)((u64)uVar1);
  }
  sVar4 = (short)(*(u16 *)(param_1 + 0x1a) - uVar1);
  xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
  if (sVar4 < 0x11) {
    uVar3 = (u64)((s64)(xo_RAX & 0xff) % (s64)(sVar4 + 1) & 0xffffffff);
    return (u64)(CONCAT62((s64)(uVar3 >> 0x10),(short)uVar3 + uVar1));
  }
  iVar2 = (int)(short)((short)(xo_RAX & 0xff) + (short)((xo_RAX & 0xff) / 0x11) * -0x11)
          * (int)(short)((int)((int)sVar4 + ((int)sVar4 >> 0x1f & 0xfU)) >> 4);
  return (u64)((u64)CONCAT22((short)((u32)iVar2 >> 0x10),(short)iVar2 + uVar1));
}

namespace ext { extern u8 DAT_1806711e0[]; void FUN_180456160(); }
// FUNCTION: MAIN 0x1804560e0
extern "C" u64 FUN_1804560e0(s64 param_1)
{
  int iVar1;
  u64 uVar2;
  iVar1 = (int)(((u64(*)(u64, u64, u64, u64, u64, u64, u64, u64))(*(void **)ext::DAT_1806711e0))((u64)(param_1 + 0x28), (u64)(((u64)ext::FUN_180456160)), (u64)(param_1), 0, (u64)(*(u32 *)(param_1 + 0xc)), (u64)((int)(((float)*(u16 *)(param_1 + 0x22) * 31.0f) / 127.0f)), 1, 1));
  uVar2 = (u64)(0x6d6d6d6d);
  if (iVar1 != 0) {
    uVar2 = (u64)(0xdeadbabe);
  }
  return (u64)(uVar2);
}

namespace ext { extern u8 DAT_180670c30[]; extern u8 DAT_180670c40[]; extern u8 DAT_180670c50[]; extern u8 DAT_180671190[]; extern u8 DAT_1806711d8[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6b0d0[]; void FUN_1804560e0(); }
#if defined(OPENKAMI_F6) || defined(__clang__)
extern "C" u64 g_f6BrushDone[2] = {0, 0};   // F6BrushLatch (lifted frame step 0x1804ba500)
extern "C" u32 g_f6BrushDrawn[2] = {0, 0};  // F6BrushLatch: "drawing finished" of the drawing mode 6
extern "C" u64 g_f6PadEdge[2][16] = {};     // F6PadLatch (lifted frame step 0x1804ba500)
#endif
// FUNCTION: MAIN 0x180456600
extern "C" void FUN_180456600(s64 *param_1)
{
  short *psVar1;
  u16 uVar2;
  char cVar3;
  int iVar4;
  u64 uVar5;
  uVar2 = (u16)(*(u16 *)(param_1 + 2));
  if (uVar2 == 1) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    // F6: Event script coroutines (cSceTaskManager, owner != main loop DAT_180b6c4f0) pass 30 Hz
    // frame counts to FUN_1804567c0(task, N); step their sleep countdown on 30 Hz instants so Wait(N)
    // and polling Wait(1) loops match 30 Hz real time while the main game loop stays at 60 FPS.
    // A task with its kill flag set (param_1[4], FUN_180456420) resumes at once, as in the original: flower_shutdown
    // kills every task and steps each manager once (FUN_180456530); a task skipped on that off-tick stayed parked in
    // OSSleepThread, and OSThreadCloseManager::AllClose waited for its thread forever (exit hang, 2026-12-04: after
    // Alt-F4 the process stayed; a menu quit froze on the black screen).
    if ((u8 *)(*param_1) != ext::DAT_180b6c4f0 && !F6RTick30() && (char)param_1[4] == '\0') {
      return;
    }
#endif
    psVar1 = (short *)((short *)((s64)param_1 + 0x12));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      *(u16 *)(param_1 + 2) = 0x7f;
#if defined(OPENKAMI_F6) || defined(__clang__)
      // F6: resumed on a 30 Hz instant: also show the completions of the brush step and one-tick
      // pad edges (trigger/release/repeat) of the step in between
      static const u32 kJoyOff[4] = { 0x00, 0x10, 0x28, 0x38 };
      static const u32 kKeyOff[4] = { 0x00, 0x10, 0x20, 0x30 };
      u64 *done_ = (u64 *)(ext::DAT_1808909c0 + 0x110);
      u32 *drawn_ = (u32 *)(ext::DAT_1808909c0 + 0xccc);
      u32 added_drawn_ = 0;
      u64 added_ = 0;
      u64 added_pad_[16] = {};
      bool latched_ = (F6R60() && (u8 *)(*param_1) != ext::DAT_180b6c4f0);
      if (latched_) {
        added_ = g_f6BrushDone[1] & ~*done_;
        *done_ |= added_;
        added_drawn_ = g_f6BrushDrawn[1] & ~*drawn_;
        *drawn_ |= added_drawn_;
        for (int k = 0; k < 4; ++k) {
          u64 *jp = (u64 *)(ext::DAT_180b6ad20 + kJoyOff[k]);
          added_pad_[2 * k + 0] = g_f6PadEdge[1][2 * k + 0] & ~jp[0];
          added_pad_[2 * k + 1] = g_f6PadEdge[1][2 * k + 1] & ~jp[1];
          jp[0] |= added_pad_[2 * k + 0];
          jp[1] |= added_pad_[2 * k + 1];
          u64 *kp = (u64 *)(ext::DAT_180b6b0d0 + kKeyOff[k]);
          added_pad_[8 + 2 * k + 0] = g_f6PadEdge[1][8 + 2 * k + 0] & ~kp[0];
          added_pad_[8 + 2 * k + 1] = g_f6PadEdge[1][8 + 2 * k + 1] & ~kp[1];
          kp[0] |= added_pad_[8 + 2 * k + 0];
          kp[1] |= added_pad_[8 + 2 * k + 1];
        }
      }
#endif
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670c40))((u64)(param_1 + 0xc), (u64)(param_1 + 5));
      ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(*param_1 + 0x20));
      do {
        iVar4 = (int)(((u64(*)(u64))(*(void **)ext::DAT_180670c30))((u64)(param_1 + 5)));
      } while (iVar4 == 0);
#if defined(OPENKAMI_F6) || defined(__clang__)
      if (latched_) {
        *done_ &= ~added_;
        *drawn_ &= ~added_drawn_;
        for (int k = 0; k < 4; ++k) {
          u64 *jp = (u64 *)(ext::DAT_180b6ad20 + kJoyOff[k]);
          jp[0] &= ~added_pad_[2 * k + 0];
          jp[1] &= ~added_pad_[2 * k + 1];
          u64 *kp = (u64 *)(ext::DAT_180b6b0d0 + kKeyOff[k]);
          kp[0] &= ~added_pad_[8 + 2 * k + 0];
          kp[1] &= ~added_pad_[8 + 2 * k + 1];
        }
      }
#endif
    }
  }
  else if (uVar2 == 2) {
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_1804560e0)((s64)(param_1)));
    *(int *)(param_1 + 1) = (int)uVar5;
    *(u16 *)(param_1 + 2) = 0x7f;
    ((u64(*)(u64))(*(void **)ext::DAT_1806711d8))((u64)(param_1 + 5));
    ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(*param_1 + 0x20));
    do {
      iVar4 = (int)(((u64(*)(u64))(*(void **)ext::DAT_180670c30))((u64)(param_1 + 5)));
    } while (iVar4 == 0);
  }
  else if (uVar2 == 4) {
    *(u16 *)(param_1 + 2) = 0x7f;
    ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(*param_1 + 0x20));
  }
  else if (((char)param_1[4] != '\0') && ((uVar2 & 1) != 0)) {
    *(u16 *)(param_1 + 2) = 0x7f;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670c40))((u64)(param_1 + 0xc), (u64)(param_1 + 5));
    ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(*param_1 + 0x20));
    do {
      iVar4 = (int)(((u64(*)(u64))(*(void **)ext::DAT_180670c30))((u64)(param_1 + 5)));
    } while (iVar4 == 0);
  }
  if (((((short)param_1[2] == 0x7f) && (cVar3 = ((u64(*)(u64))(*(void **)ext::DAT_180670c50))((u64)(param_1 + 5)), cVar3 == '\0'))
      && ((short)param_1[2] != 0)) && ((int)param_1[1] != 0x6d6d6d6d)) {
    if ((short)param_1[2] == 1) {
      *(u16 *)((s64)param_1 + 0x12) = 1;
    }
    *(u8 *)(param_1 + 4) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180670c38[]; extern u8 DAT_180670c50[]; extern u8 DAT_180671188[]; void FUN_180456050(); }
// FUNCTION: MAIN 0x1804567c0
extern "C" void FUN_1804567c0(s64 *param_1, u16 param_2)
{
  char cVar1;
  *(u16 *)((s64)param_1 + 0x12) = param_2;
  *(u16 *)(param_1 + 2) = 1;
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(*param_1 + 0x20));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670c38))((u64)(param_1 + 0xc), (u64)(param_1 + 5));
  cVar1 = (char)(((u64(*)(u64))(*(void **)ext::DAT_180670c50))((u64)(param_1 + 5)));
  if ((cVar1 != '\0') && ((char)param_1[4] != '\0')) {
    *(u8 *)(param_1 + 4) = 0;
    cVar1 = (char)(((u64(*)(u64))(*(void **)ext::DAT_180670c50))((u64)(param_1 + 5)));
    if ((cVar1 != '\0') && (*(u16 *)(param_1 + 2) = 0, (int)param_1[1] != 0x6d6d6d6d)) {
      ((u64(*)(s64 *))ext::FUN_180456050)((s64 *)(param_1));
    }
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c1f58[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2bc[]; void FUN_1801c85f0(); void FUN_1802dbac0(); void FUN_1803f4730(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1804568a0
extern "C" void FUN_1804568a0(u64 param_1, int param_2)
{
  u32 *puVar1;
  s64 lVar2;
  s64 *plVar3;
  u16 uVar4;
  u64 uVar5;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xfffffffd;
  if ((u8)(*(u8*)ext::DAT_1809c1f50) != 0) {
    plVar3 = (s64 *)(((u8 *)ext::DAT_1809c1f58));
    uVar5 = (u64)((u64)(u8)(*(u8*)ext::DAT_1809c1f50));
    do {
      if (*plVar3 != 0) {
        puVar1 = (u32 *)((u32 *)(*plVar3 + 0xd40));
        *puVar1 = *puVar1 & 0xfffffffd;
      }
      plVar3 = (s64 *)(plVar3 + 1);
      uVar5 = (u64)(uVar5 - 1);
    } while (uVar5 != 0);
  }
  uVar4 = (u16)(0xb);
  if (param_2 != 0) {
    uVar4 = (u16)(0xc);
  }
  ((u8(*)(s64, short))ext::FUN_1801c85f0)((s64)((*(u8 **)ext::DAT_18079bef8)), (short)(uVar4));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x7fffffff);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  return;
}

// FUNCTION: MAIN 0x180456df0
extern "C" void FUN_180456df0(u32 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *(u64 *)(param_1 + 4) = param_3;
  *param_1 = 0;
  *(u64 *)(param_1 + 2) = 0;
  param_1[10] = 0;
  *(u64 *)(param_1 + 6) = param_4;
  *(u64 *)(param_1 + 8) = param_2;
  *(u8 *)(param_1 + 0xb) = 0;
  param_1[1] = 0xffffffff;
  return;
}

// FUNCTION: MAIN 0x180456e40
extern "C" void FUN_180456e40(s64 param_1, u32 param_2, u64 param_3)
{
  u32 uVar1;
  u32 uVar2;
  *(u32 *)(param_1 + 0x6c) = param_2;
  *(u64 *)(param_1 + 0x70) = param_3;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x49c), 0x80000000);
  return;
}

// FUNCTION: MAIN 0x180456e70
extern "C" void FUN_180456e70(u32 *param_1, u64 param_2, u32 param_3)
{
  *(u64 *)(param_1 + 2) = param_2;
  *(u16 *)((s64)param_1 + 0x32) = 0x78;
  param_1[1] = param_3;
  param_1[10] = 1;
  *param_1 = 1;
  return;
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_1806b3522[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_180af757c[]; extern u8 DAT_180b6b240[]; void FUN_1803dac10(); void FUN_1803dae00(); void FUN_1803dbe00(); void FUN_1803dbe40(); void FUN_1803dbf90(); }
// FUNCTION: MAIN 0x180457060
extern "C" void FUN_180457060(s64 param_1)
{
  int iVar1;
  u8 *puVar2;
  u32 uVar3;
  u32 uVar4;
  int *piVar6;
  short *psVar7;
  u64 uVar8;
  int iVar9;
  u64 uVar5;
  if (*(s64 *)(param_1 + 0x70) != 0) {
    psVar7 = (short *)(((u8 *)ext::DAT_1806b3520));
    uVar8 = (u64)(0);
    uVar5 = (u64)(uVar8);
    while (*psVar7 != (*(u16*)ext::DAT_180b6b240)) {
      uVar3 = (u32)((int)uVar5 + 1);
      uVar5 = (u64)((u64)uVar3);
      psVar7 = (short *)(psVar7 + 6);
      if (3 < uVar3) {
        return;
      }
    }
    iVar1 = (int)((((u32 *)ext::DAT_1806b351c))[uVar5 * 3]);
    if ((iVar1 != 5) && (*(char *)(param_1 + 0x491) != '\0')) {
      ((u64(*)(s64, u32, u16, u32, u32, u32, int, int, u32, u64))ext::FUN_1803dae00)((s64)((s64)(*(u8 **)ext::DAT_1807a8b30)), 0x80808080, 0x21, 0x3f800000, 0x3f800000, 0x3f800000, 7, -1, 0x477fff00, (u64)(CONCAT44((*(u32*)ext::DAT_1807a8bd8),(*(u32*)ext::DAT_180af757c))));
      ((u64(*)(s64, int))ext::FUN_1803dbe40)((s64)((s64)(*(u8 **)ext::DAT_1807a8b30)), 7);
      ((u64(*)(s64, int))ext::FUN_1803dbe00)((s64)((s64)(*(u8 **)ext::DAT_1807a8b30)), 10);
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8b30));
      piVar6 = (int *)(((u8 *)ext::DAT_1806b351c));
      iVar9 = (int)(-1);
      *(u32 *)((*(u8 **)ext::DAT_1807a8b30) + 200) = 0x3f800000;
      *(u32 *)(puVar2 + 0xc4) = 0x3f800000;
      *(u32 *)((*(u8 **)ext::DAT_1807a8b30) + 0xcc) = 0x3f800000;
      *(u32 *)((*(u8 **)ext::DAT_1807a8b30) + 0xbc) = 0x7f000000;
      uVar5 = (u64)(uVar8);
      do {
        if (*piVar6 == iVar1) {
          iVar9 = (int)((int)*(short *)(((u8 *)ext::DAT_1806b3522) + uVar5 * 0xc));
          break;
        }
        uVar3 = (u32)((int)uVar5 + 1);
        uVar5 = (u64)((u64)uVar3);
        piVar6 = (int *)(piVar6 + 3);
      } while (uVar3 < 4);
      uVar5 = (u64)(uVar8);
      if (0 < iVar9) {
        do {
          uVar4 = (u32)(((int(*)(s64, u16))ext::FUN_1803dbf90)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(*(u16 *)(uVar5 + *(s64 *)(param_1 + 0x70)))));
          ((int(*)(s64, u16, short, short))ext::FUN_1803dac10)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(*(u16 *)(uVar5 + *(s64 *)(param_1 + 0x70))), (short)(0x100 - (short)uVar4 / 2), (short)((short)uVar8 * 0x3c + 0x91));
          uVar3 = (u32)((int)uVar8 + 1);
          uVar8 = (u64)((u64)uVar3);
          uVar5 = (u64)(uVar5 + 2);
        } while ((int)uVar3 < iVar9);
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180459660(); }
// FUNCTION: MAIN 0x180457250
extern "C" u32 FUN_180457250(s64 param_1, u32 param_2)
{
  u8 *puVar1;
  u32 uVar2;
  if (*(char *)(param_1 + 0x493) != '\0') {
    return (u32)(0);
  }
  *(u32 *)(param_1 + 0x494) = param_2;
  *(u8 *)(param_1 + 0x493) = 1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180459660)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  return (u32)(1);
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3522[]; }
// FUNCTION: MAIN 0x1804574b0
extern "C" u32 FUN_1804574b0(u64 param_1, int param_2)
{
  u32 uVar1;
  u64 uVar2;
  int *piVar3;
  uVar2 = (u64)(0);
  piVar3 = (int *)(((u8 *)ext::DAT_1806b351c));
  do {
    if (*piVar3 == param_2) {
      return (u32)((int)*(short *)(((u8 *)ext::DAT_1806b3522) + uVar2 * 0xc));
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    piVar3 = (int *)(piVar3 + 3);
  } while (uVar1 < 4);
  return (u32)(0xffffffff);
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; }
// FUNCTION: MAIN 0x1804574f0
extern "C" u32 FUN_1804574f0(u64 param_1, short param_2)
{
  u32 uVar1;
  u64 uVar2;
  short *psVar3;
  uVar2 = (u64)(0);
  psVar3 = (short *)(((u8 *)ext::DAT_1806b3520));
  do {
    if (*psVar3 == param_2) {
      return (u32)((((u32 *)ext::DAT_1806b351c))[uVar2 * 3]);
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    psVar3 = (short *)(psVar3 + 6);
  } while (uVar1 < 4);
  return (u32)(5);
}

namespace ext { extern u8 DAT_1806706e0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_1806b3522[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b240[]; void FUN_180167030(); void FUN_1801670d0(); void FUN_180167110(); void FUN_180167240(); void FUN_180169860(); void FUN_180170fa0(); }
// FUNCTION: MAIN 0x180457660
extern "C" void FUN_180457660(s64 param_1, float param_2)
{
  D2Buf<344> d2fr_158_b;
  u32 uVar1;
  d2cVec *pcVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  u16 *puVar7;
  u64 *puVar8;
  int iVar9;
  u64 uVar10;
  s64 lVar11;
  d2cVec &local_158 = *(d2cVec *)((u8 *)d2fr_158_b.w);
  d2cVec &local_148 = *(d2cVec *)((u8 *)d2fr_158_b.w + 16);
  d2cVec &local_138 = *(d2cVec *)((u8 *)d2fr_158_b.w + 32);
  d2cVec &local_128 = *(d2cVec *)((u8 *)d2fr_158_b.w + 48);
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_158_b.w + 64);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_158_b.w + 80);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_158_b.w + 96);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_158_b.w + 112);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_158_b.w + 128);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_158_b.w + 144);
  d2cVec *const local_b8 = (d2cVec *)((u8 *)d2fr_158_b.w + 160);
  u64 uVar2;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_158));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_128));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_118));
  psVar5 = (short *)(((u8 *)ext::DAT_1806b3520));
  uVar10 = (u64)(0);
  uVar2 = (u64)(uVar10);
  do {
    if (*psVar5 == (*(u16*)ext::DAT_180b6b240)) {
      iVar6 = (int)((((u32 *)ext::DAT_1806b351c))[uVar2 * 3]);
      goto LAB_1804576d8;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    psVar5 = (short *)(psVar5 + 6);
  } while (uVar1 < 4);
  iVar6 = (int)(5);
LAB_1804576d8:
  iVar9 = (int)(-1);
  piVar4 = (int *)(((u8 *)ext::DAT_1806b351c));
  uVar2 = (u64)(uVar10);
  do {
    if (*piVar4 == iVar6) {
      iVar9 = (int)((int)*(short *)(((u8 *)ext::DAT_1806b3522) + uVar2 * 0xc));
      break;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    piVar4 = (int *)(piVar4 + 3);
  } while (uVar1 < 4);
  lVar11 = (s64)((s64)iVar9);
  if (0 < iVar9) {
    puVar8 = (u64 *)((u64 *)(param_1 + 0xb8));
    uVar2 = (u64)(uVar10);
    do {
      iVar6 = (int)((int)uVar2);
      puVar7 = (u16 *)((u16 *)(param_1 + 0x78 + (s64)iVar6 * 0xd0));
      uVar2 = (u64)(uVar10);
      do {
        local_158.z = 100.0f;
        local_158.x = (float)uVar2 * 72.5f + 185.0f + 36.25f;
        local_158.y = (float)iVar6 * 57.0f + 125.0f;
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_108));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_148));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(&local_148), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66370)), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706e0))((u64)(&local_148), (u64)(&local_148));
        pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_148), (u64)(&local_c8), (float)(local_158.z)));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(pcVar3), (u64)(&local_e8), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
        ((u64(*)(u64 *, u64 *, int))ext::FUN_180170fa0)((u64 *)((u64 *)&local_148), (u64 *)((u64 *)&local_e8), 0);
        ((u64(*)(u64, float, float, int))ext::FUN_180169860)((u64)(&local_108), (float)(local_158.x), (float)(local_158.y), 0);
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_128), (u64)(&local_108));
        local_158.y = (float)iVar6 * 57.0f + 172.0f;
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_f8));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_138));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(&local_138), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66370)), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706e0))((u64)(&local_138), (u64)(&local_138));
        pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_138), (u64)(local_b8), (float)(local_158.z)));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(pcVar3), (u64)(&local_d8), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
        ((u64(*)(u64 *, u64 *, int))ext::FUN_180170fa0)((u64 *)((u64 *)&local_138), (u64 *)((u64 *)&local_d8), 0);
        ((u64(*)(u64, float, float, int))ext::FUN_180169860)((u64)(&local_f8), (float)(local_158.x), (float)(local_158.y), 0);
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_118), (u64)(&local_f8));
        ((u64(*)(s64))ext::FUN_1801670d0)((s64)((s64)puVar7));
        ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)puVar7));
        ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(puVar7), 1, 0x1000, (u16)((short)(int)local_128.x), (u16)((short)(int)local_128.y), (u16)((short)(int)local_128.z), 0, 0);
        ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)((s64)puVar7), (u16)((short)(int)local_118.x), (u16)((short)(int)local_118.y), (u16)((short)(int)local_118.z), 0);
        *puVar8 = 7;
        uVar1 = (u32)((int)uVar2 + 1);
        uVar2 = (u64)((u64)uVar1);
        puVar8 = (u64 *)(puVar8 + 0xd);
        puVar7 = (u16 *)(puVar7 + 0x34);
      } while (uVar1 < 2);
      uVar2 = (u64)((u64)(iVar6 + 1));
      lVar11 = (s64)(lVar11 + -1);
    } while (lVar11 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_180b6b240[]; void FUN_180457400(); }
// FUNCTION: MAIN 0x180457a50
extern "C" bool FUN_180457a50(u64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  u64 uVar3;
  short *psVar4;
  psVar4 = (short *)(((u8 *)ext::DAT_1806b3520));
  uVar2 = (u64)(0);
  do {
    if (*psVar4 == (*(u16*)ext::DAT_180b6b240)) {
      uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_180457400)((u64)(param_1), (int)((((u32 *)ext::DAT_1806b351c))[uVar2 * 3])));
      return (bool)((int)uVar3 == 0);
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    psVar4 = (short *)(psVar4 + 6);
  } while (uVar1 < 4);
  uVar3 = (u64)(((u64(*)(u64, int))ext::FUN_180457400)((u64)(param_1), 5));
  return (bool)((int)uVar3 == 0);
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_1806b3522[]; extern u8 DAT_180b6b240[]; void FUN_180457400(); }
// FUNCTION: MAIN 0x180457ab0
extern "C" bool FUN_180457ab0(u64 param_1)
{
  u32 uVar1;
  int *piVar3;
  u64 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  u64 uVar8;
  u64 uVar2;
  psVar6 = (short *)(((u8 *)ext::DAT_1806b3520));
  uVar8 = (u64)(0);
  uVar2 = (u64)(uVar8);
  do {
    if (*psVar6 == (*(u16*)ext::DAT_180b6b240)) {
      iVar5 = (int)((((u32 *)ext::DAT_1806b351c))[uVar2 * 3]);
      goto LAB_180457af8;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    psVar6 = (short *)(psVar6 + 6);
  } while (uVar1 < 4);
  iVar5 = (int)(5);
LAB_180457af8:
  iVar7 = (int)(-1);
  piVar3 = (int *)(((u8 *)ext::DAT_1806b351c));
  do {
    if (*piVar3 == iVar5) {
      iVar7 = (int)((int)*(short *)(((u8 *)ext::DAT_1806b3522) + uVar8 * 0xc));
      break;
    }
    uVar1 = (u32)((int)uVar8 + 1);
    uVar8 = (u64)((u64)uVar1);
    piVar3 = (int *)(piVar3 + 3);
  } while (uVar1 < 4);
  uVar4 = (u64)(((u64(*)(u64, int))ext::FUN_180457400)((u64)(param_1), (int)(iVar5)));
  return (bool)((int)uVar4 == iVar7 + -1);
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_180457c60(); void FUN_180457f70(); void FUN_180457fd0(); void FUN_1804580b0(); void FUN_180458500(); void FUN_180459290(); }
// FUNCTION: MAIN 0x180457b40
extern "C" void FUN_180457b40(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  if ((((*(int *)(param_1 + 0x49c) < 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 9 & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) &&
     (((((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2b0) >> 0x1e & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) & 0x1000000) == 0)))) {
    cVar1 = (char)(*(char *)(param_1 + 0x4a0));
    if (cVar1 == '\0') {
      cVar1 = (char)(*(char *)(param_1 + 0x4a1));
      switch ((u8)cVar1) {
      case '\0':
        ((u64(*)(s64))ext::FUN_180457fd0)((s64)(param_1));
        return;
        break;
      case '\x01':
        ((u64(*)(s64))ext::FUN_180457f70)((s64)(param_1));
        return;
        break;
      case '\x02':
        ((u64(*)(s64))ext::FUN_1804580b0)((s64)(param_1));
        return;
        break;
      case '\x03':
        ((u64(*)(s64))ext::FUN_180457c60)((s64)(param_1));
        return;
        break;
      }
    }
    else {
      switch ((u8)cVar1) {
      case '\x01':
        ((u64(*)(s64, float))ext::FUN_180458500)((s64)(param_1), (float)(xin_XMM1_Da));
        return;
        break;
      case '\x02':
        ((u64(*)(s64))ext::FUN_180459290)((s64)(param_1));
        return;
        break;
      }
    }
  }
  else {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x49c), 0x7fffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_1806b3522[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_1801b4a00(); void FUN_180436500(); }
// FUNCTION: MAIN 0x180457c60
extern "C" void FUN_180457c60(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  u64 uVar5;
  short *psVar6;
  int *piVar7;
  u32 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  iVar14 = (int)(0);
  iVar11 = (int)(0);
  do {
    iVar9 = (int)(5);
    if (iVar11 != 0) {
      if (iVar11 == 1) {
        iVar9 = (int)(9);
      }
      else if (iVar11 == 2) {
        iVar9 = (int)(0xd);
      }
      else if (iVar11 == 3) {
        iVar9 = (int)(0x11);
      }
      else if (iVar11 == 4) {
        iVar9 = (int)(0x15);
      }
    }
    iVar12 = (int)(iVar9 + 4);
    do {
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x30), (int)(iVar9)));
      if (lVar3 != 0) {
        D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
      }
      iVar9 = (int)(iVar9 + 1);
    } while (iVar9 < iVar12);
    if (iVar11 == 0) {
      uVar8 = (u32)(0);
LAB_180457d3a:
      lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x30), (int)(uVar8)));
      if (lVar3 != 0) {
        D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
      }
    }
    else {
      if (iVar11 == 1) {
        uVar8 = (u32)(1);
        goto LAB_180457d3a;
      }
      if (iVar11 == 2) {
        uVar8 = (u32)(2);
        goto LAB_180457d3a;
      }
      if (iVar11 == 3) {
        uVar8 = (u32)(3);
        goto LAB_180457d3a;
      }
      if (iVar11 == 4) {
        uVar8 = (u32)(4);
        goto LAB_180457d3a;
      }
    }
    iVar11 = (int)(iVar11 + 1);
  } while (iVar11 < 5);
  psVar6 = (short *)(((u8 *)ext::DAT_1806b3520));
  uVar4 = (u64)(0);
  do {
    if (*psVar6 == (*(u16*)ext::DAT_180b6b240)) {
      iVar11 = (int)((((u32 *)ext::DAT_1806b351c))[uVar4 * 3]);
      if (iVar11 != 5) {
        piVar7 = (int *)(((u8 *)ext::DAT_1806b351c));
        iVar9 = (int)(-1);
        uVar4 = (u64)(0);
        goto LAB_180457de0;
      }
      break;
    }
    uVar2 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar2);
    psVar6 = (short *)(psVar6 + 6);
  } while (uVar2 < 4);
  goto LAB_180457f52;
  while( true ) {
    uVar2 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar2);
    piVar7 = (int *)(piVar7 + 3);
    if (3 < uVar2) break;
LAB_180457de0:
    if (*piVar7 == iVar11) {
      iVar9 = (int)((int)*(short *)(((u8 *)ext::DAT_1806b3522) + uVar4 * 0xc));
      break;
    }
  }
  iVar12 = (int)(0);
  if (0 < iVar9) {
    do {
      iVar10 = (int)(5);
      if (iVar12 != 0) {
        if (iVar12 == 1) {
          iVar10 = (int)(9);
        }
        else if (iVar12 == 2) {
          iVar10 = (int)(0xd);
        }
        else if (iVar12 == 3) {
          iVar10 = (int)(0x11);
        }
        else if (iVar12 == 4) {
          iVar10 = (int)(0x15);
        }
      }
      iVar13 = (int)(iVar10 + 4);
      do {
        lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x30), (int)(iVar10)));
        if (lVar3 != 0) {
          D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
        }
        iVar10 = (int)(iVar10 + 1);
      } while (iVar10 < iVar13);
      iVar12 = (int)(iVar12 + 1);
    } while (iVar12 < iVar9);
    if (0 < iVar9) {
      do {
        uVar5 = (u64)(((u64(*)(s64 *, int, u32))ext::FUN_180436500)((s64 *)(((u8 *)ext::DAT_180b205c0)), (int)(iVar11), (u32)(iVar14)));
        if ((char)uVar5 != '\0') {
          if (iVar14 == 0) {
            uVar8 = (u32)(0);
          }
          else if (iVar14 == 1) {
            uVar8 = (u32)(1);
          }
          else if (iVar14 == 2) {
            uVar8 = (u32)(2);
          }
          else if (iVar14 == 3) {
            uVar8 = (u32)(3);
          }
          else {
            if (iVar14 != 4) goto LAB_180457f3c;
            uVar8 = (u32)(4);
          }
          lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x30), (int)(uVar8)));
          if (lVar3 != 0) {
            D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
          }
        }
LAB_180457f3c:
        iVar14 = (int)(iVar14 + 1);
      } while (iVar14 < iVar9);
    }
  }
LAB_180457f52:
  *(u32 *)(param_1 + 0x4a0) = 1;
  return;
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a8c40[]; void FUN_1801afc90(); }
// FUNCTION: MAIN 0x180457f70
extern "C" void FUN_180457f70(s64 param_1)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  uVar1 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)("id/idWantedList.idd"), (u64 *)(param_1 + 0x20), (u64)(((u8 *)ext::DAT_1809a8c40)), 0, (u64)((u64)in_stack_ffffffffffffffe4 << 0x20), 0, 0));
  *(char *)(param_1 + 0x4a1) = *(char *)(param_1 + 0x4a1) + '\x01';
  *(u32 *)(param_1 + 0x28) = uVar1;
  *(u16 *)(param_1 + 0x4a2) = 0;
  return;
}

namespace ext { extern u8 DAT_180670850[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_1801710e0(); void FUN_180413c70(); void FUN_18044a000(); void FUN_18044a160(); }
// FUNCTION: MAIN 0x180457fd0
extern "C" void FUN_180457fd0(s64 param_1)
{
  *(u64 *)(param_1 + 0x60) = CONCAT44((*(u64*)ext::DAT_180b6b2a4),(*(u64*)ext::DAT_180b6b2a0));
  ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 4);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x100);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u64*)ext::DAT_180b6b2a0), 0x2000000);
  *(u64 *)(param_1 + 0x494) = 0;
  *(u16 *)(param_1 + 0x492) = 0;
  *(u8 *)(param_1 + 0x488) = 0;
  *(u8 *)(param_1 + 0x491) = 0;
  ((u64(*)(s64, int, u16))ext::FUN_18044a000)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x1e, 0);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x1e, 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180670850))((u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40)));
  ((u64(*)(u64))ext::FUN_180413c70)((u64)((*(u8 **)ext::DAT_1807a90b8)));
  *(char *)(param_1 + 0x4a1) = *(char *)(param_1 + 0x4a1) + '\x01';
  *(u16 *)(param_1 + 0x4a2) = 0;
  return;
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180436b80(); }
// FUNCTION: MAIN 0x180458ba0
extern "C" void FUN_180458ba0(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  short *psVar3;
  psVar3 = (short *)(((u8 *)ext::DAT_1806b3520));
  uVar2 = (u64)(0);
  do {
    if (*psVar3 == (*(u16*)ext::DAT_180b6b240)) {
      if ((((u32 *)ext::DAT_1806b351c))[uVar2 * 3] != 5) {
        ((u64(*)(s64 *, int, u32))ext::FUN_180436b80)((s64 *)(((u8 *)ext::DAT_180b205c0)), (int)((((u32 *)ext::DAT_1806b351c))[uVar2 * 3]), (u32)(*(u32 *)(param_1 + 0x6c)));
      }
      *(u32 *)(param_1 + 0x4a0) = 2;
      return;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    psVar3 = (short *)(psVar3 + 6);
  } while (uVar1 < 4);
  *(u32 *)(param_1 + 0x4a0) = 2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b63b0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180457250(); void FUN_180459660(); }
// FUNCTION: MAIN 0x180458c20
extern "C" void FUN_180458c20(s64 param_1)
{
  char cVar1;
  u8 *puVar2;
  int iVar3;
  u32 uVar4;
  cVar1 = (char)(*(char *)(param_1 + 0x4a2));
  switch (cVar1) {
  case '\0':
    if (*(int *)(param_1 + 0x498) == 0) {
      *(u32 *)(param_1 + 0x498) = 1;
      uVar4 = (u32)(6);
    }
    else {
      uVar4 = (u32)(7);
    }
    uVar4 = (u32)(((u32(*)(s64, u32))ext::FUN_180457250)((s64)(param_1), (u32)(uVar4)));
    if ((char)uVar4 != '\0') {
      *(u16 *)(param_1 + 0x4a2) = 2;
    }
    break;
  case '\x01':
    if (*(char *)(param_1 + 0x493) == '\0') {
      *(u8 *)(param_1 + 0x493) = 1;
      *(u32 *)(param_1 + 0x494) = 5;
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180459660)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
      *(char *)(param_1 + 0x4a2) = *(char *)(param_1 + 0x4a2) + '\x01';
      *(u8 *)(param_1 + 0x4a3) = 0;
      return;
    }
    break;
  case '\x02':
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
    if (*(char *)(param_1 + 0x493) == '\0') {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x30), 0x27, '\x01');
      *(u32 *)(param_1 + 0x4a0) = 0x201;
      return;
    }
    break;
  }
  return;
}

namespace ext { void FUN_1801b5a30(); void FUN_1801b63b0(); void FUN_1801b7d90(); void FUN_180457250(); void FUN_180457a50(); }
// FUNCTION: MAIN 0x180458d40
extern "C" void FUN_180458d40(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  if (*(char *)(param_1 + 0x4a2) == '\0') {
    *(u8 *)(param_1 + 0x491) = 1;
    cVar1 = (char)(((bool(*)(u64))ext::FUN_180457a50)((u64)(param_1)));
    uVar2 = (u32)(3);
    if (cVar1 == '\0') {
      uVar2 = (u32)(4);
    }
    uVar2 = (u32)(((u32(*)(s64, u32))ext::FUN_180457250)((s64)(param_1), (u32)(uVar2)));
    if ((char)uVar2 != '\0') {
      *(char *)(param_1 + 0x4a2) = *(char *)(param_1 + 0x4a2) + '\x01';
      *(u8 *)(param_1 + 0x4a3) = 0;
    }
  }
  else if ((*(char *)(param_1 + 0x4a2) == '\x01') && (*(char *)(param_1 + 0x493) == '\0')) {
    *(u8 *)(param_1 + 0x490) = 0;
    *(u32 *)(param_1 + 0x68) = 0;
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x30), 0x27, '\x01');
    ((u64(*)(s64, u8))ext::FUN_1801b5a30)((s64)(param_1 + 0x30), 0x27);
    ((u64(*)(s64, u8))ext::FUN_1801b7d90)((s64)(param_1 + 0x30), 0x27);
    *(char *)(param_1 + 0x4a1) = *(char *)(param_1 + 0x4a1) + '\x01';
    *(u16 *)(param_1 + 0x4a2) = 0;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_1806b3522[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; void FUN_1801674c0(); void FUN_180168d70(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180458e00
extern "C" void FUN_180458e00(s64 param_1)
{
  char cVar1;
  char cVar2;
  u32 uVar3;
  u64 uVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  u64 uVar9;
  int iVar10;
  u64 uVar4;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x30), 0x27, '\0');
  }
  psVar6 = (short *)(((u8 *)ext::DAT_1806b3520));
  uVar9 = (u64)(0);
  uVar4 = (u64)(uVar9);
  do {
    if (*psVar6 == (*(u16*)ext::DAT_180b6b240)) {
      iVar8 = (int)((((u32 *)ext::DAT_1806b351c))[uVar4 * 3]);
      goto LAB_180458e69;
    }
    uVar3 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar3);
    psVar6 = (short *)(psVar6 + 6);
  } while (uVar3 < 4);
  iVar8 = (int)(5);
LAB_180458e69:
  iVar10 = (int)(-1);
  piVar7 = (int *)(((u8 *)ext::DAT_1806b351c));
  uVar4 = (u64)(uVar9);
  do {
    if (*piVar7 == iVar8) {
      iVar10 = (int)((int)*(short *)(((u8 *)ext::DAT_1806b3522) + uVar4 * 0xc));
      break;
    }
    uVar3 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar3);
    piVar7 = (int *)(piVar7 + 3);
  } while (uVar3 < 4);
  uVar5 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), 0, 1));
  if ((int)uVar5 == 2) {
    if (0 < iVar10) {
      do {
        iVar8 = (int)((int)uVar9);
        cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x78 + (s64)iVar8 * 0xd0)));
        cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0xe0 + (s64)iVar8 * 0xd0)));
        if ((cVar1 != '\0') && (cVar2 != '\0')) {
          if (iVar8 == *(int *)(param_1 + 0x6c)) {
            ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x30), 0x27, '\0');
            *(u32 *)(param_1 + 0x4a0) = 0x401;
            return;
          }
          ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x30), 0x27, '\0');
          *(u32 *)(param_1 + 0x4a0) = 0x301;
          return;
        }
        uVar9 = (u64)((u64)(iVar8 + 1U));
      } while ((int)(iVar8 + 1U) < iVar10);
    }
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x30), 0x27, '\0');
    *(u32 *)(param_1 + 0x4a0) = 0x10301;
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_18079ba00[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b1fb0(); void FUN_180457250(); void FUN_180457a50(); void FUN_180457ab0(); void FUN_1804812e0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x180458f70
extern "C" void FUN_180458f70(u8 *param_1)
{
  D2Buf<40> d2fr_28_b;
  char cVar1;
  u32 uVar2;
  u8 *pcVar3;
  u8 *pcVar4;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
  if (param_1[0x4a2] == (u8)0x0) {
    cVar1 = (char)(((bool(*)(u64))ext::FUN_180457a50)((u64)(param_1)));
    if ((cVar1 == '\0') || (uVar2 = ((u32(*)(s64, u32))ext::FUN_180457250)((s64)(param_1), 8), (char)uVar2 != '\0')) {
      param_1[0x4a2] = (u8)((char)param_1[0x4a2] + '\x01');
      param_1[0x4a3] = (u8)0x0;
    }
  }
  else if ((param_1[0x4a2] == (u8)0x1) && (param_1[0x493] == (u8)0x0)) {
    *(u16 *)(param_1 + 0x491) = 0;
    ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x40000000);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffff7ff);
    *(u16 *)(param_1 + 0x5c) = 0x101;
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfff7ffff);
    cVar1 = (char)(((bool(*)(u64))ext::FUN_180457ab0)((u64)(param_1)));
    if ((cVar1 == '\0') && (cVar1 = ((bool(*)(u64))ext::FUN_180457a50)((u64)(param_1)), cVar1 == '\0')) {
      ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
      param_1[0x4a1] = (u8)((char)param_1[0x4a1] + '\x01');
      *(u16 *)(param_1 + 0x4a2) = 0;
      return;
    }
    pcVar3 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_1 + 0x10)));
    pcVar4 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(param_1)));
    ((u64(*)(s64, u64, u64, char))ext::FUN_1804812e0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(pcVar4), (u64)(pcVar3), '\0');
    param_1[0x4a1] = (u8)((char)param_1[0x4a1] + '\x01');
    *(u16 *)(param_1 + 0x4a2) = 0;
    return;
  }
  return;
}

namespace ext { void FUN_1801b5360(); }
// FUNCTION: MAIN 0x180459430
extern "C" void FUN_180459430(s64 param_1)
{
  *(u64 *)(param_1 + 0x498) = 0;
  *(u64 *)(param_1 + 0x68) = 0;
  *(u64 *)(param_1 + 0x48c) = 0;
  *(u8 *)(param_1 + 0x488) = 0;
  *(u32 *)(param_1 + 0x494) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(param_1 + 0x30)));
  *(u32 *)(param_1 + 0x4a0) = 0;
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x180459480
extern "C" void FUN_180459480(s64 param_1, int param_2, char param_3)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  if (param_2 == 0) {
    uVar4 = (u32)(0);
  }
  else if (param_2 == 1) {
    uVar4 = (u32)(1);
  }
  else if (param_2 == 2) {
    uVar4 = (u32)(2);
  }
  else if (param_2 == 3) {
    uVar4 = (u32)(3);
  }
  else {
    if (param_2 != 4) {
      return;
    }
    uVar4 = (u32)(4);
  }
  lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x30), (int)(uVar4)));
  if (lVar3 != 0) {
    if (param_3 == '\0') {
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x20000000);
      return;
    }
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xdfffffff);
  }
  return;
}

namespace ext { void FUN_1801b5360(); }
// FUNCTION: MAIN 0x180459610
extern "C" void FUN_180459610(s64 param_1)
{
  *(u64 *)(param_1 + 0x60) = 0;
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x70) = 0;
  *(u64 *)(param_1 + 0x498) = 0;
  *(u64 *)(param_1 + 0x68) = 0;
  *(u64 *)(param_1 + 0x48c) = 0;
  *(u8 *)(param_1 + 0x488) = 0;
  *(u32 *)(param_1 + 0x494) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(param_1 + 0x30)));
  *(u32 *)(param_1 + 0x4a0) = 0;
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b8260(); }
// FUNCTION: MAIN 0x180459810
extern "C" void FUN_180459810(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  if ((((*(int *)(param_1 + 0x49c) < 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 9 & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) &&
     (((((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2b0) >> 0x1e & 1) == 0)) &&
      ((((*(u32*)ext::DAT_180b6b2ac) & 0x1000000) == 0 && (*(char *)(param_1 + 0x4a0) == '\x01')))))) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)&(*(u64*)ext::DAT_180b66370)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)&(*(u64*)ext::DAT_180b66380)));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x30));
  }
  return;
}

// FUNCTION: MAIN 0x1804598a0
extern "C" void FUN_1804598a0(u64 *param_1)
{
  u64 *puVar1;
  s64 lVar2;
  *param_1 = 0xffffffffffffffff;
  lVar2 = (s64)(0xf);
  puVar1 = (u64 *)(param_1);
  do {
    puVar1[1] = (u64)puVar1 & 0xfffffffffffffffe;
    lVar2 = (s64)(lVar2 + -1);
    puVar1 = (u64 *)(puVar1 + 1);
  } while (lVar2 != 0);
  *(u8 *)(param_1 + 0x10) = 0;
  return;
}

// FUNCTION: MAIN 0x180459c10
extern "C" void FUN_180459c10(s64 param_1, int param_2, u32 param_3, u64 param_4, u64 param_5, u32 param_6, u64 param_7, u32 param_8, u64 param_9, u64 param_10, u32 param_11)
{
  u64 *puVar1;
  u8 bVar2;
  u64 *puVar3;
  bVar2 = (u8)(*(u8 *)(param_1 + 0x80));
  if (bVar2 < 8) {
    *(u8 *)(param_1 + 0x80) = bVar2 + 1;
    puVar3 = (u64 *)((u64 *)(param_1 + 0x88 + (u64)bVar2 * 0x50));
    if (puVar3 != (u64 *)0x0) {
      puVar3[3] = param_5;
      *(u32 *)((s64)puVar3 + 0x34) = param_6;
      *(u32 *)(puVar3 + 6) = param_8;
      puVar3[2] = param_9;
      puVar3[4] = param_10;
      *(u32 *)(puVar3 + 7) = param_11;
      *(u32 *)((s64)puVar3 + 0x2c) = param_3;
      puVar3[1] = param_4;
      *(int *)(puVar3 + 5) = param_2;
      puVar1 = (u64 *)((u64 *)(param_1 + (s64)param_2 * 8));
      *puVar3 = *puVar1;
      *puVar1 = (u64)puVar3 | 1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; }
// FUNCTION: MAIN 0x180459cb0
extern "C" bool FUN_180459cb0(u64 param_1, u64 *param_2)
{
  D2Buf<24> d2fr_18_b;
  bool bVar1;
  u64 &local_18 = *(u64 *)((u8 *)d2fr_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_18_b.w + 8);
  local_18 = (u64)(*param_2 & (*(u64*)ext::DAT_180b6b0d0));
  local_10 = (u64)(param_2[1] & (*(u64*)ext::DAT_180b6b0d8));
  bVar1 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_18)));
  return (bool)(!bVar1);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_18045a590(); }
// FUNCTION: MAIN 0x180459f80
extern "C" u8 FUN_180459f80(s64 param_1, float *param_2)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  float *pfVar2;
  int iVar3;
  float *const local_28 = (float *)((u8 *)d2fr_28_b.w);
  float &local_20 = *(float *)((u8 *)d2fr_28_b.w + 8);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)local_28));
  ((u64(*)(u64, float *, float *))ext::FUN_18045a590)((u64)(param_1), (float *)(local_28), (float *)(param_2));
  iVar3 = (int)(0x10);
  do {
    lVar1 = (s64)(*(s64 *)(param_1 + 0x10 + (u64)(iVar3 - 1) * 8));
    if (((((*(u8 *)(lVar1 + 0xd40) & 2) == 0) && (0.9f <= *(float *)(lVar1 + 0xc0))) &&
        (pfVar2 = *(float **)(lVar1 + 0xa8), *pfVar2 == local_28[0])) && (pfVar2[2] == local_20)) {
      if ((pfVar2[1] < param_2[1] + 10.0f) && (param_2[1] - 10.0f < pfVar2[1])) {
        return (u8)((u64)(iVar3 - 1));
      }
    }
    iVar3 = (int)(iVar3 + -1);
    if (iVar3 == 0) {
      return (u8)((0xff));
    }
  } while( true );
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1802da050(); }
// FUNCTION: MAIN 0x18045a070
extern "C" void FUN_18045a070(u32 *param_1)
{
  D2Buf<56> d2fr_38_b;
  u64 uVar1;
  int iVar2;
  u64 *puVar3;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(-10000.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  puVar3 = (u64 *)((u64 *)(param_1 + 0x22));
  iVar2 = (int)(0x10);
  do {
    uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x368, (u64)(local_28), (s64)(local_38), (u32)(iVar2 + -1), 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *puVar3 = uVar1;
    puVar3 = (u64 *)(puVar3 + -1);
    iVar2 = (int)(iVar2 + -1);
  } while (iVar2 != 0);
  *param_1 = 0;
  return;
}

namespace ext { extern u8 DAT_180671248[]; }
// FUNCTION: MAIN 0x18045a220
extern "C" u32 FUN_18045a220(s64 param_1, u8 *param_2, float *param_3, float param_4)
{
  s64 lVar1;
  int iVar2;
  s64 *plVar3;
  u32 uVar4;
  float fVar5;
  d2cVec local_38 [3];
  plVar3 = (s64 *)((s64 *)(param_1 + 0x88));
  uVar4 = (u32)(0xff);
  iVar2 = (int)(0x10);
  do {
    lVar1 = (s64)(*plVar3);
    if (((*(u8 *)(lVar1 + 0xd40) & 2) == 0) && (0.3f < *(float *)(lVar1 + 0xc0))) {
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
      fVar5 = sqrtf(local_38[0].y * local_38[0].y + local_38[0].x * local_38[0].x +
                    local_38[0].z * local_38[0].z);
      if (fVar5 < param_4) {
        uVar4 = (u32)(iVar2 - 1);
        param_4 = (float)(fVar5);
      }
    }
    plVar3 = (s64 *)(plVar3 + -1);
    iVar2 = (int)(iVar2 + -1);
  } while (iVar2 != 0);
  if (param_3 != (float *)0x0) {
    *param_3 = param_4;
  }
  return (u32)(uVar4 & 0xff);
}

// FUNCTION: MAIN 0x18045a530
extern "C" float FUN_18045a530(s64 param_1)
{
  u8 bVar1;
  int iVar2;
  s64 *plVar3;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  plVar3 = (s64 *)((s64 *)(param_1 + 0x88));
  iVar2 = (int)(0x10);
  do {
    if ((((*(u8 *)(*plVar3 + 0xd40) & 2) == 0) &&
        (xin_XMM0_Da = *(float *)(*plVar3 + 0xc0), 0.1f <= xin_XMM0_Da)) &&
       (bVar1 = (char)iVar2 - 1, bVar1 < 0x10)) {
      *(u8 *)(*(s64 *)(param_1 + 0x10 + (s64)(char)bVar1 * 8) + 0xe36) = 5;
    }
    plVar3 = (s64 *)(plVar3 + -1);
    iVar2 = (int)(iVar2 + -1);
  } while (iVar2 != 0);
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x18045a590
extern "C" float FUN_18045a590(u64 param_1, float *param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  fVar4 = (float)(param_3[2]);
  iVar3 = (int)((int)*param_3 % 0x14);
  iVar2 = (int)(0);
  if ((100 < iVar3 * iVar3) && (iVar2 = 1, iVar3 < 0)) {
    iVar2 = (int)(-1);
  }
  iVar1 = (int)((int)fVar4 % 0x14);
  iVar3 = (int)(0);
  if ((100 < iVar1 * iVar1) && (iVar3 = 1, iVar1 < 0)) {
    iVar3 = (int)(-1);
  }
  *param_2 = (float)(iVar2 + (int)(*param_3 / 20.0f)) * 20.0f;
  param_2[1] = param_3[1];
  fVar4 = (float)((float)(iVar3 + (int)(fVar4 / 20.0f)) * 20.0f);
  param_2[2] = fVar4;
  return (float)(fVar4);
}

// FUNCTION: MAIN 0x18045a6c0
extern "C" char FUN_18045a6c0(s64 param_1, float *param_2, u8 param_3)
{
  float fVar1;
  s64 lVar2;
  int iVar3;
  s64 *plVar4;
  char cVar5;
  float fVar6;
  fVar6 = (float)(0.9f);
  cVar5 = (char)('\0');
  if (param_3 != 0) {
    fVar6 = (float)(0.0f);
  }
  plVar4 = (s64 *)((s64 *)(param_1 + 0x88));
  iVar3 = (int)(0x10);
  do {
    lVar2 = (s64)(*plVar4);
    if (((*(u32 *)(lVar2 + 0xd40) & 2) == 0) && (fVar6 <= *(float *)(lVar2 + 0xc0))) {
      fVar1 = (float)((*(float **)(lVar2 + 0xa8))[1]);
      if ((param_2[1] < fVar1) && (fVar1 - 30.0f < param_2[1])) {
        fVar1 = (float)(**(float **)(lVar2 + 0xa8));
        if (((*param_2 < fVar1 + 30.0f) && (fVar1 - 30.0f < *param_2)) &&
           (cVar5 = cVar5 + '\x01', (param_3 & 1) != 0)) {
          *(u32 *)(lVar2 + 0xc0) = 0;
          *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
          *(u32 *)(lVar2 + 200) = 0;
        }
      }
    }
    plVar4 = (s64 *)(plVar4 + -1);
    iVar3 = (int)(iVar3 + -1);
  } while (iVar3 != 0);
  return (char)(cVar5);
}

// FUNCTION: MAIN 0x18045aab0
extern "C" void FUN_18045aab0(s64 param_1, float *param_2, float param_3)
{
  s64 lVar1;
  float *pfVar2;
  int iVar3;
  s64 *plVar4;
  plVar4 = (s64 *)((s64 *)(param_1 + 0x88));
  iVar3 = (int)(0x10);
  do {
    lVar1 = (s64)(*plVar4);
    if ((((*(u32 *)(lVar1 + 0xd40) & 2) == 0) && (0.0f <= *(float *)(lVar1 + 0xc0))) &&
       (pfVar2 = *(float **)(lVar1 + 0xa8),
       (*param_2 - *pfVar2) * (*param_2 - *pfVar2) +
       (param_2[1] - pfVar2[1]) * (param_2[1] - pfVar2[1]) +
       (param_2[2] - pfVar2[2]) * (param_2[2] - pfVar2[2]) < param_3 * param_3)) {
      *(u32 *)(lVar1 + 0xc0) = 0;
      *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
      *(u32 *)(lVar1 + 200) = 0;
    }
    plVar4 = (s64 *)(plVar4 + -1);
    iVar3 = (int)(iVar3 + -1);
  } while (iVar3 != 0);
  return;
}

// FUNCTION: MAIN 0x18045ab60
extern "C" void FUN_18045ab60(s64 param_1, int param_2)
{
  u8 uVar1;
  *(u8 *)(param_1 + 9) = 0;
  uVar1 = (u8)(*(u8 *)(param_1 + 9));
  if ((param_2 - 9U & 0xfffffff7) == 0) {
    uVar1 = (u8)(1);
  }
  *(u8 *)(param_1 + 9) = uVar1;
  if ((param_2 == 0xd) || (param_2 == 0x16)) {
    *(u8 *)(param_1 + 9) = 2;
  }
  if ((param_2 == 0xe) || (param_2 == 0x17)) {
    *(u8 *)(param_1 + 9) = 3;
  }
  uVar1 = (u8)(*(u8 *)(param_1 + 9));
  if (param_2 == 0x14) {
    uVar1 = (u8)(4);
  }
  *(u8 *)(param_1 + 9) = uVar1;
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x18045abb0
extern "C" void FUN_18045abb0(s64 param_1, char param_2)
{
  char cVar1;
  u64 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  if (param_2 == '\0') {
    cVar1 = (char)(*(char *)(param_1 + 9));
    uVar3 = (u32)(0x4d);
    if (cVar1 != '\x01') {
      uVar3 = (u32)(0x2b);
    }
    if (cVar1 == '\x02') {
      uVar3 = (u32)(0x49);
    }
    uVar4 = (u32)(0x49);
    if (cVar1 != '\x03') {
      uVar4 = (u32)(uVar3);
    }
    if (cVar1 == '\x04') {
      uVar4 = (u32)(0x4b);
    }
  }
  else {
    cVar1 = (char)(*(char *)(param_1 + 9));
    uVar3 = (u32)(0x4e);
    if (cVar1 != '\x01') {
      uVar3 = (u32)(0x2c);
    }
    if (cVar1 == '\x02') {
      uVar3 = (u32)(0x4a);
    }
    uVar4 = (u32)(0x4a);
    if (cVar1 != '\x03') {
      uVar4 = (u32)(uVar3);
    }
    if (cVar1 == '\x04') {
      uVar4 = (u32)(0x4c);
    }
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, (int)(uVar4), (s64)(uVar2), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671358[]; extern u8 DAT_180671388[]; extern u8 DAT_180b65bb0[]; void FUN_18065d6f4(); }
// FUNCTION: MAIN 0x18045ae60
extern "C" u64 FUN_18045ae60(u64 *param_1, u64 param_2, u32 param_3, s64 *param_4, u8 *param_5)
{
  void *pvVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  u64 *puVar7;
  u64 sVar8;
  void *pvVar9;
  u8 *pcVar10;
  if (param_1 != 0) {
    pcVar10 = (D2_TYPEOF(pcVar10))((u8 *)(param_5));
    if (param_5 == 0) {
      pcVar10 = (D2_TYPEOF(pcVar10))((u8 *)(*(u8 **)(*(u64*)ext::DAT_180671358)));
    }
    puVar7 = (D2_TYPEOF(puVar7))((u64 *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x88, 0x10, (u64)(pcVar10))));
    if (puVar7 != 0) {
      if ((*(u32 *)((s64)param_1 + 100) & 4) == 0) {
        *param_1 = 0;
        *(u32 *)((s64)param_1 + 100) = (D2_TYPEOF(*(u32 *)((s64)param_1 + 100)))(*(u32 *)((s64)param_1 + 100) | 4);
        param_1[1] = (D2_TYPEOF(param_1[1]))(param_1[1] + (s64)param_1);
        param_1[2] = (D2_TYPEOF(param_1[2]))(param_1[2] + (s64)param_1);
        param_1[3] = (D2_TYPEOF(param_1[3]))(param_1[3] + (s64)param_1);
        param_1[4] = (D2_TYPEOF(param_1[4]))(param_1[4] + (s64)param_1);
        param_1[0xe] = (D2_TYPEOF(param_1[0xe]))(param_1[0xe] + (s64)param_1);
        param_1[0xd] = (D2_TYPEOF(param_1[0xd]))(0);
        param_1[0xb] = (D2_TYPEOF(param_1[0xb]))(0);
        param_1[0xf] = (D2_TYPEOF(param_1[0xf]))(0);
        param_1[0x10] = (D2_TYPEOF(param_1[0x10]))(0);
      }
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[1]));
      *puVar7 = *param_1;
      puVar7[1] = (D2_TYPEOF(puVar7[1]))(uVar5);
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[3]));
      puVar7[2] = (D2_TYPEOF(puVar7[2]))(param_1[2]);
      puVar7[3] = (D2_TYPEOF(puVar7[3]))(uVar5);
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[5]));
      puVar7[4] = (D2_TYPEOF(puVar7[4]))(param_1[4]);
      puVar7[5] = (D2_TYPEOF(puVar7[5]))(uVar5);
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[7]));
      puVar7[6] = (D2_TYPEOF(puVar7[6]))(param_1[6]);
      puVar7[7] = (D2_TYPEOF(puVar7[7]))(uVar5);
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[9]));
      puVar7[8] = (D2_TYPEOF(puVar7[8]))(param_1[8]);
      puVar7[9] = (D2_TYPEOF(puVar7[9]))(uVar5);
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[0xb]));
      puVar7[10] = (D2_TYPEOF(puVar7[10]))(param_1[10]);
      puVar7[0xb] = (D2_TYPEOF(puVar7[0xb]))(uVar5);
      uVar5 = (D2_TYPEOF(uVar5))((u64)(param_1[0xd]));
      puVar7[0xc] = (D2_TYPEOF(puVar7[0xc]))(param_1[0xc]);
      puVar7[0xd] = (D2_TYPEOF(puVar7[0xd]))(uVar5);
      uVar2 = (D2_TYPEOF(uVar2))((u32)(*(u32 *)((s64)param_1 + 0x74)));
      uVar3 = (D2_TYPEOF(uVar3))((u32)(*(u32 *)(param_1 + 0xf)));
      uVar4 = (D2_TYPEOF(uVar4))((u32)(*(u32 *)((s64)param_1 + 0x7c)));
      *(u32 *)(puVar7 + 0xe) = (D2_TYPEOF(*(u32 *)(puVar7 + 0xe)))(*(u32 *)(param_1 + 0xe));
      *(u32 *)((s64)puVar7 + 0x74) = (D2_TYPEOF(*(u32 *)((s64)puVar7 + 0x74)))(uVar2);
      *(u32 *)(puVar7 + 0xf) = (D2_TYPEOF(*(u32 *)(puVar7 + 0xf)))(uVar3);
      *(u32 *)((s64)puVar7 + 0x7c) = (D2_TYPEOF(*(u32 *)((s64)puVar7 + 0x7c)))(uVar4);
      puVar7[0x10] = (D2_TYPEOF(puVar7[0x10]))(param_1[0x10]);
      if ((param_3 & 8) != 0) {
        sVar8 = (D2_TYPEOF(sVar8))((u64)((u64)*(u16 *)((s64)puVar7 + 0x2e) << 4));
        pvVar1 = (D2_TYPEOF(pvVar1))((void *)((void *)puVar7[3]));
        puVar7[0xf] = (D2_TYPEOF(puVar7[0xf]))(pvVar1);
        pcVar10 = (D2_TYPEOF(pcVar10))((u8 *)(param_5));
        if (param_5 == 0) {
          pcVar10 = (D2_TYPEOF(pcVar10))((u8 *)(*(u8 **)(*(u64*)ext::DAT_180671358)));
        }
        pvVar9 = (D2_TYPEOF(pvVar9))((void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)(sVar8), 0x10, (u64)(pcVar10))));
        puVar7[3] = (D2_TYPEOF(puVar7[3]))(pvVar9);
        ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(pvVar9), (u64)(pvVar1), (u64)(sVar8));
        pvVar1 = (D2_TYPEOF(pvVar1))((void *)((void *)puVar7[0xe]));
        sVar8 = (D2_TYPEOF(sVar8))((u64)((u64)*(u16 *)((s64)puVar7 + 0x2e) << 4));
        puVar7[0x10] = (D2_TYPEOF(puVar7[0x10]))(pvVar1);
        if (param_5 == 0) {
          param_5 = (D2_TYPEOF(param_5))((u8 *)(*(u8 **)(*(u64*)ext::DAT_180671358)));
        }
        pvVar9 = (D2_TYPEOF(pvVar9))((void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)(sVar8), 0x10, (u64)(param_5))));
        puVar7[0xe] = (D2_TYPEOF(puVar7[0xe]))(pvVar9);
        ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(pvVar9), (u64)(pvVar1), (u64)(sVar8));
      }
      *(u32 *)((s64)puVar7 + 100) = (D2_TYPEOF(*(u32 *)((s64)puVar7 + 100)))(param_3 | 1);
      *(*(u64 **)ext::DAT_180b65bb0) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b65bb0)))(puVar7);
      *puVar7 = 0;
      (*(u64*)ext::DAT_180b65bb0) = (D2_TYPEOF((*(u64*)ext::DAT_180b65bb0)))(puVar7);
      puVar7[0xb] = (D2_TYPEOF(puVar7[0xb]))(param_2);
      puVar7[0xd] = (D2_TYPEOF(puVar7[0xd]))(param_4);
      if (param_4 != 0) {
        uVar6 = (D2_TYPEOF(uVar6))((u16)((**(code **)(*param_4 + 0x60))(param_4)));
        *(u16 *)((s64)puVar7 + 0x62) = (D2_TYPEOF(*(u16 *)((s64)puVar7 + 0x62)))(uVar6);
      }
    }
    return (u64)(puVar7);
  }
  return (u64)(0);
}
