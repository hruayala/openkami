// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ObjCollision.cpp. Not built.

// NONMATCHING: helper calls, stack frame, register allocation and branch layout differ.
// CANDIDATE: MAIN 0x180464fe0
int FUN_180464fe0(cObj* obj)
{
    obj->m_E58 &= 0xF0FFF7ED;
    cObj* last = NULL;
    cObj* priority = NULL;
    int hit = 0;
    if ((obj->m_E58 & 1) != 0 || (obj->m_flags & 0x100) == 0)
        return 0;
    cObjAtari* own = obj->m_atari;
    if (own == NULL)
        return 0;
    cMatrix world;
    FUN_1801bce70(&world, obj->m_worldPos, &obj->m_rot, &obj->m_scale, obj->m_rotOrder);
    do {
        float ownRadius = (float)own->m_r;
        cVec center((float)own->m_x, (float)own->m_y, (float)own->m_z, 1.0f);
        if (own->m_bone == 0xFF)
            center = center * world;
        else
            center = center * obj->getBone(own->m_bone)->m_world;
        float ownHeight = (float)own->m_height;
        for (cObj** it = g_unk_1809C6C18->m_begin; it != g_unk_1809C6C18->m_end; ++it) {
            cObj* target = *it;
            unsigned int flags = target->m_flags;
            if (target == obj || (flags & 2) != 0 ||
                ((flags & 0x10) != 0 && FlagCheck(226)) ||
                (flags & 0x20100) == 0 || (flags & 0xE0000000) != 0)
                continue;
            target->m_E58 &= ~4u;
            cObjAtari* volume = (*it)->m_atari;
            if (((*it)->m_E58 & 1) != 0)
                continue;
            for (; volume != NULL; volume = volume->m_next) {
                if ((volume->m_flags & 1) == 0 || (volume->m_flags & 8) != 0)
                    continue;
                float radius = (float)volume->m_r;
                cVec other((float)volume->m_x, (float)volume->m_y, (float)volume->m_z, 1.0f);
                if (volume->m_bone == 0xFF)
                    other = other * (*it)->m_world;
                else
                    other = other * (*it)->getBone(volume->m_bone)->m_world;
                capsuleHeight(other, center, (float)volume->m_height, ownHeight);
                radius += ownRadius;
                if (!capsuleOverlap(center, other, radius))
                    continue;
                if (((*it)->m_E58 & 0x40) == 0) {
                    if ((obj->m_E58 & 0x20008) == 0)
                        displaceHorizontal(obj, center, other, radius);
                    if ((obj->m_E58 & 0x20000) != 0)
                        displaceOther(*it, center, other, radius, false);
                } else {
                    displaceOther(*it, center, other, radius, true);
                }
                hit = 1;
                (*it)->m_E58 |= 4;
                obj->m_E58 |= 2;
                (*it)->m_E58 |= 2;
                last = *it;
                collisionPartner(last) = obj;
                if ((int)obj->m_E58 < 0) {
                    last->m_E58 |= 0x8000000;
                    priority = last;
                    collisionPartner(last) = obj;
                    obj->m_E58 |= 0x10;
                }
                if ((obj->m_E58 & 0x40000000) != 0) {
                    last->m_E58 |= 0x4000000;
                    collisionPartner(last) = obj;
                    priority = *it;
                    obj->m_E58 |= 0x10;
                }
                if ((obj->m_E58 & 0x20000000) != 0 && ((*it)->m_E58 & 0x20) == 0) {
                    last->m_E58 |= 0x2000000;
                    priority = last;
                    collisionPartner(last) = obj;
                    if (((*it)->m_E58 & 0x400) == 0)
                        obj->m_E58 |= 0x10;
                    else
                        obj->m_E58 |= 0x800;
                }
            }
        }
        own = own->m_next;
    } while (own != NULL);
    if (priority != NULL)
        last = priority;
    obj->m_E58 &= 0x0FFFFFFF;
    collisionPartner(obj) = last;
    return hit;
}

// NONMATCHING: stack frame, register allocation and collision-query loop layout differ.
// CANDIDATE: MAIN 0x180464a80
int FUN_180464a80(cVec* point, float radius, int horizontal, void*, float searchRadius, int testOnly)
{
    float maxX = point->x + searchRadius;
    float minX = point->x - searchRadius;
    float maxY = point->y + (searchRadius + 100.0f);
    float minY = point->y - (searchRadius + 100.0f);
    float maxZ = point->z + searchRadius;
    float minZ = point->z - searchRadius;
    cObj** it = g_unk_1809C6DB0->begin;
    unsigned __int64 begin = (unsigned __int64)it;
    unsigned __int64 end = (unsigned __int64)g_unk_1809C6DB0->end;
    unsigned __int64 count = (end - begin + 7) >> 3;
    if (end < begin)
        count = 0;
    int hit = 0;
    for (unsigned __int64 i = 0; i != count; ++i, ++it) {
        cObj* obj = *it;
        if ((obj->m_objFlags & 0xF0) == 0 || (obj->m_flags & 0xE0000100) != 0x100)
            continue;
        const cVec* pos = obj->m_worldPos;
        if (!(pos->x <= maxX && minX <= pos->x && pos->z <= maxZ && minZ <= pos->z &&
              pos->y <= maxY && minY <= pos->y) || (obj->m_E58 & 1) != 0)
            continue;
        for (cObjAtari* volume = obj->m_atari; volume != NULL; volume = volume->m_next) {
            float volumeRadius = (float)volume->m_r;
            cVec center((float)volume->m_x, (float)volume->m_y, (float)volume->m_z, 1.0f);
            if (volume->m_bone == 0xFF)
                center = center * obj->m_world;
            else
                center = center * obj->getBone(volume->m_bone)->m_world;
            float height = (float)volume->m_height;
            if (center.y < point->y + height && point->y - height < center.y)
                center.y = point->y;
            if (point->y + height < center.y)
                center.y -= height;
            if (center.y < point->y - height)
                center.y += height;
            float combined = radius + volumeRadius;
            float limit = combined + 0.1f;
            if (!(center.y <= limit + point->y && point->y - limit <= center.y &&
                  center.x <= limit + point->x && point->x - limit <= center.x &&
                  center.z <= limit + point->z && point->z - limit <= center.z &&
                  (point->x - center.x) * (point->x - center.x) +
                  (point->y - center.y) * (point->y - center.y) +
                  (point->z - center.z) * (point->z - center.z) < combined * combined))
                continue;
            if (testOnly == 0) {
                sVec storage;
                cVec& delta = (cVec&)storage;
                cVec::Subtract(delta, *point, center);
                if (horizontal != 0) {
                    delta.w = 1.0f;
                    float projected = sqrtf(combined * combined - delta.y * delta.y);
                    delta.iy = testOnly;
                    cVec::Normalize4(delta, delta);
                    cVec::Scale(delta, delta, projected);
                    delta.x = (delta.x + center.x) - point->x;
                    delta.z = (delta.z + center.z) - point->z;
                    point->x += delta.x;
                    point->z += delta.z;
                } else {
                    cVec::Normalize4(delta, delta);
                    cVec::Scale(delta, delta, combined);
                    delta.x = (delta.x + center.x) - point->x;
                    delta.y = (delta.y + center.y) - point->y;
                    delta.z = (delta.z + center.z) - point->z;
                    point->x += delta.x;
                    point->y += delta.y;
                    point->z += delta.z;
                }
            }
            hit = 1;
        }
    }
    return hit;
}

// NONMATCHING: helper calls, stack frame, register allocation and branch layout differ.
// CANDIDATE: MAIN 0x1804643b0
int FUN_1804643b0(cObj* obj)
{
    bool debug = obj->getE88() == 0x100;
    obj->m_E58 &= 0xF0FFFFED;
    cObj* last = NULL;
    cObj* priority = NULL;
    int hit = 0;
    if ((obj->m_E58 & 1) != 0 || (obj->m_flags & 0x100) == 0)
        return 0;
    cObjAtari* own = obj->m_atari;
    if (own == NULL)
        return 0;
    cMatrix world;
    FUN_1801bce70(&world, obj->m_worldPos, &obj->m_rot, &obj->m_scale, obj->m_rotOrder);
    do {
        float ownRadius = (float)own->m_r;
        cVec center((float)own->m_x, (float)own->m_y, (float)own->m_z, 1.0f);
        if (own->m_bone == 0xFF)
            center = center * world;
        else
            center = center * obj->getBone(own->m_bone)->m_world;
        float ownHeight = (float)own->m_height;
        if (debug)
            own->View(obj, 0, 0x80FFFFFF);
        for (cObj** it = g_unk_1809C6C18->m_begin; it != g_unk_1809C6C18->m_end; ++it) {
            cObj* target = *it;
            if (target == obj || (target->m_flags & 0x12) != 0 ||
                (target->m_flags & 0xE0000100) != 0x100 || (target->m_E58 & 1) != 0)
                continue;
            for (cObjAtari* volume = target->m_atari; volume != NULL; volume = volume->m_next) {
                if (debug)
                    volume->View(*it, 0, 0x80FFFFFF);
                if ((volume->m_flags & 1) == 0 || (volume->m_flags & 8) != 0)
                    continue;
                float radius = (float)volume->m_r;
                cVec other((float)volume->m_x, (float)volume->m_y, (float)volume->m_z, 1.0f);
                if (volume->m_bone == 0xFF)
                    other = other * (*it)->m_world;
                else
                    other = other * (*it)->getBone(volume->m_bone)->m_world;
                capsuleHeight(other, center, (float)volume->m_height, ownHeight);
                radius += ownRadius;
                if (!capsuleOverlap(center, other, radius))
                    continue;
                if ((obj->m_E58 & 0x20008) == 0)
                    displaceHorizontal(obj, center, other, radius);
                if ((obj->m_E58 & 0x20000) != 0)
                    displaceOther(*it, center, other, radius, false);
                obj->m_E58 |= 2;
                hit = 1;
                (*it)->m_E58 |= 2;
                last = *it;
                collisionPartner(last) = obj;
                if ((int)obj->m_E58 < 0) {
                    last->m_E58 |= 0x8000000;
                    priority = last;
                    collisionPartner(last) = obj;
                    obj->m_E58 |= 0x10;
                }
                if ((obj->m_E58 & 0x40000000) != 0) {
                    last->m_E58 |= 0x4000000;
                    priority = last;
                    collisionPartner(last) = obj;
                    obj->m_E58 |= 0x10;
                }
                if ((obj->m_E58 & 0x20000000) != 0 && ((*it)->m_E58 & 0x20) == 0) {
                    last->m_E58 |= 0x2000000;
                    priority = last;
                    collisionPartner(last) = obj;
                    obj->m_E58 |= 0x10;
                }
            }
        }
        own = own->m_next;
    } while (own != NULL);
    if (priority != NULL)
        last = priority;
    obj->m_E58 &= 0x0FFFFFFF;
    collisionPartner(obj) = last;
    return hit;
}

