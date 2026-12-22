// Provisional layout of the placement entries managed at 0x1809C5250.
#pragma once
#include "wk/Math.h"
#include <cstddef>

struct HumanPlacementManager;
struct HumanPlacement {
    unsigned char id, variant;
    unsigned short flags;
    unsigned int padding04;
    HumanPlacementManager* owner;
    wk::math::cVec position;
    float yaw, distance;
    short kind;
    unsigned short status;
    unsigned int padding2C;
    HumanPlacement* next;
    int state;
    float range;
    unsigned short timer, padding42;
    int resource;
    void* object;
    int handle, extraResource;
    void* extraObject;
    int extraHandle, substate;
    float nearRange;
    unsigned short subTimer, padding6E;
    int subResource, padding74;
    void* subObject;
};
struct HumanPlacementManager {
    HumanPlacement entries[48];
    HumanPlacement* head;
    unsigned int count;
    float range;
    unsigned int idleFrames;
    short retries;
};
static_assert(sizeof(HumanPlacement) == 0x80, "placement stride");
static_assert(offsetof(HumanPlacement, subObject) == 0x78, "placement subobject");
static_assert(offsetof(HumanPlacementManager, count) == 0x1808, "placement count");
