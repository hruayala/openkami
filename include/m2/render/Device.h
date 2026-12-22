#pragma once
#include "ok_nonzero_bool.h"

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/Size.h"
#include "hx/b32.h"
#include "hx/render/Format.h"
#include "hx/render/Types.h"
#include "m2/render/InputLayout.h"
#include "m2/render/Query.h"
#include "m2/render/RenderBase.h"
#include "m2/render/Sampler.h"

namespace m2 {
namespace render {

class Buffer;
class ComputeShader;
class Context;
class GeometryShader;
class PixelShader;
class Scaler;
class SwapChain;
class Texture2D;
class VertexShader;
struct SubResource;

// Render setup passed from main.dll through system::Render::init.
// TODO(layout): only the resolution is read by the kernel.
struct Config {
    Config(const hx::Size& resolution, unsigned __int64 option) : resolution(resolution), option(option) {}

    hx::Size resolution;     // +0x00
    unsigned __int64 option; // +0x08 TODO(name): passed through from test::init, unused by Device::init
};

// TODO(names): values unknown (getOverride/setOverride just index a table of 6).
enum OVERRIDE {};
enum OVERRIDE_STATE {};
enum TEXTURE_QUALITY {};

// The D3D11 device: owns the swap chain, the immediate context, three deferred contexts (one per frame
// in flight) and a few default resources (shaders, input layout, states, sampler, Scaler).
class KERNEL_API Device : public RenderBase {
public:
    Device();
    virtual ~Device();
    virtual void cleanup();

    float GetRenderScale() const;
    void SetRenderScale(float scale);
    Buffer* _createBuffer(size_t size, hx::render::USAGE usage, unsigned int bindFlags, unsigned int cpuAccessFlags,
                          const SubResource* initData, unsigned int miscFlags, int stride);
    Buffer* _createIndexBuffer(size_t size, hx::render::USAGE usage, hx::render::INDEX_TYPE type,
                               unsigned int miscFlags, const SubResource* initData);
    Buffer* _createVertexBuffer(size_t size, hx::render::USAGE usage, int stride, unsigned int miscFlags,
                                const SubResource* initData);
    void adjustAspectRatio2(double aspectRatio);
    void begin();
    ComputeShader* createComputeShader(const void* byteCode, size_t size, const char* name);
    Context* createContext() const;
    Texture2D* createDepthStencil(int width, int height, hx::render::FORMAT format, int sampleCount,
                                  int sampleQuality, unsigned int flags);
    GeometryShader* createGeometryShader(const void* byteCode, size_t size, const char* name,
                                         const char* streamOutput);
    InputLayout* createInputLayout(const InputLayout::Element* elements, int count, VertexShader* shader);
    PixelShader* createPixelShader(const void* byteCode, size_t size, const char* name);
    Query* createQuery(Query::TYPE type, unsigned int flags);
    Texture2D* createReadableTexture2D(int width, int height, hx::render::FORMAT format);
    Texture2D* createRenderTarget(int width, int height, hx::render::FORMAT format, int sampleCount,
                                  int sampleQuality, unsigned int flags);
    hx::b32 createRenderTargetBatch(const hx::Size* const sizes, int count, hx::render::FORMAT format,
                                    int sampleCount, int sampleQuality, unsigned int flags, Texture2D** textures);
    SwapChain* createSwapChain(const hx::Size& size, hx::render::FORMAT format, int bufferCount, unsigned int flags);
    Texture2D* createTexture2D(int width, int height, int mipLevels, hx::render::FORMAT format,
                               hx::render::USAGE usage, int sampleCount, unsigned int bindFlags,
                               unsigned int cpuAccessFlags, SubResource* initData, unsigned int miscFlags);
    VertexShader* createVertexShader(const void* byteCode, size_t size);
    void end();
    unsigned int getAllowedAnisotropicFilteringCount() const;
    Sampler::Desc::AnisotropyRatio getAllowedAnisotropyRage() const;
    hx::b32 getApplyTextureQuality() const;
    const RECT getCurrentDisplayRect() const;
    ID3D11Device* getD3DDevice() const;
    Texture2D* getDepthStencil() const;
    const hx::Size& getDisplayResolution() const;
    Context* getImmediateContext() const;
    int getMultiSampleCount() const;
    int getMultiSampleQuality() const;
    OVERRIDE getOverride(OVERRIDE_STATE state);
    hx::Size getRenderResolution() const;
    const hx::Size getResolution() const;
    Scaler* getScaler() const;
    SwapChain* getSwapChain() const;
    TEXTURE_QUALITY getTextureQuality() const;
    bool hasSkipedLastFrame() const { return m_skippedLastFrame; }
    hx::b32 init(const Config& config);
    bool isDrawSkip() const { return m_drawSkip; }
    bool isFullScreen();
    void onResume();
    void onSuspend();
    bool remakeMultiSampleBuffers();
    bool resizeBackBuffers(unsigned short width, unsigned short height);
    bool resizeRenderBuffers(unsigned short width, unsigned short height);
    bool resizeWindow(unsigned short width, unsigned short height);
    bool setAllowedAnisotropicFilteringCount(unsigned int count);
    hx::b32 setApplyTextureQuality(hx::b32 apply);
    void setDrawSkip(bool skip) { m_drawSkip = skip; }
    bool setMultiSampleCountAndQuality(int count, int quality);
    void setOverride(OVERRIDE_STATE state, OVERRIDE value);
    void setTextureQuality(TEXTURE_QUALITY quality);
    void setWrap(unsigned int, unsigned int);
    void swap(unsigned int syncInterval);

private:
    SwapChain* m_swapChain;                             // +0x10
    Texture2D* m_depthStencil;                          // +0x18
    Context* m_immediateContext;                        // +0x20
    float m_aspectRatio;                                // +0x28 TODO(names): 16:9, never read here
    hx::Size m_resolution;                              // +0x2C back buffer size
    Sampler::Desc::AnisotropyRatio m_allowedAnisotropy; // +0x34
    TEXTURE_QUALITY m_textureQuality;                   // +0x38
    hx::b32 m_applyTextureQuality;                      // +0x3C
    Scaler* m_scaler;                                   // +0x40
    Texture2D* m_backBuffer;                            // +0x48
    hx::Size m_displayResolution;                       // +0x50
    OK_BOOL_FIELD m_skippedLastFrame;                            // +0x58
    ID3D11Device* m_d3dDevice;                          // +0x60
    D3D_DRIVER_TYPE m_driverType;                       // +0x68
    D3D_FEATURE_LEVEL m_featureLevel;                   // +0x6C
    OK_BOOL_FIELD m_drawSkip;                                    // +0x70
    unsigned char m_contextIndex;                       // +0x71 deferred context in use (0..2)
    Context* m_contexts[3];                             // +0x78
    InputLayout* m_inputLayout;                         // +0x90
    Buffer* m_constantBuffer;                           // +0x98
    void* m_A0;                                         // +0xA0 TODO(names): unused here
    Buffer* m_A8;                                       // +0xA8 TODO(names): only released here
    Buffer* m_B0;                                       // +0xB0 TODO(names): only released here
    ID3D11DepthStencilState* m_depthStencilState;       // +0xB8
    ID3D11RasterizerState* m_rasterizerState;           // +0xC0
    Sampler* m_sampler;                                 // +0xC8
    VertexShader* m_vertexShaders[2];                   // +0xD0
    PixelShader* m_pixelShaders[2];                     // +0xE0
};

} // namespace render
} // namespace m2
