#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1804d0000_1804e0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b4afc[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6d738[]; void FUN_1801b19e0(); void FUN_1801c9060(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b9c70(); void FUN_1804dadd0(); }
// NONMATCHING: Register allocation differs across the flag update loops after restoring the stack argument width.
// FUNCTION: MAIN 0x1804d87d0
extern "C" void FUN_1804d87d0()
{
  s64 lVar3;
  s64 lVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (*(char *)((*(u64*)ext::DAT_180b6d738) + 0x18) != '\0') {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
    ((u64(*)(s64))ext::FUN_1801c9060)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x100) != 0) {
    if ((*(u8*)ext::DAT_180b66360) != '\x02') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4afc))));
      ((u64(*)(s64, u64, u64, u64, float, u32, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
    }
    xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4afc))));
    (*(float*)ext::DAT_180b66528) = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(xo_RAX_00));
  }
  *(u8 *)((*(u64*)ext::DAT_180b6d738) + 0x18) = 0;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x10) != 0) {
    ((u64(*)(char))ext::FUN_1804dadd0)('\x01');
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x200) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3e0), 0x400000);
    *(u8 *)((*(u64*)ext::DAT_180b6d738) + 2) = 0;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x2000) != 0) {
    *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6d738) + 0x150) + 0xb4) = 0xc0466666;
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3e0) & 0x4000) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e0), 0xfffffff7);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xffffefff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e0), 0xffff7fff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xfffffeff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e0), 0xffffffbf);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xffffffdf);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e0), 0xfffffdff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xfffffbff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e0), 0xffffbfff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3e0), 0xffffffef);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3e0), 0xfffff7ff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d740[]; void FUN_180170830(); void FUN_1803459b0(); void FUN_1803edf90(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804a0840(); void FUN_1804dcc50(); void FUN_1804e0250(); }
// FUNCTION: MAIN 0x1804de750
extern "C" void FUN_1804de750()
{
  int iVar1;
  code *pcVar2;
  u8 *puVar3;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0x15 & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3fc) >> 0x16 & 1) != 0)) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20e);
    ((u64(*)(u32))ext::FUN_180170830)(0x50008);
    ((u64(*)(s64))ext::FUN_1803459b0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8)));
    ((u64(*)(u32))ext::FUN_180170830)(0x5000a);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x200000) != 0) {
      ((u64(*)(s64))ext::FUN_1804a0840)((s64)((*(u64*)ext::DAT_180b6d740) + 0x120));
      puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar3);
      pcVar2 = (code *)(((u64)ext::FUN_1804dcc50));
    }
    else {
      ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar3);
      pcVar2 = (code *)(((u64)ext::FUN_1804e0250));
    }
    iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(pcVar2), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar1));
    return;
  }
  return;
}
