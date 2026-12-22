// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ItemRest.cpp. Not built.

// NONMATCHING: hand-written from the d2auto draft (its cVec locals were mis-sized)
// CANDIDATE: MAIN 0x180484d40
extern "C" void FUN_180484d40(s64 *param_1)
{
  char cVar2 = *(char *)((s64)param_1 + 0x1209);
  if (cVar2 == '\0') {
    ((u64(*)(s64))ext::FUN_1804871f0)((s64)param_1);
  }
  else if (cVar2 == '\x01') {
    ((u64(*)(s64))ext::FUN_1804873a0)((s64)param_1);
  }
  else if (((cVar2 == '\x02') || (cVar2 == '\x03')) && (299 < *(u32 *)((s64)param_1 + 0x120c))) {
    *(u8 *)((s64)param_1 + 0x1209) = 0;
  }
  if ((*(u32 *)ext::DAT_180b6b2ac >> 0x1e & 1) == 0) {
    if (*(int *)((s64)param_1 + 0x11fc) != 4) goto done;
    if (((*(u32 *)ext::DAT_180b6b2ac >> 0x1d & 1) == 0) && F6(F6Tick30(), true)) {   // F6: life in 30 Hz frames
      *(int *)((s64)param_1 + 0x120c) = *(int *)((s64)param_1 + 0x120c) + 1;
    }
  }
  if (*(int *)((s64)param_1 + 0x11fc) == 4) {
    wk::math::cVec floor;
    wk::math::cVec hit;
    ((u64(*)(s64 *, wk::math::cVec *, wk::math::cVec *, u32))ext::FUN_18045e610)(param_1, &floor, &hit, 0);
    if (hit.y != 0.0f) {
      *(float *)param_1[0x15] = hit.x;
      *(float *)(param_1[0x15] + 8) = hit.z;
    }
    // F6: gravity per tick g * s^2 for a per-tick speed
    float fVar3 = *(float *)((s64)param_1 + 0xe54) - F6(*(float *)ext::DAT_180b6ac38 * 0.3f * F6Step(), *(float *)ext::DAT_180b6ac38 * 0.3f);
    *(float *)((s64)param_1 + 0xe54) = fVar3;
    *(float *)(param_1[0x15] + 4) = fVar3 + *(float *)(param_1[0x15] + 4);
    ((u64(*)(s64, wk::math::cVec *, wk::math::cVec *, u32, u32))ext::FUN_18045fc40)((s64)param_1, &floor, &hit, 0, 0x20000);
    *(float *)(param_1 + 0x1ca) = floor.y;
    float *y = (float *)(param_1[0x15] + 4);
    if (*y < floor.y) {
      *(float *)(param_1[0x15] + 4) = floor.y;
      *(u32 *)((s64)param_1 + 0xe54) = 0;
    }
    *(u32 *)(param_1 + 0x247) = *(u32 *)((s64)param_1 + 0xb4);
  }
done:
  ((u64(*)(s64))ext::FUN_1804b9c80)((s64)param_1);
}

