#include "auto/d2auto.h"
// Readable source of cSubScrFilesInfo: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180418090(); }
// FUNCTION: MAIN 0x180418128
extern "C" void FUN_180418128(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180418090)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b63b0(); void FUN_18041ed10(); }
// FUNCTION: MAIN 0x18041e170
extern "C" void FUN_18041e170(s64 param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 5));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 6));
  fVar1 = (float)(*(float *)(lVar4 + 0xc));
  fVar2 = (float)(*(float *)(lVar5 + 0xc));
  if (*(char *)(param_1 + 0x51) == '\0') {
    *(u32 *)(param_1 + 0x334) = 0xf;
    *(u8 *)(param_1 + 0x51) = 1;
  }
  else if (*(char *)(param_1 + 0x51) == '\x01') {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 6));
    *(float *)(lVar4 + 0x24) = *(float *)(lVar4 + 0x24) - (fVar1 - fVar2) / 15.0f;
    iVar3 = (int)(*(int *)(param_1 + 0x334));
    *(int *)(param_1 + 0x334) = iVar3 + -1;
    if (iVar3 == 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 5, '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 7, '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 8, '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x11, '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\x01');
      ((u64(*)(s64))ext::FUN_18041ed10)((s64)(param_1));
      *(u32 *)(param_1 + 0x50) = 1;
    }
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
  return;
}

namespace ext { void FUN_1801b54e0(); void FUN_1801b63b0(); void FUN_18041ed10(); }
// FUNCTION: MAIN 0x18041e290
extern "C" void FUN_18041e290(s64 param_1)
{
  if (*(char *)(param_1 + 0x51) == '\0') {
    *(u8 *)(param_1 + 0x51) = 1;
  }
  else if (*(char *)(param_1 + 0x51) == '\x01') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 6, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 7, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 8, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x11, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\x01');
    ((u64(*)(s64))ext::FUN_18041ed10)((s64)(param_1));
    *(u32 *)(param_1 + 0x50) = 1;
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
    return;
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); }
// FUNCTION: MAIN 0x18041ebf0
extern "C" void FUN_18041ebf0(s64 param_1)
{
  u8 *puVar1;
  *(u32 *)(param_1 + 0x48) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x18));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0xf8) = 0;
  *(u64 *)(puVar1 + 0xf0) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  *(u32 *)(param_1 + 0x50) = 0;
  *(u8 *)(param_1 + 0x328) = 1;
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b63b0(); void FUN_1801b6ca0(); }
// FUNCTION: MAIN 0x18041ec50
extern "C" void FUN_18041ec50(s64 param_1, int param_2)
{
  u16 uVar1;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\x01');
  if (param_2 == 0) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 0, 1);
    uVar1 = (u16)(0x2004);
  }
  else {
    if (param_2 == 1) {
      ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 0, 2);
      if (*(char *)(param_1 + 0x32a) != '\0') {
        uVar1 = (u16)(0x2005);
        goto LAB_18041ecec;
      }
    }
    else {
      if (param_2 != 2) {
        return;
      }
      ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 0, 3);
      if (*(char *)(param_1 + 0x32c) != '\0') {
        uVar1 = (u16)(0x2006);
        goto LAB_18041ecec;
      }
    }
    uVar1 = (u16)(0x2007);
  }
LAB_18041ecec:
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 0xd, (u16)(uVar1));
  return;
}

namespace ext { void FUN_1801b63b0(); void FUN_1801b6b50(); void FUN_1801b6ca0(); }
// FUNCTION: MAIN 0x18041ed10
extern "C" void FUN_18041ed10(s64 param_1)
{
  char cVar1;
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 9, 0x2000);
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 10, 0x2001);
  cVar1 = (char)((**(code **)(*(s64 *)(param_1 + 200) + 0x10))((s64 *)(param_1 + 200)));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x12, (char)(cVar1 != '\0'));
  if (*(char *)(param_1 + 0x32a) == '\0') {
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 6, 0x80404040);
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xb, '\0');
  }
  else {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xf, '\0');
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 0xb, 0x2002);
    cVar1 = (char)((**(code **)(*(s64 *)(param_1 + 0x230) + 0x10))((s64 *)(param_1 + 0x230)));
    if (cVar1 != '\0') {
      cVar1 = (char)('\x01');
      goto LAB_18041ed93;
    }
  }
  cVar1 = (char)('\0');
LAB_18041ed93:
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x13, (char)(cVar1));
  if (*(char *)(param_1 + 0x32c) == '\0') {
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 0x18), 7, 0x80404040);
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0xc, '\0');
    return;
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x10, '\0');
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), 0xc, 0x2003);
  return;
}
