// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/PlwpMoveState.cpp. Not built.

// NONMATCHING: register allocation and block layout (795 vs 792 instructions); calls, constants and fields checked
// CANDIDATE: MAIN 0x1803b2cf0
extern "C" void FUN_1803b2cf0(s64 param_1)
{
  u32 uVar5;
  float fVar8;
  float fVar9;
  short sVar4;
#ifdef OPENKAMI_F6
  const float s = F6Step();
  *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) / s;   // F6: per frame -> 30 Hz units
#endif

  *(u16 *)(param_1 + 0x1156) = 0;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0: {
    ((u64(*)(s64, int, int))ext::FUN_180198670)(param_1, 0x46, 0);
    u32 *tbl = *(u32 **)(param_1 + 0xe80);
    s64 lVar1;
    if (*(char *)ext::DAT_1809c7ce9 == '\0') {
      lVar1 = *(s64 *)((u64)tbl[*tbl] + 0x68 + (s64)tbl);
    }
    else {
      lVar1 = *(s64 *)((u64)tbl[*tbl] + 0xa0 + (s64)tbl);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)(param_1, (s64)tbl + lVar1, 0, 5, 1.0f, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    PlStepCue(param_1);
    uVar5 = *(u32 *)(param_1 + 0x1014) & 0x1f;
    if (uVar5 != 8) {
      if (*(float *)(param_1 + 0xe48) < PL_F(DAT_1807a8344)) {
        *(float *)(param_1 + 0xe48) = PL_F(DAT_1807a8344) - PL_F(DAT_1809c872c) * *(float *)(param_1 + 0x10dc);
      }
      if (uVar5 != 8) {
        wk::math::cVec local_a8(0.0f, 0.0f, F6(*(float *)(param_1 + 0xe48) * s, *(float *)(param_1 + 0xe48)), 1.0f);   // F6: velocity seed per frame
        wk::math::cVec local_b8(*(float *)(param_1 + 0x10dc), *(float *)(param_1 + 0xb4), 0.0f, 1.0f);
        __declspec(align(16)) u8 local_98[0x40];
        ((void(*)(void *, wk::math::cVec *, u8))ext::FUN_1801bcfa0)(local_98, &local_b8, 4);
        wk::math::cMatrix::Apply(*(wk::math::cVec *)(param_1 + 0x10a0), *(wk::math::cMatrix *)local_98, local_a8);
      }
    }
    *(u32 *)(param_1 + 0x10e0) &= 0xfffffffe;
    ((u64(*)(int))ext::FUN_180170600)(4);
    *(u32 *)(param_1 + 0xe30) &= 0xfffffffd;
    *(u32 *)(param_1 + 0xd40) |= 0x100;
    *(u32 *)(param_1 + 0xe14) = *(u32 *)(param_1 + 0xb4);
    *(u16 *)(param_1 + 0x1146) = 0;
    *(u16 *)(param_1 + 0x1156) = 0;
  }
  case 1:
    *(u8 *)(param_1 + 0x1171) = 1;
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      PlStepCue(param_1);
      PlEffect(param_1, 1, '\f');
    }
    if ((char)((u64(*)(s64, float))ext::FUN_18020f270)(param_1, 6.0f) != '\0') {
      PlEffect(param_1, 1, '\x19');
    }
    if ((char)((u64(*)(s64, float))ext::FUN_18020f270)(param_1, 8.0f) != '\0') {
      PlEffect(param_1, 1, '\x15');
    }
    if ((char)((u64(*)(s64, float))ext::FUN_18020f270)(param_1, 10.0f) != '\0') {
      PlEffect(param_1, 1, '\x11');
    }
    if ((5.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) < *(float *)(param_1 + 0xf54) + 5.0f)) {
      PlStepCue(param_1);
    }
    fVar9 = F6(PL_F(DAT_1807a8148) * s, PL_F(DAT_1807a8148)) + *(float *)(param_1 + 0xe48);   // F6: x += v * s
    *(float *)(param_1 + 0xe48) = fVar9;
    fVar8 = PL_F(DAT_1807a8338);
    if (*(float *)(param_1 + 0xb0) < 0.0f) {
      fVar8 = PL_F(DAT_1807a814c);
    }
    *(float *)(param_1 + 0xe48) = F6(fVar8 * *(float *)(param_1 + 0x10dc) * s, fVar8 * *(float *)(param_1 + 0x10dc)) + fVar9;
    if ((*(u8 *)(param_1 + 0x10e0) & 0x80) == 0) {
      if (PlTurned(param_1, 0.052359879f) == 0) {
        *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.999f, s), 0.999f);   // F6: x *= k^s
      }
      if (PlTurned(param_1, 0.104719758f) == 0) {
        *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.99f, s), 0.99f);   // F6: x *= k^s
      }
      if (PlTurned(param_1, 0.157079637f) == 0) {
        *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.99f, s), 0.99f);   // F6: x *= k^s
      }
      if (PlTurned(param_1, 0.52359879f) == 0) {
        *(u16 *)(param_1 + 0x1174) = 0;
        *(u8 *)(param_1 + 0xe36) = 6;
        *(u32 *)(param_1 + 0xe18) = 0;
        *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.94f, s), 0.94f);   // F6: x *= k^s
      }
    }
    if ((*(u8 *)(param_1 + 0x1014) & 0x1f) == 0xf) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.94f, s), 0.94f);   // F6: x *= k^s
    }
    if (*(short *)(param_1 + 0x11e6) != 0) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.9f, s), 0.9f);   // F6: x *= k^s
    }
    fVar8 = (PL_F(DAT_1807a833c) - *(float *)(param_1 + 0xe48) * PL_F(DAT_1807a8340)) * *(float *)(param_1 + 0xe48);
#ifdef OPENKAMI_F6
    if (s != 1.0f)   // F6: drag x' = f(x) as x += (f(x) - x) * s
      fVar8 = (fVar8 - *(float *)(param_1 + 0xe48)) * s + *(float *)(param_1 + 0xe48);
#endif
    *(float *)(param_1 + 0xe48) = fVar8;
    if (fVar8 <= PL_F(DAT_1807a8350)) {
      *(u16 *)(param_1 + 0x1174) = 0;
    }
    else {
#ifdef OPENKAMI_F6
      sVar4 = *(short *)(param_1 + 0x1174);
      if (F6Tick30()) {   // F6: the walk -> dash counter counts 30 Hz frames
        sVar4 = sVar4 + 1;
        sVar4 = sVar4 + (short)(int)((fVar8 - PL_F(DAT_1807a8350)) / PL_F(DAT_1807a8360));
        *(short *)(param_1 + 0x1174) = sVar4;
      }
#else
      sVar4 = *(short *)(param_1 + 0x1174) + 1;
      *(short *)(param_1 + 0x1174) = sVar4;
      sVar4 = sVar4 + (short)(int)((fVar8 - PL_F(DAT_1807a8350)) / PL_F(DAT_1807a8360));
      *(short *)(param_1 + 0x1174) = sVar4;
#endif
      if ((*(int *)ext::DAT_1807a8354 < sVar4) && ((*(u8 *)(param_1 + 0x10e0) & 0x10) == 0)) {
        *(u8 *)(param_1 + 0x1171) = 2;
        *(u8 *)(param_1 + 0xe36) = 4;
      }
    }
    fVar9 = PL_F(DAT_1809c8730) * *(float *)(param_1 + 0x10dc) + PL_F(DAT_1807a8358);
    if (fVar9 < fVar8) {
      *(float *)(param_1 + 0xe48) = F6(F6Approach(fVar8, fVar9, PL_F(DAT_1807a835c), s), (fVar9 - fVar8) * PL_F(DAT_1807a835c) + fVar8);
    }
    if ((*(int *)ext::DAT_1807a8354 / 2 < (int)*(short *)(param_1 + 0x1174)) && F6(F6Every(7), (*(u32 *)ext::DAT_180b6ac20 & 7) == 0)) {   // F6: every 8 30 Hz frames
      PlEffect(param_1, 2, -1);
    }
    fVar8 = *(float *)(param_1 + 0xe48) / 3.9f;
    *(float *)(param_1 + 0xf54) = fVar8;
    if (fVar8 < 0.5f) {
      *(float *)(param_1 + 0xf54) = 0.5f;
    }
    break;
  case 2:
    PlAnim(param_1, 0x78, 5, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 3;
    *(u16 *)(param_1 + 0x1174) = 0;
  case 3:
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      ((void(*)(s64))ext::FUN_1803cfd70)(param_1);
    }
    if ((*(u8 *)(param_1 + 0x1014) & 0x1f) == 8) {
      fVar8 = *(float *)(param_1 + 0xe48) * F6(F6Pow(0.94f, s), 0.94f);   // F6: x *= k^s
    }
    else {
      fVar8 = PL_RATE(DAT_1807a81b8) * *(float *)(param_1 + 0xe48);
    }
    *(float *)(param_1 + 0xe48) = fVar8;
    if ((*(u32 *)ext::DAT_180b6b2ac >> 0x1e & 1) != 0) {
      *(float *)(param_1 + 0xe48) = fVar8 * F6(F6Pow(0.4f, s), 0.4f);   // F6: x *= k^s
    }
    if (0x383f < (int)*(s8 *)ext::DAT_180b6b128 * (int)*(s8 *)ext::DAT_180b6b128 +
                 (int)*(s8 *)ext::DAT_180b6b129 * (int)*(s8 *)ext::DAT_180b6b129) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    break;
  case 4:
    PlAnim(param_1, 0x70, 5, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 5;
    if ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0) {
      *(u8 *)(param_1 + 0xe36) = 0;
      ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
      break;
    }
    PlStepCue(param_1);
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x29, param_1, 0, 10, -1);
    *(short *)(param_1 + 0x1174) = (short)*(u16 *)ext::DAT_1807a8354 + 1;
    *(short *)(param_1 + 0xe3c) = (short)*(u16 *)ext::DAT_1807a8354 + 0x96;
  case 5:
    *(u8 *)(param_1 + 0x1171) = 3;
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      PlStepCue(param_1);
    }
    if ((5.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) < *(float *)(param_1 + 0xf54) + 5.0f)) {
      PlStepCue(param_1);
    }
    fVar8 = 5.4f;
    if ((*(u8 *)(param_1 + 0x1014) & 0x1f) == 0xf) {
      fVar8 = 2.7f;
    }
    if (*(short *)(param_1 + 0x11e6) != 0) {
      fVar8 = 1.0f;
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    fVar9 = *(float *)(param_1 + 0xb0);
    if (0.0f <= fVar9) {
      fVar9 = fVar9 * 1.3f;
    }
    else {
      fVar9 = fVar9 * 1.1f;
    }
    *(float *)(param_1 + 0xe48) = F6(F6Approach(*(float *)(param_1 + 0xe48), fVar9 + fVar8, 0.1f, s),
                                     ((fVar9 + fVar8) - *(float *)(param_1 + 0xe48)) * 0.1f + *(float *)(param_1 + 0xe48));
    if (PlTurned(param_1, 0.610865235f) == 0) {
      *(u8 *)(param_1 + 0xe36) = 6;
      *(u16 *)(param_1 + 0x1174) = 0;
      *(u32 *)(param_1 + 0xe18) = 0;
    }
    sVar4 = *(short *)(param_1 + 0x1174) + F6((F6Tick30() ? 1 : 0), 1);   // F6: the dash length counts 30 Hz frames
    *(short *)(param_1 + 0x1174) = sVar4;
    if (*(short *)(param_1 + 0xe3c) < sVar4) {
      *(u8 *)(param_1 + 0xe36) = 8;
    }
    fVar8 = *(float *)(param_1 + 0xe48) / 5.4f;
    *(float *)(param_1 + 0xf54) = fVar8;
    if (fVar8 < 0.7f) {
      *(float *)(param_1 + 0xf54) = 0.7f;
    }
    if (F6(F6Every(7), (*(u32 *)ext::DAT_180b6ac20 & 7) == 0)) {   // F6: every 8 30 Hz frames
      PlEffect(param_1, 3, -1);
    }
    uVar5 = *(u32 *)ext::DAT_180b6ac20 % (u32)(*(u8 *)ext::DAT_180b6ac44 >> 1);
    if (uVar5 == 0) {
      PlEvent(param_1, (u16)(uVar5 + 0x1c));
    }
    if ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0) {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    break;
  case 6:
    PlAnim(param_1, 0x78, 5, 1.8f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 7;
    if (*(short *)(param_1 + 0x1174) < 100) {
      *(float *)(param_1 + 0xf54) = 2.8f;
    }
    *(u16 *)(param_1 + 0x1174) = 0;
    PlEffect(param_1, 1, -1);
  case 7:
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    *(float *)(param_1 + 0xe48) = PL_RATE(DAT_1807a8198) * *(float *)(param_1 + 0xe48);
    break;
  case 8:
    PlAnim(param_1, 0x70, 5, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 9;
    if ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0) {
      *(u8 *)(param_1 + 0xe36) = 0;
      ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
      break;
    }
    PlStepCue(param_1);
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x2a, param_1, 0, 10, -1);
    *(short *)(param_1 + 0x1174) = *(short *)(param_1 + 0xe3c) + 1;
    PlEvent(param_1, 0x3c);
  case 9:
    *(u8 *)(param_1 + 0x1171) = 3;
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      PlStepCue(param_1);
    }
    if ((5.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0xf48) < *(float *)(param_1 + 0xf54) + 5.0f)) {
      PlStepCue(param_1);
    }
    fVar8 = *(float *)(param_1 + 0xb0);
    if (0.0f <= fVar8) {
      fVar8 = fVar8 * 1.3f;
    }
    else {
      fVar8 = fVar8 * 1.1f;
    }
    fVar8 = fVar8 + F6(1.0f, PL_F(DAT_180b6ac38)) * 6.9f;   // F6: 30 Hz units inside the state (AC38 = 1.0 there)
    if (*(short *)(param_1 + 0x11e6) != 0) {
      fVar8 = 1.0f;
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    *(float *)(param_1 + 0xe48) = F6(F6Approach(*(float *)(param_1 + 0xe48), fVar8, 0.1f, s),
                                     (fVar8 - *(float *)(param_1 + 0xe48)) * 0.1f + *(float *)(param_1 + 0xe48));
    if (PlTurned(param_1, 0.610865235f) == 0) {
      *(u8 *)(param_1 + 0xe36) = 6;
      *(u16 *)(param_1 + 0x1174) = 0;
      *(u32 *)(param_1 + 0xe18) = 0;
    }
    if ((*(u64 *)ext::DAT_180b6ad00 & 0x100000000000000) != 0) {
      *(float *)(param_1 + 0xe48) = 6.9f;
      *(u16 *)(param_1 + 0x1174) = 500;
    }
    fVar8 = *(float *)(param_1 + 0xe48) / 5.4f;
    *(float *)(param_1 + 0xf54) = fVar8;
    if (fVar8 < 0.7f) {
      *(float *)(param_1 + 0xf54) = 0.7f;
    }
    if (F6(F6Every(7), (*(u32 *)ext::DAT_180b6ac20 & 7) == 0)) {   // F6: every 8 30 Hz frames
      PlEffect(param_1, 4, -1);
    }
    uVar5 = *(u32 *)ext::DAT_180b6ac20 % (u32)(*(u8 *)ext::DAT_180b6ac44 >> 1);
    if (uVar5 == 0) {
      PlEvent(param_1, (u16)(uVar5 + 0x1c));
    }
    if ((*(u8 *)(param_1 + 0x10e0) & 0x10) != 0) {
      *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * 0.4f;
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    break;
  default:
    break;
  }
  float yaw = *(float *)(param_1 + 0xb4);
  if ((*(char *)(param_1 + 0x1178) == '\0') &&
      ((*(char *)ext::DAT_180b6b129 != '\0') || (*(char *)ext::DAT_180b6b128 != '\0')) &&
      ((*(u8 *)(param_1 + 0x10e0) & 0x80) == 0) && ((*(u8 *)ext::DAT_180b664dc & 1) == 0)) {
    *(float *)(param_1 + 0xb4) = ((float(*)(float, float, float))ext::FUN_1802da510)(PL_F(DAT_180b6b134), yaw, PL_RATE(DAT_1807a82f8) - 1.0f);
  }
  fVar8 = ((float(*)(float))ext::FUN_18013f2e0)(*(float *)(param_1 + 0xb4));
  fVar9 = ((float(*)(float))ext::FUN_18013f2e0)(yaw);
  fVar8 = ((float(*)(float))ext::FUN_18013f2e0)(fVar8 - fVar9);
  fVar8 = ((float(*)(float, float, float))ext::FUN_1802da510)(fVar8 * -2.0f, *(float *)(param_1 + 0xb8), PL_RATE(DAT_1807a82d0) - 1.0f);
  *(float *)(param_1 + 0xb8) = fVar8;
  if (0.785398185f <= fVar8) {
    *(float *)(param_1 + 0xb8) = 0.785398185f;
  }
  if (*(float *)(param_1 + 0xb8) <= -0.785398185f) {
    *(float *)(param_1 + 0xb8) = -0.785398185f;
  }
  *(u32 *)(param_1 + 0xe14) = *(u32 *)(param_1 + 0xb4);
  if (*(float *)(param_1 + 0xe48) < 0.0f) {
    *(float *)(param_1 + 0xe48) = 0.0f;
  }
#ifdef OPENKAMI_F6
  *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * s;   // F6: back to per frame for the position step
#endif
  ((void(*)(s64))ext::FUN_1803a75c0)(param_1);
  if (((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) ||
      (((*(u32 *)ext::DAT_180b6b2b8 >> 3 & 1) != 0 && (uVar5 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar5 != 10) && (uVar5 != 0x10)) ||
       (3 < *(u8 *)(param_1 + 0xe36)) ||
       (*(float *)(param_1 + 0xe50) < *(float *)(*(s64 *)(param_1 + 0xa8) + 4))) ||
      ((uVar5 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar5 != 2) && (uVar5 != 0xf))) {
    *(u32 *)(param_1 + 0x10b0) = 0;
    *(u32 *)(param_1 + 0x10b8) = 0;
  }
  else {
    wk::math::cVec slope;
    ((void(*)(s64, wk::math::cVec *))ext::FUN_1802de700)(param_1, &slope);
    // F6: slope push v += a * s, x += v * s, v *= 0.9^s
    fVar8 = F6(slope.x * 0.1f * s, slope.x * 0.1f) + *(float *)(param_1 + 0x10b0);
    *(float *)(param_1 + 0x10b8) = F6(slope.z * 0.1f * s, slope.z * 0.1f) + *(float *)(param_1 + 0x10b8);
    *(float *)(param_1 + 0x10b0) = fVar8;
    **(float **)(param_1 + 0xa8) = F6(fVar8 * s, fVar8) + **(float **)(param_1 + 0xa8);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = F6(*(float *)(param_1 + 0x10b8) * s, *(float *)(param_1 + 0x10b8)) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
    *(float *)(param_1 + 0x10b0) = *(float *)(param_1 + 0x10b0) * F6(F6Pow(0.9f, s), 0.9f);
    *(float *)(param_1 + 0x10b8) = *(float *)(param_1 + 0x10b8) * F6(F6Pow(0.9f, s), 0.9f);
  }
}

