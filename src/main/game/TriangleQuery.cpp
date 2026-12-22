#include "game/TriangleQuery.h"
#include <stddef.h>

using wk::math::sVec;
using wk::math::cVec;

static_assert(offsetof(UnkTriangleQuery, closest) == 0x50, "closest point");
static_assert(offsetof(UnkTriangleQuery, point) == 0x60, "query point");
static_assert(offsetof(UnkTriangleQuery, distanceSquared) == 0x80, "query distance");
static_assert(offsetof(UnkTriangleQuery, radius) == 0x84, "query radius");

extern const sVec g_unk_1807AA0B0;
extern const sVec g_unk_1807AA0C0;
int FUN_180463560(UnkTriangleQuery* work, const sVec* triangle, const sVec* plane,
                  const sVec* point, sVec (*output)[3]);

void FUN_180466fa0(UnkTriangleQuery* work, const sVec* triangle);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804670e0(UnkTriangleQuery* work, const sVec* triangle);  // lifted (src/main/lifted); hand-written: src/candidates/main
