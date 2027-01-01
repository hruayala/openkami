// F6: the place of an effect sprite in a depth list (FUN_1803e54e0) above 30 Hz.
//
// The original sorts effect sprites by whole units of depth, and within a unit the sprite that comes later is drawn
// first. The sprites of a fire are fractions of a unit apart, so while the camera moves they keep falling into
// different units and swap places: the fire flickers, twice as often at 60 Hz as in the original. Here the units stay,
// and within a unit the sprites are sorted by their exact depth. At 30 Hz the original's order is kept.
#pragma once
#include "game/F6Clock.h"

namespace ext { extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6ac20[]; void FUN_1803e54e0(); }

static inline float F6EspW(float x, float y, float z)
{
  const float *m = (const float *)ext::DAT_180b661e0;   // world to screen
  return m[3] * x + m[7] * y + m[11] * z + m[15];
}

// The flames of a torch stand above each other at nearly one depth, and which of them is nearest changes with every nod
// of the camera. Sprites of one owner in a narrow column therefore all take the depth of one fixed point. A sprite that is
// pulled keeps its distance to that point: the face in a thought bubble lies 0.1 before the cloud, also when they move.
struct F6EspColumn { u64 owner; float x, y, z; u32 tick; };
static F6EspColumn f6EspColumns[64];
static u32 f6EspColumnNext;
static bool F6EspColumnDepth(u64 owner, float x, float y, float z, float &depth)
{
  const u32 now = *(u32 *)ext::DAT_180b6ac20;
  F6EspColumn *c = 0;
  for (u32 i = 0; i < 64 && c == 0; ++i)
    if (f6EspColumns[i].owner == owner)
      c = &f6EspColumns[i];
  if (c != 0) {
    const float dx = x - c->x, dy = y - c->y, dz = z - c->z;
    if (!(dx * dx + dz * dz <= 64.0f && dy >= -32.0f && dy <= 32.0f)) {
      if (now - c->tick <= 1)
        return false;   // the column is still there, this sprite is not part of it
      c->x = x; c->y = y; c->z = z;   // the owner has moved
    }
  }
  else {
    c = &f6EspColumns[f6EspColumnNext++ & 63];
    c->owner = owner; c->x = x; c->y = y; c->z = z;
  }
  c->tick = now;
  depth = F6EspW(c->x, c->y, c->z);
  return true;
}

// The exact depth behind `slot` (= whole units + 50, FUN_1801902c0 and FUN_18018fc60); false if the slot is no depth
static bool F6EspDepth(u64 esp, int slot, float &depth)
{
  if (slot <= 1 || slot >= 0x3fc || (M32(esp + 0xb0) & 1) == 0 || (M8(esp + 0x153) & 1) == 0)
    return false;   // at an end of the list, world matrix not up to date, or a fixed place
  const float x0 = *(float *)(esp + 0x100), y0 = *(float *)(esp + 0x104), z0 = *(float *)(esp + 0x108);
  float x = x0, y = y0, z = z0;
  const float pull = *(float *)(esp + 0x278);   // drawn nearer (< 0) or farther than it is
  if (pull != 0.0f) {
    const float *eye = (const float *)ext::DAT_180b66380;
    const float dx = x - eye[0], dy = y - eye[1], dz = z - eye[2];
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
    if (!(length > 0.0f))
      return false;
    const float k = pull / length;
    x += dx * k; y += dy * k; z += dz * k;
  }
  depth = F6EspW(x, y, z);
  if (!(depth > 0.0f && depth < 1000.0f))
    return false;
  const int off = (int)depth + 0x32 - slot;
  if (off < -1 || off > 1)
    return false;
  const u64 owner = M64(esp + 0x140);
  float column;
  if (owner != 0 && F6EspColumnDepth(owner, x0, y0, z0, column)) {
    if (pull != 0.0f)
      column += depth - F6EspW(x0, y0, z0);
    if (column > 1.0f && column < 970.0f)
      depth = column;
  }
  return true;
}

// FUN_1803e54e0 (renderer, node, list, slot) for the sprite `esp`. The lists chain the nodes of a slot over +0x40 and
// draw the first one first. A node's +0x24 is free (every new node is cleared); here it holds the exact depth.
static void F6EspInsert(u64 esp, u64 renderer, u64 node, int list, int slot)
{
  float depth;
  if ((list != 4 && (list <= 10 || list >= 15)) || !F6EspDepth(esp, slot, depth)) {
    ((void (*)(u64, u64, int, int))ext::FUN_1803e54e0)(renderer, node, list, slot);
    return;
  }
  slot = (int)depth + 0x32;
  ((void (*)(u64, u64, int, int))ext::FUN_1803e54e0)(renderer, node, list, slot);
  *(float *)(node + 0x24) = depth;
  // the node is the first of its slot now: move it behind the sprites that are farther away
  const u64 table = M64(renderer + 600 + (u64)list * 8), first = M64(table) + (u64)M32(table + 0x14) * 8;
  u64 before = 0;
  for (u64 n = M64(node + 0x40); n != 0 && *(float *)(n + 0x24) > depth; n = M64(n + 0x40))
    before = n;
  if (before != 0) {
    M64(first) = M64(node + 0x40);
    M64(node + 0x40) = M64(before + 0x40);
    M64(before + 0x40) = node;
  }
}
