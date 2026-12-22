#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/Size.h"
#include "hx/b32.h"
#include "hx/render/Format.h"
#include "hx/render/Types.h"
#include "m2/render/IResource.h"

namespace hx {
namespace memory {
template <class T>
class pointer;
}
} // namespace hx

namespace m2 {
namespace render {

// TODO(names): values unknown.
enum TEX2D_RUNTIME_FLAG {};

// ID3D11Texture2D with its shader resource / render target / depth stencil views.
class KERNEL_API Texture2D : public IResource {
public:
    Texture2D();
    virtual ~Texture2D();

    virtual void cleanup();
    KERNEL_INLINE virtual ID3D11Resource* GetD3DResource() const { return m_texture; }

    hx::b32 create(int width, int height, int mipLevels, hx::render::FORMAT format, hx::render::USAGE usage,
                   int arraySize, unsigned int bindFlags, unsigned int cpuAccessFlags, SubResource* initData,
                   unsigned int miscFlags);
    hx::b32 createDepthStencil(int width, int height, hx::render::FORMAT format, int sampleCount, int sampleQuality,
                               unsigned int flags);
    hx::b32 createRenderTarget(int width, int height, hx::render::FORMAT format, int sampleCount, int sampleQuality,
                               unsigned int flags);
    hx::b32 createRenderTarget(ID3D11Texture2D* texture, ID3D11RenderTargetView* renderTargetView,
                               ID3D11ShaderResourceView* shaderResourceView);
    static hx::b32 createRenderTargetBatch(const hx::Size* const sizes, int count, hx::render::FORMAT format,
                                           int sampleCount, int sampleQuality, unsigned int flags,
                                           Texture2D** textures);
    hx::b32 initRenderTarget(hx::memory::pointer<unsigned char>& data, unsigned int width, unsigned int height,
                             int pixelWidth, int pixelHeight, hx::render::FORMAT format, int sampleCount,
                             int sampleQuality, unsigned int flags);

    // header inlines (first emitted in run #3 / #13)
    hx::b32 getAlphaKill() const { return m_alphaKill; }
    int getAllowQualityDecayLevel() const { return m_allowQualityDecayLevel; }
    ID3D11DepthStencilView* getD3DDepthStencilView() const { return m_depthStencilView; }
    KERNEL_INLINE ID3D11RenderTargetView* getD3DRenderTargetView() const { return m_renderTargetView; }
    ID3D11ShaderResourceView* getD3DShaderResourceView() const { return m_shaderResourceView; }
    KERNEL_INLINE ID3D11Texture2D* getD3DTexture2D() const { return m_texture; }
    KERNEL_INLINE hx::render::FORMAT getFormat() const { return m_format; }
    KERNEL_INLINE int getHeight() const { return m_height; }
    KERNEL_INLINE int getMultiSampleCount() const { return m_multiSampleCount; }
    KERNEL_INLINE int getPixelHeight() const { return m_pixelHeight; }
    KERNEL_INLINE int getPixelWidth() const { return m_pixelWidth; }
    TEX2D_RUNTIME_FLAG getRuntimeFlag() const { return m_runtimeFlag; }
    KERNEL_INLINE int getWidth() const { return m_width; }
    void setAllowQualityDecayLevel(int level) { m_allowQualityDecayLevel = level; }
    KERNEL_INLINE void setAlphaKill(hx::b32 alphaKill) { m_alphaKill = alphaKill; }
    void setRuntimeFlag(TEX2D_RUNTIME_FLAG flag) { m_runtimeFlag = flag; }

private:
    int m_width;                                     // +0x18
    int m_height;                                    // +0x1C
    hx::render::FORMAT m_format;                     // +0x20
    int m_mipLevels;                                 // +0x24
    int m_multiSampleCount;                          // +0x28
    int m_pixelWidth;                                // +0x2C
    int m_pixelHeight;                               // +0x30
    TEX2D_RUNTIME_FLAG m_runtimeFlag;                // +0x34
    ID3D11Texture2D* m_texture;                      // +0x38
    ID3D11ShaderResourceView* m_shaderResourceView;  // +0x40
    ID3D11RenderTargetView* m_renderTargetView;      // +0x48
    ID3D11DepthStencilView* m_depthStencilView;      // +0x50
    hx::b32 m_alphaKill;                             // +0x58
    int m_allowQualityDecayLevel;                    // +0x5C

    friend class Context; // sets m_runtimeFlag when binding render targets
};

} // namespace render
} // namespace m2
