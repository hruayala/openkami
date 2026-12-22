#include "auto/d2auto.h"

extern "C" void FUN_1801b5040(u64 param_1, s64 param_2);

extern "C" void FUN_1801b5180(u64 param_1, s64 param_2);

extern "C" void FUN_1801b5220(u64 param_1, s64 param_2);

extern "C" void FUN_1801b52c0(u64 param_1, s64 param_2);

extern "C" void FUN_1801b7940(s64 param_1);

// NONMATCHING: flag tests use memory masks and set/clear CAS branches have reversed layout.
// FUNCTION: MAIN 0x1801b5040
extern "C" void FUN_1801b5040(u64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  if ((*(u32 *)(*(s64 *)(param_2 + 0x90) + 4) >> 0x15 & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xffdfffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x200000);
  }
  D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xfffffbff);
  *(u16 *)(param_2 + 0x8e) = 0;
  return;
}

// NONMATCHING: flag tests use memory masks and set/clear CAS branches have reversed layout.
// FUNCTION: MAIN 0x1801b5180
extern "C" void FUN_1801b5180(u64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  if ((*(u32 *)(*(s64 *)(param_2 + 0x90) + 4) >> 0x16 & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xffbfffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x400000);
  }
  D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xfffff7ff);
  *(u16 *)(param_2 + 0x8c) = 0;
  return;
}

// NONMATCHING: flag tests use memory masks and set/clear CAS branches have reversed layout.
// FUNCTION: MAIN 0x1801b5220
extern "C" void FUN_1801b5220(u64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  if ((*(u32 *)(*(s64 *)(param_2 + 0x90) + 4) >> 0x17 & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xff7fffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x800000);
  }
  D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xffffefff);
  *(u16 *)(param_2 + 0x8a) = 0;
  return;
}

// NONMATCHING: flag tests use memory masks, reversed CAS branch layout and a register-based zero store.
// FUNCTION: MAIN 0x1801b52c0
extern "C" void FUN_1801b52c0(u64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  if ((*(u32 *)(*(s64 *)(param_2 + 0x90) + 4) >> 0x19 & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xfdffffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x2000000);
  }
  D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xffffbfff);
  *(u16 *)(param_2 + 0x86) = 0;
  return;
}

// NONMATCHING: flag tests use memory masks and set/clear CAS branches have reversed layout.
// FUNCTION: MAIN 0x1801b7940
extern "C" void FUN_1801b7940(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  s64 lVar5;
  if ((*(s64 *)(param_1 + 8) != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0x20))) {
    lVar5 = (s64)(0);
    do {
      lVar3 = (s64)(*(s64 *)(param_1 + 8) + lVar5);
      if (lVar3 != 0) {
        if ((*(u32 *)(*(s64 *)(lVar3 + 0x90) + 4) >> 0x19 & 1) == 0) {
          D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xfdffffff);
        }
        else {
          D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x2000000);
        }
        if ((*(u8 *)(*(s64 *)(lVar3 + 0x90) + 7) & 1) == 0) {
          D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xfeffffff);
        }
        else {
          D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x1000000);
        }
        if ((*(u32 *)(*(s64 *)(lVar3 + 0x90) + 4) >> 0x17 & 1) == 0) {
          D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xff7fffff);
        }
        else {
          D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x800000);
        }
        if ((*(u32 *)(*(s64 *)(lVar3 + 0x90) + 4) >> 0x16 & 1) == 0) {
          D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xffbfffff);
        }
        else {
          D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x400000);
        }
        if ((*(u32 *)(*(s64 *)(lVar3 + 0x90) + 4) >> 0x15 & 1) == 0) {
          D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xa8), 0xffdfffff);
        }
        else {
          D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xa8), 0x200000);
        }
      }
      iVar4 = (int)(iVar4 + 1);
      lVar5 = (s64)(lVar5 + 200);
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  return;
}
