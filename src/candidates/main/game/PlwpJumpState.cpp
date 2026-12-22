// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/PlwpJumpState.cpp. Not built.

// NONMATCHING: hand-written from Ghidra; pad tests written as bit tests (the original calls the imported
// LargeBitElement<JOY_ACTIDX,1> And constructor), register allocation and block layout differ
// CANDIDATE: MAIN 0x1803b3ff0
extern "C" void FUN_1803b3ff0(s64 param_1)
{
  bool bVar2;
  bool bVar11;
  u8 bVar6;
  u32 uVar7;
  int iVar10;
  s64 lVar8;
  float fVar12;
  float fVar13;
  float fVar14;
  float uVar15;
  u32 local_res8 = 0;
#ifdef OPENKAMI_F6
  const float s = F6Step();
#endif

  uVar7 = PJ_FIELD(u32, 0x10e0);
  PJ_FIELD(u32, 0x10e0) = uVar7 | 0x4000000;
  fVar12 = PJ_RATE(DAT_1807a8240);
  PJ_FIELD(u16, 0x101a) = PJ_FIELD(u16, 0x101a) | 1;
  PJ_FIELD(u32, 0x10e0) = uVar7 | 0x4000004;
  PJ_FIELD(float, 0xb8) = fVar12 * PJ_FIELD(float, 0xb8);
  if ((PJ_FIELD(char, 0x1145) == '\n') && ((char)((u64(*)(s64))ext::FUN_1803ce820)(param_1) != '\0')) {
    ((void(*)(u64, int))ext::FUN_180404670)(*(u64 *)ext::DAT_1807a9040, 1);
    ((void(*)(s64))ext::FUN_1803cd950)(param_1);
  }
  switch (PJ_FIELD(u8, 0xe36)) {
  case 0:
    break;
  case 1:
    goto caseD_1;
  case 2: {
    PJ_FIELD(u16, 0xe3c) = 0;
    if (PJ_FIELD(short, 0xe40) != 0) {
      PJ_FIELD(float, 0xe48) = PJ_FIELD(float, 0xe18);
      if (PJ_FIELD(float, 0xe18) < PJ_F(DAT_180b6ac38) * 5.0f) {
        PJ_FIELD(float, 0xe48) = PJ_F(DAT_180b6ac38) * 5.0f;
      }
      if ((*(u8 *)ext::DAT_180b664dc & 1) == 0) {
        PJ_FIELD(float, 0xb4) = PjApproachYaw(PJ_F(DAT_180b6b134), PJ_FIELD(float, 0xb4), 1.0f);
      }
    }
    PJ_FIELD(u32, 0xe30) = PJ_FIELD(u32, 0xe30) & 0xfffffffd;
    PJ_FIELD(u16, 0xe40) = 0;
    fVar12 = PJ_FIELD(float, 0xe14) / 0.7f + 1.0f;
    if (PJ_FIELD(short, 0xe3e) == 1) {
      fVar12 = 1.0f / (fVar12 / 15.5f);
      PJ_FIELD(float, 0x10e4) = fVar12;
      lVar8 = PjMotion(param_1, 0xb0);
      iVar10 = 0;
    }
    else if (PJ_FIELD(short, 0xe3e) != 2) {
      fVar12 = 1.0f / (fVar12 / 17.0f);
      PJ_FIELD(float, 0x10e4) = fVar12;
      lVar8 = PjMotion(param_1, 200);
      iVar10 = 0;
    }
    else {
      iVar10 = 2;
      fVar12 = 1.0f / (fVar12 / 15.5f);
      PJ_FIELD(float, 0x10e4) = fVar12;
      lVar8 = PjMotion(param_1, 0x2b0);
    }
    PjPlay(param_1, lVar8, iVar10, fVar12);
    if (PJ_FIELD(char, 0x1145) == '\x1e') {
      PJ_FIELD(float, 0xe54) = PJ_FIELD(float, 0xe14) + PJ_FIELD(float, 0xe54);
    }
    else {
      PJ_FIELD(float, 0xe54) = PJ_FIELD(float, 0xe14);
    }
    PJ_FIELD(u8, 0xe36) = 3;
    if (*(float *)(PJ_FIELD(s64, 0xa8) + 4) <= PJ_FIELD(float, 0xe50) + 5.0f) {
      ((void(*)(s64, u8, char))ext::FUN_1803adc00)(param_1, 7, -1);
    }
    PJ_FIELD(u16, 0xe3c) = 5;
    PJ_FIELD(u8, 0xe76) = 5;
  }
  case 3:
    ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
    if (PJ_FIELD(float, 0xe54) <= 0.0f) {
      PJ_FIELD(u8, 0xe36) = 4;
    }
    if (PJ_FIELD(short, 0xe3c) == 0) {
      PJ_FIELD(u64, 0x11d8) = PJ_FIELD(u64, 0x11d8) | 0x200000000;
      if (PjCanAirJump(param_1) && PjJumpTrig() && (PJ_FIELD(u8, 0x1145) < 2)) {
        PjAirJump(param_1);
      }
      if ((PJ_FIELD(u8, 0xd40) & 8) == 0) {
      wall_probe:
        if (PjJumpTrig()) {
          PjWallProbe(param_1, &local_res8);
          if (PjWallFlag(local_res8)) {
            uVar7 = PJ_FIELD(u32, 0x10e0) & 0xfffffdff;
            bVar11 = (local_res8 & 8) == 0;
            goto wall_kick;
          }
        }
      }
      else {
        if (PjWallFlag(PJ_FIELD(u32, 0xf90))) {
          if (!PjJumpTrig()) goto no_wall;
        wall_contact:
          uVar7 = PJ_FIELD(u32, 0x10e0) & 0xfffffdff;
          bVar11 = (PJ_FIELD(u8, 0xf90) & 8) == 0;
        wall_kick:
          PJ_FIELD(u32, 0xe34) = 0x5301;
          PJ_FIELD(u32, 0x10e0) = uVar7;
          if (!bVar11) {
            PJ_FIELD(u32, 0x10e0) = uVar7 | 0x200;
          }
          goto caseD_default;
        }
      no_wall:
        if ((PJ_FIELD(u8, 0xd40) & 8) == 0) goto wall_probe;
      }
      if ((((PJ_FIELD(u8, 0xd40) & 8) == 0) && PjJumpTrig()) && (PJ_FIELD(u8, 0x1145) < 2) &&
          (((u8)local_res8 & 0xc0) == 0x80)) {
        PJ_FIELD(u32, 0xe34) = 0x301;
        PJ_FIELD(u32, 0x10e0) = PJ_FIELD(u32, 0x10e0) | 0x800;
        PJ_FIELD(u8, 0x1145) = PJ_FIELD(u8, 0x1145) + 1;
      }
    }
    // F6: the hold boost lasts 5 30 Hz frames (the counter counts 30 Hz instants)
    if ((PJ_FIELD(short, 0xe3c) != 0) &&
        (F6(F6Tick30() ? (PJ_FIELD(short, 0xe3c) = PJ_FIELD(short, 0xe3c) + -1) : 0, PJ_FIELD(short, 0xe3c) = PJ_FIELD(short, 0xe3c) + -1),
         PjJumpHold())) {
      fVar12 = PJ_F(DAT_180b6ac38) * 0.5f + PJ_FIELD(float, 0xe54);
      PJ_FIELD(float, 0xe54) = fVar12;
      if (PJ_FIELD(short, 0xe3e) == 0) {
        fVar13 = 17.0f - PJ_FIELD(float, 0xf48);
      }
      else {
        fVar13 = 15.5f - PJ_FIELD(float, 0xf48);
      }
      PJ_FIELD(float, 0x10e4) = 1.0f / ((fVar12 / 0.7f + 1.0f) / fVar13);
      PJ_FIELD(float, 0xf54) = PJ_FIELD(float, 0x10e4);
    }
    goto caseD_default;
  case 4:
    PJ_FIELD(u8, 0xe36) = 5;
    if (PJ_FIELD(short, 0xe3e) == 1) {
      lVar8 = PjMotion(param_1, 0xb8);
    }
    else if (PJ_FIELD(short, 0xe3e) == 2) {
      lVar8 = PjMotion(param_1, 0x2b8);
    }
    else {
      lVar8 = PjMotion(param_1, 0xd0);
    }
    PjPlay(param_1, lVar8, 3, PJ_FIELD(float, 0x10e4));
  case 5:
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      PJ_FIELD(u8, 0xe36) = 6;
    }
    PJ_FIELD(u64, 0x11d8) = PJ_FIELD(u64, 0x11d8) | 0x200000000;
    uVar7 = PJ_FIELD(u32, 0xd40) & 8;
    if (PjCanAirJump(param_1) && PjJumpTrig() && (PJ_FIELD(u8, 0x1145) < 2)) {
      PjAirJump(param_1);
    }
    if ((uVar7 != 0) && PjWallFlag(PJ_FIELD(u32, 0xf90)) && PjJumpTrig()) goto wall_contact;
    if (((PJ_FIELD(u8, 0xd40) & 8) != 0) || !PjJumpTrig()) {
    land_check:
      if (*(float *)(PJ_FIELD(s64, 0xa8) + 4) - 0.7f <= PJ_FIELD(float, 0xe50)) {
        PJ_FIELD(u8, 0xe36) = 8;
        ((void(*)(s64))ext::FUN_1803ae050)(param_1);
      }
      goto caseD_default;
    }
    PjWallProbe(param_1, &local_res8);
    if (!PjWallFlag(local_res8)) goto land_check;
  probe_kick:
    uVar7 = PJ_FIELD(u32, 0x10e0) & 0xfffffdff;
    bVar11 = (local_res8 & 8) == 0;
    goto wall_kick;
  case 6:
    PjPlay(param_1, PjMotion(param_1, 0xf8), 0x10, PJ_FIELD(float, 0x10e4));
  case 7:
    ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
    PJ_FIELD(u64, 0x11d8) = PJ_FIELD(u64, 0x11d8) | 0x200000000;
    uVar7 = PJ_FIELD(u32, 0xd40) & 8;
    if (PjCanAirJump(param_1) && PjJumpTrig() && (PJ_FIELD(u8, 0x1145) < 2)) {
      PjAirJump(param_1);
    }
    if ((uVar7 == 0) || !PjWallFlag(PJ_FIELD(u32, 0xf90)) || !PjJumpTrig()) {
      if (((PJ_FIELD(u8, 0xd40) & 8) == 0) && PjJumpTrig()) {
        PjWallProbe(param_1, &local_res8);
        if (PjWallFlag(local_res8)) goto probe_kick;
      }
      if (((PJ_FIELD(u8, 0xd40) & 8) == 0) && PjJumpTrig() && (PJ_FIELD(u8, 0x1145) < 2) &&
          (((u8)local_res8 & 0xc0) == 0x80)) {
        PJ_FIELD(u32, 0xe34) = 0x301;
        PJ_FIELD(u32, 0x10e0) = PJ_FIELD(u32, 0x10e0) | 0x800;
        PJ_FIELD(u8, 0x1145) = PJ_FIELD(u8, 0x1145) + 1;
      }
      goto land_check;
    }
    goto wall_contact;
  case 8: {
    u32 *tbl = *(u32 **)(param_1 + 0xe80);
    PJ_FIELD(u16, 0x1145) = 0;
    PJ_FIELD(u8, 0xe36) = 9;
    u64 uVar9 = (u64)tbl[*tbl];
    if (PJ_FIELD(s64, 0xf38) == *(s64 *)(uVar9 + 0xf8 + (s64)tbl) + (s64)tbl) {
      lVar8 = *(s64 *)(uVar9 + 0x100 + (s64)tbl);
    }
    else {
      lVar8 = *(s64 *)(uVar9 + 0xd8 + (s64)tbl);
    }
    PjPlay(param_1, (s64)tbl + lVar8, 0, 1.0f);
    if ((*(u32 *)ext::DAT_180b6b2a0 >> 0x19 & 1) == 0) {
      PjRumble(0x1000000, 2);
      PjRumble(0x2640000, 10);
      ((void(*)(s64, u8, char))ext::FUN_1803adc00)(param_1, 8, -1);
    }
    ((void(*)(u16, u32, s64))ext::FUN_1802db8c0)(4, PJ_FIELD(u32, 0x1014) & 0x1f, param_1);
    PJ_FIELD(u8, 0xe76) = 5;
    if ((PJ_FIELD(u8, 0x1014) & 0x1f) == 8) {
      wk::math::cVec v(0.0f, 0.0f, PJ_FIELD(float, 0xe48), 1.0f);
      wk::math::cVec rot(0.0f, PJ_FIELD(float, 0xb4), 0.0f, 1.0f);
      __declspec(align(16)) u8 m[0x40];
      ((void(*)(void *, wk::math::cVec *, u8))ext::FUN_1801bcfa0)(m, &rot, 4);
      wk::math::cMatrix::Apply(v, *(wk::math::cMatrix *)m, v);
      PJ_FIELD(float, 0x10a0) = v.x;
      PJ_FIELD(float, 0x10a8) = v.z;
      PJ_FIELD(u32, 0xe48) = 0;
    }
  }
  case 9:
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      PJ_FIELD(u32, 0xe34) = 1;
      ((void(*)(s64))ext::FUN_1803cfd70)(param_1);
      if ((*(char *)ext::DAT_180b6b129 != '\0') || (*(char *)ext::DAT_180b6b128 != '\0')) {
        PJ_FIELD(u32, 0xe34) = 0x101;
        ((void(*)(s64))ext::FUN_1803aed60)(param_1);
        if (*(int *)ext::DAT_1807a8354 < PJ_FIELD(short, 0x1174)) {
          PJ_FIELD(u8, 0x1171) = 2;
          PJ_FIELD(u32, 0xe34) = 0x50201;
          PJ_FIELD(short, 0xe3c) = (short)*(u16 *)ext::DAT_1807a8354 + 0x96;
          PjPlay(param_1, PjMotion(param_1, 0x70), 5, 1.0f);
          ((void(*)(s64, u8, char))ext::FUN_1803adc00)(param_1, 4, -1);
          if (*(int *)ext::DAT_1807a8354 + 0x96 < (int)PJ_FIELD(short, 0x1174)) {
            PJ_FIELD(u8, 0xe36) = 9;
            PJ_FIELD(short, 0x1174) = PJ_FIELD(short, 0xe3c) + 1;
          }
          goto caseD_default;
        }
      }
    }
    if (((PJ_FIELD(u32, 0x1014) & 0x200) == 0) && PjJumpTrig()) {
      PJ_FIELD(u32, 0xe34) = 0x301;
      PJ_FIELD(u8, 0x1145) = 1;
    }
  default:
    goto caseD_default;
  }
  // case 0: start a jump
  ((u64(*)(s64, int, int))ext::FUN_180198670)(param_1, 0x46, 0);
  PJ_FIELD(u16, 0x11ed) = 0;
  PJ_FIELD(u16, 0xe3e) = 0;
  PJ_FIELD(float, 0xe10) = 1.0f;
  if ((PJ_FIELD(float, 0xe48) < 3.5f) && (fVar12 = PJ_FIELD(float, 0x10dc), fVar12 < 0.0f)) {
    fVar13 = fVar12 * 8.0f + PJ_FIELD(float, 0xe48);
    PJ_FIELD(float, 0xe48) = fVar13;
    if (fVar13 < 0.0f) {
      PJ_FIELD(float, 0xe48) = 0.0f;
    }
    fVar12 = 1.0f - fVar12 / -1.3962634f;
    PJ_FIELD(float, 0xe10) = fVar12;
    if (fVar12 < 0.0f) {
      PJ_FIELD(float, 0xe10) = 0.0f;
    }
    if ('\x01' < PJ_FIELD(char, 0x1171)) {
      PJ_FIELD(float, 0xe10) = 1.0f;
    }
  }
  if (2.0f <= PJ_FIELD(float, 0xe48)) {
    PjPlay(param_1, PjMotion(param_1, 0xc0), 1, 2.0f);
    PJ_FIELD(u32, 0xe14) = 0x40accccc;   // 5.4
  }
  else {
    PjPlay(param_1, PjMotion(param_1, 0xa8), 1, 2.0f);
    PJ_FIELD(u32, 0xe14) = 0x40866666;   // 4.2
    PJ_FIELD(u16, 0xe3e) = 1;
  }
  bVar6 = PJ_FIELD(u8, 0x1145);
  PJ_FIELD(u16, 0xe3c) = 10;
  PJ_FIELD(u16, 0xe40) = 0;
  if (bVar6 == 10) {
    PJ_FIELD(float, 0xe14) = 2.8f;
  }
  if ((bVar6 < 0x1f) && ((0x40000403U >> (bVar6 & 0x1f) & 1) != 0)) {
    PjRumble(0x1000000, 1);
    PjRumble(0x23c0000, 2);
    if ((PJ_FIELD(u8, 0x1014) & 0x1f) == 8) {
      PJ_FIELD(float, 0xe48) = PJ_FIELD(float, 0xe48) * 0.5f;
    }
  }
  else {
    // the second jump (in the air)
    PjPlay(param_1, PjMotion(param_1, 0x2a8), 1, 1.0f);
    PJ_FIELD(u32, 0xe14) = 0x40866667;   // 4.2
    PJ_FIELD(u16, 0xe3e) = 2;
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x14, param_1, 0, 10, -1);
    if (((*(u32 *)ext::DAT_180b6b2b8 >> 10 & 1) == 0) || ((PJ_FIELD(u8, 0x10e0) & 0x10) != 0) ||
        ((*(u32 *)ext::DAT_180b6b2b8 >> 5 & 1) != 0)) {
      bVar11 = true;
      if (PJ_FIELD(char, 0x1145) == '\x14') {
        bVar11 = false;
      }
    }
    else {
      bVar11 = false;
      if (((PJ_FIELD(u8, 0xd40) & 8) != 0) && ((PJ_FIELD(u8, 0xf90) & 0x40) == 0)) {
        bVar11 = true;
      }
    }
    bVar2 = false;
    if (PJ_FIELD(char, 0x1145) != '\n') {
      bVar2 = bVar11;
    }
    if (bVar2) {
      // wall jump: turn to the wall normal and kick off it
      PjPlay(param_1, PjMotion(param_1, 0x2c0), 1, 1.0f);
      PJ_FIELD(float, 0xb4) = ((float(*)(float))ext::FUN_18013f2e0)(PJ_FIELD(float, 0xf8c));
      PJ_FIELD(u16, 0xe40) = 1;
      fVar12 = F6(1.0f, PJ_F(DAT_180b6ac38));   // F6: e14 is in 30 Hz units (AC38 * 5 halved the kick at 60 Hz)
      PJ_FIELD(u32, 0xe30) = PJ_FIELD(u32, 0xe30) | 2;
      PJ_FIELD(u16, 0xe3c) = 5;
      PJ_FIELD(u32, 0xe54) = 0;
      PJ_FIELD(u32, 0xe18) = PJ_FIELD(u32, 0xe48);
      PJ_FIELD(float, 0xe14) = fVar12 * 5.0f;
      PJ_FIELD(float, 0xe48) = PJ_F(DAT_180b6ac38) * 0.0f;
      PjRumble(0x1000000, 2);
      PjRumble(0x25a0000, 10);
      ((void(*)(int))ext::FUN_180170650)(0x17);
      PlEvent(param_1, 0x24);
      ((void(*)(s64, u8, char))ext::FUN_1803adc00)(param_1, 9, -1);
    }
    else {
      ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x14, param_1, 0, 10, -1);
    }
  }
  if ((PJ_FIELD(short, 0xe40) == 0) && ((*(char *)ext::DAT_180b6b129 != '\0') || (*(char *)ext::DAT_180b6b128 != '\0')) &&
      ((*(u8 *)ext::DAT_180b664dc & 1) == 0)) {
    PJ_FIELD(float, 0xb4) = PjApproachYaw(PJ_F(DAT_180b6b134), PJ_FIELD(float, 0xb4), 1.0f);
  }
  PJ_FIELD(u8, 0xe36) = 1;
  PlEvent(param_1, 0x18);
  PJ_FIELD(u8, 0xe76) = 0xf;
caseD_1:
  if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
    PJ_FIELD(u8, 0xe36) = 2;
    PJ_FIELD(u8, 0xe76) = 10;
  }
  if (PJ_FIELD(char, 0x117d) == '\0') {
    if ((PJ_FIELD(short, 0xe3c) != 0) && PjJumpHold()) {
      fVar12 = PJ_F(DAT_180b6ac38) * 0.9f;
      if (PJ_FIELD(short, 0x11e6) == 0) {
        if (PJ_FIELD(short, 0xe40) == 0) {
          if (PJ_FIELD(u8, 0x1145) < 2) {
            fVar12 = fVar12 * 1.4f;
          }
        }
        else {
          fVar12 = fVar12 * 0.8f;
        }
      }
      else {
        fVar12 = fVar12 * 0.5f;
      }
      PJ_FIELD(float, 0xe14) = fVar12 + PJ_FIELD(float, 0xe14);
    }
  }
  else {
    fVar12 = PJ_F(DAT_180b6ac38) * 0.9f * 1.4f;
    PJ_FIELD(float, 0xe14) = fVar12 + PJ_FIELD(float, 0xe14);
  }
  // F6: the launch boost lasts 10 (wall jump 5) 30 Hz frames
  if ((PJ_FIELD(short, 0xe3c) != 0) && F6(F6Tick30(), true)) {
    PJ_FIELD(short, 0xe3c) = PJ_FIELD(short, 0xe3c) + -1;
  }
caseD_default:
  if (PJ_FIELD(char, 0x1178) == '\0') {
    fVar12 = ((float(*)(float))ext::FUN_18065d72a)((float)(s64)(u32)((int)*(s8 *)ext::DAT_180b6b128 * (int)*(s8 *)ext::DAT_180b6b128 +
                                                                      (int)*(s8 *)ext::DAT_180b6b129 * (int)*(s8 *)ext::DAT_180b6b129));
    uVar15 = PJ_FIELD(float, 0xb4);
    fVar13 = ((float(*)(float))ext::FUN_18013f2e0)(uVar15);
    fVar14 = ((float(*)(float))ext::FUN_18013f2e0)(PJ_F(DAT_180b6b134));
    fVar13 = ((float(*)(float))ext::FUN_18013f2e0)(fVar13 - fVar14);
    fVar13 = fVar13 * 1.7f;
    if (fVar13 < 0.0f) {
      fVar13 = fVar13 * -1.0f;
    }
    fVar12 = fVar12 * ((3.1415927f - fVar13) / 3.1415927f);
    if (PJ_FIELD(float, 0xe48) < 3.0f) {
      fVar13 = fVar12 * 0.00390625f * PJ_F(DAT_180b6ac38) * PJ_FIELD(float, 0xe10) + PJ_FIELD(float, 0xe48);
      PJ_FIELD(float, 0xe48) = fVar13;
      PJ_FIELD(float, 0xe48) = fVar13 * PJ_RATE(DAT_1807a81b8);
    }
    if (fVar12 < 10.0f) {
      PJ_FIELD(float, 0xe48) = PJ_RATE(DAT_1807a81b8) * PJ_FIELD(float, 0xe48);
    }
    if ((PJ_FIELD(short, 0xe40) == 0) && ((*(char *)ext::DAT_180b6b129 != '\0') || (*(char *)ext::DAT_180b6b128 != '\0')) &&
        ((PJ_FIELD(u8, 0x10e0) & 0x80) == 0) && ((*(u8 *)ext::DAT_180b664dc & 1) == 0)) {
      PJ_FIELD(float, 0xb4) = PjApproachYaw(PJ_F(DAT_180b6b134), uVar15, PJ_RATE(DAT_1807a82c0) - 1.0f);
    }
  }
  if ((PJ_FIELD(u8, 0xf90) & 0x80) != 0) {
    float wall = ((float(*)(float))ext::FUN_18013f2e0)(PJ_FIELD(float, 0xf8c));
    if (((int(*)(s64, float, float, float))ext::FUN_1802dae60)(PJ_FIELD(s64, 0xa8), PJ_FIELD(float, 0xb4), wall, 0.698131680f) != 0) {
      PJ_FIELD(float, 0xe48) = PJ_FIELD(float, 0xe48) * 0.1f;
    }
  }
  if ((PJ_FIELD(u32, 0xe58) & 0x4000) != 0) {
    PJ_FIELD(float, 0xe48) = PJ_FIELD(float, 0xe48) * 0.1f;
  }
  if (PJ_FIELD(short, 0x11e6) != 0) {
    PJ_FIELD(float, 0xe48) = PJ_FIELD(float, 0xe48) * 0.5f;
  }
  if ((PJ_FIELD(u8, 0x1014) & 0x1f) == 8) {
    if (5 < (u8)(PJ_FIELD(char, 0xe36) - 2U)) {
      **(float **)(param_1 + 0xa8) = PJ_FIELD(float, 0x10a0) + **(float **)(param_1 + 0xa8);
      *(float *)(PJ_FIELD(s64, 0xa8) + 8) = PJ_FIELD(float, 0x10a8) + *(float *)(PJ_FIELD(s64, 0xa8) + 8);
    }
    PJ_FIELD(float, 0x10a0) = PJ_FIELD(float, 0x10a0) * 0.98f;
    PJ_FIELD(float, 0x10a8) = PJ_FIELD(float, 0x10a8) * 0.98f;
    if ((*(u32 *)ext::DAT_180b6b2ac >> 0x1e & 1) != 0) {
      PJ_FIELD(u32, 0x10a0) = 0;
      PJ_FIELD(u32, 0x10a8) = 0;
    }
  }
  if (PJ_FIELD(short, 0xe40) == 0) {
    ((void(*)(s64, float, float))ext::FUN_1802da460)(param_1, PJ_FIELD(float, 0xe48), PJ_FIELD(float, 0xb4));
  }
}

