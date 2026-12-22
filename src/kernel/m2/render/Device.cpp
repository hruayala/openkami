#include <wrl/client.h>

#include "m2/System.h"
#include "m2/render/Buffer.h"
#include "m2/render/ComputeShader.h"
#include "m2/render/Device.h"
#include "m2/render/GeometryShader.h"
#include "m2/render/PixelShader.h"
#include "m2/render/Scaler.h"
#include "m2/render/SwapChain.h"
#include "m2/render/Texture2D.h"
#include "m2/render/VertexShader.h"
#include "wk/mem/New.h"

using Microsoft::WRL::ComPtr;

namespace m2 {
namespace render {

// Default shaders (fxc output, extracted from your game copy at build time; see config/blobs.json).
// TODO(names): the original array names are unknown.
static const unsigned char g_psColor[] = {
#include "kernel/m2/render/Device_psColor.inc"
};
static const unsigned char g_psTexture[] = { // textured, with the cb13 alpha test
#include "kernel/m2/render/Device_psTexture.inc"
};
static const unsigned char g_vsWorld[] = { // World * ViewProj
#include "kernel/m2/render/Device_vsWorld.inc"
};
static const unsigned char g_vsScreen[] = { // ViewProj only, with fog color
#include "kernel/m2/render/Device_vsScreen.inc"
};

static OVERRIDE s_overrides[6];

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x180034a80 ??$safeRelease@VBuffer@render@m2@@@hx@@YAXAEAPEAVBuffer@render@m2@@@Z
// FUNCTION: KERNEL 0x180034ad0 ??$safeRelease@VComputeShader@render@m2@@@hx@@YAXAEAPEAVComputeShader@render@m2@@@Z
// FUNCTION: KERNEL 0x180034b20 ??$safeRelease@VGeometryShader@render@m2@@@hx@@YAXAEAPEAVGeometryShader@render@m2@@@Z
// FUNCTION: KERNEL 0x180034b70 ??$safeRelease@VInputLayout@render@m2@@@hx@@YAXAEAPEAVInputLayout@render@m2@@@Z
// FUNCTION: KERNEL 0x180034bc0 ??$safeDelete@VContext@render@m2@@@hx@@YAXAEAPEAVContext@render@m2@@@Z
// FUNCTION: KERNEL 0x180034c00 ??$safeDelete@VSampler@render@m2@@@hx@@YAXAEAPEAVSampler@render@m2@@@Z
// FUNCTION: KERNEL 0x180034c40 ??$safeRelease@UID3D11DepthStencilState@@@render@m2@@YAXAEAPEAUID3D11DepthStencilState@@@Z
// FUNCTION: KERNEL 0x180034c70 ??$safeRelease@UID3D11Device@@@render@m2@@YAXAEAPEAUID3D11Device@@@Z
// FUNCTION: KERNEL 0x180034ca0 ??$safeRelease@UID3D11RasterizerState@@@render@m2@@YAXAEAPEAUID3D11RasterizerState@@@Z

// FUNCTION: KERNEL 0x180034cf0
Device::Device()
    : m_swapChain(NULL), m_depthStencil(NULL), m_immediateContext(NULL), m_aspectRatio(16.0f / 9.0f),
      m_resolution(0, 0), m_allowedAnisotropy(Sampler::Desc::ANISOTROPY_16), m_textureQuality((TEXTURE_QUALITY)0),
      m_applyTextureQuality(false), m_scaler(NULL), m_backBuffer(NULL), m_displayResolution(0, 0),
      m_skippedLastFrame(false), m_d3dDevice(NULL), m_driverType(D3D_DRIVER_TYPE_NULL),
      m_featureLevel(D3D_FEATURE_LEVEL_11_1), m_drawSkip(false), m_contextIndex(0), m_inputLayout(NULL), m_A8(NULL),
      m_B0(NULL), m_sampler(NULL), m_vertexShaders(), m_pixelShaders()
{
    for (Context*& context : m_contexts)
        context = NULL;
}

// FUNCTION: KERNEL 0x180034e00
Device::~Device()
{
    cleanup();
}

// FUNCTION: KERNEL 0x180034e40
float Device::GetRenderScale() const
{
    return m_swapChain->GetRenderScale();
}

// FUNCTION: KERNEL 0x180034e50
void Device::SetRenderScale(float scale)
{
    m_swapChain->SetRenderScale(scale);
}

// FUNCTION: KERNEL 0x180034e60
Buffer* Device::_createBuffer(size_t size, hx::render::USAGE usage, unsigned int bindFlags, unsigned int cpuAccessFlags,
                              const SubResource* initData, unsigned int miscFlags, int stride)
{
    Buffer* buffer = HX_NEW Buffer();
    if (buffer != NULL) {
        if (!buffer->create(size, usage, bindFlags, cpuAccessFlags, initData, miscFlags, stride))
            hx::safeRelease(buffer);
    }
    return buffer;
}

// FUNCTION: KERNEL 0x180034f70
Buffer* Device::_createIndexBuffer(size_t size, hx::render::USAGE usage, hx::render::INDEX_TYPE type,
                                   unsigned int miscFlags, const SubResource* initData)
{
    int stride = type == hx::render::INDEX_TYPE_16BIT ? 2 : 4;
    return _createBuffer(size, usage, hx::render::BIND_INDEX_BUFFER, hx::render::getDefaultCpuAccessFlags(usage),
                         initData, miscFlags, stride);
}

// FUNCTION: KERNEL 0x180035020
Buffer* Device::_createVertexBuffer(size_t size, hx::render::USAGE usage, int stride, unsigned int miscFlags,
                                    const SubResource* initData)
{
    return _createBuffer(size, usage, hx::render::BIND_VERTEX_BUFFER, hx::render::getDefaultCpuAccessFlags(usage),
                         initData, miscFlags, stride);
}

// FUNCTION: KERNEL 0x1800350b0
// Letterboxes/pillarboxes the back buffer into the window; aspectRatio <= 0 means "the back buffer's own".
void Device::adjustAspectRatio2(double aspectRatio)
{
    RECT rect;
    if (!GetClientRect(GetHwnd(), &rect))
        return;
    double scaleX = 1.0;
    double scaleY = 1.0;
    double renderAspect = (double)m_resolution.w / (double)m_resolution.h;
    double windowAspect = (double)rect.right / (double)rect.bottom;
    if (aspectRatio > 0.0)
        renderAspect = aspectRatio;
    double diff = windowAspect - renderAspect;
    if (diff < -0.001)
        scaleY = renderAspect / windowAspect;
    else if (diff > 0.0001)
        scaleX = windowAspect / renderAspect;
    m_swapChain->adjustAspectRatio2(scaleX, scaleY);
}

// FUNCTION: KERNEL 0x1800351c0
void Device::begin()
{
    M2Context_()->resetToDefault();
    m_immediateContext->resetToDefault();
    Texture2D* backBuffer = m_swapChain->getBackBuffer();
    M2Context_()->m_om.setRenderTargets(1, &backBuffer, NULL);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_COLOR_WRITE_ENABLE0, 0xF);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_COLOR_WRITE_ENABLE1, 0);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_COLOR_WRITE_ENABLE2, 0);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_COLOR_WRITE_ENABLE3, 0);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, 0);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, 0);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, 1);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_WRITE_ENABLE, 1);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_FUNC, 3);
}

// FUNCTION: KERNEL 0x180035310
void Device::cleanup()
{
    for (Context*& context : m_contexts) {
        if (context != NULL && context->getParentDevice() == this) {
            context->cleanup();
            context->release();
        }
        context = NULL;
    }
    Context::setDefaultContext(NULL);
    hx::safeDelete(m_sampler);
    safeRelease(m_depthStencilState);
    safeRelease(m_rasterizerState);
    hx::safeRelease(m_B0);
    hx::safeRelease(m_A8);
    hx::safeRelease(m_constantBuffer);
    hx::safeRelease(m_inputLayout);
    for (VertexShader*& shader : m_vertexShaders)
        hx::safeRelease(shader);
    for (PixelShader*& shader : m_pixelShaders)
        hx::safeRelease(shader);
    if (m_immediateContext != NULL) {
        m_immediateContext->cleanup();
        m_immediateContext->release();
        m_immediateContext = NULL;
    }
    hx::safeRelease(m_depthStencil);
    hx::safeRelease(m_swapChain);
    hx::safeRelease(m_scaler);
    hx::safeRelease(m_backBuffer);
    safeRelease(m_d3dDevice);
}

// FUNCTION: KERNEL 0x180035640
ComputeShader* Device::createComputeShader(const void* byteCode, size_t size, const char* name)
{
    ComputeShader* shader = HX_NEW ComputeShader();
    if (shader != NULL) {
        if (!shader->create(byteCode, size))
            hx::safeRelease(shader);
    }
    return shader;
}

// FUNCTION: KERNEL 0x180035700
Context* Device::createContext() const
{
    Context* context = HX_NEW Context(this, m_immediateContext);
    if (context != NULL) {
        if (!context->init())
            hx::safeDelete(context);
    }
    return context;
}

// FUNCTION: KERNEL 0x180035790
Texture2D* Device::createDepthStencil(int width, int height, hx::render::FORMAT format, int sampleCount,
                                      int sampleQuality, unsigned int flags)
{
    Texture2D* texture = HX_NEW Texture2D();
    if (texture != NULL) {
        if (!texture->createDepthStencil(width, height, format, sampleCount, sampleQuality, flags))
            hx::safeRelease(texture);
    }
    return texture;
}

// FUNCTION: KERNEL 0x180035890
GeometryShader* Device::createGeometryShader(const void* byteCode, size_t size, const char* name,
                                             const char* streamOutput)
{
    GeometryShader* shader = HX_NEW GeometryShader();
    if (shader != NULL) {
        if (!shader->create(byteCode, size))
            hx::safeRelease(shader);
    }
    return shader;
}

// FUNCTION: KERNEL 0x180035950
InputLayout* Device::createInputLayout(const InputLayout::Element* elements, int count, VertexShader* shader)
{
    InputLayout* layout = HX_NEW InputLayout();
    if (layout != NULL) {
        if (!layout->create(elements, count, shader))
            hx::safeRelease(layout);
    }
    return layout;
}

// FUNCTION: KERNEL 0x180035a30
PixelShader* Device::createPixelShader(const void* byteCode, size_t size, const char* name)
{
    PixelShader* shader = HX_NEW PixelShader();
    if (shader != NULL) {
        if (!shader->create(byteCode, size))
            hx::safeRelease(shader);
    }
    return shader;
}

// FUNCTION: KERNEL 0x180035af0
Query* Device::createQuery(Query::TYPE type, unsigned int flags)
{
    Query* query = HX_NEW Query();
    if (query != NULL) {
        if (!query->Init(type, flags))
            hx::safeRelease(query);
    }
    return query;
}

// FUNCTION: KERNEL 0x180035bb0
Texture2D* Device::createReadableTexture2D(int width, int height, hx::render::FORMAT format)
{
    Texture2D* texture = HX_NEW Texture2D();
    if (texture == NULL)
        return NULL;
    hx::b32 result = texture->create(width, height, 1, format, hx::render::USAGE_STAGING, 1, 0,
                                     hx::render::CPU_ACCESS_READ, NULL, 0);
    if (!result)
        hx::safeRelease(texture);
    return texture;
}

// FUNCTION: KERNEL 0x180035ce0
Texture2D* Device::createRenderTarget(int width, int height, hx::render::FORMAT format, int sampleCount,
                                      int sampleQuality, unsigned int flags)
{
    Texture2D* texture = HX_NEW Texture2D();
    if (texture != NULL) {
        if (!texture->createRenderTarget(width, height, format, sampleCount, sampleQuality, flags))
            hx::safeRelease(texture);
    }
    return texture;
}

// FUNCTION: KERNEL 0x180035de0
hx::b32 Device::createRenderTargetBatch(const hx::Size* const sizes, int count, hx::render::FORMAT format,
                                        int sampleCount, int sampleQuality, unsigned int flags, Texture2D** textures)
{
    return Texture2D::createRenderTargetBatch(sizes, count, format, sampleCount, sampleQuality, flags, textures);
}

// FUNCTION: KERNEL 0x180035e50
SwapChain* Device::createSwapChain(const hx::Size& size, hx::render::FORMAT format, int bufferCount,
                                   unsigned int flags)
{
    SwapChain* swapChain = HX_NEW SwapChain();
    if (swapChain != NULL) {
        if (!swapChain->init(size, format, bufferCount, flags))
            hx::safeRelease(swapChain);
    }
    return swapChain;
}

// FUNCTION: KERNEL 0x180035f30
Texture2D* Device::createTexture2D(int width, int height, int mipLevels, hx::render::FORMAT format,
                                   hx::render::USAGE usage, int sampleCount, unsigned int bindFlags,
                                   unsigned int cpuAccessFlags, SubResource* initData, unsigned int miscFlags)
{
    Texture2D* texture = HX_NEW Texture2D();
    if (texture == NULL)
        return NULL;
    hx::b32 result = texture->create(width, height, mipLevels, format, usage, sampleCount, bindFlags, cpuAccessFlags,
                                     initData, miscFlags);
    if (!result)
        hx::safeRelease(texture);
    return texture;
}

// FUNCTION: KERNEL 0x180036080
VertexShader* Device::createVertexShader(const void* byteCode, size_t size)
{
    VertexShader* shader = HX_NEW VertexShader();
    if (shader != NULL) {
        if (!shader->create(byteCode, size))
            hx::safeRelease(shader);
    }
    return shader;
}

// FUNCTION: KERNEL 0x180036140
void Device::end()
{
    m_swapChain->flushPostProcessCommand();
    M2Context_()->executeCommandList();
    m_contextIndex = (m_contextIndex + 1) % 3;
    Context::setDefaultContext(m_contexts[m_contextIndex]);
}

// FUNCTION: KERNEL 0x1800361b0
unsigned int Device::getAllowedAnisotropicFilteringCount() const
{
    switch (m_allowedAnisotropy) {
    case Sampler::Desc::ANISOTROPY_1:
        return 1;
    case Sampler::Desc::ANISOTROPY_2:
        return 2;
    case Sampler::Desc::ANISOTROPY_4:
        return 4;
    case Sampler::Desc::ANISOTROPY_8:
        return 8;
    case Sampler::Desc::ANISOTROPY_16:
        return 16;
    }
    return 1;
}

// FUNCTION: KERNEL 0x180036200
Sampler::Desc::AnisotropyRatio Device::getAllowedAnisotropyRage() const
{
    return m_allowedAnisotropy;
}

// FUNCTION: KERNEL 0x180036210
hx::b32 Device::getApplyTextureQuality() const
{
    return m_applyTextureQuality;
}

// FUNCTION: KERNEL 0x180036220
const RECT Device::getCurrentDisplayRect() const
{
    return m_swapChain->getCurrentDisplayRect();
}

// FUNCTION: KERNEL 0x180036250
ID3D11Device* Device::getD3DDevice() const
{
    return m_d3dDevice;
}

// FUNCTION: KERNEL 0x180036260
Texture2D* Device::getDepthStencil() const
{
    return m_depthStencil;
}

// FUNCTION: KERNEL 0x180036270
const hx::Size& Device::getDisplayResolution() const
{
    return m_displayResolution;
}

// FUNCTION: KERNEL 0x180036280
Context* Device::getImmediateContext() const
{
    return m_immediateContext;
}

// FUNCTION: KERNEL 0x180036290
int Device::getMultiSampleCount() const
{
    return m_swapChain->getMultiSampleCount();
}

// FUNCTION: KERNEL 0x1800362a0
int Device::getMultiSampleQuality() const
{
    return m_swapChain->getMultiSampleQuality();
}

// FUNCTION: KERNEL 0x1800362b0
OVERRIDE Device::getOverride(OVERRIDE_STATE state)
{
    return s_overrides[state];
}

// FUNCTION: KERNEL 0x1800362d0
hx::Size Device::getRenderResolution() const
{
    hx::Size size = m_displayResolution;
    if (m_backBuffer != NULL) {
        size.w = m_backBuffer->getWidth();
        size.h = m_backBuffer->getHeight();
    }
    return size;
}

// FUNCTION: KERNEL 0x180036300
const hx::Size Device::getResolution() const
{
    Texture2D* backBuffer = m_swapChain->getBackBuffer();
    return hx::Size(backBuffer->getWidth(), backBuffer->getHeight());
}

// FUNCTION: KERNEL 0x180036330
Scaler* Device::getScaler() const
{
    return m_scaler;
}

// FUNCTION: KERNEL 0x180036340
SwapChain* Device::getSwapChain() const
{
    return m_swapChain;
}

// FUNCTION: KERNEL 0x180036350
TEXTURE_QUALITY Device::getTextureQuality() const
{
    return m_textureQuality;
}

// FUNCTION: KERNEL 0x180036360
// NONMATCHING: the original calls createDepthStencil and createInputLayout instead of inlining them;
// with both marked __declspec(noinline) this function matches exactly. Not a definition-order or
// dead-code budget effect (both tried).
hx::b32 Device::init(const Config& config)
{
    static const D3D_DRIVER_TYPE driverTypes[] = {
        D3D_DRIVER_TYPE_HARDWARE,
        D3D_DRIVER_TYPE_WARP,
        D3D_DRIVER_TYPE_REFERENCE,
    };
    static const D3D_FEATURE_LEVEL featureLevels[] = {
        D3D_FEATURE_LEVEL_11_1,
        D3D_FEATURE_LEVEL_11_0,
    };

    m_displayResolution = config.resolution;
    m_resolution = config.resolution;
    ComPtr<ID3D11DeviceContext> immediateContext;
    ID3D11Device* device;
    for (int i = 0; i < 3; i++) {
        HRESULT hr = D3D11CreateDevice(NULL, driverTypes[i], NULL, 0, featureLevels, ARRAYSIZE(featureLevels),
                                       D3D11_SDK_VERSION, &device, &m_featureLevel, immediateContext.GetAddressOf());
        if (hr == S_OK) {
            m_driverType = driverTypes[i];
            break;
        }
    }
    m_d3dDevice = device;
    m_immediateContext = HX_NEW Context(this, immediateContext.Get());

    m_contextIndex = 0;
    for (int i = 0; i < 3; i++) {
        m_contexts[i] = createContext();
        if (m_contexts[i] == NULL)
            return false;
        if (i == m_contextIndex)
            Context::setDefaultContext(m_contexts[i]);
    }

    m_swapChain = createSwapChain(m_resolution, hx::render::FORMAT_R8G8B8A8_UNORM, 2, 0);
    if (m_swapChain == NULL)
        return false;
    m_resolution.w = m_swapChain->getBackBuffer()->getWidth();
    m_resolution.h = m_swapChain->getBackBuffer()->getHeight();
    m_backBuffer = m_swapChain->getBackBuffer();
    m_backBuffer->addRef();
    m_depthStencil = createDepthStencil(m_backBuffer->getWidth(), m_backBuffer->getHeight(),
                                        hx::render::FORMAT_D24_UNORM_S8_UINT, m_backBuffer->getMultiSampleCount(),
                                        0, 0);
    if (m_depthStencil == NULL)
        return false;

    m_vertexShaders[0] = M2Render_()->getDevice()->createVertexShader(g_vsWorld, sizeof(g_vsWorld));
    m_vertexShaders[1] = M2Render_()->getDevice()->createVertexShader(g_vsScreen, sizeof(g_vsScreen));
    m_pixelShaders[0] = M2Render_()->getDevice()->createPixelShader(g_psTexture, sizeof(g_psTexture), NULL);
    m_pixelShaders[1] = M2Render_()->getDevice()->createPixelShader(g_psColor, sizeof(g_psColor), NULL);
    {
        InputLayout::Element elements[] = {
            InputLayout::Element("POSITION", 0, hx::render::FORMAT_R32G32B32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, hx::render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("COLOR", 0, hx::render::FORMAT_R32G32B32A32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, hx::render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("TEXCOORD", 0, hx::render::FORMAT_R32G32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, hx::render::INPUT_CLASS_PER_VERTEX, 0),
        };
        m_inputLayout = M2Render_()->getDevice()->createInputLayout(elements, 3, m_vertexShaders[0]);
    }
    m_constantBuffer = M2Render_()->getDevice()->_createBuffer(0xC0, hx::render::USAGE_DYNAMIC,
                                                                hx::render::BIND_CONSTANT_BUFFER,
                                                                hx::render::CPU_ACCESS_WRITE, NULL, 0, 0);
    {
        D3D11_RASTERIZER_DESC desc = {};
        desc.CullMode = D3D11_CULL_BACK;
        desc.FillMode = D3D11_FILL_SOLID;
        desc.DepthClipEnable = TRUE;
        m_d3dDevice->CreateRasterizerState(&desc, &m_rasterizerState);
    }
    {
        D3D11_DEPTH_STENCIL_DESC desc = {};
        desc.DepthEnable = TRUE;
        desc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
        desc.DepthFunc = D3D11_COMPARISON_LESS;
        desc.StencilEnable = FALSE;
        m_d3dDevice->CreateDepthStencilState(&desc, &m_depthStencilState);
    }
    {
        Sampler::Desc desc;
        desc.filter = Sampler::Desc::FILTER_ANISOTROPIC;
        desc.addressU = Sampler::Desc::WRAP_WRAP;
        desc.addressV = Sampler::Desc::WRAP_WRAP;
        desc.anisotropy = Sampler::Desc::ANISOTROPY_4;
        desc.addressW = Sampler::Desc::WRAP_WRAP;
        m_sampler = HX_NEW Sampler();
        m_sampler->create(desc);
    }
    m_scaler = HX_NEW Scaler();
    m_scaler->init();
    return true;
}

// FUNCTION: KERNEL 0x180036c50
bool Device::isFullScreen()
{
    if (m_swapChain != NULL)
        return m_swapChain->isFullScreen();
    return false;
}

// FUNCTION: KERNEL 0x180036c70
void Device::onResume()
{
}

// FUNCTION: KERNEL 0x180036c80
void Device::onSuspend()
{
}

// FUNCTION: KERNEL 0x180036c90
bool Device::remakeMultiSampleBuffers()
{
    if (m_swapChain != NULL) {
        hx::safeRelease(m_depthStencil);
        hx::safeRelease(m_backBuffer);
        for (Context* context : m_contexts) {
            context->m_om.setRenderTargets(1, NULL, NULL);
            context->executeCommandList();
            context->WaitReleaseCommandList();
        }
        if (!m_swapChain->remakeMultiSampleBuffers())
            return false;
        m_backBuffer = m_swapChain->getBackBuffer();
        m_backBuffer->addRef();
        m_depthStencil = createDepthStencil(m_backBuffer->getWidth(), m_backBuffer->getHeight(),
                                            hx::render::FORMAT_D24_UNORM_S8_UINT,
                                            m_backBuffer->getMultiSampleCount(), 0, 0);
        if (m_depthStencil == NULL)
            return false;
    }
    return true;
}

// FUNCTION: KERNEL 0x180036e30
bool Device::resizeBackBuffers(unsigned short width, unsigned short height)
{
    if (m_swapChain != NULL) {
        hx::safeRelease(m_depthStencil);
        hx::safeRelease(m_backBuffer);
        for (Context* context : m_contexts) {
            context->m_om.setRenderTargets(1, NULL, NULL);
            context->executeCommandList();
            context->WaitReleaseCommandList();
        }
        if (!m_swapChain->resizeBackBuffers(width, height))
            return false;
        m_backBuffer = m_swapChain->getBackBuffer();
        m_backBuffer->addRef();
        m_resolution.w = m_swapChain->getBackBuffer()->getWidth();
        m_resolution.h = m_swapChain->getBackBuffer()->getHeight();
        m_depthStencil = createDepthStencil(m_backBuffer->getWidth(), m_backBuffer->getHeight(),
                                            hx::render::FORMAT_D24_UNORM_S8_UINT,
                                            m_backBuffer->getMultiSampleCount(), 0, 0);
        if (m_depthStencil == NULL)
            return false;
        adjustAspectRatio2(-1.0);
    }
    return true;
}

// FUNCTION: KERNEL 0x180037040
bool Device::resizeRenderBuffers(unsigned short width, unsigned short height)
{
    if (m_swapChain != NULL) {
        hx::safeRelease(m_depthStencil);
        hx::safeRelease(m_backBuffer);
        if (!m_swapChain->resizeRenderBuffers(width, height))
            return false;
        m_backBuffer = m_swapChain->getBackBuffer();
        m_backBuffer->addRef();
        m_resolution.w = m_swapChain->getBackBuffer()->getWidth();
        m_resolution.h = m_swapChain->getBackBuffer()->getHeight();
        m_depthStencil = createDepthStencil(m_backBuffer->getWidth(), m_backBuffer->getHeight(),
                                            hx::render::FORMAT_D24_UNORM_S8_UINT,
                                            m_backBuffer->getMultiSampleCount(), 0, 0);
        if (m_depthStencil == NULL)
            return false;
        adjustAspectRatio2(-1.0);
    }
    return true;
}

// FUNCTION: KERNEL 0x1800371b0
bool Device::resizeWindow(unsigned short width, unsigned short height)
{
    if (m_swapChain != NULL) {
        if (!m_swapChain->resizeWindow(width, height))
            return false;
        adjustAspectRatio2(-1.0);
    }
    return true;
}

// FUNCTION: KERNEL 0x180037200
// Accepts powers of two from 1 to 16.
bool Device::setAllowedAnisotropicFilteringCount(unsigned int count)
{
    int bits = 0;
    for (unsigned int n = count; n != 0; n >>= 1)
        bits++;
    int ratio = bits - 1;
    if ((1 << ratio) == count && count >= 1 && count <= 16) {
        m_allowedAnisotropy = (Sampler::Desc::AnisotropyRatio)ratio;
        return true;
    }
    return false;
}

// FUNCTION: KERNEL 0x180037250
hx::b32 Device::setApplyTextureQuality(hx::b32 apply)
{
    hx::b32 previous = m_applyTextureQuality;
    m_applyTextureQuality = apply;
    return previous;
}

// FUNCTION: KERNEL 0x180037260
bool Device::setMultiSampleCountAndQuality(int count, int quality)
{
    return m_swapChain->setMultiSampleCountAndQuality(count, quality);
}

// FUNCTION: KERNEL 0x180037270
void Device::setOverride(OVERRIDE_STATE state, OVERRIDE value)
{
    s_overrides[state] = value;
}

// FUNCTION: KERNEL 0x180037290
void Device::setTextureQuality(TEXTURE_QUALITY quality)
{
    m_textureQuality = quality;
}

// FUNCTION: KERNEL 0x1800372a0
void Device::setWrap(unsigned int, unsigned int)
{
}

// FUNCTION: KERNEL 0x1800372b0
void Device::swap(unsigned int syncInterval)
{
    m_swapChain->swap(syncInterval);
    ID3D11RenderTargetView* renderTargets[2] = {NULL, NULL};
    M2Context_()->getD3DDeviceContext()->OMSetRenderTargets(2, renderTargets, NULL);
    ID3D11ShaderResourceView* shaderResource = NULL;
    M2Context_()->getD3DDeviceContext()->PSSetShaderResources(0, 1, &shaderResource);
    m_skippedLastFrame = m_drawSkip;
}

} // namespace render
} // namespace m2
