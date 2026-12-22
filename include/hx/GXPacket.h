#pragma once

#include "flower_api.h"
#include "hx/Math.h"
#include "hx/RefCounter.h"
#include "hx/b32.h"
#include "hx/render/Types.h"
#include "m2/render/Texture2D.h"

namespace m2 {
namespace render {
class Buffer;
class Context;
class GeometryShader;
class InputLayout;
class PixelShader;
class Texture2D;
class VertexShader;
} // namespace render
} // namespace m2

// GX blend mode / factor (GXSetBlendMode). The factors index a D3D11_BLEND table.
// TODO(names): only the GX-compatible values are known; 4..7 are extra modes of this port.
enum _WKBlendMode {
    WK_BM_NONE,
    WK_BM_BLEND,
    WK_BM_LOGIC,
    WK_BM_SUBTRACT,
    WK_BM_REVSUBTRACT,
    WK_BM_5,
    WK_BM_6,
    WK_BM_7,
};

enum _WKBlendFactor {
    WK_BL_ZERO,
    WK_BL_ONE,
    WK_BL_SRCCLR,
    WK_BL_INVSRCCLR,
    WK_BL_SRCALPHA,
    WK_BL_INVSRCALPHA,
    WK_BL_DSTALPHA,
    WK_BL_INVDSTALPHA,
    WK_BL_DSTCLR,
    WK_BL_INVDSTCLR,
};

namespace hx {

class Texture;

// One vertex of the GX immediate-mode vertex buffers (32 bytes; input layout POSITION, COLOR, TEXCOORD).
struct GpuVertex {
    float x;            // +0x00
    float y;            // +0x04
    float z;            // +0x08
    unsigned int color; // +0x0C RGBA
    float u;            // +0x10
    float v;            // +0x14
    float s;            // +0x18 second texture coordinate set
    float t;            // +0x1C
};

// Skinned model vertex (48 bytes; adds BLENDINDICES and BLENDWEIGHT, both R8G8B8A8_UNORM).
// TODO(layout): the last 8 bytes are not referenced by the kernel.
struct GpuSkinVertex {
    GpuVertex vertex;          // +0x00
    unsigned int blendIndices; // +0x20
    unsigned int blendWeights; // +0x24
    unsigned int pad[2];       // +0x28
};

// GX (GameCube graphics) command emulation over m2::render: matrices, shaders, render targets and the
// immediate-mode vertex buffers. One global instance (GetGlobalGxPacket).
class KERNEL_API GXPacket {
    typedef m2::render::Texture2D Texture2D;

public:
    // TODO(names): 9 and 10 are the "sub" render targets (256x256) kept by
    // releaseRenderTargetExceptSubRenderTarget.
    enum RENDER_TARGET {
        RENDER_TARGET_MAIN,        // back buffer
        RENDER_TARGET_HALF,        // 1/2 size, back buffer sample count
        RENDER_TARGET_2,
        RENDER_TARGET_3,
        RENDER_TARGET_4,
        RENDER_TARGET_WIDE,        // 4/3 width
        RENDER_TARGET_6,           // 1/2 size
        RENDER_TARGET_7,
        RENDER_TARGET_QUARTER,     // 1/4 size
        RENDER_TARGET_SUB0,        // 256x256
        RENDER_TARGET_SUB1,        // 256x256
        RENDER_TARGET_BACK_BUFFER, // back buffer size and format
        RENDER_TARGET_NUM,
    };

    enum DEPTHRENDER_TARGET {
        DEPTHRENDER_TARGET_FULL,
        DEPTHRENDER_TARGET_HALF,
        DEPTHRENDER_TARGET_QUARTER,
        DEPTHRENDER_TARGET_NUM,
    };

    // D3D11_CULL_MODE values (RENDER_STATE_CULL_MODE).
    enum CULLMODE {
        CULLMODE_NONE = 1,
        CULLMODE_FRONT,
        CULLMODE_BACK,
    };

    // TODO(names): bit 0 = back buffer resolved, bit 1 = depth resolved (getResolveMultiSample).
    enum ERESOLVE_MODE {
        ERESOLVE_MODE_NONE,
        ERESOLVE_MODE_DEPTH,
    };

    // Names from the shader debug names (GXPacket_PS : ...).
    enum PIXEL_SHADER_TYPE {
        PIXEL_SHADER_TYPE_2D,
        PIXEL_SHADER_TYPE_2D_WITH_TEXTURE,
        PIXEL_SHADER_TYPE_2D_WITH_TEXTURE_FIXEDALPHA,
        PIXEL_SHADER_TYPE_3D,
        PIXEL_SHADER_TYPE_3D_WITH_TEXTURE,
        PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP,
        PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN,
        PIXEL_SHADER_TYPE_3D_COVERAGEON,
        PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN,
        PIXEL_SHADER_TYPE_3D_SKIN_MONO,
        PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO,
        PIXEL_SHADER_TEXABLEND,
        PIXEL_SHADER_DECAL,
        PIXEL_SHADER_FUDEVIEW,
        PIXEL_SHADER_KURONIZIMI,
        PIXEL_SHADER_KURONIZIMIFULLBATTLE,
        PIXEL_SHADER_KIDOVIEW,
        PIXEL_SHADER_BEFOREBLOOM,
        PIXEL_SHADER_BLOOM,
        PIXEL_SHADER_MONOCHROME,
        PIXEL_SHADER_FILTERTEXTURE,
        PIXEL_SHADER_BOKASHI,
        PIXEL_SHADER_BOKASHI2,
        PIXEL_SHADER_FOG,
        PIXEL_SHADER_FOGMULTIPLY,
        PIXEL_SHADER_SPBLEND,
        PIXEL_SHADER_SPBLEND2,
        PIXEL_SHADER_KIDOMULTIPLY,
        PIXEL_SHADER_ZMAP,
        PIXEL_SHADER_ZVIEW,
        PIXEL_SHADER_LENSFLARE,
        PIXEL_SHADER_YUVTORGB,
        PIXEL_SHADER_PERSPECTIVE,
        PIXEL_SHADER_PERSPECTIVE_2X,
        PIXEL_SHADER_PERSPECTIVE_4X,
        PIXEL_SHADER_PERSPECTIVE_8X,
        PIXEL_SHADER_PERSPECTIVE_16X,
        PIXEL_SHADER_STANDARD,
        PIXEL_SHADER_BLACK_GEN,
        PIXEL_SHADER_BLACK_BLUR,
        PIXEL_SHADER_TYPE_NUM,
    };

    // TODO(names): only the two "black" geometry-shader types (14, 15) are named by their shaders.
    enum VERTEX_SHADER_TYPE {
        VERTEX_SHADER_TYPE_2D,
        VERTEX_SHADER_TYPE_1,
        VERTEX_SHADER_TYPE_3D,
        VERTEX_SHADER_TYPE_3,
        VERTEX_SHADER_TYPE_4,
        VERTEX_SHADER_TYPE_5,
        VERTEX_SHADER_TYPE_6,
        VERTEX_SHADER_TYPE_7,
        VERTEX_SHADER_TYPE_8,
        VERTEX_SHADER_TYPE_9,
        VERTEX_SHADER_TYPE_10,
        VERTEX_SHADER_TYPE_11,
        VERTEX_SHADER_TYPE_12,
        VERTEX_SHADER_TYPE_13,
        VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK,
        VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK,
        VERTEX_SHADER_TYPE_NUM,
    };

    // Scissor rectangle in render-target-relative units (0..1): left, top, right, bottom.
    struct ScissorInfo {
        float left;
        float top;
        float right;
        float bottom;
    };

    static const int cMiniRenderWidth = 256;
    static const int cMiniRenderHeight = 256;
    static const unsigned int cFullScreenCopyIndex = 0;
    static const unsigned int cTopIndex = 4;

    GXPacket();
    ~GXPacket();

    void init(unsigned __int64 maxVertices, unsigned int config);
    void end();
    void initFrame(bool clear);
    void update(unsigned int syncInterval, unsigned int (*beforeEnd)(void*), void (*afterEnd)(void*), void* param);
    void forceDraw();
    void checkWideMonitor(int width, int height);

    // render targets
    void createRenderTarget(unsigned short width, unsigned short height);
    void releaseRenderTargetExceptSubRenderTarget();
    void remakeMultiSampleRenderTarget();
    void swapRenderTarget(RENDER_TARGET target, bool depth);
    Texture2D* getRenderTargetTexture(RENDER_TARGET target);
    void drawRenderTarget(RENDER_TARGET target);
    void clearRenderTarget(bool color, bool depth);
    void clearRenderTarget(bool color, unsigned int backColor, bool depth);
    void getResolution(unsigned int& width, unsigned int& height);
    Texture2D* getDepthStencil();
    void resolveFilterBackBuffer(b32 force);
    void resolveMultiSample();
    void revertMultiSample();
    void initReductionBuffer(unsigned int quarter);
    void resolveReductionBuffer(unsigned int quarter);
    void setAntiAliasingMode(b32 enable);
    void setAlphaToCoverage(b32 enable);
    b32 isAlphaToCoverage();

    // textures
    bool createTexture(unsigned int width, unsigned int height, render::FORMAT format,
                       m2::render::Texture2D* texture);
    m2::render::Texture2D* createTextureBuffer(unsigned int width, unsigned int height, render::FORMAT format);
    void deleteTexture(m2::render::Texture2D* texture);
    void initTexture2D();
    void clearTexture2D();
    void setTexture(const Texture* texture0, const Texture* texture1);
    void setTexture2D(const m2::render::Texture2D* texture0, const m2::render::Texture2D* texture1, bool fixedAlpha);
    void setTexture2DSP(const m2::render::Texture2D* texture0, const m2::render::Texture2D* texture1,
                        const m2::render::Texture2D* texture2);

    // vertex buffers
    bool createModelVertexBuffer(m2::render::Buffer** vertexBuffer, m2::render::Buffer** indexBuffer,
                                 unsigned int vertexCount, unsigned int indexCount);
    bool createModelVertexBufferWithSkin(m2::render::Buffer** vertexBuffer, m2::render::Buffer** indexBuffer,
                                         unsigned int vertexCount, unsigned int indexCount);
    void deleteModelVertexBuffer(m2::render::Buffer* vertexBuffer, m2::render::Buffer* indexBuffer);
    bool lockModelVertexBuffer(m2::render::Buffer* vertexBuffer, m2::render::Buffer* indexBuffer, void** vertices,
                               unsigned short** indices);
    void unlockModelVertexBuffer(m2::render::Buffer* vertexBuffer, m2::render::Buffer* indexBuffer);
    GpuVertex* lockVertexBuffer(int count);
    void unlockVertexBuffer(render::PRIMITIVE_TYPE type);
    void unlockVertexBufferNonDraw();
    void set2DVertexBuffer();

    // drawing
    void drawModelRenderBefore(m2::render::Buffer* vertexBuffer, m2::render::Buffer* indexBuffer);
    void drawModelRenderBeforeWithSkin(m2::render::Buffer* vertexBuffer, m2::render::Buffer* indexBuffer);
    void drawModelRenderMesh(unsigned int startIndex, unsigned int indexCount, Texture* texture0, Texture* texture1);
    void drawPrimitive(render::PRIMITIVE_TYPE type, int startVertex, int vertexCount);

    // render state
    void setAlphaCompare(render::COMPARISON func, unsigned char ref);
    void setBlendMode(_WKBlendMode mode, _WKBlendFactor src, _WKBlendFactor dst);
    void setCullMode(CULLMODE mode);
    void setRenderMode(int colorWriteMask);
    void setSmoothShadeMode(unsigned int smooth);
    void setStateToDefault(bool nextVertexBuffer);
    void setZMode(unsigned int enable, render::COMPARISON func, unsigned int write);
    void zBias(float slopeScaled, float bias);
    void zBiasInvalidation();

    // scissor
    void setScissor(const ScissorInfo* scissor);
    void backupScissor();
    void restoreScissor();

    // shaders and constants
    void setVertexShader(VERTEX_SHADER_TYPE type);
    void setPixelShader(PIXEL_SHADER_TYPE type);
    void setPixelShaderF(PIXEL_SHADER_TYPE type);
    void setPixelShaderParam(m2::render::PixelShader* shader, const char* const name, const float* value);
    void setPixelShaderParam(PIXEL_SHADER_TYPE type, const char* const name, const float* value);
    m2::render::Buffer* getShaderConstBuffer(unsigned int index) const;
    void setCurrentScreenSize();
    void setDisplayScreenSize(float aspect);
    void setHokanRateParam(float rate);
    float* getHokanRateVector() const;

    // matrices
    void transMatrix();
    void transModelMatrixNoSkin(const math::Matrix44* matrix);
    void transModelMatrixSkin(const math::Matrix44* matrices, unsigned int count);
    void transProjectionViewMatrix();
    void transTexCoordinateMatrix(const math::Matrix44& matrix);
    void transVectors(const float* vectors, unsigned int count, unsigned int index);
    void transVectors(const float* vectors, unsigned int count, unsigned int index, m2::render::Context* context);
    void transVectors(const float* vectors, unsigned int count, const char* name);

    // header inlines (emitted in run #13)
    unsigned int getBackColor() const { return m_backColor; }
    KERNEL_INLINE void setBackColor(unsigned int color) { m_backColor = color; }
    RENDER_TARGET getCurrentRenderTarget() const { return m_currentRenderTarget; }
    KERNEL_INLINE unsigned int getCurrentVertexBufferIndex() const { return m_vertexIndex; }
    void setCurrentVertexBufferIndex(unsigned int index) { m_vertexIndex = index; }
    math::Matrix44* getModelLocalWorldMatrix() { return &m_localWorld; }
    math::Matrix44* getModelViewProjectionMatrix() { return &m_viewProjection; }
    math::Matrix44* getModelInvProjectionMatrix() { return &m_invProjection; }
    KERNEL_INLINE void setLocalWorldMatrix(const math::Matrix44& matrix) { m_localWorld = matrix; }
    KERNEL_INLINE void setViewProjectionMatrix(const math::Matrix44& matrix) { m_viewProjection = matrix; }
    void setInvProjectionMatrix(const math::Matrix44& matrix) { m_invProjection = matrix; }
    void setModelLocalWorldMatrix(const math::Matrix44& matrix) { m_localWorld = matrix; }
    KERNEL_INLINE void setModelViewProjectionMatrix(const math::Matrix44& matrix) { m_viewProjection = matrix; }
    void setModelInvProjectionMatrix(const math::Matrix44& matrix) { m_invProjection = matrix; }
    ERESOLVE_MODE getMultiSampleMode() const { return m_multiSampleMode; }
    KERNEL_INLINE void setMultiSampleMode(ERESOLVE_MODE mode) { m_multiSampleMode = mode; }
    KERNEL_INLINE unsigned int getResolveMultiSample() const { return m_resolveMultiSample; }
    KERNEL_INLINE unsigned int getSwapCount() const { return m_swapCount; }
    bool isReductionBuffer() const { return m_reductionBuffer != 0; }
    KERNEL_INLINE bool isWideMonitor() const { return m_wideMonitor != 0; }
    KERNEL_INLINE void releaseTextureBuffer(m2::render::Texture2D* texture) { hx::safeRelease(texture); }
    KERNEL_INLINE void setDepthStencil(m2::render::Texture2D* depthStencil) { m_depthStencil = depthStencil; }
    void setDepthStencilID(DEPTHRENDER_TARGET id) { m_depthStencil = m_depthStencils[id]; }

private:
    void execScissor(const ScissorInfo* scissor);
    void execScissor();
    int getPixelShaderType(const Texture2D* texture0, const Texture2D* texture1, bool fixedAlpha);
    void setPixelShaderType(int type, const Texture2D* texture1);

    math::Matrix44 m_localWorld;                            // +0x000 constant buffer 0
    math::Matrix44 m_viewProjection;                        // +0x040 constant buffer 1
    math::Matrix44 m_invProjection;                         // +0x080
    math::Matrix44 m_0C0;                                   // +0x0C0 TODO(name): unused here
    m2::render::VertexShader* m_vertexShaders[VERTEX_SHADER_TYPE_NUM];     // +0x100
    m2::render::PixelShader* m_pixelShaders[PIXEL_SHADER_TYPE_NUM];        // +0x180
    m2::render::GeometryShader* m_geometryShaders[VERTEX_SHADER_TYPE_NUM]; // +0x2C0
    m2::render::Buffer* m_vertexBuffers[4];                 // +0x340 used round-robin
    m2::render::InputLayout* m_inputLayout;                 // +0x360
    m2::render::InputLayout* m_inputLayoutSkin;             // +0x368
    const Texture2D* m_texture0;                            // +0x370 last bound textures
    const Texture2D* m_texture1;                            // +0x378
    Texture2D* m_renderTargets[RENDER_TARGET_NUM];          // +0x380
    Texture2D* m_depthStencil;                              // +0x3E0 current
    Texture2D* m_depthStencils[DEPTHRENDER_TARGET_NUM];     // +0x3E8
    ScissorInfo m_scissor;                                  // +0x400
    ScissorInfo m_backupScissor;                            // +0x410
    unsigned int m_width;                                   // +0x420
    unsigned int m_height;                                  // +0x424
    unsigned int m_backColor;                               // +0x428 RGBA
    int m_vertexBufferIndex;                                // +0x42C
    int m_vertexIndex;                                      // +0x430 next free vertex of the buffer
    int m_lockCount;                                        // +0x434 vertices of the last lock
    int m_vertexShaderType;                                 // +0x438
    int m_pixelShaderType;                                  // +0x43C base type (PIXEL_SHADER_TYPE)
    int m_currentPixelShader;                               // +0x440 bound shader, -1/-2 = none
    int m_maxVertices;                                      // +0x444
    RENDER_TARGET m_currentRenderTarget;                    // +0x448
    int m_reductionTarget;                                  // +0x44C RENDER_TARGET of initReductionBuffer
    int m_cullMode;                                         // +0x450
    ERESOLVE_MODE m_multiSampleMode;                        // +0x454
    unsigned int m_resolveMultiSample;                      // +0x458
    b32_ m_alphaToCoverage;                                 // +0x45C
    int m_reductionBuffer;                                  // +0x460
    int m_wideMonitor;                                      // +0x464
    int m_smoothShade;                                      // +0x468
    m2::render::Buffer* m_constBuffers[15];                 // +0x470
    unsigned int m_swapCount;                               // +0x4E8
    unsigned int m_resolveFilterCount;                      // +0x4EC
};

KERNEL_API GXPacket& GetGlobalGxPacket();

} // namespace hx

// Simple GX test driver (exported for the launcher).
namespace test {
KERNEL_API void init(unsigned __int64 maxVertices, unsigned int config);
KERNEL_API void begin();
KERNEL_API void end(unsigned int syncInterval);
KERNEL_API void finish();
} // namespace test
