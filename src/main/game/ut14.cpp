// ut14: static collision object and vertex fix (0x1802174a0..0x180217860).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut14) == 0x1080, "ut14 size");

// FUNCTION: MAIN 0x1802174a0
ut14::ut14() { m_atariData = NULL; }

// FUNCTION: MAIN 0x1802174d0
ut14::~ut14()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x180217520 ??_Gut14@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180217660
void ut14::vf08() {}

// FUNCTION: MAIN 0x180217670
void ut14::vf09()
{
    cModelRecord* record = m_models;
    int model = 0;
    while (record) {
        if (model == 2) {
            int count = record->md.meshCount();
            if (record->md.type() <= 1) {
                int mesh = 0;
                cModelMeshInfo* info = record->meshes;
                do {
                    void* vertices;
                    unsigned short* indices;
                    if (!hx::GetGlobalGxPacket().lockModelVertexBuffer(record->vertexBuffer, record->indexBuffer,
                                                                      &vertices, &indices))
                        return;
                    vertices = (char*)vertices + (__int64)info->vertexStart * 0x20;
                    if (mesh == 0) {
                        ((float*)vertices)[1] = -1.9f;
                        ((float*)vertices)[2] = 1210.0f;
                        ((float*)vertices)[9] = -1.9f;
                        ((float*)vertices)[10] = 1210.0f;
                        ((float*)vertices)[81] = -1.9f;
                        ((float*)vertices)[82] = 1210.0f;
                        ((float*)vertices)[89] = -1.9f;
                        ((float*)vertices)[90] = 1210.0f;
                    }
                    hx::GetGlobalGxPacket().unlockModelVertexBuffer(record->vertexBuffer, record->indexBuffer);
                    ++info;
                    ++mesh;
                } while (--count != 0);
            }
        }
        record = record->next;
        ++model;
    }
}

// FUNCTION: MAIN 0x1802177e0
void ut14::setRenderFlag(unsigned char on)
{
    if (on) {
        for (cModelRecord* record = getModel(0); record; record = record->next)
            record->flags |= 0x2000;
        m_flags |= 0x10000;
    } else {
        for (cModelRecord* record = getModel(0); record; record = record->next)
            record->flags &= ~0x2000u;
        m_flags &= ~0x10000u;
    }
}

// NONMATCHING: EQUIV; collision-table calculation and call argument setup use different registers/scheduling.
// The explicit load and blend-pair setup preserve the original calls and constants.
// FUNCTION: MAIN 0x180217590
unsigned char ut14::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        dat = (char*)m_E80;
        m_atariData = FUN_18045ae60(dat + DatRof64(dat)[3], &m_world, 2, this,
                                   (unsigned __int64)g_unk_1809A93C0);
        cModelRecord* record = getModel(0);
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF757C;
        pair.blend0 = g_unk_1807A8BE4;
        record->setBlendPair(pair);
        m_renderMode = 3;
        m_distance = 4;
        return true;
    }
    return false;
}
