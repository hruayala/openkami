// Object capsule collisions, 0x1804643b0..0x180465790 and 0x180467480..0x180467890.
#include "game/ObjCollision.h"
#include "game/SceneObjList.h"
#include "game/GameFlags.h"
#include <math.h>

using wk::math::cVec;
using wk::math::cMatrix;
using wk::math::sVec;

// A second object vector used by the point-versus-capsule query.
struct UnkObjList {
    cObj** begin;
    cObj** end;
};
extern UnkObjList* g_unk_1809C6DB0;

static cObj*& collisionPartner(cObj* obj)
{
    return *(cObj**)((unsigned char*)obj + 0xF70);
}

// Clamp the second capsule's center along the combined vertical segment.
static void capsuleHeight(cVec& other, const cVec& center, float otherHeight, float ownHeight)
{
    float top = center.y + otherHeight + ownHeight;
    if (other.y < top && center.y - (otherHeight + ownHeight) < other.y)
        other.y = center.y;
    if (top < other.y)
        other.y -= otherHeight + ownHeight;
    if (other.y < center.y - (otherHeight + ownHeight))
        other.y = other.y + otherHeight + ownHeight;
}

static bool capsuleOverlap(const cVec& center, const cVec& other, float radius)
{
    float limit = radius + 0.1f;
    return other.y <= limit + center.y && center.y - limit <= other.y &&
           other.x <= limit + center.x && center.x - limit <= other.x &&
           other.z <= limit + center.z && center.z - limit <= other.z &&
           (center.y - other.y) * (center.y - other.y) +
           (center.x - other.x) * (center.x - other.x) +
           (center.z - other.z) * (center.z - other.z) < radius * radius;
}

static void displaceHorizontal(cObj* obj, const cVec& center, const cVec& other, float radius)
{
    sVec storage;
    cVec& delta = (cVec&)storage;
    cVec::Subtract(delta, center, other);
    delta.w = 1.0f;
    float horizontalRadius = sqrtf(radius * radius - delta.y * delta.y);
    delta.y = 0.0f;
    cVec::Normalize4(delta, delta);
    cVec::Scale(delta, delta, horizontalRadius);
    delta.z = (delta.z + other.z) - center.z;
    delta.x = (delta.x + other.x) - center.x;
    obj->m_worldPos->x += delta.x;
    obj->m_worldPos->z += delta.z;
}

static void displaceOther(cObj* obj, const cVec& center, const cVec& other, float radius, bool vertical)
{
    sVec storage;
    cVec& delta = (cVec&)storage;
    cVec::Subtract(delta, center, other);
    cVec::Normalize4(delta, delta);
    cVec::Scale(delta, delta, radius);
    if (vertical)
        delta.y = (delta.y + other.y) - center.y;
    delta.x = (delta.x + other.x) - center.x;
    delta.z = (delta.z + other.z) - center.z;
    obj->m_worldPos->x -= delta.x;
    if (vertical && (obj->m_E58 & 0x8000) == 0)
        obj->m_worldPos->y -= delta.y;
    obj->m_worldPos->z -= delta.z;
}

int FUN_180464fe0(cObj* obj);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1804643b0(cObj* obj);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_180464a80(cVec* point, float radius, int horizontal, void*, float searchRadius, int testOnly);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_180467480(cObj* obj);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: register allocation, loop branches and temporary stack slots differ.
// FUNCTION: MAIN 0x180467480
int FUN_180467480(cObj* obj)
{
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
            if (target == obj || (flags & 0x12) != 0 || (flags & 0x20100) == 0 ||
                (flags & 0xE0000000) != 0)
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
                if (capsuleOverlap(center, other, radius))
                    return 1;
            }
        }
        own = own->m_next;
    } while (own != NULL);
    return 0;
}
