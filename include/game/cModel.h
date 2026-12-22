// cModel: the model part of every actor (main.dll object 0x18020b6e0..0x18020ddd0). RTTI .?AVcModel@@ (base cParts),
// vftable 0x18067a268. It owns a chain of model records (one per MD model of the actor, built from the actor's
// archive by load()), the skeleton (bone parts chained from cParts::m_next, skinning matrices m_bones) and the
// per-actor draw state. draw() puts the actor into the render list (g_unk_1809CF240), which later calls back
// drawMesh*() for each record; those set the GXPacket shaders/matrices and draw every mesh of the record.
// TODO(names): every name is ours except the class name and the GXPacket API.
#pragma once

#include "game/cParts.h"
#include "hx/GXPacket.h"
#include "hx/Texture.h"
#include "hx/b32.h"

// Bounding box in shorts (center, half extents); its functions live in another object (0x1801b97c0..).
struct UnkBound {
    UnkBound();
    ~UnkBound();

    // Scalars, not arrays: short arrays would be /GS buffers, and the original's users have no stack cookie.
    short m_centerX, m_centerY, m_centerZ;
    short m_extentX, m_extentY, m_extentZ;
};
void FUN_1801b97e0(UnkBound* box, const UnkBound* other);   // grow `box` to contain `other`
void FUN_1801ba290(UnkBound* box, float a, float b, float c, float d, float e, float f);
bool FUN_1801b9ab0(const UnkBound* box, const wk::math::cMatrix* world);                // outside the view
bool FUN_1801b9e50(const UnkBound* box, const wk::math::cMatrix* world, float range);   // inside the range

// Blend state passed by value to the render list (two 16-bit words of 2-bit fields; meanings not recovered yet).
struct UnkBlendMode {
    union {
        unsigned short lo;
        struct {
            unsigned short a : 2;   // bits 0-1
            unsigned short b : 2;   // bits 2-3
            unsigned short c : 2;   // bits 4-5
            unsigned short x : 2;   // bits 6-7
            unsigned short y : 2;   // bits 8-9
            unsigned short z : 1;   // bit 10
            unsigned short w : 1;   // bit 11
            unsigned short : 4;
        };
    };
    union {
        unsigned short hi;
        struct {
            unsigned short d : 2;   // bits 16-17 (2: forced by mesh flag bit 0)
            unsigned short e : 2;   // bits 18-19 (2: forced by mesh flag bit 1)
            unsigned short : 12;
        };
    };
};

// Blend mode with the given low-word fields (presets of cModelRecord::setBlendPreset).
inline UnkBlendMode MakeBlendMode(unsigned int a, unsigned int b, unsigned int c, unsigned int x, unsigned int y)
{
    UnkBlendMode mode;
    mode.lo = 0;
    mode.hi = 0;
    mode.a = a;
    mode.b = b;
    mode.c = c;
    mode.x = x;
    mode.y = y;
    return mode;
}

// Header of one mesh of an MD model; the offsets are relative to the header.
struct cMdMeshHeader {
    unsigned int positionOffset;    // +0x00 4 shorts (or 4 floats) per vertex
    unsigned int m_04;
    unsigned int uvOffset;          // +0x08 2 shorts per vertex
    unsigned int colorOffset;       // +0x0C RGBA8 per vertex
    unsigned int weightOffset;      // +0x10 2 floats per vertex (skinned models)
    short vertexCount;              // +0x14
    unsigned char texture;          // +0x16 texture index (0xFF: none)
    unsigned char m_17;
    unsigned char scaleShift;       // +0x18 16-bit positions are scaled by 1 << scaleShift
};

// Vertex positions of an MD mesh (16-bit or float, w unused).
struct cMdPosition16 {
    short x, y, z, w;
};
struct cMdPositionF {
    float x, y, z, w;
};

// One mesh of an MD model.
struct cMdMesh {
    cMdMesh(unsigned char* data) : m_data(data) {}

    const cMdMeshHeader* header() const { return (const cMdMeshHeader*)m_data; }
    unsigned char* data(unsigned int offset) const { return m_data + offset; }

    unsigned char* m_data;      // the mesh header
};

// An MD model: +0x08 u16 type (< 2: static, else skinned), +0x0A u16 mesh count, +0x20 u32 mesh offsets (relative to
// the model).
struct cMdData {
    unsigned char* m_data;

    unsigned short type() const { return *(const unsigned short*)(m_data + 8); }
    unsigned short meshCount() const { return *(const unsigned short*)(m_data + 10); }

    // [H] noinline in the original: it is called (never inlined) from drawMeshes in its own object and from 30 sites
    // in the model render object, although it is a 5-instruction getter.
    __declspec(noinline) cMdMesh getMesh(int index) const;
};

// One mesh of a model record (0x28 bytes; the empty destructor is called through the array destructor).
struct cModelMeshInfo {
    ~cModelMeshInfo() {}

    int vertexStart;            // -0x08 first vertex of the mesh in the record's vertex buffer
    int m_04;
    unsigned int startIndex;    // +0x00
    unsigned int indexCount;    // +0x04
    unsigned int textureMode;   // +0x08 0: texture of the mesh header, else tex0/tex1 below
    unsigned int tex0;          // +0x0C
    unsigned int tex1;          // +0x10
    float blend;                // +0x14 0: tex0, 1: tex1, else both (HokanRate)
    hx::b32_ coverage;          // +0x18 alpha to coverage
    int forceBlendD : 1;        // +0x1C bit 0: blend field d = 2
    int forceBlendE : 1;        //       bit 1: blend field e = 2
    int : 30;
};

// Per-vertex state of a colour effect (cModelRecord::beginColorEffect).
struct cModelVertexState {
    unsigned char reached;      // 1 once the effect's front has passed the vertex
    unsigned char speed;        // 0x1f
};

// Animated copies of one mesh's vertex data (cModelRecord::createCopies).
struct cModelVertexCopy {
    cModelVertexState* state;   // +0x00
    unsigned char* colors;      // +0x08 RGBA8 per vertex
    short* uvs;                 // +0x10 2 shorts per vertex
};

struct cModelRenderNode;
struct UnkBlendPair;

// A model record (one MD model with its GPU buffers and textures), 0x610 bytes, allocated from g_modelRecordHeap
// (src/main/game/ModelRecord.cpp).
struct cModelRecord {
    cModelRecord();
    ~cModelRecord();

    bool setup(void* data, void* ddp, unsigned int flags, unsigned char mode, UnkBound* bound, unsigned __int64 param);
    void setupSimple(void* data, unsigned int flags);
    void setTextures(hx::Texture* ddp);
    void clearUvs();
    void uploadColors(int original);
    void createCopies();
    void uploadAnimatedColors();
    void beginColorEffect(unsigned int color, int mode);
    int colorWave(const float* pos, float radius, float width, char mode);
    int colorWaveDark(const float* pos, float radius, float width);
    int maskAlpha(const float* pos, float radius, int mode);
    int alphaWave(const float* pos, float radius, float width);
    int colorWaveGreen(const float* pos, float radius, float width);
    int colorWaveDarkSoft(const float* pos, float radius, float unused, float width);
    unsigned char getTextureSet() const;
    void resetTexture(unsigned int index);
    void setBlendPreset(unsigned int preset);
    void setTextureCoverage(unsigned int index, hx::b32_ coverage);
    void applyTextureSet(int set);
    void setTextureSet(unsigned char set);
    void setBlendPair(UnkBlendPair pair);
    void blendTextureFrames(unsigned int index, int from, int to, float rate);
    void setVertexColor(unsigned int color);
    void computeBoundShort(cMdData* data, UnkBound* bound);
    void computeBoundFloat(cMdData* data, UnkBound* bound);

    hx::math::Matrix44 texMatrix;           // +0x000 texture coordinate matrix (row 2: colour)
    wk::math::sVec color;                   // +0x040 (no constructor: plain vectors in the original)
    wk::math::sVec color2;                  // +0x050
    float scrollU;                          // +0x060
    float scrollV;                          // +0x064
    cMdData md;                             // +0x068
    unsigned int flags;                     // +0x070
    UnkBlendMode blend2;                    // +0x074
    UnkBlendMode blend1;                    // +0x078
    UnkBlendMode blend0;                    // +0x07C
    unsigned char meshCount;                // +0x080
    unsigned char textureSet;               // +0x081 current frame of the texture animation (0: none)
    unsigned char m_082[2];
    unsigned int vertexCount;               // +0x084
    unsigned int indexCount;                // +0x088
    unsigned char m_08C[4];
    m2::render::Buffer* vertexBuffer;       // +0x090
    m2::render::Buffer* indexBuffer;        // +0x098
    cModelMeshInfo meshes[16];              // +0x0A0
    unsigned int m_320;                     // +0x320
    unsigned char m_324[0x0C];
    hx::Texture* textures[75];              // +0x330
    unsigned int textureCount;              // +0x588
    unsigned int textureFirst;              // +0x58C first texture of the animation table (0: none)
    unsigned int textureStride;             // +0x590 frames per texture
    unsigned char textureFlags[75];         // +0x594 1: frame uses the mesh's own texture
    unsigned char filter;                   // +0x5DF 1: draw through the multisample filter pass
    unsigned int m_5E0;                     // +0x5E0 (bits 0-1)
    unsigned int m_5E4[2];                  // +0x5E4
    unsigned char m_5EC[4];
    hx::Texture* texture5F0;                // +0x5F0 the DDP the textures came from
    cModelRecord* next;                     // +0x5F8
    cModelVertexCopy* copies;               // +0x600 one per mesh (colour effects)
    int type;                               // +0x608 6, 0x11: special shading
};

void InitModelRecordHeap(unsigned int count);
cModelRecord* NewModelRecord();
void ReleaseModelRecordHeap();
void DeleteModelRecord(cModelRecord* record);
void SetTexMatrix(float* dst, const float* src);

// Rest of the model render object (not written yet).
void FUN_1803e3440(cModelRecord* record);   // counts the vertices and indices of the MD
void FUN_1803e2e00(cModelRecord* record);   // fills the static vertex/index buffers
void FUN_1803e3130(cModelRecord* record);   // fills the skinned vertex/index buffers

// Render list entry (0x60 bytes): an actor (owner) or a primitive batch / callback with its draw state.
struct cModelRenderNode {
    cModelRenderNode() : m_00(0), m_04(0), m_08(0) {}

    void draw();

    short m_00;                             // +0x00 \ blend modes passed to the renderer (bit 5 of +0x00 is
    unsigned char m_02[2];                  //        cleared when m_clearBit5 is set)
    int m_04;                               // +0x04  |
    int m_08;                               // +0x08 /
    unsigned char m_0C[4];
    hx::Texture* texture;                   // +0x10 NULL: no texture; raw DDS data or g_unk_1807A8B40: left as is
    int primitive;                          // +0x18 hx::render::PRIMITIVE_TYPE
    int startVertex;                        // +0x1C
    unsigned short vertexCount;             // +0x20
    unsigned char renderMode;               // +0x22
    char coverage;                          // +0x23 alpha to coverage
    unsigned char m_24[4];
    bool (*callback)(cModelRenderNode* node); // +0x28 drawn instead of the primitives when it returns true
    void* param;                            // +0x30 callback parameter
    class cModel* owner;                    // +0x38 actor drawn by DrawModel
    cModelRenderNode* next;                 // +0x40 next node of the same draw list slot
    char zBias;                             // +0x48
    unsigned char m_49[3];
    float zBiasSlope;                       // +0x4C
    float zBiasValue;                       // +0x50
    char clearBit5;                         // +0x54
    unsigned char m_55[3];
    int noTextureQuality;                   // +0x58 draw with the device's texture quality setting off
    int noPs2Disp;                          // +0x5C draw with the PS2 display mode off
};

// Fixed-size draw list of the renderer: one chain of nodes per priority.
struct cModelDrawList {
    cModelDrawList();
    void insert(cModelRenderNode* node, unsigned int priority);
    void setNext(cModelDrawList* next);
    void clear();
    void init(unsigned int capacity, hx::b32 flag);

    cModelDrawList* draw();
    hx::b32 getFlag() const;

    cModelRenderNode** m_items;             // +0x00
    cModelDrawList* m_next;                 // +0x08 next list in drawing order (Unk_1809CF240::beginFrame)
    unsigned int m_capacity;                // +0x10
    unsigned int m_last;                    // +0x14 slot of the last insert (0xFFFFFFFF: none)
    hx::b32_ m_18;                          // +0x18
};

// A model archive ("scr" header): +0x08 u16 model count, +0x10 u32 offsets of the model entries. Each entry
// starts with the signed offset of its MD data (relative to the entry); +0x2C u32 flags (bit 29).
struct cMdArchive {
    unsigned char m_00[8];
    unsigned short count;                   // +0x08
    unsigned char m_0A[6];
    unsigned int offsets[1];                // +0x10
};

// Bone table of an MD skeleton: +0x04 u32 offset of the bones, +0x08 u8 bone count; each bone is
// (x, y, z, parent index as an int; < 0: the model itself).
struct cMdSkeleton {
    unsigned int m_00;
    unsigned int boneOffset;                // +0x04
    unsigned char boneCount;                // +0x08
};

class cModel : public cParts {
public:
    cModel();
    virtual ~cModel();

    virtual void draw();
    virtual void drawSimple();
    virtual void setupModels();
    virtual void setupSkinModels();
    virtual bool isCulled();

    static void filterPass(unsigned int startIndex, int indexCount, hx::Texture* texture);
    void drawMeshNoSkin(cModelRecord* record);
    void drawModelNoSkin(cModelRecord* record);
    void drawMeshes(cModelRecord* record);
    void drawMeshSkin(cModelRecord* record);
    void drawModelSkin(cModelRecord* record);
    void drawMeshSkinPlain(cModelRecord* record);
    void drawMeshNoSkinPlain(cModelRecord* record);
    void addModel(cModelRecord* record, const UnkBound* bound);
    void updateBones();
    bool updateMatrices();
    void updateBonesWithOffset();
    void updateRoot();
    bool buildSkeleton(const cMdSkeleton* skeleton);
    cModelRecord* getModel(int index);
    cModelRecord* getModelConst(int index);
    cParts* getBone(int index);
    cParts* getBoneConst(int index);
    int loadDat(void* dat, unsigned char mode, bool useFlag);   // load()'s result (ut9a tests all of eax)
    int load(cMdArchive* md, unsigned int* ddp, unsigned char mode);
    int loadSimple(cMdArchive* md, void* ddp, unsigned char mode);
    int loadSkeleton(cMdArchive* md);
    void clearFlag2000();
    void clearFlag200000();
    void setFlag2000();
    void setFlag200000();
    void updateD80();
    void addToRenderList(short distance);
    void addToRenderListSkin(short distance);
    void releaseModels();
    void releaseBones();
    void clearFlag8000000();
    void clearFlag4000000();
    static void revertMultiSample();
    void setBlend2(UnkBlendMode value);
    void setFlag20000000(hx::b32 unused);       // callers pass 1; the body ignores it
    void updateSkinMatrices();
    void setFlag8000000();
    void setFlag4000000();
    void setRecordValue(unsigned int value);

    wk::math::cMatrix m_bones[48];          // +0x120 skinning matrices (transposed)
    wk::math::cVec m_color;                 // +0xD20 (1, 1, 1, 1)
    wk::math::cVec m_fudeColor;             // +0xD30 (1, 1, 1, 1)
    unsigned int m_flags;                   // +0xD40
    unsigned int m_flags2;                  // +0xD44
    cModelRecord* m_models;                 // +0xD48
    UnkBound m_bound;                       // +0xD50
    cMdArchive* m_md;                       // +0xD60
    void* m_ddp;                            // +0xD68
    short m_distance;                       // +0xD70
    short m_drawRange;                      // +0xD72 (1000)
    unsigned char m_fadeRange;              // +0xD74 (20)
    unsigned char m_modelCount;             // +0xD75
    unsigned char m_boneCount;              // +0xD76
    char m_distanceBias;                    // +0xD77
    unsigned char m_D78;                    // +0xD78
    unsigned char m_D79;                    // +0xD79
    unsigned char m_alpha;                  // +0xD7A
    unsigned char m_D7B;                    // +0xD7B
    unsigned char m_D7C;                    // +0xD7C (100)
    unsigned char m_D7D;                    // +0xD7D (20)
    unsigned char m_D7E[2];
    unsigned char m_D80;                    // +0xD80 (18)
    unsigned char m_D81;                    // +0xD81
    unsigned char m_D82;                    // +0xD82
    int m_renderMode;                       // +0xD84 (15)
    int m_D88;                              // +0xD88
    int m_D8C;                              // +0xD8C (4)
    unsigned __int64 m_D90;                 // +0xD90
    int m_D98;                              // +0xD98
    int m_D9C;                              // +0xD9C
    int m_DA0;                              // +0xDA0
    int m_DA4;                              // +0xDA4 (-1)
    cModelRenderNode m_node;                // +0xDA8
};

// ---- the render list and model render object (0x1803de000.., not decompiled yet) ----
// View, projection and their product for one render mode (0x1809CEDC0[mode], 0xC0 bytes each).
struct cRenderView {
    wk::math::cMatrix view;                 // +0x00 (transposed camera matrix)
    wk::math::cMatrix projection;           // +0x40
    wk::math::cMatrix viewProjection;       // +0x80
};

// Three flags passed by value (one byte each) to SetDrawTableFlags.
struct UnkFlags3 {
    char a, b, c, d;
};

// The model renderer (one instance at 0x1809CF240): draw lists per render list number, a pool of render nodes for
// primitive batches, the cached blend state and the current render mode (view/projection set).
struct Unk_1809CF240 {
    Unk_1809CF240();
    void readBackMask(unsigned char* out);
    void readBackDrawTable();
    void queueFrameCallbacks();
    void clipScissorX(float min, float max);
    void clipScissorY(float min, float max);
    void initRenderer();
    void FUN_1803e5190(int mode);                                           // render mode
    void FUN_1803e5350(class cModel* model);                                 // render mode of an actor
    void FUN_1803e5590(UnkBlendMode a, UnkBlendMode b, UnkBlendMode c, void* d, int e);
    cModelRenderNode* FUN_1803e5e20(int primitive, int renderMode);         // ends the node batch
    void FUN_1803e5500(UnkBlendMode mode, UnkBlendMode a, UnkBlendMode b);  // blend state
    unsigned int FUN_1803e5f50(const wk::math::cVec* position);             // distance class of a position (callers read eax)
    void FUN_1803e54e0(cModelRenderNode* node, int mode, int priority);     // add to the render list
    cRenderView* getView(int mode);
    void setPerspective(int mode, float fov, const wk::math::cMatrix* camera);
    void init();
    void beginFrame();
    void drawFrame();
    void projectSegment(wk::math::cVec* out, const wk::math::cVec* in);

    cModelRenderNode* m_nodes;              // +0x00 node pool (one before the first node)
    unsigned char* m_poolEnd;               // +0x08
    cModelRenderNode* m_node;               // +0x10 current node of the node pool
    UnkBlendMode m_blend0;                  // +0x18 \ blend state last set (all bits set: unknown)
    UnkBlendMode m_blend1;                  // +0x1C  |
    UnkBlendMode m_blend2;                  // +0x20 /
    unsigned char m_24[4];
    m2::render::Texture2D* m_depthStencil;  // +0x28 saved by BeginOffscreenCallback
    unsigned int m_vertexStart;             // +0x30 first vertex of the current node
    int m_renderMode;                       // +0x34 (-1: none)
    hx::GXPacket::ScissorInfo m_scissors[2]; // +0x38
    cModelDrawList m_drawLists[16];         // +0x058
    cModelDrawList* m_lists[16];            // +0x258 list number -> draw list (15: none)
    unsigned __int64 m_2D8;                 // +0x2D8
    unsigned char m_2E0;
    unsigned char m_2E1;                    // +0x2E1
    unsigned char m_scissorSelect;          // +0x2E2
    unsigned char m_2E3;                    // +0x2E3 draw list 5 before 2-4
    unsigned char m_2E4;                    // +0x2E4 offscreen pass drawn from list 2
    unsigned char m_2E5;                    // +0x2E5 offscreen pass enabled
};
extern cRenderView g_unk_1809CEDC0[];
void FUN_1803ea330(const UnkBlendMode* mode);
void FUN_1803ea380(const UnkBlendMode* mode);
void FUN_1803ea3d0(const UnkBlendMode* mode);
void FUN_1803ea430(const UnkBlendMode* mode);
extern hx::math::Matrix44 g_unk_1809CED80;     // identity
extern float g_unk_180B6ACAC;                  // screen width (4096 units)
extern float g_unk_180B6ACB4;                  // screen height
extern float g_unk_1809C8BC4;
extern float g_unk_1809C8BC8;
extern unsigned char g_unk_1807F5210[];
bool InitReductionBufferQuarter(cModelRenderNode* node);
bool InitReductionBufferFull(cModelRenderNode* node);
void SetOrthoProjection(Mtx44 m);
bool ResolveMultiSampleCallback(cModelRenderNode* node);
bool ResolveReductionBufferQuarter(cModelRenderNode* node);
bool ResolveReductionBufferFull(cModelRenderNode* node);
bool SetScissorCallback(cModelRenderNode* node);
bool BackupScissorCallback(cModelRenderNode* node);
void SetDrawTableFlags(UnkFlags3 flags, int row, int column);
extern Unk_1809CF240 g_unk_1809CF240;
extern unsigned int g_unk_1809CF274;    // current blend mode (part of g_unk_1809CF240)
extern unsigned char g_unk_1809CF525;   // (part of g_unk_1809CF240)
void DrawModel(cModel* model);
void AddClearDepthNode(void* param, int mode, int priority);
bool ClearDepthCallback(cModelRenderNode* node);
extern hx::Texture* g_unk_1807A8B40;
extern UnkBlendMode g_unk_180AF7568;
extern UnkBlendMode g_unk_180AF756C;
extern UnkBlendMode g_unk_180AF7580;
extern void* g_unk_1807A8B58;
void FUN_1803e3e90(cModel* model, cModelRecord* record);   // per-record draw setup (static models)
void FUN_1803e4030(cModel* model, cModelRecord* record);   // per-record draw setup (skinned models)
void SetModelFog(cModel* model, cModelRecord* record);
void FUN_1803e5bd0(wk::math::cMatrix* out);

extern UnkBlendMode g_unk_1807A8BDC;
extern UnkBlendMode g_unk_180AF7574;
extern UnkBlendMode g_unk_180AF7588;    // blend presets 0 and 5 (cModelRecord::setBlendPreset)
extern UnkBlendMode g_unk_180AF758C;
extern UnkBlendMode g_unk_180AF7584;
extern unsigned int g_unk_180B6ACC4;    // model loading status flags (bits 21-23: errors)
extern unsigned int g_unk_180B6AC20;    // frame counter
extern float g_unk_180B699C4;
extern float g_unk_180B699CC;
extern float g_unk_180B699D4;
extern float g_unk_180B69A18;
extern float g_unk_180B69A24;

// Debug/2D drawing state, recovered from 0x1803e0260 and its primitive callers.
struct cPrimitiveAtlasEntry {
    unsigned char textureIndex, m_01, m_02, m_03;
    float u0, v0, u1, v1, width, height;
};
struct cPrimitiveDrawer {
    cPrimitiveAtlasEntry* atlas;
    void* textures;
    union { unsigned __int64 m_10; struct { float offsetX, offsetY; }; };
    float m_18, m_1C, m_20, m_24, m_28, m_2C;
    int m_30, m_34;
    UnkBlendMode blend1, blend0;
    UnkBlendMode blend2;
    int m_44, m_48;
    unsigned short depth;
    void reset();
    void quad(float x, float y, float width, float height, int arg6, int arg7);
    void circle(float x, float y, float radius, unsigned int color);
    void line(float x0, float y0, float x1, float y1, unsigned int color);
    void number(unsigned int digits, unsigned int value, float x, float y, float width, float height,
                unsigned int color, unsigned char leadingZero, int alignment);
    void rectangle(float x, float y, float width, float height, unsigned int color);
    void centeredRectangle(float x, float y, float width, float height, unsigned int color);
    void gradientRectangle(float x, float y, float width, float height, const unsigned char* colors);
    void texturedRectangleVertices(float (*vertices)[4], void* texture, float x, float y, float width, float height,
                                   float u0, float v0, float u1, float v1, unsigned int color);
    void texturedRectangle(void* texture, float x, float y, float width, float height,
                           float u0, float v0, float u1, float v1, unsigned int color);
    void centeredTexturedRectangle(void* texture, float x, float y, float width, float height,
                                   float u0, float v0, float u1, float v1, unsigned int color);
    void setAtlas(void* entries, void* textureArchive);
    void centeredAtlasSprite(unsigned int index, float x, float y, unsigned int color);
    void atlasSprite(const cPrimitiveAtlasEntry* entry, float x, float y, unsigned int color);
    void resetBlend(unsigned char alternate);
    void rotatedAtlasSprite(unsigned int index, float x, float y, float angle, unsigned int color, float scale,
                            int anchor);
    void rotatedFrame(float x, float y, float width, float height, float angle, unsigned int color, float scale,
                      int anchor);
    void rotatedSpriteVertices(float (*vertices)[4], void* texture, float x, float y, float width, float height,
                               float angle, float u0, float v0, float u1, float v1, unsigned int color, float scale,
                               int anchor);
    void rotatedSprite(void* texture, float x, float y, float width, float height, float angle, float u0, float v0,
                       float u1, float v1, unsigned int color, float scale, int anchor);
};

struct cPackedColor { unsigned int value; };

struct cScreenFade {
    unsigned int blend, fromColor, toColor;
    unsigned short duration, elapsed;
    unsigned char flags, depth;
    int mode, priority;
    ~cScreenFade();
    void clear();
    void setDrawOrder(int mode, int priority);
    void start(unsigned char depth, unsigned char flags, int kind, cPackedColor from, cPackedColor to,
               unsigned int frames);
    unsigned int getFlags() const;   // zero-extended (callers read eax)
    void draw();
};
