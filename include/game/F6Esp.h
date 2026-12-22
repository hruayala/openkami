// F6 one-frame effect helpers: shared between EspStep.cpp, espEmitter, esp12/14/16, and any 30 Hz-gated
// FUN_1801989f0 spawner. Keeps EspOneFrame and all callers using the exact same <= 2 predicate so no one-frame
// (or two-frame) effect ever flickers behind a 30 Hz gate or an unmatched emitter period at 60 Hz.
#pragma once

namespace ext {
extern unsigned char DAT_180799b50[];
void FUN_18019a120();
}

// A burst of two-frame particles: the EST record's window (+0xc0 start, +0xc2 end) is one frame long and the frame
// limit is 2. One spawn of particles that live two 30 Hz frames, so emitter and particles both keep to the 30 Hz
// instants. Counting every tick would spawn twice, with an overlap of double brightness. (With limit 1, two spawns
// of one tick each are exactly the original's one frame, so those stay on every tick.)
static inline bool F6EstRecIsTwoFrameBurst(const unsigned char *rec, short lim)
{
  short start = *(const short *)(rec + 0xc0);
  short end = *(const short *)(rec + 0xc2);
  return lim == 2 && end >= 1 && end - start == 1;
}

// Same predicate as EspStep.cpp: an effect whose lifetime (+0x262) is in 1..2, or whose slot-9 limit (+0x266) is in
// 1..2 AND actually expires ((flags +0x150 & 0x1000) == 0 — bit 12 means hold/loop forever, never expires), ages on
// every 60 Hz tick.
static inline bool F6EspObjOneFrame(unsigned long long self)
{
  unsigned short life = *(const unsigned short *)(self + 0x262);
  short limit = *(const short *)(self + 0x266);
  unsigned int flags = *(const unsigned int *)(self + 0x150);
  if (life != 0 && life <= 2)
    return true;
  if ((flags & 0x1000u) != 0 || limit <= 0 || limit > 2)
    return false;
  const unsigned char *rec = *(const unsigned char *const *)(self + 0x138);   // the EST record it was made from
  return rec == 0 || !F6EstRecIsTwoFrameBurst(rec, limit);
}

// One 0x2f0-byte EST record is a 1..2-frame expiring effect iff lim (+0x0c) is in 1..2 and rec+4 bit 26
// (copied to espBase +0x150 bit 12 = no-expire/loop) is clear, and it is no two-frame burst.
static inline bool F6EstRecIsOneFrame(const unsigned char *rec)
{
  short lim = *(const short *)(rec + 0x0c);
  unsigned int f1 = *(const unsigned int *)(rec + 0x04);
  return ((f1 >> 26) & 1u) == 0 && lim > 0 && lim <= 2 && !F6EstRecIsTwoFrameBurst(rec, lim);
}

// Inspect the loaded EST block for (bank, id) via FUN_18019a120(&DAT_180799b50, bank, id).
// Each EST record is 0x2f0 bytes (FUN_180198d80 / FUN_18019d0f0).
static inline bool F6EstBlockHasOneFrame(const unsigned char *est)
{
  if (!est)
    return false;
  if (*(const unsigned int *)est != 0x00545345u)   // "EST\0"
    return false;
  unsigned int nrec = *(const unsigned int *)(est + 4);
  if (nrec > 256u)
    nrec = 256u;
  const unsigned char *rec = est + 0x10;
  for (unsigned int i = 0; i < nrec; ++i, rec += 0x2f0) {
    if (F6EstRecIsOneFrame(rec))
      return true;
  }
  return false;
}

// True iff the EST block has at least one record and EVERY record is a 1..2-frame expiring effect.
// Used by 30 Hz-gated FUN_1801989f0 spawners so mixed ESTs containing multi-frame glow records are never double-spawned.
static inline bool F6EstBlockAllOneFrame(const unsigned char *est)
{
  if (!est)
    return false;
  if (*(const unsigned int *)est != 0x00545345u)   // "EST\0"
    return false;
  unsigned int nrec = *(const unsigned int *)(est + 4);
  if (nrec == 0u)
    return false;
  if (nrec > 256u)
    nrec = 256u;
  const unsigned char *rec = est + 0x10;
  for (unsigned int i = 0; i < nrec; ++i, rec += 0x2f0) {
    if (!F6EstRecIsOneFrame(rec))
      return false;
  }
  return true;
}

static inline bool F6EstHasOneFrame(unsigned int bank, int id)
{
  const unsigned char *est =
      (const unsigned char *)((unsigned long long (*)(void *, int, int))ext::FUN_18019a120)(
          ext::DAT_180799b50, (int)bank, id);
  return F6EstBlockHasOneFrame(est);
}

static inline bool F6EstAllOneFrame(unsigned int bank, int id)
{
  const unsigned char *est =
      (const unsigned char *)((unsigned long long (*)(void *, int, int))ext::FUN_18019a120)(
          ext::DAT_180799b50, (int)bank, id);
  return F6EstBlockAllOneFrame(est);
}

// Check whether an esp12 instance's configured child EST consists solely of 1..2-frame expiring records.
static inline bool F6Esp12ChildOneFrame(unsigned long long self)
{
  if (*(const unsigned char *)(self + 0x2e1) != 0) {
    unsigned int bank = *(const unsigned int *)(self + 0x2c8);
    int id = (int)*(const unsigned int *)(self + 0x2cc) + 1;
    if (F6EstAllOneFrame(bank, id))
      return true;
  }
  unsigned int bank = *(const unsigned int *)(self + 0x2c0);
  if (bank == 0xffffffffu) {
    if (*(const unsigned int *)(self + 0x2c4) == 0)
      return false;
    return F6EstAllOneFrame((unsigned int)(int)*(const short *)(self + 0x268),
                            (int)*(const unsigned short *)(self + 0x26a));
  }
  return F6EstAllOneFrame(bank, (int)*(const unsigned int *)(self + 0x2c4) + 1);
}
