// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/SubScrDrop.cpp. Not built.

// NONMATCHING: instruction order (55 vs 55 instructions)
// CANDIDATE: MAIN 0x180415b30
extern "C" void FUN_180415b30(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  float fVar3;
#ifdef OPENKAMI_F6
  const float s = F6Step();
#endif

  if ((((*(s64 *)(param_1 + 8) != 0) && (*(s64 *)(param_1 + 0x10) != 0)) &&
      (*(s64 *)(param_1 + 0x18) != 0)) &&
     (((*(s64 *)(param_1 + 0x20) != 0 && (*(s64 *)(param_1 + 0x30) != 0)) &&
      (*(s64 *)(param_1 + 0x28) != 0)))) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 8) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x20) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x30) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x28) + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  // F6: Euler with the step, v += 6 s; p += 2 v s; the bounce and stop are in the same units
  fVar3 = (float)(*(float *)(param_1 + 0x90) + F6(6.0f * s, 6.0f));
  *(float *)(param_1 + 0x90) = fVar3;
  fVar2 = (float)(F6(fVar3 * s, fVar3) + *(float *)(param_1 + 0x8c) + F6(fVar3 * s, fVar3));
  *(float *)(param_1 + 0x8c) = fVar2;
  if (0.0f < fVar2) {
    *(u32 *)(param_1 + 0x8c) = 0;
    *(float *)(param_1 + 0x90) = fVar3 * -0.43f;
    if (ABS(fVar3 * -0.43f) < 3.0f) {
      *(u64 *)(param_1 + 0x8c) = 0;
      (*(u8*)ext::DAT_180b6ac45) = 1;
      D2_LOCK_OR((*(u32*)ext::DAT_180b6acc4), 0x2000000);
      *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
      *(u16 *)(param_1 + 0x9a) = 0;
    }
  }
  return;
}

