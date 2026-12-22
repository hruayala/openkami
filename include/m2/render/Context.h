#pragma once
#include "ok_nonzero_bool.h"

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/Math.h"
#include "hx/b32.h"
#include "hx/render/Format.h"
#include "hx/render/Types.h"
#include "m2/render/IResource.h"
#include "m2/render/RenderBase.h"
#include "m2/render/Sampler.h"
#include "wk/OS.h"

namespace m2 {
namespace render {
class Context;
}

// The current (default) context, after waiting for its pending command list release.
KERNEL_API render::Context* M2Context_();

namespace render {

class Buffer;
class Device;
class GeometryShader;
class InputLayout;
class PixelShader;
class Query;
class Texture2D;
class VertexShader;

// Scissor rectangle in pixels (converted to a D3D11_RECT on draw).
struct ScissorRect {
    int x;
    int y;
    int width;
    int height;
};

// Pixel shader constant buffer slot 13 (also bound to the vertex shader): alpha test emulation.
struct AlphaTestParam {
    int enable;           // +0x00
    unsigned int ref;     // +0x04
    unsigned int func;    // +0x08
    int alphaToCoverage;  // +0x0C replaced by the render target's sample count before drawing
    float depthBias;      // +0x10 RENDER_STATE_DEPTH_BIAS scaled to 24-bit depth units
    float ps2Scale;       // +0x14 15/14 in PS2 display mode, 1 otherwise
    unsigned int pad[2];  // +0x18
};

// Deferred-state wrapper of an ID3D11DeviceContext, split into pipeline stages like the D3D11 API.
// The immediate context is created by Device; deferred contexts record command lists that a helper
// thread releases.
class KERNEL_API Context : public RenderBase {
public:
    // Input assembler: vertex/index buffers, input layout and topology.
    class KERNEL_API StageIA {
    public:
        StageIA(Context& context);
        ~StageIA();

        Buffer* getIndexBuffer() const;
        unsigned int getIndexBufferOffset() const;
        InputLayout* getInputLayout() const;
        hx::render::PRIMITIVE_TYPE getPrimitiveType() const;
        Buffer* getVertexBuffer(unsigned int slot) const;
        unsigned int getVertexBufferOffset(unsigned int slot) const;
        unsigned int getVertexBufferStride(unsigned int slot) const;
        void loadSetting();
        void postDraw();
        void preDraw();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();
        void setIndexBuffer(Buffer* buffer, unsigned int offset);
        void setInputLayout(InputLayout* layout);
        hx::render::PRIMITIVE_TYPE setPrimitiveType(hx::render::PRIMITIVE_TYPE type);
        void setVertexBuffers(unsigned int startSlot, int count, Buffer** const buffers,
                              const unsigned int* const strides, const unsigned int* const offsets);

    private:
        static const unsigned int VERTEX_BUFFER_SLOT_COUNT_MAX;

        Buffer* m_vertexBuffers[16];                   // +0x000
        unsigned int m_strides[16];                    // +0x080
        unsigned int m_offsets[16];                    // +0x0C0
        Buffer* m_indexBuffer;                         // +0x100
        unsigned int m_indexBufferOffset;              // +0x108
        hx::render::PRIMITIVE_TYPE m_primitiveType;    // +0x10C
        InputLayout* m_inputLayout;                    // +0x110
        Context& m_context;                            // +0x118
        Buffer* m_savedVertexBuffers[16];              // +0x120
        unsigned int m_savedStrides[16];               // +0x1A0
        unsigned int m_savedOffsets[16];               // +0x1E0
        Buffer* m_savedIndexBuffer;                    // +0x220
        unsigned int m_savedIndexBufferOffset;         // +0x228
        hx::render::PRIMITIVE_TYPE m_savedPrimitiveType; // +0x22C
        InputLayout* m_savedInputLayout;               // +0x230

        friend class Context;
    };

    class KERNEL_API StageVS {
    public:
        StageVS(Context& context);

        VertexShader* getShader() const;
        void loadSetting();
        void postDraw();
        void preDraw();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();
        void setConstantBuffer(unsigned int slot, Buffer* buffer);
        void setConstantBuffers(unsigned int startSlot, unsigned int count, Buffer* const* buffers);
        void setShader(VertexShader* shader);

    private:
        VertexShader* m_shader;               // +0x00
        Context& m_context;                   // +0x08
        Buffer* m_constantBuffers[14];        // +0x10
        VertexShader* m_savedShader;          // +0x80
        Buffer* m_savedConstantBuffers[14];   // +0x88

        friend class Context;
    };

    class KERNEL_API StageGS {
    public:
        StageGS(Context& context);

        GeometryShader* getShader() const;
        void loadSetting();
        void postDraw();
        void preDraw();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();
        void setConstantBuffer(unsigned int slot, Buffer* buffer);
        void setConstantBuffers(unsigned int startSlot, unsigned int count, Buffer* const* buffers);
        void setShader(GeometryShader* shader);

    private:
        GeometryShader* m_shader;             // +0x00
        Context& m_context;                   // +0x08
        Buffer* m_constantBuffers[14];        // +0x10
        GeometryShader* m_savedShader;        // +0x80
        Buffer* m_savedConstantBuffers[14];   // +0x88

        friend class Context;
    };

    // Stream output (unused).
    class KERNEL_API StageSO {
    public:
        StageSO(Context& context);

        void loadSetting();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();

    private:
        Context& m_context; // +0x00
    };

    // Rasterizer: scissor rectangle and viewport, applied lazily in preDraw.
    class KERNEL_API StageRS {
    public:
        StageRS(Context& context);
        ~StageRS() {}

        void loadSetting();
        void preDraw();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();
        void setScissor(const ScissorRect& rect);
        void setViewport(const hx::render::Viewport& viewport);
        void setViewports(int count, hx::render::Viewport viewport) {}

    private:
        Context& m_context;                    // +0x00
        ScissorRect m_scissor;                 // +0x08
        hx::render::Viewport m_viewport;       // +0x18
        ScissorRect m_savedScissor;            // +0x30
        hx::render::Viewport m_savedViewport;  // +0x40
        int m_scissorDirty;                    // +0x58
        int m_viewportDirty;                   // +0x5C

        friend class Context;
    };

    // Pixel shader: shader, constant buffers, textures and their samplers.
    class KERNEL_API StagePS {
    public:
        StagePS(Context& context);
        ~StagePS();

        void clearShaderResources(unsigned int startSlot, int count);
        void flushShaderResources();
        PixelShader* getShader() const;
        void loadSetting();
        void postDraw();
        void preDraw();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();
        void setAlphaTest(hx::b32 enable, unsigned int ref, unsigned int func, hx::b32 alphaToCoverage);
        void setConstantBuffer(unsigned int slot, Buffer* buffer);
        void setConstantBuffers(unsigned int startSlot, unsigned int count, Buffer* const* buffers);
        void setShader(PixelShader* shader);
        void setShaderResources(unsigned int startSlot, int count, const Texture2D** const textures,
                                Sampler::Desc* samplerDesc);
        void setWrap(Sampler::Desc::Wrap u, Sampler::Desc::Wrap v, Sampler::Desc::Wrap w);

    private:
        PixelShader* m_shader;                  // +0x000
        Context& m_context;                     // +0x008
        Sampler* m_samplers;                    // +0x010 [16]
        Sampler::Desc m_samplerDesc;            // +0x018 used for every slot when m_useSamplerDesc
        OK_BOOL_FIELD m_useSamplerDesc;                  // +0x048
        Buffer* m_constantBuffers[14];          // +0x050
        const Texture2D* m_textures[16];        // +0x0C0
        Sampler::Desc::Wrap m_wrapU;            // +0x140
        Sampler::Desc::Wrap m_wrapV;            // +0x144
        Sampler::Desc::Wrap m_wrapW;            // +0x148
        PixelShader* m_savedShader;             // +0x150
        Sampler::Desc m_savedSamplerDesc;       // +0x158
        OK_BOOL_FIELD m_savedUseSamplerDesc;             // +0x188
        Buffer* m_savedConstantBuffers[14];     // +0x190
        const Texture2D* m_savedTextures[16];   // +0x200
        Sampler::Desc::Wrap m_savedWrapU;       // +0x280
        Sampler::Desc::Wrap m_savedWrapV;       // +0x284
        Sampler::Desc::Wrap m_savedWrapW;       // +0x288

        friend class Context;
    };

    // Output merger: render targets and depth stencil.
    class KERNEL_API StageOM {
    public:
        StageOM(Context& context);

        Texture2D* getDepthStencilRenderTarget() const;
        Texture2D* getRenderTarget(int index) const;
        unsigned int getRenderTargets(unsigned int count, Texture2D** renderTargets) const;
        void loadSetting();
        void resetStateAll();
        void resetToDefault();
        void saveSetting();
        void setRenderTargets(int count, Texture2D** const renderTargets, Texture2D* depthStencil);

    private:
        Context& m_context;                    // +0x00
        Texture2D* m_renderTargets[8];         // +0x08
        Texture2D* m_depthStencil;             // +0x48
        unsigned int m_renderTargetCount;      // +0x50
        Texture2D* m_savedRenderTargets[8];    // +0x58
        Texture2D* m_savedDepthStencil;        // +0x98
        unsigned int m_savedRenderTargetCount; // +0xA0

        friend class Context;
    };

    Context(const Device* device, ID3D11DeviceContext* d3dContext);
    Context(const Device* device, Context* immediateContext);
    virtual ~Context();
    virtual void cleanup();

    void WaitReleaseCommandList();
    void begin(Query* query);
    void clearDepthStencil(Texture2D* depthStencil, unsigned int flags, float depth, unsigned char stencil);
    void clearRenderTarget(Texture2D* renderTarget, const hx::Vector4& color);
    void copy(Texture2D* dst, Texture2D* src);
    void copyResource(Texture2D* dst, Texture2D* src);
    void copyTexture2D(Texture2D* dst, Texture2D* src);
    void copyTexture2DFromRenderTarget(Texture2D* dst, Texture2D* src);
    bool copyTexture(Texture2D* dst, Texture2D* src);
    void draw(int vertexCount, unsigned int startVertex);
    void drawIndexed(int indexCount, unsigned int startIndex, unsigned int baseVertex);
    void end(Query* query);
    hx::b32 executeCommandList();
    ID3D11DeviceContext* getD3DDeviceContext() const;
    hx::b32 getData(Query* query, void* data, unsigned int size);
    const Device* getParentDevice() const { return m_parentDevice; }
    hx::b32 init();
    void loadShaderStageSetting();
    hx::b32 map(IResource* resource, unsigned int subresource, hx::render::MAP type, hx::b32 wait,
                SubResource* mapped);
    void postDraw();
    void preDraw();
    void reflectRenderStateChanges(bool force);
    void reloadZCull(Texture2D* depthStencil);
    void resetStateAll();
    void resetToDefault();
    void resolveSubresource(Texture2D* dst, int dstSubresource, Texture2D* src, int srcSubresource,
                            hx::render::FORMAT format);
    void saveShaderStageSetting();
    static void setDefaultContext(Context* context);
    unsigned int setRenderState(hx::render::RENDER_STATE state, unsigned int value);
    hx::b32 setup();
    void unmap(IResource* resource, unsigned int subresource);
    void updateSubresorce(IResource* resource, const SubResource& data);

    StageIA m_ia; // +0x010
    StageVS m_vs; // +0x248
    StageGS m_gs; // +0x340
    StageSO m_so; // +0x438
    StageRS m_rs; // +0x440
    StagePS m_ps; // +0x4A0
    StageOM m_om; // +0x730

private:
    void asyncReleaseCommandList(ID3D11CommandList* commandList);
    void asyncReleaseCommandListRun();
    void postExecuteCommandList();

    static Context* _pCurrentContext;

    ID3D11DeviceContext* m_d3dContext;                // +0x7D8
    OSThread m_releaseThread;                         // +0x7E0 releases finished command lists
    ID3D11CommandList* volatile m_releaseCommandList; // +0x818
    int m_releaseThreadRunning;                       // +0x820
    Context* m_immediateContext;                      // +0x828
    const Device* m_parentDevice;                     // +0x830
    OK_BOOL_FIELD m_blendStateDirty;                           // +0x838
    OK_BOOL_FIELD m_depthStencilStateDirty;                    // +0x839
    OK_BOOL_FIELD m_rasterizerStateDirty;                      // +0x83A
    OK_BOOL_FIELD m_alphaTestStateDirty;                       // +0x83B
    AlphaTestParam m_alphaTest;                       // +0x83C
    OK_BOOL_FIELD m_alphaTestParamDirty;                       // +0x85C
    Buffer* m_alphaTestBuffer;                        // +0x860

    friend Context* m2::M2Context_();
};

} // namespace render
} // namespace m2
