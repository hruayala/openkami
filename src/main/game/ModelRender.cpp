// The model renderer (main.dll 0x1803df0c0..): the pool model records are allocated from (g_modelRecordHeap) and the
// fixed-size draw lists. The rest of the object (render list update, draw callbacks, vertex buffer filling,
// 0x1803df620..) is not written yet. The record itself is src/main/game/ModelRecord.cpp.
#include <math.h>
#include <string.h>
#include <new>

#include "game/cModel.h"
#include "game/cObj.h"
#include "hx/GXPacket.h"
#include "m2/Platform.h"
#include "m2/render/Device.h"
#include "m2/system/Render.h"
#include "hx/b32.h"
#include "wk/mem/Heap.h"

// A SUPERSEDED body inlined into a live caller would run there (tools/superseded_check.py). allocRecord: the original
// inlines it into NewModelRecord (0x1803df1c0, a MATCH with MSVC 19.00), so only clang (play build, Linux image) keeps
// it out of line; MSVC's inlined copy is the original's code.
#if defined(__clang__)
#define OK_CLANG_NOINLINE __attribute__((noinline))
#else
#define OK_CLANG_NOINLINE
#endif

// Pool of model records (0x610-byte units, 128-byte aligned) with usage counters.
class cModelRecordHeap : public wk::mem::cDefiniteHeap {
public:
    void init(unsigned int count);
    cModelRecord* allocRecord();
    void release();
    void freeRecord(cModelRecord* record);

    unsigned int m_count;                   // +0x38
    unsigned int m_free;                    // +0x3C
    unsigned int m_size;                    // +0x40 bytes
    unsigned int m_minFree;                 // +0x44 lowest number of free records seen
};
// Heap of the draw lists (main.dll object at 0x1809A8940).
extern wk::mem::cHeap g_unk_1809A8940;

// GLOBAL: MAIN 0x1809ced00
cModelRecordHeap g_modelRecordHeap;

// The record pool (g_modelRecordHeap): (re)creates it with room for `count` records.
// FUNCTION: MAIN 0x1803df0c0
void InitModelRecordHeap(unsigned int count)
{
    g_modelRecordHeap.init(count);
}

// FUNCTION: MAIN 0x1803df1c0
cModelRecord* NewModelRecord()
{
    return g_modelRecordHeap.allocRecord();
}

// FUNCTION: MAIN 0x1803df230
void ReleaseModelRecordHeap()
{
    g_modelRecordHeap.release();
}

// FUNCTION: MAIN 0x1803df2c0
void DeleteModelRecord(cModelRecord* record)
{
    g_modelRecordHeap.freeRecord(record);
}

// SUPERSEDED: MAIN 0x1803df2f0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cModelRecordHeap::init(unsigned int count)
{
    release();
    unsigned int size = getNeedSize(sizeof(cModelRecord), count, 0x80);
    create(wk::mem::_MemoryAlloc(size, 0x80, *wk::mem::MemDefaultHeapPtr), sizeof(cModelRecord), count, 0x80);
    m_size = size;
    m_count = count;
    m_free = count;
    m_minFree = count;
}

// SUPERSEDED: MAIN 0x1803df370 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
OK_CLANG_NOINLINE cModelRecord* cModelRecordHeap::allocRecord()
{
    void* p = alloc();
    if (p == NULL)
        return NULL;
    m_free--;
    if (m_free < m_minFree)
        m_minFree = m_free;
    memset(p, 0, sizeof(cModelRecord));
    return new (p) cModelRecord;
}

// FUNCTION: MAIN 0x1803df3e0
void cModelRecordHeap::release()
{
    void* p = getNextUsedWork(NULL);
    while (p != NULL) {
        void* next = getNextUsedWork(p);
        ((cModelRecord*)p)->~cModelRecord();
        p = next;
    }
    void* work = getHeapAddr();
    destroy();
    if (work != NULL)
        wk::mem::_MemoryFree(work);
}

// FUNCTION: MAIN 0x1803df460
void cModelRecordHeap::freeRecord(cModelRecord* record)
{
    if (record != NULL) {
        m_free++;
        record->~cModelRecord();
        free(record);
    }
}

// SUPERSEDED: MAIN 0x1803df4a0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
cModelDrawList::cModelDrawList() : m_items(NULL), m_next(NULL), m_capacity(0), m_last(0xFFFFFFFF)
{
}

// Inserts a node in front of the chain of priority `priority` (1..capacity; 0 counts as 1, larger as the capacity).
// SUPERSEDED: MAIN 0x1803df4c0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cModelDrawList::insert(cModelRenderNode* node, unsigned int priority)
{
    unsigned int capacity = m_capacity;
    unsigned int slot = capacity;
    if (priority <= capacity) {
        slot = priority;
        if (priority == 0)
            slot = 1;
    }
    m_last = capacity - slot;
    cModelRenderNode* old = m_items[m_last];
    m_items[m_last] = node;
    m_items[m_last]->next = old;
}

// FUNCTION: MAIN 0x1803df510
void cModelDrawList::setNext(cModelDrawList* next)
{
    m_next = next;
}

// SUPERSEDED: MAIN 0x1803df560 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cModelDrawList::clear()
{
    for (unsigned int i = 0; i < m_capacity; i++)
        m_items[i] = NULL;
    m_next = NULL;
    m_last = 0xFFFFFFFF;
}

// FUNCTION: MAIN 0x1803df590
void cModelDrawList::init(unsigned int capacity, hx::b32 flag)
{
    m_capacity = capacity;
    m_items = (cModelRenderNode**)wk::mem::_MemoryAlloc((unsigned __int64)capacity << 3, 16, g_unk_1809A8940);
    for (unsigned int i = 0; i < m_capacity; i++)
        m_items[i] = NULL;
    m_last = 0xFFFFFFFF;
    m_next = NULL;
    m_18.value = flag;
}

// Draws every node of every slot (slot 0 first) and returns the list's head node.
// NONMATCHING: drawNode inlined as in the original; register allocation and the bit-5 clear (`and ax,cx; movsx`)
// differ.
// SUPERSEDED: MAIN 0x1803df620 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
cModelDrawList* cModelDrawList::draw()
{
    for (unsigned int i = 0; i < m_capacity; i++) {
        for (cModelRenderNode* node = m_items[i]; node != NULL; node = node->next)
            node->draw();
    }
    return m_next;
}

// Draws one node: its callback, or its primitives with its texture and blend state; then its actor (DrawModel).
// NONMATCHING: register allocation (rdi/rsi) and the bit-5 clear of the first blend word (`and ax,cx; movsx` in the
// original) differ; same calls in the same order.
// SUPERSEDED: MAIN 0x1803df8d0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cModelRenderNode::draw()
{
    hx::b32 ps2 = m2::IsPs2DispMode();
    hx::b32_ quality;
    quality.value = 0;
    if (noPs2Disp != 0)
        m2::SetPs2DispMode(false);
    if (callback != NULL || vertexCount != 0) {
        hx::GetGlobalGxPacket().setAlphaToCoverage(coverage != 0);
        if (zBias)
            hx::GetGlobalGxPacket().zBias(zBiasSlope, zBiasValue);
        if (clearBit5 && (m_00 & 0x20))
            m_00 &= ~0x20;
        if (callback == NULL || !callback(this)) {
            g_unk_1809CF240.FUN_1803e5190(renderMode);
            g_unk_1809CF240.FUN_1803e5500(*(UnkBlendMode*)&m_00, *(UnkBlendMode*)&m_04, *(UnkBlendMode*)&m_08);
            if (noTextureQuality != 0)
                quality.value = m2::M2Render_()->getDevice()->setApplyTextureQuality(false) != 0;
            hx::Texture* t = texture;
            if (t == NULL)
                hx::GetGlobalGxPacket().setTexture(NULL, NULL);
            else if (t != g_unk_1807A8B40 && *(int*)t != 0x20534444)
                hx::GetGlobalGxPacket().setTexture(t, NULL);
            if (vertexCount != 0)
                hx::GetGlobalGxPacket().drawPrimitive((hx::render::PRIMITIVE_TYPE)primitive, startVertex, vertexCount);
            UnkBlendMode reset;
            *(unsigned int*)&reset = 0xFFFFFFFF;
            g_unk_1809CF240.FUN_1803e5500(reset, reset, reset);
            if (noTextureQuality != 0)
                m2::M2Render_()->getDevice()->setApplyTextureQuality(quality);
        }
    }
    if (owner != NULL)
        DrawModel(owner);
    if (zBias)
        hx::GetGlobalGxPacket().zBiasInvalidation();
    if (noPs2Disp != 0)
        m2::SetPs2DispMode(ps2 != 0);
}

// Clears bit 5 of a record's first blend mode (written back together with the second one).
static inline void clearBlendBit5(cModelRecord* record)
{
    UnkBlendMode mode = record->blend0;
    if (mode.lo & 0x20) {
        mode.lo &= ~0x20;
        UnkBlendPair pair;
        pair.blend1 = record->blend1;
        pair.blend0 = mode;
        *(UnkBlendPair*)&record->blend1 = pair;
    }
}

// Draws an actor: every model record in reverse order with its z bias and blend state; the render mode comes from the
// actor (flags bit 24), is 1 with the plain mesh draws (bit 19) or 0.
// NONMATCHING: the original builds the coverage b32 with a branch (mov 1 / mov 0) and allocates the loop registers
// differently (bool, ternary and != shapes tried).
// SUPERSEDED: MAIN 0x1803dfaf0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void DrawModel(cModel* model)
{
    cModelRecord* records[80];
    bool ownBias = false;
    if (model->m_flags2 & 4) {
        hx::GetGlobalGxPacket().zBias(*(float*)&model->m_D9C, *(float*)&model->m_DA0);
        ownBias = true;
    }
    cModelRecord* first = model->getModel(0);
    hx::GetGlobalGxPacket().setAlphaToCoverage((first->flags & 0x20000000) ? true : false);
    unsigned int count = 1;
    for (cModelRecord* record = first->next; record != NULL; record = record->next)
        records[count++] = record;
    records[0] = first;
    if (model->m_flags2 & 8) {
        for (cModelRecord* record = model->getModel(0); record != NULL; record = record->next)
            clearBlendBit5(record);
    }
    if ((model->m_flags >> 24) & 1) {
        g_unk_1809CF240.FUN_1803e5350(model);
        for (unsigned int i = count; i != 0;) {
            cModelRecord* record = records[--i];
            if (!ownBias && (record->m_5E0 & 1))
                hx::GetGlobalGxPacket().zBias(*(float*)&record->m_5E4[0], *(float*)&record->m_5E4[1]);
            if (record->m_5E0 & 2)
                clearBlendBit5(record);
            g_unk_1809CF240.FUN_1803e5500(record->blend0, record->blend1, record->blend2);
            if (record->md.type() < 2)
                model->drawModelNoSkin(record);
            else
                model->drawModelSkin(record);
            if (!ownBias && (record->m_5E0 & 1))
                hx::GetGlobalGxPacket().zBiasInvalidation();
        }
    } else if ((model->m_flags >> 19) & 1) {
        g_unk_1809CF240.FUN_1803e5190(1);
        for (unsigned int i = count; i != 0;) {
            cModelRecord* record = records[--i];
            if (!ownBias && (record->m_5E0 & 1))
                hx::GetGlobalGxPacket().zBias(*(float*)&record->m_5E4[0], *(float*)&record->m_5E4[1]);
            if (record->m_5E0 & 2)
                clearBlendBit5(record);
            g_unk_1809CF240.FUN_1803e5500(record->blend0, record->blend1, record->blend2);
            if (record->md.type() < 2)
                model->drawMeshNoSkinPlain(record);
            else
                model->drawMeshSkinPlain(record);
            if (!ownBias && (record->m_5E0 & 1))
                hx::GetGlobalGxPacket().zBiasInvalidation();
        }
    } else {
        g_unk_1809CF240.FUN_1803e5190(0);
        for (unsigned int i = count; i != 0;) {
            cModelRecord* record = records[--i];
            if (!ownBias && (record->m_5E0 & 1))
                hx::GetGlobalGxPacket().zBias(*(float*)&record->m_5E4[0], *(float*)&record->m_5E4[1]);
            if (record->m_5E0 & 2)
                clearBlendBit5(record);
            g_unk_1809CF240.FUN_1803e5500(record->blend0, record->blend1, record->blend2);
            if (record->md.type() < 2)
                model->drawModelNoSkin(record);
            else
                model->drawModelSkin(record);
            if (!ownBias && (record->m_5E0 & 1))
                hx::GetGlobalGxPacket().zBiasInvalidation();
        }
    }
    if (model->m_flags2 & 4)
        hx::GetGlobalGxPacket().zBiasInvalidation();
}

// Queues a node that clears the depth buffer when it is drawn.
// NONMATCHING: same calls and arguments; register allocation differs since the renderer methods moved to their own file.
// SUPERSEDED: MAIN 0x1803dff60 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void AddClearDepthNode(void* param, int mode, int priority)
{
    g_unk_1809CF240.FUN_1803e5590(g_unk_180AF7568, g_unk_180AF756C, g_unk_180AF7580, g_unk_1807A8B58, 0);
    cModelRenderNode* node = g_unk_1809CF240.FUN_1803e5e20(5, 3);
    node->callback = ClearDepthCallback;
    node->param = param;
    g_unk_1809CF240.FUN_1803e54e0(node, mode, priority);
}

// FUNCTION: MAIN 0x1803e0000
bool ClearDepthCallback(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().clearRenderTarget(false, 0, true);
    return true;
}

extern UnkBlendMode g_unk_180AF7570;
extern UnkBlendMode g_unk_1807A8BE0;
extern UnkBlendMode g_unk_180AF757C;
extern UnkBlendMode g_unk_1807A8BD8;
extern float g_unk_1809CED48;
void FUN_1803e6f20(const float (*vertices)[4], int segments, unsigned int color);
void FUN_1803e86d0(const float (*vertices)[4], unsigned int color, int arg2, const void* arg3, int arg4, int arg5);

struct cPrimitiveQuadParams {
    unsigned int flags, m_04;
    unsigned __int64 m_08, m_10, m_18, m_20;
    unsigned int m_28;
    UnkBlendPair blend;
    unsigned int m_34;
};

// FUNCTION: MAIN 0x1803e0030
void cPrimitiveDrawer::quad(float x, float y, float width, float height, int arg6, int arg7)
{
    cPrimitiveQuadParams params = {};
    params.flags |= 0x20;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF7570;
    pair.blend0 = g_unk_1807A8BE0;
    params.blend = pair;
    float vertices[4][4];
    vertices[0][0] = x;
    vertices[0][1] = y;
    vertices[0][2] = 0;
    vertices[0][3] = g_unk_1809CED48;
    vertices[1][0] = x + width;
    vertices[1][1] = y;
    vertices[1][2] = 0;
    vertices[1][3] = g_unk_1809CED48;
    vertices[2][0] = x;
    vertices[2][1] = y + height;
    vertices[2][2] = 0;
    vertices[2][3] = g_unk_1809CED48;
    vertices[3][0] = x + width;
    vertices[3][1] = y + height;
    vertices[3][2] = 0;
    vertices[3][3] = g_unk_1809CED48;
    FUN_1803e86d0(vertices, 0, 1, &params, arg6, arg7);
}

// FUNCTION: MAIN 0x1803e0130
void cPrimitiveDrawer::circle(float x, float y, float radius, unsigned int color)
{
    float vertices[25][4];
    unsigned short z = depth;
    for (int i = 0; i < 25; ++i) {
        float angle = (float)i * 15.0f * 0.017453292f;
        vertices[i][0] = cosf(angle) * radius + x;
        vertices[i][1] = sinf(angle) * radius + y;
        vertices[i][2] = (float)z;
        vertices[i][3] = 1.0f;
    }
    FUN_1803e6f20(vertices, 24, color);
}

// FUNCTION: MAIN 0x1803e0260
void cPrimitiveDrawer::reset()
{
    m_2C = 1.0f;
    m_10 = 0;
    m_28 = 1.0f;
    m_24 = 1.0f;
    m_20 = 1.0f;
    m_1C = 1.0f;
    m_18 = 1.0f;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF757C;
    pair.blend0 = g_unk_1807A8BD8;
    *(UnkBlendPair*)&blend1 = pair;
    blend2 = g_unk_180AF7588;
    m_44 = 1;
    m_48 = 1;
    m_34 = 10;
    m_30 = 7;
    depth = 0;
}

// FUNCTION: MAIN 0x1803e02e0
void cPrimitiveDrawer::line(float x0, float y0, float x1, float y1, unsigned int color)
{
    float vertices[2][4];
    vertices[0][0] = x0;
    vertices[0][1] = y0;
    vertices[0][2] = (float)depth;
    vertices[0][3] = 1.0f;
    vertices[1][0] = x1;
    vertices[1][1] = y1;
    vertices[1][2] = vertices[0][2];
    vertices[1][3] = 1.0f;
    FUN_1803e6f20(vertices, 1, color);
}

void FUN_1803e0950(cPrimitiveDrawer* self, int digit, float x, float y, float width, float height, unsigned int color);

// NONMATCHING: three shapes tried (direct alignment switch, shared alignment tails, separate digit count).
// Digit arithmetic and nine draw calls preserved; branch merging, spills and register allocation differ.
// SUPERSEDED: MAIN 0x1803e0370 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cPrimitiveDrawer::number(unsigned int digits, unsigned int value, float x, float y, float width, float height,
                              unsigned int color, unsigned char leadingZero, int alignment)
{
    if (digits < 1) digits = 1;
    else if (digits > 9) digits = 9;
    unsigned int limit = 1;
    for (unsigned int i = 0; i < digits; ++i) limit *= 10;
    if (value >= limit) value = limit - 1;
    unsigned char d9 = (unsigned char)(value / 100000000);
    unsigned char d8 = (unsigned char)(value % 100000000 / 10000000);
    unsigned char d7 = (unsigned char)(value % 10000000 / 1000000);
    unsigned char d6 = (unsigned char)(value % 1000000 / 100000);
    unsigned char d5 = (unsigned char)(value % 100000 / 10000);
    unsigned char d4 = (unsigned char)(value % 10000 / 1000);
    unsigned char d3 = (unsigned char)(value % 1000 / 100);
    unsigned char d2 = (unsigned char)(value % 100 / 10);
    unsigned char d1 = (unsigned char)(value % 10);
    unsigned int count = 9;
    if (!leadingZero) {
        if (d9) {}
        else if (d8) count = 8;
        else if (d7) count = 7;
        else if (d6) count = 6;
        else if (d5) count = 5;
        else if (d4) count = 4;
        else if (d3) count = 3;
        else if (d2) count = 2;
        else count = 1;
    } else count = digits;
    switch (alignment) {
    case 0: x -= ((float)count * 0.5f - 0.5f) * width; break;
    case 1: x = width * 0.5f + x; goto lower;
    case 2: x -= ((float)count - 0.5f) * width;
    lower: y = height * 0.5f + y; break;
    case 3: x = width * 0.5f + x; goto upper;
    case 4: x -= ((float)count - 0.5f) * width;
    upper: y -= height * 0.5f; break;
    }
    unsigned char column = 0;
    switch (count) {
    case 9:
        if (value >= 100000000 || leadingZero) {
            FUN_1803e0950(this, d9, width * 0.0f + x, y, width, height, color); column = 1;
        }
    case 8:
        if (value >= 10000000 || leadingZero) {
            FUN_1803e0950(this, d8, (float)column * width + x, y, width, height, color); ++column;
        }
    case 7:
        if (value >= 1000000 || leadingZero) {
            FUN_1803e0950(this, d7, (float)column * width + x, y, width, height, color); ++column;
        }
    case 6:
        if (value >= 100000 || leadingZero) {
            FUN_1803e0950(this, d6, (float)column * width + x, y, width, height, color); ++column;
        }
    case 5:
        if (value >= 10000 || leadingZero) {
            FUN_1803e0950(this, d5, (float)column * width + x, y, width, height, color); ++column;
        }
    case 4:
        if (value >= 1000 || leadingZero) {
            FUN_1803e0950(this, d4, (float)column * width + x, y, width, height, color); ++column;
        }
    case 3:
        if (value >= 100 || leadingZero) {
            FUN_1803e0950(this, d3, (float)column * width + x, y, width, height, color); ++column;
        }
    case 2:
        if (value >= 10 || leadingZero) {
            FUN_1803e0950(this, d2, (float)column * width + x, y, width, height, color); ++column;
        }
    case 1:
        FUN_1803e0950(this, d1, (float)column * width + x, y, width, height, color);
    }
}

struct Unk_18079BA28;
extern Unk_18079BA28* g_unk_18079BA28;
void* FUN_1801b8750(Unk_18079BA28* table, int group, unsigned int index);

// NONMATCHING: UV-local switch, per-case calls, and address-order definition placement tried.
// The compiler inlines the default texturedRectangle call and merges the other call tails differently.
// SUPERSEDED: MAIN 0x1803e0950 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1803e0950(cPrimitiveDrawer* self, int digit, float x, float y, float width, float height, unsigned int color)
{
    void* texture = FUN_1801b8750(g_unk_18079BA28, 1, 28);
#define DIGIT_UV(n, a, b, c, d) case n: \
    self->texturedRectangle(texture, x - width * self->m_18 * 0.5f, y - height * self->m_1C * 0.5f, \
                            width, height, a, b, c, d, color); return
    switch (digit) {
    DIGIT_UV(0, 0.0f, 0.0f, 0.125f, 0.5f);
    DIGIT_UV(1, 0.125f, 0.0f, 0.25f, 0.5f);
    DIGIT_UV(2, 0.25f, 0.0f, 0.375f, 0.5f);
    DIGIT_UV(3, 0.375f, 0.0f, 0.5f, 0.5f);
    DIGIT_UV(4, 0.5f, 0.0f, 0.625f, 0.5f);
    DIGIT_UV(5, 0.625f, 0.0f, 0.75f, 0.5f);
    DIGIT_UV(6, 0.75f, 0.0f, 0.875f, 0.5f);
    DIGIT_UV(7, 0.875f, 0.0f, 1.0f, 0.5f);
    DIGIT_UV(8, 0.0f, 0.5f, 0.125f, 1.0f);
    DIGIT_UV(9, 0.125f, 0.5f, 0.25f, 1.0f);
    DIGIT_UV(-1, 0.25f, 0.5f, 0.375f, 1.0f);
    default:
        self->texturedRectangle(texture, x - width * self->m_18 * 0.5f, y - height * self->m_1C * 0.5f,
                                width, height, 0.375f, 0.5f, 0.5f, 1.0f, color); return;
    }
#undef DIGIT_UV
}


extern int g_unk_1807A8A20;
void FUN_1803e9580(const float (*vertices)[4], const unsigned int* colors, int count, int mode,
                  int priority, const UnkBlendMode* blend, const UnkBlendMode* blend2);

static inline unsigned int primitiveColor(cPrimitiveDrawer* self, unsigned int color)
{
    return (((((unsigned int)((float)(color >> 16 & 255) * self->m_2C) |
               ((unsigned int)((float)(color >> 24) * self->m_20) << 8)) << 8) |
               (unsigned int)((float)(color >> 8 & 255) * self->m_28)) << 8) |
               (unsigned int)((float)(color & 255) * self->m_24);
}

// FUNCTION: MAIN 0x1803e0f30
void cPrimitiveDrawer::rectangle(float x, float y, float width, float height, unsigned int color)
{
    float vertices[4][4];
    unsigned int colors[4];
    float left = x + offsetX;
    float top = (y + offsetY) * ((float)g_unk_1807A8A20 / 448.0f);
    float right = width * m_18 + left;
    float bottom = (((float)g_unk_1807A8A20 * m_1C) / 448.0f) * height + top;
    float z = (float)depth;
    vertices[0][0] = left; vertices[0][1] = top; vertices[0][2] = z; vertices[0][3] = 1.0f;
    vertices[1][0] = left; vertices[1][1] = bottom; vertices[1][2] = z; vertices[1][3] = 1.0f;
    vertices[2][0] = right; vertices[2][1] = top; vertices[2][2] = z; vertices[2][3] = 1.0f;
    vertices[3][0] = right; vertices[3][1] = bottom; vertices[3][2] = z; vertices[3][3] = 1.0f;
    colors[0] = colors[1] = colors[2] = colors[3] = primitiveColor(this, color);
    FUN_1803e9580(vertices, colors, 1, m_30, m_34, &blend1, &blend2);
}

// FUNCTION: MAIN 0x1803e10f0
void cPrimitiveDrawer::centeredRectangle(float x, float y, float width, float height, unsigned int color)
{
    rectangle(x - width * m_18 * 0.5f, y - height * m_1C * 0.5f, width, height, color);
}

static inline unsigned int primitiveVertexColor(const unsigned char* color, float red, float alpha, float green, float blue)
{
    return (((((unsigned int)((float)color[3] * alpha) << 8) |
               (unsigned int)((float)color[2] * blue)) << 8 |
               (unsigned int)((float)color[1] * green)) << 8) |
               (unsigned int)((float)(*(const unsigned int*)color & 255) * red);
}

// NONMATCHING: EQUIV; helper, unsigned-byte cast and packed-word red extraction tried.
// Packed-word extraction reproduces conversions; register allocation/scheduling differ.
// SUPERSEDED: MAIN 0x1803e1130 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cPrimitiveDrawer::gradientRectangle(float x, float y, float width, float height, const unsigned char* color)
{
    float vertices[4][4];
    unsigned int colors[4];
    float left = x + offsetX;
    float top = (y + offsetY) * ((float)g_unk_1807A8A20 / 448.0f);
    float right = width * m_18 + left;
    float bottom = (((float)g_unk_1807A8A20 * m_1C) / 448.0f) * height + top;
    float z = (float)depth;
    vertices[0][0] = left; vertices[0][1] = top; vertices[0][2] = z; vertices[0][3] = 1.0f;
    vertices[1][0] = left; vertices[1][1] = bottom; vertices[1][2] = z; vertices[1][3] = 1.0f;
    vertices[2][0] = right; vertices[2][1] = top; vertices[2][2] = z; vertices[2][3] = 1.0f;
    vertices[3][0] = right; vertices[3][1] = bottom; vertices[3][2] = z; vertices[3][3] = 1.0f;
    float red = m_24, alpha = m_20, green = m_28, blue = m_2C;
    colors[0] = primitiveVertexColor(color, red, alpha, green, blue);
    colors[1] = primitiveVertexColor(color + 4, red, alpha, green, blue);
    colors[2] = primitiveVertexColor(color + 8, red, alpha, green, blue);
    colors[3] = primitiveVertexColor(color + 12, red, alpha, green, blue);
    FUN_1803e9580(vertices, colors, 1, m_30, m_34, &blend1, &blend2);
}

struct cPrimitiveTextureParams {
    int flags;
    float u0, v0, u1, v1;
    float m_14;
    void* m_18; // [H] Unused here; pointer-bearing state reproduces the original's lack of a /GS cookie.
    float m_20, m_24, m_28;
    int m_2C;
    unsigned short m_30;
    int m_34;
};
void FUN_1803e9dc0(const float (*vertices)[4], unsigned int color, int arg2, void* texture,
                  const cPrimitiveTextureParams* params, int mode, int priority,
                  const UnkBlendMode* blend, const UnkBlendMode* blend2, const int* state);

// NONMATCHING: EQUIV; scalar-only versus pointer-bearing parameter block tried; scheduling differs.
// SUPERSEDED: MAIN 0x1803e2020 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
__declspec(noinline) void cPrimitiveDrawer::texturedRectangleVertices(float (*vertices)[4], void* texture, float x, float y,
    float width, float height, float u0, float v0, float u1, float v1, unsigned int color)
{
    x += offsetX;
    y += offsetY;
    float scaleX = m_18;
    float scaleY = m_1C;
    vertices[0][0] = x;
    vertices[0][1] = y;
    vertices[0][2] = (float)depth;
    vertices[0][3] = 1.0f;
    vertices[1][0] = x + width * scaleX;
    vertices[1][1] = y + height * scaleY;
    vertices[1][2] = (float)depth;
    vertices[1][3] = 1.0f;
    cPrimitiveTextureParams params;
    params.flags = 1;
    params.u0 = u0; params.v0 = v0; params.u1 = u1; params.v1 = v1;
    params.m_2C = 0;
    params.m_30 = 0;
    params.m_34 = 0;
    FUN_1803e9dc0(vertices, primitiveColor(this, color), 0, texture, &params, m_30, m_34, &blend1, &blend2, &m_44);
}

// FUNCTION: MAIN 0x1803e21e0
void cPrimitiveDrawer::texturedRectangle(void* texture, float x, float y, float width, float height,
    float u0, float v0, float u1, float v1, unsigned int color)
{
    float vertices[2][4];
    texturedRectangleVertices(vertices, texture, x, y, width, height, u0, v0, u1, v1, color);
}

// FUNCTION: MAIN 0x1803e2290
void cPrimitiveDrawer::centeredTexturedRectangle(void* texture, float x, float y, float width, float height,
    float u0, float v0, float u1, float v1, unsigned int color)
{
    texturedRectangle(texture, x - width * m_18 * 0.5f, y - height * m_1C * 0.5f,
                      width, height, u0, v0, u1, v1, color);
}

extern float g_unk_1807A8A1C;   // screen width in 2D units (scaling centre)
void FUN_1803e8d00(float (*vertices)[4], unsigned int color, int arg2, void* texture,
                   const cPrimitiveTextureParams* params, int mode, int priority,
                   const UnkBlendMode* blend, const UnkBlendMode* blend2, const int* state);

// Outline of a rotated rectangle (4 segments), anchored at its centre (0) or a corner (1-4); x is then scaled by
// `scale` around the screen centre. Other anchors draw whatever the vertex buffer holds, as in the original.
// NONMATCHING: first attempt; same calls and constants, float scheduling and vertex store order differ.
// SUPERSEDED: MAIN 0x1803e1410 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cPrimitiveDrawer::rotatedFrame(float x, float y, float width, float height, float angle, unsigned int color,
                                    float scale, int anchor)
{
    float vertices[5][4];
    y += offsetY;
    x += offsetX;
    float c = cosf(angle);
    float s = sinf(angle);
    float hc = c * height;
    float hs = s * height;
    float wc = c * width;
    float ws = -(s * width);
    switch (anchor) {
    case 0: {
        hs *= 0.5f;
        float left = x - wc * 0.5f;
        float right = wc * 0.5f + x;
        hc *= 0.5f;
        float top = ws * 0.5f + y;
        float bottom = y - ws * 0.5f;
        vertices[0][0] = left + hs;
        vertices[1][0] = right + hs;
        vertices[3][0] = left - hs;
        vertices[2][0] = right - hs;
        vertices[3][1] = top + hc;
        vertices[2][1] = bottom + hc;
        vertices[0][1] = top - hc;
        vertices[1][1] = bottom - hc;
        break;
    }
    case 1:
        vertices[1][0] = wc + x;
        vertices[3][0] = x - hs;
        vertices[1][1] = y - ws;
        vertices[3][1] = hc + y;
        vertices[2][0] = vertices[1][0] - hs;
        vertices[2][1] = vertices[1][1] + hc;
        vertices[0][1] = y;
        vertices[0][0] = x;
        break;
    case 2:
        vertices[2][0] = x - hs;
        vertices[3][0] = (x - wc) - hs;
        vertices[3][1] = ws + y + hc;
        vertices[2][1] = hc + y;
        vertices[1][0] = x;
        vertices[0][1] = ws + y;
        vertices[0][0] = x - wc;
        vertices[1][1] = y;
        break;
    case 3:
        vertices[0][0] = hs + x;
        vertices[1][0] = wc + x + hs;
        vertices[3][0] = x;
        vertices[2][1] = y - ws;
        vertices[3][1] = y;
        vertices[0][1] = y - hc;
        vertices[2][0] = wc + x;
        vertices[1][1] = (y - ws) - hc;
        break;
    case 4:
        vertices[3][0] = x - wc;
        vertices[0][0] = vertices[3][0] + hs;
        vertices[1][0] = hs + x;
        vertices[2][1] = y;
        vertices[3][1] = ws + y;
        vertices[0][1] = (ws + y) - hc;
        vertices[2][0] = x;
        vertices[1][1] = y - hc;
        break;
    default:
        goto draw;
    }
    vertices[0][2] = 65535.0f;
    vertices[0][3] = 1.0f;
    vertices[1][2] = 65535.0f;
    vertices[1][3] = 1.0f;
    vertices[3][2] = 65535.0f;
    vertices[3][3] = 1.0f;
    vertices[2][2] = 65535.0f;
    vertices[2][3] = 1.0f;
draw:
    float centre = (1.0f - scale) * g_unk_1807A8A1C * 0.5f;
    vertices[1][0] = vertices[1][0] * scale + centre;
    vertices[3][0] = vertices[3][0] * scale + centre;
    vertices[2][0] = vertices[2][0] * scale + centre;
    vertices[4][0] = vertices[0][0];
    vertices[0][0] = vertices[0][0] * scale + centre;
    vertices[4][1] = vertices[0][1];
    vertices[4][2] = vertices[0][2];
    vertices[4][3] = vertices[0][3];
    FUN_1803e6f20(vertices, 4, primitiveColor(this, color));
}

// FUNCTION: MAIN 0x1803e2890
void cPrimitiveDrawer::rotatedSprite(void* texture, float x, float y, float width, float height, float angle,
                                     float u0, float v0, float u1, float v1, unsigned int color, float scale,
                                     int anchor)
{
    float vertices[4][4];
    rotatedSpriteVertices(vertices, texture, x, y, width, height, angle, u0, v0, u1, v1, color, scale, anchor);
}

// FUNCTION: MAIN 0x1803e2970
void cPrimitiveDrawer::setAtlas(void* entries, void* textureArchive)
{
    atlas = (cPrimitiveAtlasEntry*)entries;
    textures = textureArchive;
}

// FUNCTION: MAIN 0x1803e2a60
cScreenFade::~cScreenFade() {}

// FUNCTION: MAIN 0x1803e2a70
void cScreenFade::clear() { flags = 0; }

// FUNCTION: MAIN 0x1803e2a80
void cScreenFade::setDrawOrder(int drawMode, int drawPriority)
{
    mode = drawMode;
    priority = drawPriority;
}

extern unsigned int g_unk_180B6AC40;

// FUNCTION: MAIN 0x1803e2b50
unsigned int cScreenFade::getFlags() const { return flags; }   // u32: callers read eax (L2 voidcheck)

// Draws the fade for this frame: a full-screen quad whose colour moves from fromColor to toColor over `duration`
// frames (then the fade ends, or stays on the last colour with flag 2), blended additively (flag 16), with the
// standard blend (flag 8) or by alpha.
// NONMATCHING: first attempt; same calls, blend fields and colour lerp; the original keeps the four channels in
// byte registers and builds the blend words from an uninitialised local.
// SUPERSEDED: MAIN 0x1803e2b60 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cScreenFade::draw()
{
    if (!(flags & 1))
        return;
    const unsigned char* from = (const unsigned char*)&fromColor;
    const unsigned char* to = (const unsigned char*)&toColor;
    unsigned char r, g, b, a;
    if (duration == elapsed) {
        if (flags & 2)
            flags |= 4;
        else
            flags = 0;
        a = to[3];
        b = to[2];
        g = to[1];
        r = to[0];
    } else {
        a = from[3] + (char)((int)((to[3] - from[3]) * (unsigned int)elapsed) / (int)duration);
        b = from[2] + (char)((int)((to[2] - from[2]) * (unsigned int)elapsed) / (int)duration);
        g = from[1] + (char)((int)((to[1] - from[1]) * (unsigned int)elapsed) / (int)duration);
        r = from[0] + (char)((int)((to[0] - from[0]) * (unsigned int)elapsed) / (int)duration);
        elapsed++;
    }
    cPrimitiveQuadParams params;
    params.flags = 0x60;
    UnkBlendPair pair;
    if (flags & 0x10) {
        UnkBlendMode mode;
        mode.a = 0;
        mode.b = 2;
        mode.c = 1;
        mode.hi = 5;
        pair.blend0 = mode;
    } else if (flags & 8) {
        pair.blend0 = g_unk_1807A8BD8;
    } else {
        UnkBlendMode mode;
        mode.a = 1;
        mode.b = 1;
        mode.c = 3;
        mode.hi = 5;
        pair.blend0 = mode;
    }
    pair.blend1 = g_unk_180AF7574;
    params.blend = pair;
    params.m_34 = blend;
    wk::math::cVec vertices[4];
    float z = (float)(int)(0xFFFF - depth);
    vertices[0].f[0] = (g_unk_180B6ACAC - 512.0f) * -0.5f;
    vertices[0].f[1] = (g_unk_180B6ACB4 - 448.0f) * -0.5f;
    vertices[1].f[0] = g_unk_180B6ACAC + vertices[0].f[0];
    vertices[2].f[1] = g_unk_180B6ACB4 + vertices[0].f[1];
    vertices[0].f[2] = z;
    vertices[1].f[1] = vertices[0].f[1];
    vertices[1].f[2] = z;
    vertices[2].f[0] = vertices[0].f[0];
    vertices[3].f[1] = vertices[2].f[1];
    vertices[2].f[2] = z;
    vertices[3].f[0] = vertices[1].f[0];
    vertices[3].f[2] = z;
    FUN_1803e86d0((const float (*)[4])vertices, (unsigned int)a << 24 | (unsigned int)b << 16 | (unsigned int)g << 8 | r,
                  1, &params, mode, priority);
}

// FUNCTION: MAIN 0x1803e1850
void cPrimitiveDrawer::centeredAtlasSprite(unsigned int index, float x, float y, unsigned int color)
{
    const cPrimitiveAtlasEntry* entry = atlas + index;
    atlasSprite(entry, x - entry->width * m_18 * 0.5f, y - entry->height * m_1C * 0.5f, color);
}

void* FUN_1801b16c0(void* archive, unsigned int index);

// NONMATCHING: three shapes tried: qword UV copies, memcpy + packed color, and per-channel conversion before lookup.
// The final shape preserves the lookup/call ordering; vertex-store scheduling and register allocation differ.
// SUPERSEDED: MAIN 0x1803e18f0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
__declspec(noinline) void cPrimitiveDrawer::atlasSprite(const cPrimitiveAtlasEntry* entry, float x, float y, unsigned int color)
{
    float vertices[2][4];
    vertices[0][0] = x + offsetX;
    vertices[0][1] = y + offsetY;
    vertices[0][3] = 1.0f;
    vertices[1][0] = entry->width * m_18 + vertices[0][0];
    vertices[1][1] = entry->height * m_1C + vertices[0][1];
    cPrimitiveTextureParams params;
    params.m_30 = 0; params.m_2C = 0; params.m_34 = 0;
    memcpy(&params.u0, &entry->u0, sizeof(float) * 4);
    params.flags = 1;
    vertices[0][2] = (float)depth;
    vertices[1][2] = vertices[0][2];
    vertices[1][3] = 1.0f;
    float alpha = m_20, blue = m_2C, green = m_28, red = m_24;
    unsigned int a = (unsigned int)((float)(color >> 24) * alpha);
    unsigned int b = (unsigned int)((float)(color >> 16 & 255) * blue);
    unsigned int g = (unsigned int)((float)(color >> 8 & 255) * green);
    unsigned int r = (unsigned int)((float)(color & 255) * red);
    void* texture = FUN_1801b16c0(textures, entry->textureIndex);
    unsigned int rgba = (((a << 8 | b) << 8 | g) << 8) | r;
    FUN_1803e9dc0(vertices, rgba, 0, texture, &params, m_30, m_34, &blend1, &blend2, &m_44);
}

// Rotated atlas sprite `index` (anchors as rotatedFrame), x scaled by `scale` around the screen centre.
// NONMATCHING: first attempt; same calls and constants, float scheduling and vertex store order differ.
// SUPERSEDED: MAIN 0x1803e1aa0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cPrimitiveDrawer::rotatedAtlasSprite(unsigned int index, float x, float y, float angle, unsigned int color,
                                          float scale, int anchor)
{
    float vertices[4][4];
    y += offsetY;
    x += offsetX;
    const cPrimitiveAtlasEntry* entry = &atlas[index];
    float c = cosf(angle);
    float s = sinf(angle);
    float width = m_18 * entry->width;
    float height = m_1C * entry->height;
    float wc = width * c;
    float hs = height * s;
    float ws = -(width * s);
    float hc = height * c;
    switch (anchor) {
    case 0: {
        float hwc = width * 0.5f * c;
        float hhs = height * 0.5f * s;
        float hws = -(width * 0.5f * s);
        float hhc = height * 0.5f * c;
        float left = x - hwc;
        float top = y - hws;
        float right = hwc + x;
        float bottom = hws + y;
        vertices[0][0] = left - hhs;
        vertices[0][1] = top - hhc;
        vertices[2][0] = left + hhs;
        vertices[2][1] = top + hhc;
        vertices[1][0] = right - hhs;
        vertices[1][1] = bottom - hhc;
        vertices[3][0] = right + hhs;
        vertices[3][1] = bottom + hhc;
        break;
    }
    case 1:
        vertices[1][0] = wc + x;
        vertices[1][1] = y - ws;
        vertices[2][0] = x - hs;
        vertices[3][0] = vertices[1][0] - hs;
        vertices[0][0] = x;
        vertices[0][1] = y;
        vertices[2][1] = hc + y;
        vertices[3][1] = vertices[1][1] + hc;
        break;
    case 2:
        vertices[1][0] = x;
        vertices[2][0] = (x - wc) - hs;
        vertices[3][0] = x - hs;
        vertices[0][0] = x - wc;
        vertices[0][1] = ws + y;
        vertices[1][1] = y;
        vertices[2][1] = ws + y + hc;
        vertices[3][1] = hc + y;
        break;
    case 3:
        vertices[3][0] = wc + x;
        vertices[0][1] = y - hc;
        vertices[3][1] = y - ws;
        vertices[0][0] = hs + x;
        vertices[1][0] = vertices[3][0] + hs;
        vertices[1][1] = vertices[3][1] - hc;
        vertices[2][0] = x;
        vertices[2][1] = y;
        break;
    case 4:
        vertices[0][1] = (ws + y) - hc;
        vertices[0][0] = (x - wc) + hs;
        vertices[1][0] = hs + x;
        vertices[1][1] = y - hc;
        vertices[2][0] = x - wc;
        vertices[3][0] = x;
        vertices[2][1] = ws + y;
        vertices[3][1] = y;
        break;
    default:
        goto draw;
    }
    vertices[3][2] = (float)depth;
    vertices[0][3] = 1.0f;
    vertices[1][3] = 1.0f;
    vertices[2][3] = 1.0f;
    vertices[3][3] = 1.0f;
    vertices[0][2] = vertices[3][2];
    vertices[1][2] = vertices[3][2];
    vertices[2][2] = vertices[3][2];
draw:
    cPrimitiveTextureParams params;
    params.m_30 = 0;
    params.m_2C = 0;
    params.m_34 = 0;
    float centre = (1.0f - scale) * g_unk_1807A8A1C * 0.5f;
    params.flags = 1;
    vertices[1][0] = vertices[1][0] * scale + centre;
    vertices[0][0] = vertices[0][0] * scale + centre;
    vertices[2][0] = vertices[2][0] * scale + centre;
    vertices[3][0] = vertices[3][0] * scale + centre;
    params.u0 = entry->u0;
    params.v0 = entry->v0;
    params.u1 = entry->u1;
    params.v1 = entry->v1;
    float alpha = m_20, blue = m_2C, green = m_28, red = m_24;
    void* texture = FUN_1801b16c0(textures, entry->textureIndex);
    unsigned int rgba = (((unsigned int)((float)(color >> 24) * alpha) << 8 |
                          (unsigned int)((float)(color >> 16 & 255) * blue)) << 8 |
                         (unsigned int)((float)(color >> 8 & 255) * green)) << 8 |
                        (unsigned int)((float)(color & 255) * red);
    FUN_1803e8d00(vertices, rgba, 1, texture, &params, m_30, m_34, &blend1, &blend2, &m_44);
}

// NONMATCHING: ternary/if blend selection and scalar/aggregate vertex zeroing tried; zero stores and scheduling differ.
// SUPERSEDED: MAIN 0x1803e2980 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cPrimitiveDrawer::resetBlend(unsigned char alternate)
{
    cPrimitiveQuadParams params = {};
    params.flags |= 0x20;
    UnkBlendPair pair;
    pair.blend1 = g_unk_180AF757C;
    pair.blend0 = g_unk_1807A8BE0;
    if (alternate == 0) pair.blend0 = g_unk_1807A8BD8;
    params.blend = pair;
    float vertices[4][4] = {};
    vertices[3][3] = g_unk_1809CED48;
    vertices[2][3] = g_unk_1809CED48;
    vertices[1][3] = g_unk_1809CED48;
    vertices[0][3] = g_unk_1809CED48;
    FUN_1803e86d0(vertices, 0, 1, &params, 7, 10);
}

extern UnkBlendMode g_unk_1807A8BE4;

// Vertex formats of the model vertex buffers (static: position, RGBA8 colour, uv; skinned: + two bone weights).
struct cModelVertex {
    float f[8];
};
struct cModelSkinVertex {
    float f[12];
};

void FUN_1803e2e00(cModelRecord* record);  // lifted (src/main/lifted); hand-written: src/candidates/main

// Skinned version of FUN_1803e2e00: 0x30-byte vertices with two bone weights at +0x20.
// NONMATCHING: same structure as FUN_1803e2e00; registers and scheduling differ (same shapes tried).
// SUPERSEDED: MAIN 0x1803e3130 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1803e3130(cModelRecord* record)
{
    *(unsigned __int64*)&record->vertexCount = 0;
    *(unsigned __int64*)&record->scrollU = 0;
    cModelMeshInfo* info = record->meshes;
    record->color2.f[0] = 1.0f;
    record->color2.f[1] = 1.0f;
    record->color2.f[2] = 1.0f;
    record->color2.f[3] = 1.0f;
    unsigned char meshes = (unsigned char)record->md.meshCount();
    unsigned int count = meshes;
    record->meshCount = meshes;
    int i = 0;
    do {
        cMdData data = record->md;
        cMdMesh mesh = data.getMesh(i);
        const unsigned char* positions = mesh.data(mesh.header()->positionOffset);
        const short* uvs = (const short*)mesh.data(mesh.header()->uvOffset);
        const unsigned int* colors = (const unsigned int*)mesh.data(mesh.header()->colorOffset);
        const float* weights = (const float*)mesh.data(mesh.header()->weightOffset);
        unsigned short vertices = mesh.header()->vertexCount;
        float scale = (float)(1 << mesh.header()->scaleShift);
        info->vertexStart = record->vertexCount;
        info->m_04 = 0;
        info->startIndex = record->indexCount;
        info->indexCount = 0;
        void* vertexData;
        unsigned short* indexData;
        hx::GetGlobalGxPacket().lockModelVertexBuffer(record->vertexBuffer, record->indexBuffer, &vertexData, &indexData);
        float* dst = ((cModelSkinVertex*)vertexData + (int)record->vertexCount)->f;
        unsigned short* indices = indexData + (int)record->indexCount;
        unsigned int previous = 0x8000;
        for (unsigned int j = 0; j < vertices; ++j) {
            unsigned int flag;
            if (!(record->flags & 0x1000000)) {
                const float* p = (const float*)positions;
                dst[0] = p[0];
                dst[1] = p[1];
                dst[2] = p[2];
                flag = ((const unsigned int*)positions)[3];
                positions += 16;
            } else {
                const short* p = (const short*)positions;
                dst[0] = (float)p[0] * scale;
                dst[1] = (float)p[1] * scale;
                dst[2] = (float)p[2] * scale;
                flag = (unsigned short)p[3];
                positions += 8;
            }
            flag &= 0x8000;
            int added = 1;
            ((unsigned int*)dst)[3] = *colors;
            dst[4] = (float)uvs[0] * 0.00024414062f;
            dst[5] = (float)uvs[1] * 0.00024414062f;
            dst[8] = weights[0];
            dst[9] = weights[1];
            if (previous != flag && flag != 0) {
                indices[0] = 0xFFFF;
                indices[1] = (unsigned short)record->vertexCount;
                indices += 2;
                added = 2;
            } else {
                indices[0] = (unsigned short)record->vertexCount;
                indices += 1;
            }
            record->vertexCount++;
            record->indexCount += added;
            info->m_04++;
            uvs += 2;
            colors++;
            info->indexCount += added;
            dst += 12;
            weights += 2;
            previous = flag;
        }
        hx::GetGlobalGxPacket().unlockModelVertexBuffer(record->vertexBuffer, record->indexBuffer);
        info++;
        record->blend2 = g_unk_180AF7588;
        ++i;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF757C;
        pair.blend0 = g_unk_1807A8BE4;
        *(UnkBlendPair*)&record->blend1 = pair;
    } while (--count != 0);
}

// Counts source vertices and strip indices, inserting an extra index at each new strip transition.
// NONMATCHING: structure matches (counts in locals stored back each step, flags hoisted); registers, frame size and loop
// counter differ. Member-increment form tried first. compare.py's original listing runs past the function end (0.0%).
// SUPERSEDED: MAIN 0x1803e3440 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1803e3440(cModelRecord* record)
{
    cMdData data = record->md;
    unsigned char count = (unsigned char)data.meshCount();
    record->meshCount = count;
    if (count == 0) return;
    unsigned int indices = record->indexCount;
    unsigned int total = record->vertexCount;
    unsigned int flags = record->flags & 0x1000000;
    int i = 0;
    do {
        cMdMesh mesh = data.getMesh(i);
        total += (unsigned short)mesh.header()->vertexCount;
        indices += (unsigned short)mesh.header()->vertexCount;
        record->vertexCount = total;
        record->indexCount = indices;
        unsigned int vertices = (unsigned short)mesh.header()->vertexCount;
        unsigned int previous = 0x8000;
        if (flags == 0) {
            if (vertices != 0) {
                const unsigned int* p = (const unsigned int*)(mesh.data(mesh.header()->positionOffset) + 12);
                do {
                    unsigned int flag = *p & 0x8000;
                    if (previous != flag && flag != 0) record->indexCount = ++indices;
                    p += 4;
                    previous = flag;
                } while (--vertices != 0);
            }
        } else if (vertices != 0) {
            const unsigned short* p = (const unsigned short*)(mesh.data(mesh.header()->positionOffset) + 6);
            do {
                unsigned int flag = *p & 0x8000;
                if (previous != flag && flag != 0) record->indexCount = ++indices;
                p += 4;
                previous = flag;
            } while (--vertices != 0);
        }
    } while (++i < count);
}

// Alpha mask over every record of a model; `pos` is in world space (mode 0) and moved into model space.
// SUPERSEDED: MAIN 0x1803e3560 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
unsigned char MaskModelAlpha(cModel* model, const wk::math::cVec* pos, float radius, int mode)
{
    unsigned char result = 0;
    __declspec(align(16)) float local[4];
    if (mode == 0 && pos != NULL) {
        wk::math::cMatrix inverse;
        wk::math::cMatrix::Inverse(inverse, model->m_world);
        wk::math::cMatrix::Apply(*(wk::math::cVec*)local, inverse, *pos);
    }
    for (cModelRecord* record = model->getModelConst(0); record; record = record->next)
        result |= record->maskAlpha(local, radius, mode);
    return result;
}

// Alpha (kind 1) or green colour (kind 3) wave over every record of a model, centred on a world position; true once
// every record reports the wave finished (and for other kinds or a model without records).
// NONMATCHING: same calls; the original keeps the inverse matrix next to the /GS cookie and lays out the branches
// with a shared `return true` block (declaration orders and if/return shapes tried).
// SUPERSEDED: MAIN 0x1803e3620 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool ModelWave(cModel* model, const wk::math::cVec* pos, float radius, float width, char kind)
{
    char done = 0;
    char count = 0;
    wk::math::cMatrix inverse;
    __declspec(align(16)) float local[4];
    if (pos != NULL) {
        wk::math::cVec scale(1.0f, 1.0f, 1.0f, 1.0f);
        wk::math::cMatrix world;
        FUN_1801bce70(&world, model->m_worldPos, &model->m_rot, &scale, model->m_rotOrder);
        wk::math::cMatrix::Inverse(inverse, world);
        wk::math::cMatrix::Apply(*(wk::math::cVec*)local, inverse, *pos);
    }
    if (kind == 1) {
        cModelRecord* record = model->getModelConst(0);
        if (record == NULL)
            return true;
        do {
            done += (char)record->alphaWave(local, radius, width);
            record = record->next;
            count++;
        } while (record != NULL);
    } else {
        if (kind != 3)
            return true;
        cModelRecord* record = model->getModelConst(0);
        if (record == NULL)
            return true;
        do {
            done += (char)record->colorWaveGreen(local, radius, width);
            record = record->next;
            count++;
        } while (record != NULL);
    }
    if (done != count)
        return false;
    return true;
}

// FUNCTION: MAIN 0x1803e3790
void BeginModelColorEffect(cModel* model, unsigned int color, int mode)
{
    for (cModelRecord* record = model->getModelConst(0); record; record = record->next)
        record->beginColorEffect(color, mode);
}

// FUNCTION: MAIN 0x1803e37e0
void CreateModelColorEffect(cModel* model, unsigned int color, int mode)
{
    for (cModelRecord* record = model->getModelConst(0); record; record = record->next)
        record->createCopies();
    for (cModelRecord* record = model->getModelConst(0); record; record = record->next)
        record->uploadAnimatedColors();
    for (cModelRecord* record = model->getModelConst(0); record; record = record->next)
        record->beginColorEffect(color, mode);
}

// Colour wave over every record of a model (kind 0: colorWave, 2: colorWaveDark, 4: colorWave mode 1).
// NONMATCHING: same calls; the original keeps the inverse matrix next to the /GS cookie and lays out the branches
// with a shared `return true` block (declaration orders and if/return shapes tried).
// SUPERSEDED: MAIN 0x1803e3890 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
bool ModelColorWave(cModel* model, const wk::math::cVec* pos, float radius, float width, char kind)
{
    char done = 0;
    char count = 0;
    wk::math::cMatrix inverse;
    __declspec(align(16)) float local[4];
    if (pos != NULL) {
        wk::math::cVec scale(1.0f, 1.0f, 1.0f, 1.0f);
        wk::math::cMatrix world;
        FUN_1801bce70(&world, model->m_worldPos, &model->m_rot, &scale, model->m_rotOrder);
        wk::math::cMatrix::Inverse(inverse, world);
        wk::math::cMatrix::Apply(*(wk::math::cVec*)local, inverse, *pos);
    }
    cModelRecord* record = model->getModelConst(0);
    if (kind == 0) {
        if (record == NULL)
            return true;
        do {
            done += (char)record->colorWave(local, radius, width, 0);
            record = record->next;
            count++;
        } while (record != NULL);
    } else if (kind == 2) {
        if (record == NULL)
            return true;
        do {
            done += (char)record->colorWaveDark(local, radius, width);
            record = record->next;
            count++;
        } while (record != NULL);
    } else {
        if (kind != 4)
            return true;
        if (record == NULL)
            return true;
        do {
            done += (char)record->colorWave(local, radius, width, 1);
            record = record->next;
            count++;
        } while (record != NULL);
    }
    if (done != count)
        return false;
    return true;
}

// FUNCTION: MAIN 0x1803e3a40
void UploadModelColors(cModel* model, int original)
{
    for (cModelRecord* record = model->getModelConst(0); record; record = record->next)
        record->uploadColors(original);
}

// Fog settings (colour RGB8 + near/far): the map's (0x180B699B4..) and two event presets (0x1807A7B44/48, far
// 0x1807A7B40, near g_unk_1809C6DB8).
extern unsigned char g_unk_1807A7B44[4];
extern unsigned char g_unk_1807A7B48[4];
extern float g_unk_1807A7B40;
extern float g_unk_1809C6DB8;
extern unsigned char g_unk_180B699B4[4];
extern unsigned char g_unk_180B699B8[4];
extern unsigned char g_unk_180B699BC[4];
extern float g_unk_180B699C0;
extern float g_unk_180B699C8;
extern float g_unk_180B699D0;
extern unsigned char g_unk_180B69A10[4];
extern float g_unk_180B69A14;
extern unsigned char g_unk_180B69A1C[4];
extern float g_unk_180B69A20;

// Fog in the texture matrix: colour in row 3, depth scale/offset in column 3.
static __forceinline void SetRecordFog(cModelRecord* record, const unsigned char* color, float nearZ, float farZ)
{
    float* m = (float*)&record->texMatrix;
    float range = farZ - nearZ;
    m[12] = (float)color[0] / 255.0f;
    m[13] = (float)color[1] / 255.0f;
    m[14] = (float)color[2] / 255.0f;
    m[3] = nearZ / range + 1.0f;
    m[7] = -1.0f / range;
}

// Picks the fog of a model record: the actor's event preset, none (record flag 21 or global flag 3), or one of the
// map's fog settings by record flags 17, 1, 18, 28 (default: the first).
// FUNCTION: MAIN 0x1803e3a90
void SetModelFog(cModel* model, cModelRecord* record)
{
    if (model->m_D7E[0] == 0) {
        unsigned int flags = record->flags;
        bool noFog = (g_unk_180B6ACC4 >> 3) & 1;
        if (((flags >> 21) & 1) || noFog) {
            float* m = (float*)&record->texMatrix;
            m[3] = 1.0f;
            m[7] = 0.0f;
            return;
        }
        if ((flags >> 17) & 1)
            SetRecordFog(record, g_unk_180B69A10, g_unk_180B69A14, g_unk_180B69A18);
        else if (flags & 2)
            SetRecordFog(record, g_unk_180B699B8, g_unk_180B699C8, g_unk_180B699CC);
        else if ((flags >> 18) & 1)
            SetRecordFog(record, g_unk_180B699BC, g_unk_180B699D0, g_unk_180B699D4);
        else if ((flags >> 28) & 1)
            SetRecordFog(record, g_unk_180B69A1C, g_unk_180B69A20, g_unk_180B69A24);
        else
            SetRecordFog(record, g_unk_180B699B4, g_unk_180B699C0, g_unk_180B699C4);
    } else {
        float* m = (float*)&record->texMatrix;
        if (model->m_D7E[0] == 1) {
            m[12] = (float)g_unk_1807A7B44[0] / 255.0f;
            m[13] = (float)g_unk_1807A7B44[1] / 255.0f;
            m[14] = (float)g_unk_1807A7B44[2] / 255.0f;
            m[3] = g_unk_1809C6DB8 / (g_unk_1807A7B40 - g_unk_1809C6DB8) + 1.0f;
            m[7] = -1.0f / (g_unk_1807A7B40 - g_unk_1809C6DB8);
        }
        if (model->m_D7E[0] == 2) {
            m[12] = (float)g_unk_1807A7B48[0] / 255.0f;
            m[13] = (float)g_unk_1807A7B48[1] / 255.0f;
            m[14] = (float)g_unk_1807A7B48[2] / 255.0f;
            m[3] = g_unk_1809C6DB8 / (g_unk_1807A7B40 - g_unk_1809C6DB8) + 1.0f;
            m[7] = -1.0f / (g_unk_1807A7B40 - g_unk_1809C6DB8);
        }
    }
}

// Light/colour state of the map (0x180B699B0, starts with the fog settings above) and its colour functions:
// combine an actor colour with the map light into `out`.
extern unsigned char g_unk_180B699B0[];
extern unsigned short g_unk_180B6B240;   // current map id
void FUN_1804aeb30(void* light, wk::math::sVec* out, const float* color);
void FUN_1804aeb50(void* light, wk::math::sVec* out, const float* color);

// Per-record draw setup of an actor (cModel::drawMesh* callback): material colour = actor colour x record colour, alpha
// scaled by the actor's three fade bytes, lit by the map unless the record (bit 23) or the actor (bit 19) opts out;
// texture scroll (none for render modes 12/14 outside maps 0xF0A/0x104); then the fog.
// SUPERSEDED: MAIN 0x1803e3e90 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1803e3e90(cModel* model, cModelRecord* record)
{
    if (record->flags & 1)
        return;
    wk::math::cMatrix view;
    if (model->m_flags & 0x80000)
        FUN_1803e5bd0(&view);
    float color[4];
    color[0] = model->m_color.f[0] * record->color2.f[0];
    color[1] = model->m_color.f[1] * record->color2.f[1];
    color[2] = model->m_color.f[2] * record->color2.f[2];
    color[3] = model->m_color.f[3] * record->color2.f[3] * ((float)model->m_D78 * 0.003921569f) *
               ((float)model->m_alpha * 0.003921569f) * ((float)model->m_D79 * 0.003921569f);
    if (record->flags & 0x800000) {
        record->color = *(const wk::math::sVec*)color;
    } else if (model->m_flags & 0x800000) {
        FUN_1804aeb30(g_unk_180B699B0, &record->color, color);
    } else {
        FUN_1804aeb50(g_unk_180B699B0, &record->color, color);
    }
    if (model->m_flags & 0x80000)
        record->color = *(const wk::math::sVec*)color;
    float* m = (float*)&record->texMatrix;
    if (model->m_D80 == 12 || model->m_D80 == 14) {
        if (g_unk_180B6B240 != 0xF0A && g_unk_180B6B240 != 0x104) {
            m[2] = 0.0f;
            m[6] = 0.0f;
        }
    } else {
        m[2] = record->scrollU;
        m[6] = record->scrollV;
    }
    SetModelFog(model, record);
}

// Skinned version of FUN_1803e3e90: the alpha fades with the actor's distance between m_D7D and m_D7C (m_D7B / 250
// at most), and the texture scroll is skipped for records with flag 16.
// NONMATCHING: same calls and stores; the colour copy is movups (ours) vs movaps and the distance clamp uses other
// registers (local order tried).
// SUPERSEDED: MAIN 0x1803e4030 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void FUN_1803e4030(cModel* model, cModelRecord* record)
{
    unsigned int flags = record->flags;
    if (flags & 1)
        return;
    float color[4];
    color[0] = model->m_color.f[0] * record->color2.f[0];
    color[1] = model->m_color.f[1] * record->color2.f[1];
    color[2] = model->m_color.f[2] * record->color2.f[2];
    color[3] = model->m_color.f[3] * record->color2.f[3] * ((float)model->m_D78 * 0.003921569f) *
               ((float)model->m_alpha * 0.003921569f) * ((float)model->m_D79 * 0.003921569f);
    if ((flags >> 23) & 1) {
        record->color = *(const wk::math::sVec*)color;
    } else if (model->m_flags & 0x800000) {
        FUN_1804aeb50(g_unk_180B699B0, &record->color, color);
    } else {
        FUN_1804aeb30(g_unk_180B699B0, &record->color, color);
    }
    if (model->m_flags & 0x80000)
        record->color = *(const wk::math::sVec*)color;
    int distance = model->m_distance;
    int nearZ = model->m_D7D;
    int farZ = model->m_D7C;
    if (distance < nearZ)
        distance = nearZ;
    if (distance > farZ)
        distance = farZ;
    float range = (float)(farZ - nearZ);
    float alpha = (float)model->m_D7B * 0.004f;
    float fade = (range - (float)(distance - nearZ)) / range * alpha;
    if (model->m_D7C == 0)
        fade = alpha;
    float* m = (float*)&record->texMatrix;
    m[15] = fade;
    if (!(record->flags & 0x10000)) {
        m[2] = record->scrollU;
        m[6] = record->scrollV;
    }
    SetModelFog(model, record);
}
