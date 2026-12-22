#include "auto/d2auto.h"
// Readable source of cOptionCalibration: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b4a00(); void FUN_18040b380(); void FUN_18040b3a0(); }
// FUNCTION: MAIN 0x180147570
extern "C" void FUN_180147570(s64 param_1)
{
  s64 lVar1;
  u8 bVar2;
  u16 uVar3;
  char cVar4;
  bool bVar5;
  float fVar6;
  if ((*(char *)(param_1 + 0x88) - 1U & 0xfb) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 8, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 5, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0xd, '\0');
  }
  cVar4 = (char)(*(char *)(param_1 + 0x88));
  if (cVar4 == '\0') {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0xb, 0x2b5);
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0xb, '\x01');
    if (*(char *)(param_1 + 0x8f) == '\0') {
      ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\x01');
      cVar4 = (char)(*(char *)(param_1 + 0xa4));
      bVar2 = (u8)(0x50);
    }
    else {
      ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\0');
      bVar2 = (u8)(0x50);
LAB_18014780c:
      cVar4 = (char)('\0');
    }
LAB_180147812:
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), (u8)(bVar2), (char)(cVar4));
  }
  else {
    if (cVar4 != '\x01') {
      if (cVar4 == '\x02') {
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\0');
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x50, '\0');
        lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0xb));
        bVar2 = (u8)(0xb);
        if ((*(u32 *)(lVar1 + 0xa8) >> 0x1d & 1) == 0) {
          ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0xb, 699);
          cVar4 = (char)('\x01');
          bVar2 = (u8)(0xb);
        }
        else {
          cVar4 = (char)('\0');
        }
      }
      else {
        if (cVar4 == '\x03') {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x50, '\0');
          bVar2 = (u8)(0xb);
          goto LAB_18014780c;
        }
        if (cVar4 != '\x04') goto LAB_180147817;
        bVar5 = (bool)(1 < *(u8 *)(param_1 + 0x8a));
        if (bVar5) {
          ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0xb, 0x2b5);
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0xb, '\x01');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\x01');
        }
        else {
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0xb, '\0');
          ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\0');
        }
        ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x50, (char)(bVar5));
        cVar4 = (char)('\x01');
        bVar2 = (u8)(8);
      }
      goto LAB_180147812;
    }
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0xb, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x51, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x50, (char)(*(char *)(param_1 + 0xa4)));
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 5, '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0xd, '\x01');
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 5));
    uVar3 = (u16)(*(u16 *)(param_1 + 0xa2));
    fVar6 = (float)(sinf((float)uVar3 * 0.017453292f));
    uVar3 = (u16)(uVar3 + 5);
    *(u16 *)(param_1 + 0xa2) = uVar3;
    fVar6 = (float)((fVar6 + 1.0f) * 0.5f * 0.2f + 1.0f);
    if (0x168 < uVar3) {
      *(u16 *)(param_1 + 0xa2) = 0;
    }
    *(float *)(lVar1 + 0x2c) = fVar6;
    *(float *)(lVar1 + 0x30) = fVar6;
  }
LAB_180147817:
  if (*(char *)(param_1 + 0x88) == '\x01') {
    cVar4 = (char)('\x01');
  }
  else {
    if (*(char *)(param_1 + 0x88) == '\x05') goto LAB_18014783c;
    cVar4 = (char)('\0');
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 9, (char)(cVar4));
LAB_18014783c:
  bVar5 = (bool)(*(char *)(param_1 + 0x88) == '\x02');
  if (bVar5) {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(param_1), 0x3a, 0x2c3);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(param_1), 0x3a, (char)(bVar5));
  if (*(char *)(param_1 + 0x88) != '\x04') {
    if (*(char *)(param_1 + 0x88) != '\x05') {
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0xc));
      *(u8 *)(lVar1 + 0x3b) = 0;
      lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0xc));
      *(u32 *)(lVar1 + 0x38) = *(u32 *)(lVar1 + 0x38) | 0x80000000;
    }
    return;
  }
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0xc));
  *(u8 *)(lVar1 + 0x3b) = 0;
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 0xc));
  *(u32 *)(lVar1 + 0x38) = *(u32 *)(lVar1 + 0x38) | 0x40000000;
  return;
}
