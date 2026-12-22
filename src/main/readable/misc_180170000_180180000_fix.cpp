#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180170000_180180000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180799360[]; extern u8 DAT_180799364[]; void FUN_18017b9a0(); }
// FUNCTION: MAIN 0x1801705a0
extern "C" float FUN_1801705a0(s64 param_1, u32 param_2)
{
  *(u32 *)(param_1 + 0xc84) = param_2;
  (*(u32*)ext::DAT_180799360) = 0;
  (*(u32*)ext::DAT_180799364) = 0;
  ((u64(*)(s64))ext::FUN_18017b9a0)((s64)(param_1));
  *(u64 *)(param_1 + 0x68) = 2;
  *(u32 *)(param_1 + 0xc80) = 4;
  (*(u32*)ext::DAT_180799360) = 0x43800000;
  (*(u32*)ext::DAT_180799364) = 0x43600000;
  return (float)(256.0f);
}

namespace ext { extern float DAT_180671c08; extern u8 DAT_180671350[]; void FUN_1802da050(); }
// NONMATCHING: The temporary vector uses a larger stack frame
// FUNCTION: MAIN 0x180170c20
extern "C" void FUN_180170c20(u64 param_1, u64 param_2, u32 param_3)
{
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  float one = ext::DAT_180671c08;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), one);
  ((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x3e0, (u64)(param_2), (s64)(local_28), (u32)(param_3), one, one, one, 0, 0, 0, 0, 0, 1000, 0, 0);
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180896bf0[]; extern u8 DAT_180896bf8[]; extern u8 DAT_180896c30[]; extern u8 DAT_180896c38[]; }
// FUNCTION: MAIN 0x180170f00
extern "C" void FUN_180170f00(u8 *param_1, u8 *param_2, u8 *param_3, int param_4)
{
  s64 lVar1;
  u64 uVar2;
  u8 auStack_68 [32];
  // one 16-byte vector (the callees write 16 bytes through &local_48; separate locals let clang drop uStack_40)
  __declspec(align(16)) u64 local_48v[2];
  u64 &local_48 = local_48v[0];
  u64 &uStack_40 = local_48v[1];
  __declspec(align(16)) u8 local_38[16];
  u64 local_28;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dd8))((u64)((u8 *)&local_48), (u64)(param_2), (u64)(param_1));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dd8))((u64)(local_38), (u64)(param_3), (u64)(param_1));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)((u8 *)&local_48), (u64)((u8 *)&local_48), (u64)(local_38));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((u8 *)&local_48), (u64)((u8 *)&local_48));
  lVar1 = (s64)((s64)param_4 * 0x10);
  *(u64 *)(((u8 *)ext::DAT_180896bf0) + lVar1) = local_48;
  *(u64 *)(lVar1 + (u64)(((u8 *)ext::DAT_180896bf8))) = uStack_40;
  uVar2 = (u64)(*(u64 *)(param_1 + 8));
  lVar1 = (s64)((s64)param_4 * 0x10);
  *(u64 *)(((u8 *)ext::DAT_180896c30) + lVar1) = *(u64 *)param_1;
  *(u64 *)(lVar1 + (u64)(((u8 *)ext::DAT_180896c38))) = uVar2;
  return;
}
