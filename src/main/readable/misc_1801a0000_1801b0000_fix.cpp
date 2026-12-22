#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1801a0000_1801b0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670720[]; extern u8 DAT_180670728[]; extern u8 DAT_180670730[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803e5190(); void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1801a4110
extern "C" u8 FUN_1801a4110(u32 *param_1)
{
  u16 uVar1;
  u8 *pGVar2;
  u8 *pTVar3;
  ((u64(*)(s64, int))ext::FUN_1803e5190)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (int)((u32)*(u8 *)((s64)param_1 + 0x22)));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 6, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 9);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 0xc);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 0));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  uVar1 = *(u16*)(param_1 + 8);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 4, (s32)(param_1[7]), (s32)uVar1);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670730))((u64)(pGVar2));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar2), 0, (bool)(false));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar2), 0);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar2), 2);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar3 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar2), 6));
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar2), (u64)(pTVar3), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)*param_1), (int)(param_1[1]), (int)(param_1[2]));
  uVar1 = *(u16*)(param_1 + 8);
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar2), 4, (s32)(param_1[7]), (s32)uVar1);
  (*(u32*)ext::DAT_1809cf274) = 0xffffffff;
  pGVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670720))((u64)(pGVar2));
  return (u8)((1));
}
