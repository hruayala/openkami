// ut52: sinking/rising platform driven by a partner object (0x18021d4d0..0x18021dfd0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "hx/GXPacket.h"
#include "wk/mem/Heap.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut52) == 0x10A0, "ut52 size");

// FUNCTION: MAIN 0x18021d4d0
ut52::ut52()
{
    m_partner = NULL;
    m_atariData = NULL;
}

// FUNCTION: MAIN 0x18021d510
ut52::~ut52()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x18021d560 ??_Gut52@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021d5d0
unsigned char ut52::init() { return loadModelWithAtari(&m_atariData, -1, 0x412); }

// FUNCTION: MAIN 0x18021d5f0
void ut52::vf08()
{
    if (FlagCheck(226))
        m_flags |= 2;
    else
        m_flags &= ~2u;
    if ((!FlagCheck(8) && !FlagCheck(9) && !FlagCheck(17)) || (g_unk_180B205C0[0x560] & 2)) {
        if (m_state > 1) {
            if (m_state == 4)
                vf10();
        } else {
            update();
        }
        updateBones();
    }
    const int* index = g_unk_18079E308;
    __int64 count = 4;
    do {
        cParts* bone = getBone(*index);
        bone->m_rot.y = g_unk_180B66390.y;
        FUN_1801bd200(&bone->m_world, bone->m_worldPos);
        FUN_1801bd250(&bone->m_world, &bone->m_world, &bone->m_rot, 4);
        index++;
    } while (--count != 0);
    m_partner = NULL;
}

// FUNCTION: MAIN 0x18021d700
void ut52::vf09()
{
    m_soundTimer = 0;
    m_soundOn = 0;
    m_topY = m_worldPos->y;
    m_bottomY = m_worldPos->y;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    setFlag20000000(1);
    patchVertices();
}

// Moves the z of four vertices of the first mesh of models 2 and 3.
// FUNCTION: MAIN 0x18021dd90
void ut52::patchVertices()
{
    int index = 0;
    for (cModelRecord* record = m_models; record != NULL; record = record->next, index++) {
        if (index != 2 && index != 3)
            continue;
        int count = record->md.meshCount();
        if (record->md.type() <= 1)
            continue;
        int mesh = 0;
        cModelMeshInfo* info = record->meshes;
        do {
            void* vertices;
            unsigned short* indices;
            if (!hx::GetGlobalGxPacket().lockModelVertexBuffer(record->vertexBuffer, record->indexBuffer, &vertices,
                                                               &indices))
                return;
            vertices = (char*)vertices + (__int64)info->vertexStart * 0x30;
            if (index == 2) {
                if (mesh == 0) {
                    ((float*)vertices)[36 * 12 + 2] = -93.86255f;
                    ((float*)vertices)[37 * 12 + 2] = -96.53813f;
                    ((float*)vertices)[38 * 12 + 2] = -93.86255f;
                    ((float*)vertices)[39 * 12 + 2] = -96.53813f;
                }
            } else if (index == 3 && mesh == 0) {
                ((float*)vertices)[0 * 12 + 2] = 77.788414f;
                ((float*)vertices)[1 * 12 + 2] = 85.032234f;
                ((float*)vertices)[2 * 12 + 2] = 77.788414f;
                ((float*)vertices)[3 * 12 + 2] = 85.032234f;
            }
            hx::GetGlobalGxPacket().unlockModelVertexBuffer(record->vertexBuffer, record->indexBuffer);
            info++;
            mesh++;
        } while (--count != 0);
    }
}

// FUNCTION: MAIN 0x18021df20
void ut52::scrollUvs()
{
    if (m_scroll == 0.0f)
        return;
#if defined(OPENKAMI_F6) || defined(__clang__)
    float s = *(volatile float*)ext::DAT_180b6ac38;
    float d = s == 1.0f ? m_scroll : m_scroll * s;
    cModelRecord* record = getModel(1);
    record->scrollU += d;
    if (record->scrollU > 1.0f)
        record->scrollU -= 1.0f;
    else if (record->scrollU < 0.0f)
        record->scrollU += 1.0f;
    record = getModel(0);
    record->scrollU -= d;
    if (record->scrollU > 1.0f)
        record->scrollU -= 1.0f;
    else if (record->scrollU < 0.0f)
        record->scrollU += 1.0f;
#else
    cModelRecord* record = getModel(1);
    record->scrollU += m_scroll;
    if (record->scrollU > 1.0f)
        record->scrollU -= 1.0f;
    else if (record->scrollU < 0.0f)
        record->scrollU += 1.0f;
    record = getModel(0);
    record->scrollU -= m_scroll;
    if (record->scrollU > 1.0f)
        record->scrollU -= 1.0f;
    else if (record->scrollU < 0.0f)
        record->scrollU += 1.0f;
#endif
}
