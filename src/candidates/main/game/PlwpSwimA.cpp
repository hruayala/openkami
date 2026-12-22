// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/PlwpSwimA.cpp. Not built.

// NONMATCHING: d2auto draft, register allocation (96 vs 110 instructions)
// CANDIDATE: MAIN 0x1803c41f0
extern "C" void FUN_1803c41f0(s64 param_1)
{
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  float *pfVar1;
  char xo_AL;
  bool bVar2;
  u32 uVar3;
  u64 uVar4;
  u8 local_res8;
  u8 *const local_38 = (u8 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  __declspec(align(16)) u8 local_18[4];
  float local_14;
  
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
    if (uVar3 != 0x10) goto LAB_1803c42a7;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180413b60)((s64)((s64)(*(u8 **)ext::DAT_1807a90b8))));
    if (xo_AL != '\0') goto LAB_1803c42a7;
  }
  *(u16 *)(param_1 + 0x1156) = 0x1c3;
LAB_1803c42a7:
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
  *(u32 *)(param_1 + 0xd8c) = 4;
  if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
    *(u32 *)(param_1 + 0xe34) = 0x3c01;
  }
  d2_lbe_bit<2>(local_38, (u64)(0x61));
  d2_lbe_and<1>(local_28, ((u8 *)ext::DAT_180b6b0d0), local_38);
  local_20 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_30);
  bVar2 = (bool)(d2_lbv_bool((u8 *)local_28));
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
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  uVar4 = (u64)(((u64(*)(s64, u64))ext::FUN_180169700)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_18)));
  if (((int)uVar4 != 0) &&
     (pfVar1 = (float *)(*(s64 *)(param_1 + 0xa8) + 4),
     *pfVar1 <= local_14 && local_14 != *pfVar1)) {
    *(u32 *)(param_1 + 0xe34) = 0x5801;
  }
  return;
}

