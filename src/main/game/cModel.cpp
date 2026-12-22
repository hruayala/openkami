// cModel: the model part of every actor (main.dll object 0x18020b6e0..0x18020ddd0, see include/game/cModel.h).
// Every function of the object is written: constructor/destructor, draw entry points, the per-record draw setup
// and mesh loop, the multisample filter pass, skeleton/matrix updates, render list and record list helpers, loaders.
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif
#include <string.h>

#include "game/cModel.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/Unknown.h"
#include "m2/render/Context.h"
#include "m2/render/Texture2D.h"
#include "game/F6Hand.h"

using hx::GXPacket;

static bool isFlagSet(unsigned int flags, int bit)
{
    return (flags >> bit) & 1;
}

// Status bits of model loading (g_unk_180B6ACC4), updated with CAS loops.
static inline void setLoadStatus(unsigned int bit)
{
    volatile unsigned int* word = &g_unk_180B6ACC4;
    unsigned int old;
    do {
        old = *word;
    } while (!casFlag(word, old, old | (1u << bit)));
}

static inline void clearLoadStatus(unsigned int bit)
{
    volatile unsigned int* word = &g_unk_180B6ACC4;
    unsigned int old;
    do {
        old = *word;
    } while (!casFlag(word, old, old & ~(1u << bit)));
}

// FUNCTION: MAIN 0x18020b6e0
cModel::cModel()
    : m_color(1.0f, 1.0f, 1.0f, 1.0f), m_fudeColor(1.0f, 1.0f, 1.0f, 1.0f), m_flags(0), m_flags2(0), m_models(NULL),
      m_modelCount(0), m_boneCount(0), m_distanceBias(0), m_D81(0), m_D82(0), m_D9C(0), m_DA0(0)
{
    m_renderMode = 15;
    m_D8C = 4;
    m_D90 = 0;
    m_drawRange = 1000;
    m_D78 = 0xFF;
    m_D79 = 0xFF;
    m_alpha = 0xFF;
    m_D7B = 0x19;
    m_fadeRange = 20;
    m_D7C = 100;
    m_D7D = 20;
    m_D7E[0] = 0;
    m_D7E[1] = 0;
    m_D80 = 18;
    memset(&m_node, 0, sizeof(m_node));
    m_ddp = NULL;
    m_DA4 = -1;
}

// FUNCTION: MAIN 0x18020b890 ??_GcModel@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18020b810
cModel::~cModel()
{
    releaseModels();
    releaseBones();
}

// FUNCTION: MAIN 0x18020bd10
void cModel::drawMeshNoSkin(cModelRecord* record)
{
    wk::math::cMatrix world;
    wk::math::cMatrix::Transpose(world, m_world);
    hx::GetGlobalGxPacket().transModelMatrixNoSkin((const hx::math::Matrix44*)&world);
    hx::GetGlobalGxPacket().drawModelRenderBefore(record->vertexBuffer, record->indexBuffer);
    drawMeshes(record);
}

static inline hx::Texture* recordTexture(const cModelRecord* record, unsigned int flags, unsigned int index)
{
    if (index == 0xFF)
        return NULL;
    return record->textures[(flags & 4) ? 0 : index];
}

// FUNCTION: MAIN 0x18020c410
void cModel::drawMeshSkin(cModelRecord* record)
{
    hx::GetGlobalGxPacket().transModelMatrixSkin((const hx::math::Matrix44*)m_bones, m_boneCount);
    record->texMatrix.m[0][2] = record->scrollU;
    record->texMatrix.m[1][2] = record->scrollV;
    hx::GetGlobalGxPacket().drawModelRenderBeforeWithSkin(record->vertexBuffer, record->indexBuffer);
    drawMeshes(record);
}

// FUNCTION: MAIN 0x18020c4a0
void cModel::drawMeshSkinPlain(cModelRecord* record)
{
    if (record->flags & 1)
        return;
    if ((record->flags >> 30) & 1)
        revertMultiSample();
    hx::GetGlobalGxPacket().setVertexShader(GXPacket::VERTEX_SHADER_TYPE_3D);
    GXPacket::PIXEL_SHADER_TYPE ps = GXPacket::PIXEL_SHADER_TYPE_3D;
    if (record->flags & 0x4000000)
        ps = GXPacket::PIXEL_SHADER_TYPE_3D_SKIN_MONO;
    hx::GetGlobalGxPacket().setPixelShader(ps);
    drawMeshSkin(record);
}

// FUNCTION: MAIN 0x18020c580
void cModel::setupModels()
{
    for (cModelRecord* record = m_models; record != NULL; record = record->next)
        FUN_1803e3e90(this, record);
}

// FUNCTION: MAIN 0x18020c5d0
void cModel::setupSkinModels()
{
    cModelRecord* record = m_models;
    updateSkinMatrices();
    for (; record != NULL; record = record->next) {
        if (!(record->flags & 1))
            FUN_1803e4030(this, record);
    }
}

// FUNCTION: MAIN 0x18020c8a0
void cModel::drawSimple()
{
    if (isCulled())
        return;
    m_flags &= ~0x200000;
    const int distance = m_distance;
    if (m_models == NULL)
        return;
    if (*(unsigned short*)(m_models->md.m_data + 8) <= 1) {
        setupModels();
        addToRenderList((short)distance);
        return;
    }
    setupSkinModels();
    addToRenderListSkin((short)distance);
}

// Appends a record to the model chain and grows the actor's bounding box.
// FUNCTION: MAIN 0x18020c920
void cModel::addModel(cModelRecord* record, const UnkBound* bound)
{
    const int count = m_modelCount;
    if (count == 0)
        m_models = record;
    else
        getModel(count - 1)->next = record;
    m_modelCount++;
    if (m_modelCount == 1)
        m_bound = *bound;
    else
        FUN_1801b97e0(&m_bound, bound);
    if (m_flags2 & 0x10)
        record->flags |= 0x20000000;
    if (m_flags2 & 0x20)
        record->m_320 = 1;
}

// Rebuilds the world matrix (unless flag 0x800) and every bone's matrices.
// FUNCTION: MAIN 0x18020c9d0
void cModel::updateBones()
{
    if (!(m_flags & 0x800)) {
        FUN_1801bce70(&m_world, m_worldPos, &m_rot, &m_scale, m_rotOrder);
        m_scale2 = m_scale;
    }
    const int count = m_boneCount;
    cParts* bone = m_next;
    for (int i = 0; i < count; i++) {
        bone->m_rot.x = FUN_18013f2e0(bone->m_rot.x);
        bone->m_rot.y = FUN_18013f2e0(bone->m_rot.y);
        bone->m_rot.z = FUN_18013f2e0(bone->m_rot.z);
        if (!isFlagSet(bone->m_partFlags, 3))
            FUN_180212270(bone);
        if (!isFlagSet(bone->m_partFlags, 4))
            FUN_180212390(bone, m_flags);
        FUN_180211f90(bone);
        bone = bone->m_next;
    }
}

// Returns true when the bones were updated; otherwise only the world matrix is rebuilt.
// FUNCTION: MAIN 0x18020cae0
bool cModel::updateMatrices()
{
    if ((!(m_flags & 0x200002) && m_color.w != 0.0f) || FlagCheck(98)) {
        updateBones();
        return true;
    }
    if (!((m_flags >> 11) & 1))
        FUN_1801bce70(&m_world, m_worldPos, &m_rot, &m_scale, m_rotOrder);
    return false;
}

// FUNCTION: MAIN 0x18020cd40
void cModel::updateRoot()
{
    if (!(m_flags & 0x800))
        FUN_1801bce70(&m_world, m_worldPos, &m_rot, &m_scale, m_rotOrder);
}

// FUNCTION: MAIN 0x18020cf90
cModelRecord* cModel::getModel(int index)
{
    cModelRecord* record = m_models;
    for (; index != 0; index--)
        record = record->next;
    return record;
}

// FUNCTION: MAIN 0x18020cfb0
cModelRecord* cModel::getModelConst(int index)
{
    cModelRecord* record = m_models;
    for (; index != 0; index--)
        record = record->next;
    return record;
}

// FUNCTION: MAIN 0x18020cfd0
cParts* cModel::getBone(int index)
{
    cParts* bone = m_next;
    for (; index != 0; index--)
        bone = bone->m_next;
    return bone;
}

// FUNCTION: MAIN 0x18020cff0
cParts* cModel::getBoneConst(int index)
{
    cParts* bone = m_next;
    for (; index != 0; index--)
        bone = bone->m_next;
    return bone;
}

// FUNCTION: MAIN 0x18020d010
cMdMesh cMdData::getMesh(int index) const
{
    return cMdMesh(((const unsigned int*)(m_data + 0x20))[index] + m_data);
}

// FUNCTION: MAIN 0x18020d230
void cModel::updateD80()
{
    m_D80 = (*(unsigned short*)(m_models->md.m_data + 8) <= 1) + 11;
}

// FUNCTION: MAIN 0x18020d250
void cModel::addToRenderList(short distance)
{
    cModelRecord* first = m_models;
    int mode = m_renderMode;
    int priority = m_distance;
    if (mode == 15) {
        if ((first->flags & 0x4080) == 0) {
            mode = 2;
            priority = 1;
        } else {
            mode = 4;
            priority = distance;
        }
    }
    if (first != NULL) {
        m_node.owner = this;
        g_unk_1809CF240.FUN_1803e54e0(&m_node, mode, priority);
    }
}

// FUNCTION: MAIN 0x18020d310
void cModel::releaseModels()
{
    cModelRecord* record = m_models;
    while (record != NULL) {
        cModelRecord* next = record->next;
        m_modelCount--;
        DeleteModelRecord(record);
        m_models = next;
        record = next;
    }
    FUN_1801ba290(&m_bound, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
}

// FUNCTION: MAIN 0x18020d390
void cModel::releaseBones()
{
    cParts* part = m_next;
    while (part != NULL) {
        cParts* bone = part;
        part = part->m_next;
        FUN_180211ee0(bone);
    }
    m_next = NULL;
}

// FUNCTION: MAIN 0x18020d3f0
void cModel::clearFlag8000000()
{
    for (cModelRecord* record = m_models; record != NULL; record = record->next)
        record->flags &= ~0x8000000;
}

// FUNCTION: MAIN 0x18020d420
void cModel::clearFlag4000000()
{
    cModelRecord* record = m_models;
    do {
        record->flags &= ~0x4000000;
        record = record->next;
    } while (record != NULL);
}

// FUNCTION: MAIN 0x18020d450
void cModel::revertMultiSample()
{
    m2::render::Texture2D* target = m2::M2Context_()->m_om.getRenderTarget(0);
    m2::render::Texture2D* texture = hx::GetGlobalGxPacket().getRenderTargetTexture(GXPacket::RENDER_TARGET_MAIN);
    if (texture == target && texture->getMultiSampleCount() == 1)
        hx::GetGlobalGxPacket().revertMultiSample();
}

// FUNCTION: MAIN 0x18020d4b0
void cModel::setBlend2(UnkBlendMode value)
{
    for (cModelRecord* record = m_models; record != NULL; record = record->next)
        record->blend2 = value;
}

// FUNCTION: MAIN 0x18020d4e0
void cModel::setFlag20000000(hx::b32)
{
    for (cModelRecord* record = m_models; record != NULL; record = record->next)
        record->flags |= 0x20000000;
}

// FUNCTION: MAIN 0x18020d600
void cModel::setFlag8000000()
{
    for (cModelRecord* record = m_models; record != NULL; record = record->next)
        record->flags |= 0x8000000;
}

// FUNCTION: MAIN 0x18020d670
void cModel::setFlag4000000()
{
    cModelRecord* record = m_models;
    do {
        record->flags |= 0x4000000;
        record = record->next;
    } while (record != NULL);
}

// FUNCTION: MAIN 0x18020d6a0
void cModel::setRecordValue(unsigned int value)
{
    for (cModelRecord* record = m_models; record != NULL; record = record->next)
        record->setVertexColor(value);
}

// Loads the first MD model and DDP texture package of an actor archive.
// FUNCTION: MAIN 0x18020d6f0
int cModel::loadDat(void* dat, unsigned char mode, bool useFlag)
{
    unsigned char flag = 0;
    void* md = DatFindEntry(dat, "MD", 0);
    void* ddp = DatFindDDP(dat, 0, mode, useFlag ? &flag : NULL);
    return load((cMdArchive*)md, (unsigned int*)ddp, flag);
}

// Draws a mesh through the multisample "perspective" filter: resolves the back buffer, draws the mesh into
// render target 3 with the filter shader for the sample count, then blends it back with PIXEL_SHADER_SPBLEND.
// NONMATCHING: 93%; at the end the original passes args 2-3 as -1 from a register and stores the first one
// with two 16-bit stores (ours merges them into one dword); the parameter types of FUN_1803e5500 are not known.
// FUNCTION: MAIN 0x18020b8d0
void cModel::filterPass(unsigned int startIndex, int indexCount, hx::Texture* texture)
{
    hx::GetGlobalGxPacket().resolveFilterBackBuffer(false);
    m2::render::Texture2D* target = hx::GetGlobalGxPacket().getRenderTargetTexture(GXPacket::RENDER_TARGET_BACK_BUFFER);
    unsigned int width;
    unsigned int height;
    hx::GetGlobalGxPacket().getResolution(width, height);
    wk::math::cVec param;
    param.x = 1.0f / (float)width;
    param.y = 1.0f / (float)height;
    g_unk_1809CF240.FUN_1803e5500(g_unk_1807A8BDC, g_unk_180AF7574, g_unk_180AF7584);
    hx::GetGlobalGxPacket().swapRenderTarget(GXPacket::RENDER_TARGET_3, false);
    hx::GetGlobalGxPacket().setVertexShader(GXPacket::VERTEX_SHADER_TYPE_8);
    switch (target->getMultiSampleCount()) {
    case 2:
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_PERSPECTIVE_2X);
        break;
    case 4:
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_PERSPECTIVE_4X);
        break;
    case 8:
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_PERSPECTIVE_8X);
        break;
    case 16:
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_PERSPECTIVE_16X);
        break;
    default:
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_PERSPECTIVE);
        break;
    }
    hx::GetGlobalGxPacket().setTexture2DSP(target, NULL, NULL);
    hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_PERSPECTIVE, "PARAM", param.f);
    m2::M2Context_()->drawIndexed(indexCount, startIndex, 0);
    hx::GetGlobalGxPacket().drawPrimitive(hx::render::PRIMITIVE_TYPE(5), startIndex, indexCount);
    hx::GetGlobalGxPacket().clearTexture2D();
    hx::GetGlobalGxPacket().swapRenderTarget(GXPacket::RENDER_TARGET_MAIN, true);
    UnkBlendMode mode;
    mode.a = 3;
    mode.b = 1;
    mode.c = 1;
    mode.hi = 5;
    g_unk_1809CF240.FUN_1803e5500(mode, g_unk_180AF7574, g_unk_180AF7584);
    hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_SPBLEND, "PARAM", param.f);
    hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_SPBLEND);
    m2::render::Texture2D* filtered = hx::GetGlobalGxPacket().getRenderTargetTexture(GXPacket::RENDER_TARGET_3);
    // argument first, then the object (MSVC 19.00's order; C++17 compilers evaluate the object first)
    m2::render::Texture2D* tex = texture->getTexture2D();
    hx::GetGlobalGxPacket().setTexture2DSP(tex, filtered, NULL);
    m2::M2Context_()->drawIndexed(indexCount, startIndex, 0);
    hx::GetGlobalGxPacket().clearTexture2D();
    g_unk_1809CF274 = 0xFFFFFFFF;
    hx::GetGlobalGxPacket().initTexture2D();
    mode.lo = 0xFFFF;
    mode.hi = 0xFFFF;
    g_unk_1809CF240.FUN_1803e5500(mode, mode, mode);
}

// NONMATCHING: register choice for the flags and the order of the two shader-select constants differ.
// FUNCTION: MAIN 0x18020bbf0
void cModel::drawModelNoSkin(cModelRecord* record)
{
    const unsigned int flags = record->flags;
    if (flags & 1)
        return;
    if (!isFlagSet(flags, 21) && !isFlagSet(g_unk_180B6ACC4, 3)) {
        float range = g_unk_180B699C4;
        if ((flags >> 17) & 1)
            range = g_unk_180B69A18;
        if (flags & 2)
            range = g_unk_180B699CC;
        if ((flags >> 18) & 1)
            range = g_unk_180B699D4;
        if ((flags >> 28) & 1)
            range = g_unk_180B69A24;
        if (record->m_320 == 0 && !FUN_1801b9e50(&m_bound, &m_world, range))
            return;
    }
    if (record->flags & 0x40000000)
        revertMultiSample();
    GXPacket::VERTEX_SHADER_TYPE vs = GXPacket::VERTEX_SHADER_TYPE_1;
    if (record->type == 6)
        vs = GXPacket::VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK;
    hx::GetGlobalGxPacket().setVertexShader(vs);
    if (record->type == 0x11)
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D_WITH_TEXTURE);
    else
        hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D);
    drawMeshNoSkin(record);
}

// NONMATCHING: the original reads g_unk_180B6AC20 as 16 bits (movzx word) but converts it as a 64-bit value
// (cvtsi2ss rax); elsewhere (cSetEntry::drawDebug) it is read as 32 bits, so it is declared unsigned int, which gives
// the 64-bit conversion with a 32-bit load here (an explicit 16-bit read gives cvtdq2ps). The fade test is also
// materialised as a byte (cmove) in the original; otherwise identical.
// FUNCTION: MAIN 0x18020c220
void cModel::drawModelSkin(cModelRecord* record)
{
    if (record->flags & 1)
        return;
    if ((record->flags >> 30) & 1)
        revertMultiSample();
    GXPacket::VERTEX_SHADER_TYPE vs = GXPacket::VERTEX_SHADER_TYPE_3D;
    if (record->type == 6)
        vs = GXPacket::VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK;
    GXPacket::PIXEL_SHADER_TYPE ps = GXPacket::PIXEL_SHADER_TYPE_3D;
    if (!FlagCheck(209)) {
        bool fade = false;
        if ((m_flags & 0x1000) && m_D98 < m_D7C)
            fade = true;
        if (m_D7C == 0)
            fade = true;
        if (fade) {
            wk::math::cVec param;
            param.x = F6H_TIME30((float)g_unk_180B6AC20);   // F6: shader clock in 30 Hz frames
            hx::GetGlobalGxPacket().setVertexShader(GXPacket::VERTEX_SHADER_TYPE_3);
            hx::GetGlobalGxPacket().transVectors(param.f, 1, 5);
            goto pixel;
        }
    }
    hx::GetGlobalGxPacket().setVertexShader(vs);
pixel:
    if (record->flags & 0x4000000) {
        wk::math::cVec fudeColor;
        ps = GXPacket::PIXEL_SHADER_TYPE_3D_SKIN_MONO;
        if (m_flags2 & 1)
            fudeColor = m_fudeColor;
        else if (record->flags & 0x8000000)
            fudeColor = wk::math::cVec(1.25f, 1.0f, 0.75f, 1.0f);
        else
            fudeColor = wk::math::cVec(1.0f, 1.0f, 1.0f, 1.0f);
        hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_TYPE_3D_SKIN_MONO, "FudeColor", fudeColor.f);
        hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO, "FudeColor", fudeColor.f);
    }
    hx::GetGlobalGxPacket().setPixelShader(ps);
    drawMeshSkin(record);
}

// FUNCTION: MAIN 0x18020c520
void cModel::drawMeshNoSkinPlain(cModelRecord* record)
{
    if (record->flags & 1)
        return;
    if ((record->flags >> 30) & 1)
        revertMultiSample();
    hx::GetGlobalGxPacket().setVertexShader(GXPacket::VERTEX_SHADER_TYPE_1);
    hx::GetGlobalGxPacket().setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D);
    drawMeshNoSkin(record);
}

// updateBones() with each bone's rotation offset (m_E0) added.
// FUNCTION: MAIN 0x18020cb60
void cModel::updateBonesWithOffset()
{
    if (!(m_flags & 0x800))
        FUN_1801bce70(&m_world, m_worldPos, &m_rot, &m_scale, m_rotOrder);
    const int count = m_boneCount;
    cParts* bone = m_next;
    for (int i = 0; i < count; i++) {
        const float x = FUN_18013f2e0(bone->m_rot.x);
        bone->m_rot.x = x;
        const float y = FUN_18013f2e0(bone->m_rot.y);
        bone->m_rot.y = y;
        const float z = FUN_18013f2e0(bone->m_rot.z);
        bone->m_rot.z = z;
        const float rz = FUN_18013f2e0(z + bone->m_E0.z);
        const float ry = FUN_18013f2e0(y + bone->m_E0.y);
        const float rx = FUN_18013f2e0(x + bone->m_E0.x);
        wk::math::cVec rot(rx, ry, rz, 1.0f);
        if (!isFlagSet(bone->m_partFlags, 3)) {
            FUN_1801bd200(&bone->m_local, bone->m_localPos);
            FUN_1801bd250(&bone->m_local, &bone->m_local, &rot, 0);
            FUN_1801bd290(&bone->m_local, &bone->m_local, &bone->m_scale);
        }
        if (!isFlagSet(bone->m_partFlags, 4))
            wk::math::cMatrix::Multiply(bone->m_world, bone->m_parent->m_world, bone->m_local);
        FUN_180211f90(bone);
        bone = bone->m_next;
    }
}

// NONMATCHING: EQUIV; the original indexes the bone table with a 64-bit counter (offset + i * 16, then + base);
// three shapes tried.
// Creates the bone parts from an MD skeleton (positions relative to the parent bone), then stores each bone's
// inverse bind translation in m_90.
// FUNCTION: MAIN 0x18020cd90
bool cModel::buildSkeleton(const cMdSkeleton* skeleton)
{
    const unsigned char count = skeleton->boneCount;
    m_boneCount = count;
    cParts* prev = this;
    for (int i = 0; i < count; i++) {
        cParts* bone = FUN_180211de0();
        if (bone == NULL)
            return false;
        prev->m_next = bone;
        wk::math::sVec entry;
        entry.v = _mm_loadu_ps((const float*)((const unsigned char*)skeleton + skeleton->boneOffset + i * 16));
        *bone->m_localPos = wk::math::cVec(entry.x, entry.y, entry.z, 1.0f);
        const int parent = entry.iw;
        if (parent < 0)
            bone->m_parent = this;
        else
            bone->m_parent = getBone(parent);
        prev = prev->m_next;
    }
    wk::math::cVec position(m_local._41, m_local._42, m_local._43, 1.0f);
    *m_localPos = wk::math::cVec();
    updateBones();
    const int boneCount = m_boneCount;
    cParts* bone = m_next;
    for (int i = 0; i < boneCount; i++) {
        wk::math::cMatrix inverse;
        FUN_1801bd240(&inverse, &bone->m_world);
        bone->m_90.x = inverse._41;
        bone->m_90.y = inverse._42;
        bone->m_90.z = inverse._43;
        bone = bone->m_next;
    }
    *m_localPos = position;
    return true;
}

// FUNCTION: MAIN 0x18020d030
bool cModel::isCulled()
{
    if (!FlagCheck(64) && !(m_flags & 2)) {
        if ((m_flags >> 16) & 1)
            return false;
        return !FUN_1801b9ab0(&m_bound, &m_world);
    }
    return true;
}

// FUNCTION: MAIN 0x18020d080
void cModel::clearFlag2000()
{
    for (int i = 0; getModel(i) != NULL; i++)
        getModel(i)->flags &= ~0x2000;
    m_flags &= ~0x10000;
}

// FUNCTION: MAIN 0x18020d0f0
void cModel::clearFlag200000()
{
    for (int i = 0; getModel(i) != NULL; i++)
        getModel(i)->flags &= ~0x200000;
}

// FUNCTION: MAIN 0x18020d150
void cModel::setFlag2000()
{
    for (int i = 0; getModel(i) != NULL; i++)
        getModel(i)->flags |= 0x2000;
    m_flags |= 0x10000;
    m_alpha = 0xFF;
    m_D78 = 0xFF;
}

// FUNCTION: MAIN 0x18020d1d0
void cModel::setFlag200000()
{
    for (int i = 0; getModel(i) != NULL; i++)
        getModel(i)->flags |= 0x200000;
}

// FUNCTION: MAIN 0x18020d540
void cModel::updateSkinMatrices()
{
    const unsigned char count = m_boneCount;
    cParts* bone = m_next;
    unsigned int i = 0;
    do {
        if (i >= 48)
            break;
        wk::math::cMatrix skin;
        FUN_180212090(bone, &skin);
        wk::math::cMatrix::Transpose(m_bones[i], skin);
        bone = bone->m_next;
        ++i;
    } while (i < count);
    m_models->texMatrix.m[3][3] = ((80.0f - (float)(m_distance - 20)) / 80.0f) * 0.1f;
}

// load() without skeleton and texture package checks.
// FUNCTION: MAIN 0x18020db80
int cModel::loadSimple(cMdArchive* md, void* ddp, unsigned char mode)
{
    m_md = md;
    m_ddp = ddp;
    for (int i = 0; i < md->count; i++) {
        int* entry = (int*)((unsigned char*)md + md->offsets[i]);
        void* data = (unsigned char*)entry + *entry;
        cModelRecord* record = NewModelRecord();
        if (record == NULL)
            return 0;
        UnkBound bound;
        if (!record->setup(data, ddp, 0x1080, mode, &bound, m_D90))
            return 0;
        addModel(record, &bound);
    }
    return 1;
}

// Builds only the skeleton of the first model.
// NONMATCHING: only the CAS-loop difference of load().
// FUNCTION: MAIN 0x18020dd10
int cModel::loadSkeleton(cMdArchive* md)
{
    clearLoadStatus(23);
    clearLoadStatus(22);
    clearLoadStatus(21);
    int* entry = (int*)((unsigned char*)md + md->offsets[0]);
    if (!buildSkeleton((const cMdSkeleton*)((unsigned char*)entry + *entry))) {
        setLoadStatus(23);
        return 0;
    }
    return 1;
}

// Draws every mesh of a record: colour (times the actor colour when flag 0x800000 is set; nothing is drawn below
// alpha 1/255), cull and shade modes, then per mesh the forced blend modes, its textures (one, or two mixed by
// HokanRate) and alpha to coverage.
// NONMATCHING: same calls and data flow; our build sets up an rbp frame and spills the loop index, and the forced
// blend fields are rewritten in a different register shape (three shapes tried).
// FUNCTION: MAIN 0x18020bd80
void cModel::drawMeshes(cModelRecord* record)
{
    wk::math::cVec product;
    const wk::math::sVec* color;
    if (!(record->flags & 0x800000)) {
        color = &record->color;
    } else {
        wk::math::cVec::Multiply(product, m_color, (const wk::math::cVec&)record->color2);
        color = &product;
    }
    if (color->w < 1.0f / 255.0f)
        return;
    ((wk::math::sVec*)record->texMatrix.m)[2].v = color->v;
    hx::GetGlobalGxPacket().transTexCoordinateMatrix(record->texMatrix);
    hx::GetGlobalGxPacket().setCullMode(GXPacket::CULLMODE((record->flags >> 11) & 2));
    hx::GetGlobalGxPacket().setSmoothShadeMode(record->flags & 0x40000000);
    cMdData md = record->md;
    hx::b32 blendForced(0);
    for (int i = 0; i < record->meshCount; i++) {
        cModelMeshInfo* info = &record->meshes[i];
        hx::Texture* tex0 = NULL;
        hx::Texture* tex1 = NULL;
        if (info->forceBlendD || info->forceBlendE) {
            UnkBlendMode mode = record->blend0;
            if (info->forceBlendD && mode.d != 2)
                mode.d = 2;
            if (info->forceBlendE && mode.e != 2)
                mode.e = 2;
            g_unk_1809CF240.FUN_1803e5500(mode, record->blend1, record->blend2);
            blendForced = 1;
        } else if (blendForced) {
            g_unk_1809CF240.FUN_1803e5500(record->blend0, record->blend1, record->blend2);
            blendForced = 0;
        }
        if (record->type != 6) {
            cMdMesh mesh = md.getMesh(i);
            const unsigned int flags = record->flags;
            if ((flags >> 25) & 1) {
                tex0 = record->texture5F0;
            } else {
                const unsigned int meshTexture = mesh.m_data[0x16];
                if (info->textureMode == 0 || info->tex0 >= record->textureCount || info->tex1 >= record->textureCount) {
                    if (meshTexture != 0xFF)
                        tex0 = record->textures[(flags & 4) == 0 ? meshTexture : 0];
                } else if (info->blend == 0.0f) {
                    tex0 = recordTexture(record, flags, info->tex0);
                } else if (info->blend == 1.0f) {
                    tex0 = recordTexture(record, flags, info->tex1);
                } else {
                    tex0 = recordTexture(record, flags, info->tex0);
                    tex1 = recordTexture(record, flags, info->tex1);
                    float* hokanRate = hx::GetGlobalGxPacket().getHokanRateVector();
                    *hokanRate = info->blend;
                    if (info->coverage.value != 0)
                        hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN, "HokanRate", hokanRate);
                    else
                        hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN, "HokanRate", hokanRate);
                }
            }
        }
        const unsigned int coverage = record->flags & 0x20000000;
        if (coverage == 0)
            hx::GetGlobalGxPacket().setAlphaToCoverage(info->coverage);
        else
            hx::GetGlobalGxPacket().setAlphaToCoverage(coverage != 0);
        hx::Texture* draw0 = NULL;
        hx::Texture* draw1 = NULL;
        if (record->type != 6) {
            draw0 = tex0;
            draw1 = tex1;
            if (record->type == 0x11) {
                wk::math::cVec param;
                m2::render::Texture2D* texture = tex0->getTexture2D();
                param.x = 1.0f / (float)texture->getWidth();
                param.y = 1.0f / (float)texture->getHeight();
                hx::GetGlobalGxPacket().setPixelShaderParam(GXPacket::PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP, "PARAM", param.f);
            }
        }
        if (record->filter == 1)
            filterPass(info->startIndex, info->indexCount, draw0);
        else
            hx::GetGlobalGxPacket().drawModelRenderMesh(info->startIndex, info->indexCount, draw0, draw1);
    }
}

// NONMATCHING: first pass; block order of the render-mode test and several compare operand orders differ
// (not iterated yet).
// FUNCTION: MAIN 0x18020c620
void cModel::draw()
{
    if (m_D81 == 1) {
        if (g_unk_1809CF525 == 0) {
            m_renderMode = 15;
        } else {
            m_renderMode = 14;
            m_distance = 1;
        }
    }
    if (m_renderMode == 15 || m_renderMode == 4)
        m_distance = g_unk_1809CF240.FUN_1803e5f50(m_worldPos);
    int distance = m_distance + 50 + m_distanceBias;
    if (m_renderMode == 2)
        distance = m_distanceBias + 50 + (short)g_unk_1809CF240.FUN_1803e5f50(m_worldPos);
    const int range = m_drawRange;
    const int fade = m_fadeRange;
    const int fadeStart = range - fade;
    if (fadeStart < distance)
        m_alpha = (unsigned char)((1.0f - (float)(fade - range + distance) / (float)fade) * 255.0f);
    if (range < distance)
        m_alpha = 0;
    if (distance <= fadeStart)
        m_alpha = 0xFF;
    if (m_models == NULL)
        m_alpha = 0xFF;
    if (isCulled())
        return;
    cModelRecord* first = m_models;
    if (first != NULL && (first->flags & 0x2000))
        m_alpha = 0xFF;
    m_flags &= ~0x200000;
    if (m_D79 != 0xFF) {
        unsigned short alpha = m_D79 + 25;
        if (alpha > 0xFE)
            alpha = 0xFF;
        m_D79 = (unsigned char)alpha;
    }
    if (first == NULL)
        return;
    const unsigned int always = first->flags & 0x2000;
    if (always == 0 && distance <= -51)
        return;
    if (distance < 1)
        distance = 1;
    if (distance > m_drawRange && !FlagCheck(98)) {
        distance = m_drawRange;
        if (always == 0)
            return;
    }
    if (distance > 0x3FE)
        distance = 0x3FE;
    if (FlagCheck(98))
        m_alpha = 0xFF;
    if (m_D81 > 10) {
        distance = m_distance;
        m_renderMode = m_D81;
    }
    m_D98 = distance;
    if (*(unsigned short*)(first->md.m_data + 8) <= 1) {
        setupModels();
        addToRenderList((short)distance);
        return;
    }
    if ((first->flags & 0x2000) || (float)m_distance <= g_unk_180B699C4) {
        setupSkinModels();
        addToRenderListSkin((short)distance);
    }
}

// Builds the skeleton from the first model, then one record per model. `ddp` is the texture package ("HXTX"
// marks textures shared with another package; an empty package is dropped). Errors raise status bits 21-23.
// NONMATCHING: only the CAS loops differ (the original compares the cmpxchg result explicitly, see
// Common.cpp pushAndSetA; eight source shapes tried, none reproduce it).
// FUNCTION: MAIN 0x18020d770
int cModel::load(cMdArchive* md, unsigned int* ddp, unsigned char mode)
{
    if (g_unk_180B6B240 == 0x120)
        m_flags &= ~0x1000;
    clearLoadStatus(23);
    clearLoadStatus(22);
    clearLoadStatus(21);
    m_D8C = 1;
    m_md = md;
    m_ddp = ddp;
    unsigned int recordFlags = 0;
    if (ddp != NULL) {
        const unsigned int count = ddp[0];
        if (count == 0x58545848) {
            recordFlags = 0x2000000;
        } else {
            m_ddp = ddp[count + 1] != 0x534444 ? NULL : ddp;
            const char* rof = (const char*)ddp + ddp[ddp[0]];
            if (strncmp(rof, "RUNOFS64", 8) == 0) {
                const unsigned __int64 first = *(const unsigned __int64*)(rof + 8);
                if (ddp[1] == first || !((hx::Texture*)((unsigned char*)ddp + first))->isInitialize())
                    m_ddp = NULL;
            } else {
                if (((count * 8 + 3) & ~0x1F) + 0x40 == ddp[1])
                    m_ddp = NULL;
            }
        }
    }
    for (int i = 0; i < md->count; i++) {
        int* entry = (int*)((unsigned char*)md + md->offsets[i]);
        void* data = (unsigned char*)entry + *entry;
        if (i == 0) {
            releaseModels();
            releaseBones();
            if (!buildSkeleton((const cMdSkeleton*)data)) {
                setLoadStatus(23);
                return 0;
            }
        }
        cModelRecord* record = NewModelRecord();
        if (record == NULL) {
            setLoadStatus(22);
            return 0;
        }
        const unsigned int baseFlags = recordFlags | 0x1080;
        const bool shared = isFlagSet(entry[11], 29);
        UnkBound bound;
        const unsigned int flags = shared ? baseFlags | 0x400000 : baseFlags;
        if (!record->setup(data, ddp, flags, mode, &bound, m_D90)) {
            setLoadStatus(21);
            return 0;
        }
        addModel(record, &bound);
    }
    m_D9C = 0;
    m_DA0 = 0;
    return 1;
}
