#pragma once
#include "game/EnemyGroupManager.h"

struct GroupResource {
    int id, padding;
    const int* dependencies;
};
struct ObjectList {
    void** begin;
    void** end;
};
