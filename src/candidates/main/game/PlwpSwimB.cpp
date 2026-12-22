// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/PlwpSwimB.cpp. Not built.

// NONMATCHING: d2auto draft, instruction order (172 vs 172 instructions)
// CANDIDATE: MAIN 0x1803c4a30
extern "C" void FUN_1803c4a30(s64 param_1)
{
  float *pfVar1;
  char xo_AL;
  bool bVar2;
  u32 uVar3;
  u64 uVar4;
  d2cVec *pcVar5;
  u32 uVar6;
  u32 local_res8 [2];
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48;
  d2cVec local_38;
  d2cVec local_28 [2];
  
  uVar4 = (u64)(((u64(*)(s64))ext::FUN_1803ce820)((s64)(param_1)));
  if ((char)uVar4 == '\0') {
    *(u16 *)(param_1 + 0x1156) = 0;
  }
  else {
    if ((*(char *)(param_1 + 0xe76) == '\0') && ((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0')) {
      if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
        *(short *)(param_1 + 0x1156) = *(short *)(param_1 + 0x1156) + F6((F6Tick30() ? 1 : 0), 1);   // F6: air counts 30 Hz frames
      }
      if ((*(u8 *)(param_1 + 0x1010) & 2) != 0) {
        *(u16 *)(param_1 + 0x1156) = 0;
      }
      if (((*(u32*)ext::DAT_180b6b2b8) >> 0x1e & 1) != 0) {
        *(u16 *)(param_1 + 0x1156) = 0;
      }
    }
    ((u64(*)(s64, u8))ext::FUN_180404670)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 1);
  }
  uVar3 = (u32)(*(u32 *)(param_1 + 0x1014) & 0x1f);
  if (uVar3 != 10) {
    if (uVar3 != 0x10) goto LAB_1803c4aec;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180413b60)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8))));
    if (xo_AL != '\0') goto LAB_1803c4aec;
  }
  *(u16 *)(param_1 + 0x1156) = 0x1c3;
LAB_1803c4aec:
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
  *(u32 *)(param_1 + 0xd8c) = 4;
  d2_lbe_bit<2>((u8 *)&local_58, (u64)(0x61));
  d2_lbe_and<2>((u8 *)&local_68, ((u8 *)ext::DAT_180b6b0d0), &local_58);
  bVar2 = (bool)(d2_lbv_bool((u8 *)&local_68));
  if (bVar2) {
    *(u32 *)(param_1 + 0xe34) = 0x5401;
  }
  if (((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) ||
     (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) != 0 && (uVar3 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar3 != 10))
      && (uVar3 != 0x10)))) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  if (0x1c2 < *(short *)(param_1 + 0x1156)) {
    ((u64(*)(s64))ext::FUN_1803cf200)((s64)(param_1));
    return;
  }
  if ((*(u8 *)(param_1 + 0xf90) & 0x10) != 0) {
    uVar6 = (u32)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(u32 *)(param_1 + 0xf8c))));
    uVar4 = (u64)(((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)((uVar6)), (float)(*(u32 *)(param_1 + 0xb4)), (float)(uVar6), 0.6981316804885864f));
    if ((int)uVar4 != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x301;
      *(u16 *)(param_1 + 0x1145) = 0x101;
      *(u8 *)(param_1 + 0x117d) = 0xf;
    }
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(0.0f), (float)(5.0f), (float)(*(float *)(param_1 + 0xe48) * 3.0f + 25.0f), (float)(1.0f));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_68), (u64)(local_28), (u64)((u8 *)(param_1 + 0x50))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar5));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(5.0f), (float)(0.0f), (float)(1.0f));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_58), (u64)(local_28), (u64)((u8 *)(param_1 + 0x50))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar5));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  local_res8[0] = 0;
  ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_38), (u64)(&local_58), (u64)(&local_68), 0x20000, (u32 *)(local_res8), 0);
  if ((local_res8[0] & 0x10) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    *(u8 *)(param_1 + 0x1145) = 1;
    *(u8 *)(param_1 + 0x117d) = 0xf;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  uVar4 = (u64)(((u64(*)(s64, u64))ext::FUN_180169700)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(&local_48)));
  if (((int)uVar4 != 0) &&
     (pfVar1 = (float *)(*(s64 *)(param_1 + 0xa8) + 4),
     *pfVar1 <= local_48.y && local_48.y != *pfVar1)) {
    *(u32 *)(param_1 + 0xe34) = 0x5801;
  }
  if ((*(u32 *)(param_1 + 0xe58) & 0x4000) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    *(u8 *)(param_1 + 0x1145) = 1;
    *(u8 *)(param_1 + 0x117d) = 0xf;
  }
  return;
}

