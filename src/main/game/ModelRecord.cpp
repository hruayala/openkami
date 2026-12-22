// The model record (main.dll 0x1803dc3b0..0x1803df0b0): cModelRecord, one MD model with its GPU buffers, textures and
// per-vertex colour state (include/game/cModel.h). The pool records come from and the renderer's draw lists are the next
// object (src/main/game/ModelRender.cpp): its allocation calls the constructor out of line with an EH state, which it only
// does when the constructor is in another translation unit.
//
// Records belong to cModel (src/main/game/cModel.cpp): cModel::load allocates one per MD model (NewModelRecord), sets it
// up (cModelRecord::setup: textures from the DDP archive, vertex/index buffers, bounding box) and frees it again
// (DeleteModelRecord). The colour functions animate the per-vertex colours of a record from a world position: they are
// the "restoration" effects (colour spreading out from a point when Amaterasu restores an area).
#include <math.h>
#include <string.h>
#include <new>

#include "game/cModel.h"
#include "game/cObj.h"
#include "game/Common.h"
#include "hx/GXPacket.h"
#include "hx/Texture.h"
#include "m2/render/Buffer.h"
#include "wk/mem/Heap.h"

using hx::GXPacket;


template <class T>
static inline void safeFree(T*& p)
{
    if (p != NULL) {
        wk::mem::_MemoryFree(p);
        p = NULL;
    }
}

// Allocates the animated copies of every mesh's vertex colours and texture coordinates.
// FUNCTION: MAIN 0x1803dc6e0
void cModelRecord::createCopies()
{
    cMdData data = md;
    int count = data.meshCount();
    copies = (cModelVertexCopy*)wk::mem::_MemoryAlloc(count * sizeof(cModelVertexCopy), 16, *wk::mem::MemDefaultHeapPtr);
    int i = 0;
    cModelVertexCopy* copy = copies;
    do {
        cMdMesh mesh = data.getMesh(i);
        const void* colors = mesh.data(mesh.header()->colorOffset);
        const void* uvs = mesh.data(mesh.header()->uvOffset);
        size_t size = (__int64)mesh.header()->vertexCount << 2;
        void* p = wk::mem::_MemoryAlloc(size, 16, *wk::mem::MemDefaultHeapPtr);
        memcpy(p, colors, size);
        copy->colors = (unsigned char*)p;
        p = wk::mem::_MemoryAlloc(size, 16, *wk::mem::MemDefaultHeapPtr);
        memcpy(p, uvs, size);
        i++;
        copy->uvs = (short*)p;
        copy++;
    } while (--count != 0);
}

// Distance from `pos` to a vertex position (16-bit model coordinates).
static __forceinline float vertexDistance(const float* pos, const short* p)
{
    return sqrtf((pos[0] - (float)p[0]) * (pos[0] - (float)p[0]) + (pos[1] - (float)p[1]) * (pos[1] - (float)p[1]) +
                 (pos[2] - (float)p[2]) * (pos[2] - (float)p[2]));
}

// Marks a vertex as reached (state 1) once it lies within `radius` of `pos` (box test first).
static __forceinline void reachVertex(cModelVertexState* state, const float* pos, const short* p, float radius)
{
    if (state->reached == 0) {
        float x = pos[0];
        float px = (float)p[0];
        if (px < x + radius && x - radius < px) {
            float y = pos[1];
            float py = (float)p[1];
            if (py < y + radius && y - radius < py) {
                float z = pos[2];
                float pz = (float)p[2];
                if (pz < z + radius && z - radius < pz) {
                    if (sqrtf((x - px) * (x - px) + (y - py) * (y - py) + (z - pz) * (z - pz)) <= radius)
                        state->reached = 1;
                }
            }
        }
    }
}

// FUNCTION: MAIN 0x1803de160
unsigned char cModelRecord::getTextureSet() const
{
    return textureSet;
}

// Every mesh of the record list that uses texture `index` goes back to its own texture.
// FUNCTION: MAIN 0x1803de1d0
void cModelRecord::resetTexture(unsigned int index)
{
    for (cModelRecord* record = this; record != NULL; record = record->next) {
        cMdData data = record->md;
        for (int i = 0; i < record->meshCount; i++) {
            cMdMesh mesh = data.getMesh(i);
            if (mesh.header()->texture == index)
                record->meshes[i].textureMode = 0;
        }
    }
}

// Sets alpha to coverage for every mesh of the record list that uses texture `index`.
// FUNCTION: MAIN 0x1803de3a0
void cModelRecord::setTextureCoverage(unsigned int index, hx::b32_ coverage)
{
    for (cModelRecord* record = this; record != NULL; record = record->next) {
        cMdData data = record->md;
        for (int i = 0; i < record->meshCount; i++) {
            cMdMesh mesh = data.getMesh(i);
            if (mesh.header()->texture == index)
                record->meshes[i].coverage = coverage;
        }
        record->flags &= ~0x20000000u;
    }
}

// Switches every mesh to frame `set` of its texture animation (0: the mesh's own texture).
// FUNCTION: MAIN 0x1803de440
void cModelRecord::applyTextureSet(int set)
{
    cMdData data = md;
    int first = textureFirst;
    int stride = textureStride;
    for (int i = 0; i < meshCount; i++) {
        cMdMesh mesh = data.getMesh(i);
        unsigned int texture = mesh.header()->texture;
        unsigned int frame = texture;
        if (set != 0)
            frame = texture * stride - 1 + first + set;
        cModelMeshInfo* info = &meshes[i];
        if (frame < textureCount && mesh.header()->texture < textureCount) {
            info->textureMode = 1;
            info->tex0 = frame;
            info->tex1 = texture;
            info->blend = 0.0f;
        } else {
            info->textureMode = 0;
        }
    }
}

// FUNCTION: MAIN 0x1803de510
void cModelRecord::setTextureSet(unsigned char set)
{
    textureSet = set;
    if (set >= 1) {
        applyTextureSet(set);
        return;
    }
    for (int i = 0; i < meshCount; i++)
        meshes[i].textureMode = 0;
}

// FUNCTION: MAIN 0x1803de560
void cModelRecord::setBlendPair(UnkBlendPair pair)
{
    *(UnkBlendPair*)&blend1 = pair;
}

// Copies the 2x3 texture coordinate part of a matrix (transposed).
// FUNCTION: MAIN 0x1803de580
void SetTexMatrix(float* dst, const float* src)
{
    dst[0] = src[0];
    dst[1] = src[4];
    dst[4] = src[1];
    dst[5] = src[5];
    dst[2] = src[8];
    dst[6] = src[9];
}

// FUNCTION: MAIN 0x1803df090
void cModelRecord::setupSimple(void* data, unsigned int recordFlags)
{
    setup(data, NULL, recordFlags, 0, NULL, 0);
}

// FUNCTION: MAIN 0x1803dc3b0
cModelRecord::cModelRecord()
{
    scrollU = 0.0f;
    scrollV = 0.0f;
    *(unsigned __int64*)&blend2 = 0;
    blend0.lo = 0;
    *(unsigned int*)&blend1 = 0;
    vertexCount = 0;
    indexCount = 0;
    vertexBuffer = NULL;
    indexBuffer = NULL;
    m_320 = 0;
    texMatrix.m[0][0] = 1.0f;
    texMatrix.m[0][1] = 0.0f;
    texMatrix.m[1][0] = 0.0f;
    texMatrix.m[1][1] = 1.0f;
    m_5E0 &= ~3u;
    filter = 0;
    *(unsigned __int64*)m_5E4 = 0;
    next = NULL;
    copies = NULL;
    type = 0;
}

// Blends between two frames of a texture animation for every mesh of the record list that uses texture `index`
// (`from`/`to` = 0: the mesh's own texture; flag 1 in the animation table also selects the own texture).
// FUNCTION: MAIN 0x1803de5b0
void cModelRecord::blendTextureFrames(unsigned int index, int from, int to, float rate)
{
    int first = textureFirst;
    int stride = textureStride;
    cModelRecord* record = this;
    do {
        cMdData data = record->md;
        for (int i = 0; i < record->meshCount; i++) {
            cMdMesh mesh = data.getMesh(i);
            if (mesh.header()->texture == index) {
                unsigned int frame0 = index;
                if (from != 0)
                    frame0 = from - 1 + stride * index + first;
                unsigned int frame1 = index;
                if (to != 0)
                    frame1 = to - 1 + stride * index + first;
                cModelMeshInfo* info = &record->meshes[i];
                if (frame0 < record->textureCount && frame1 < record->textureCount) {
                    char flag0 = record->textureFlags[frame0];
                    char flag1 = record->textureFlags[frame1];
                    info->blend = rate;
                    info->textureMode = 1;
                    info->tex1 = flag1 != 1 ? frame1 : index;
                    info->tex0 = flag0 != 1 ? frame0 : index;
                } else {
                    info->textureMode = 0;
                }
            }
        }
        record = record->next;
    } while (record != NULL);
}
