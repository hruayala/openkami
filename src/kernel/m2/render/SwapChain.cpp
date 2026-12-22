#include <stdio.h>
#include <vector>
#include <wrl/client.h>

#include "hx/Memory.h"
#include "m2/System.h"
#include "m2/render/Device.h"
#include "m2/render/Scaler.h"
#include "m2/render/SwapChain.h"
#include "m2/render/Texture2D.h"
#include "wk/mem/New.h"

using Microsoft::WRL::ComPtr;

namespace m2 {
namespace render {

// The swap chain proper: the DXGI swap chain and its back buffer, a multisampled render target at
// (window size * render scale), its resolve target, an unscaled copy for the downscale pass and an FXAA
// target. Internal (not exported; name from RTTI); there is one instance, s_fixedResolution.
class FixedResolution {
public:
    FixedResolution();
    virtual ~FixedResolution();

    void SetRenderScale(float scale);
    hx::b32 _create(const hx::Size& size, const hx::Size& renderSize, int sampleCount, int sampleQuality);
    void _resetResolved();
    void adjustAspectRatio(float x, float y);
    void adjustAspectRatio2(double x, double y);
    void adjustAspectRatio3(signed char value);
    void cleanup();
    void clearKeepCurrentDisplay();
    void flip(unsigned int syncInterval);
    std::vector<IDXGIAdapter*> getAdapters();
    bool getCurrentDisplayDesc(DXGI_OUTPUT_DESC* desc);
    std::vector<DXGI_MODE_DESC> getCurrentDisplayModes();
    hx::b32 init(const hx::Size& size, int sampleCount, int sampleQuality);
    bool isFullScreen();
    void keepCurrentDisplay();
    void postProcess();
    bool remakeMultiSampleBuffers();
    bool resizeBackBuffers(unsigned short width, unsigned short height);
    bool resizeRenderBuffers(unsigned short width, unsigned short height);
    bool resizeWindow(unsigned short width, unsigned short height);
    void setFullScreen(bool fullScreen, unsigned int refreshRateDenominator, unsigned int refreshRateNumerator);
    bool setMultiSampleCountAndQuality(int count, int quality);
    void setRefleshRate(const DXGI_RATIONAL& rate);

    float getRenderScale() const { return m_renderScale; }
    Texture2D* getBackBuffer() const { return m_resolved ? m_resolveTarget : m_renderTarget; }
    int getMultiSampleCount() const { return m_multiSampleCount; }
    int getMultiSampleQuality() const { return m_multiSampleQuality; }
    POST_AA_MODE getPostAAMode() const { return m_postAAMode; }
    void setPostAAMode(POST_AA_MODE mode) { m_postAAMode = mode; }
    void resolveMultiSample()
    {
        if (!m_resolved) {
            Texture2D* src = m_renderTarget;
            Texture2D* dst = m_resolveTarget;
            if (src != dst)
                M2Context_()->copy(dst, src);
            m_resolved = 1;
        }
    }
    void revertMultiSample()
    {
        if (m_resolved) {
            Texture2D* src = m_resolveTarget;
            Texture2D* dst = m_renderTarget;
            if (src != dst)
                M2Context_()->copy(dst, src);
            m_resolved = 0;
        }
    }

private:
    int m_resolved;                   // +0x08 the resolve target holds the frame (getOverride(0) == 2)
    int m_0C;                         // +0x0C TODO(names): set to 3, never read here
    IDXGISwapChain* m_swapChain;      // +0x10
    Texture2D* m_backBuffer;          // +0x18
    Texture2D* m_renderTarget;        // +0x20 multisampled, render size
    Texture2D* m_resolveTarget;       // +0x28 render size
    Texture2D* m_scaleTarget;         // +0x30 window size (render scale > 1)
    Texture2D* m_postAATarget;        // +0x38 render size
    hx::Size m_renderSize;            // +0x40
    hx::Size m_size;                  // +0x48
    float m_aspectRatio;              // +0x50
    float m_aspectScaleX;             // +0x54 adjustAspectRatio
    float m_aspectScaleY;             // +0x58
    double m_aspectScale2X;           // +0x60 adjustAspectRatio2
    double m_aspectScale2Y;           // +0x68
    signed char m_aspectRatio3;       // +0x70 adjustAspectRatio3
    bool m_initialized;               // +0x71
    int m_multiSampleCount;           // +0x74
    int m_multiSampleQuality;         // +0x78
    float m_renderScale;              // +0x7C 1..2
    POST_AA_MODE m_postAAMode;        // +0x80
    hx::render::FORMAT m_format;      // +0x84
    IDXGIOutput* m_keepOutput;        // +0x88 keepCurrentDisplay
};

// Debug messages; only [1] is used (and set) in this build.
// TODO(names): the table and its other entries are inferred from the .data layout (NULL, message, NULL, NULL).
static const char* s_messages[4] = {
    NULL,
    // "ERROR!! Failed to get the fullscreen state" (Shift-JIS)
    "ERROR!! \x83t\x83\x8b\x83X\x83N\x83\x8a\x81[\x83\x93\x83X\x83" "e\x81[\x83g\x82\xcc\x8e\xe6\x93\xbe\x82\xc9\x8e"
    "\xb8\x94s",
    NULL,
    NULL,
};
// atexit registration (.text$di) and destructor (end of .text):
// FUNCTION: KERNEL 0x180005fe0 ??__Es_fixedResolution@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004ccf0 ??__Fs_fixedResolution@render@m2@@YAXXZ
static FixedResolution s_fixedResolution;
static HWND s_hwnd;

// Template, STL and CRT-inline copies emitted by this object (in the original's sorted order).
// FUNCTION: KERNEL 0x18003b000 ??$safeRelease@UIDXGIAdapter@@@render@m2@@YAXAEAPEAUIDXGIAdapter@@@Z
// FUNCTION: KERNEL 0x18003b030 ??$safeRelease@UIDXGIDevice1@@@render@m2@@YAXAEAPEAUIDXGIDevice1@@@Z
// FUNCTION: KERNEL 0x18003b060 ??$safeRelease@UIDXGIFactory@@@render@m2@@YAXAEAPEAUIDXGIFactory@@@Z
// FUNCTION: KERNEL 0x18003b090 ??$safeRelease@UIDXGIOutput@@@render@m2@@YAXAEAPEAUIDXGIOutput@@@Z
// FUNCTION: KERNEL 0x18003b0c0 ??$safeRelease@UIDXGISwapChain@@@render@m2@@YAXAEAPEAUIDXGISwapChain@@@Z
// FUNCTION: KERNEL 0x18003b0f0 ??$zeroMemory@$$BY02PEAVTexture2D@render@m2@@@hx@@YAXAEAY02PEAVTexture2D@render@m2@@@Z
// FUNCTION: KERNEL 0x18003b110 ??$zeroMemory@UD3D11_RENDER_TARGET_VIEW_DESC@@@hx@@YAXAEAUD3D11_RENDER_TARGET_VIEW_DESC@@@Z
// FUNCTION: KERNEL 0x18003b120 ??$zeroMemory@UDXGI_SWAP_CHAIN_DESC@@@hx@@YAXAEAUDXGI_SWAP_CHAIN_DESC@@@Z
// TODO: the original has two ComPtr dtor copies here (we emit three: RTV, SRV, Texture2D).
// FUNCTION: KERNEL 0x18003b240 ??1?$ComPtr@UID3D11RenderTargetView@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x18003b260 ??1?$ComPtr@UID3D11ShaderResourceView@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x18003b280 ??1?$vector@PEAUIDXGIAdapter@@V?$allocator@PEAUIDXGIAdapter@@@std@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x18003b2d0 ??1?$vector@UDXGI_MODE_DESC@@V?$allocator@UDXGI_MODE_DESC@@@std@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x18003b4f0 ?_Reallocate@?$vector@PEAUIDXGIAdapter@@V?$allocator@PEAUIDXGIAdapter@@@std@@@std@@IEAAX_K@Z
// FUNCTION: KERNEL 0x18003b5b0 ?_Reallocate@?$vector@UDXGI_MODE_DESC@@V?$allocator@UDXGI_MODE_DESC@@@std@@@std@@IEAAX_K@Z
// FUNCTION: KERNEL 0x18003b6b0 ?_Reallocate@?$vector@UDXGI_RATIONAL@@V?$allocator@UDXGI_RATIONAL@@@std@@@std@@IEAAX_K@Z
// FUNCTION: KERNEL 0x18003b770 ?_Reserve@?$vector@UDXGI_MODE_DESC@@V?$allocator@UDXGI_MODE_DESC@@@std@@@std@@IEAAX_K@Z
// FUNCTION: KERNEL 0x18003b870 ?_Reserve@?$vector@UDXGI_RATIONAL@@V?$allocator@UDXGI_RATIONAL@@@std@@@std@@IEAAX_K@Z
// FUNCTION: KERNEL 0x18003c070 ?allocate@?$allocator@PEAUIDXGIAdapter@@@std@@QEAAPEAPEAUIDXGIAdapter@@_K@Z
// FUNCTION: KERNEL 0x18003c110 ?allocate@?$allocator@UDXGI_MODE_DESC@@@std@@QEAAPEAUDXGI_MODE_DESC@@_K@Z
// FUNCTION: KERNEL 0x18003c3e0 ?deallocate@?$allocator@PEAUIDXGIAdapter@@@std@@QEAAXPEAPEAUIDXGIAdapter@@_K@Z
// FUNCTION: KERNEL 0x18003c470 ?deallocate@?$allocator@UDXGI_MODE_DESC@@@std@@QEAAXPEAUDXGI_MODE_DESC@@_K@Z
// FUNCTION: KERNEL 0x18003d6a0 ?push_back@?$vector@UDXGI_MODE_DESC@@V?$allocator@UDXGI_MODE_DESC@@@std@@@std@@QEAAXAEBUDXGI_MODE_DESC@@@Z
// FUNCTION: KERNEL 0x18003e780 printf

// FUNCTION: KERNEL 0x18003b150
// NONMATCHING: store order differs (the original zeroes everything with rax before loading 1.0).
FixedResolution::FixedResolution()
    : m_resolved(0), m_0C(3), m_swapChain(NULL), m_backBuffer(NULL), m_renderTarget(NULL), m_resolveTarget(NULL),
      m_scaleTarget(NULL), m_postAATarget(NULL), m_renderSize(0, 0), m_size(0, 0), m_aspectRatio(1.0f),
      m_aspectScaleX(1.0f), m_aspectScaleY(1.0f), m_aspectRatio3(-1), m_initialized(false), m_multiSampleCount(1),
      m_multiSampleQuality(0), m_renderScale(1.0f), m_postAAMode(POST_AA_MODE_NONE), m_keepOutput(NULL)
{
    m_aspectScale2X = 1.0;
    m_aspectScale2Y = 1.0;
}

// FUNCTION: KERNEL 0x18003b1f0
SwapChain::SwapChain() : m_bufferCount(0), m_bufferIndex(0)
{
    m_10 = NULL;
}

// FUNCTION: KERNEL 0x18003b340
FixedResolution::~FixedResolution()
{
    cleanup();
}

// FUNCTION: KERNEL 0x18003b370
SwapChain::~SwapChain()
{
    s_fixedResolution.cleanup();
}

// FUNCTION: KERNEL 0x18003b460
HWND GetHwnd()
{
    return s_hwnd;
}

// FUNCTION: KERNEL 0x18003b470
float SwapChain::GetRenderScale() const
{
    return s_fixedResolution.getRenderScale();
}

// FUNCTION: KERNEL 0x18003b480
void SetHwnd(HWND hWnd)
{
    s_hwnd = hWnd;
}

// FUNCTION: KERNEL 0x18003b490
void FixedResolution::SetRenderScale(float scale)
{
    float value = scale < 1.0f ? 1.0f : scale;
    m_renderScale = value > 2.0f ? 2.0f : value;
}

// FUNCTION: KERNEL 0x18003b4c0
void SwapChain::SetRenderScale(float scale)
{
    s_fixedResolution.SetRenderScale(scale);
}

// FUNCTION: KERNEL 0x18003b920
// NONMATCHING: the original saves rbx in its home slot instead of pushing it; one store scheduled differently.
hx::b32 FixedResolution::_create(const hx::Size& size, const hx::Size& renderSize, int sampleCount,
                                 int sampleQuality)
{
    int width = (int)((float)renderSize.w * m_renderScale);
    int height = (int)((float)renderSize.h * m_renderScale);
    hx::Size sizes[3] = {hx::Size(width, height), hx::Size(renderSize.w, renderSize.h), hx::Size(width, height)};
    m_format = hx::render::FORMAT_B8G8R8A8_UNORM;

    DXGI_SWAP_CHAIN_DESC desc;
    hx::zeroMemory(desc);
    desc.BufferDesc.Width = size.w;
    desc.BufferDesc.Height = size.h;
    desc.BufferDesc.Format = hx::render::getDXGI_FORMAT(hx::render::FORMAT_B8G8R8A8_UNORM);
    desc.BufferDesc.ScanlineOrdering = DXGI_MODE_SCANLINE_ORDER_PROGRESSIVE;
    desc.BufferDesc.Scaling = DXGI_MODE_SCALING_UNSPECIFIED;
    desc.BufferDesc.RefreshRate.Numerator = 0;
    desc.BufferDesc.RefreshRate.Denominator = 0;
    desc.SampleDesc.Count = 1;
    desc.SampleDesc.Quality = 0;
    desc.BufferUsage = DXGI_USAGE_SHADER_INPUT | DXGI_USAGE_RENDER_TARGET_OUTPUT;
    desc.BufferCount = 3;
    desc.OutputWindow = s_hwnd;
    desc.Windowed = TRUE;
    desc.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;
    desc.Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH;

    ID3D11Device* device = M2Render_()->getDevice()->getD3DDevice();
    IDXGIDevice1* dxgiDevice;
    if (device->QueryInterface(__uuidof(IDXGIDevice1), (void**)&dxgiDevice) != S_OK)
        return false;
    IDXGIAdapter* adapter;
    if (dxgiDevice->GetAdapter(&adapter) != S_OK)
        return false;
    IDXGIFactory* factory;
    adapter->GetParent(__uuidof(IDXGIFactory), (void**)&factory);
    if (factory == NULL)
        return false;
    if (factory->CreateSwapChain(device, &desc, &m_swapChain) != S_OK)
        return false;
    if (factory->MakeWindowAssociation(s_hwnd, DXGI_MWA_NO_WINDOW_CHANGES) != S_OK)
        return false;
    safeRelease(factory);
    safeRelease(adapter);
    safeRelease(dxgiDevice);

    {
        ComPtr<ID3D11Texture2D> backBuffer;
        ComPtr<ID3D11RenderTargetView> renderTargetView;
        ComPtr<ID3D11ShaderResourceView> shaderResourceView;
        if (m_swapChain->GetBuffer(0, __uuidof(ID3D11Texture2D), (void**)backBuffer.GetAddressOf()) != S_OK) {
            // "Failed to create the render target."
            MessageBoxW(NULL, L"\x63CF\x753B\x30BF\x30FC\x30B2\x30C3\x30C8\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E"
                              L"\x3057\x305F.",
                        L"\x30A8\x30E9\x30FC", MB_OK);
            return false;
        }
        D3D11_RENDER_TARGET_VIEW_DESC renderTargetViewDesc;
        hx::zeroMemory(renderTargetViewDesc);
        renderTargetViewDesc.Format = hx::render::getDXGI_FORMAT(hx::render::FORMAT_B8G8R8A8_UNORM);
        renderTargetViewDesc.ViewDimension =
            desc.SampleDesc.Count > 1 ? D3D11_RTV_DIMENSION_TEXTURE2DMS : D3D11_RTV_DIMENSION_TEXTURE2D;
        if (device->CreateRenderTargetView(backBuffer.Get(), &renderTargetViewDesc, renderTargetView.GetAddressOf()) != S_OK) {
            // "Failed to create the render target view."
            MessageBoxW(NULL, L"\x63CF\x753B\x30BF\x30FC\x30B2\x30C3\x30C8\x30D3\x30E5\x30FC\x4F5C\x6210\x306B\x5931"
                              L"\x6557\x3057\x307E\x3057\x305F.",
                        L"\x30A8\x30E9\x30FC", MB_OK);
            return false;
        }
        if (desc.BufferUsage & DXGI_USAGE_SHADER_INPUT) {
            D3D11_SHADER_RESOURCE_VIEW_DESC shaderResourceViewDesc;
            shaderResourceViewDesc.Format = hx::render::getDXGI_FORMAT(hx::render::FORMAT_B8G8R8A8_UNORM);
            shaderResourceViewDesc.ViewDimension =
                desc.SampleDesc.Count > 1 ? D3D11_SRV_DIMENSION_TEXTURE2DMS : D3D11_SRV_DIMENSION_TEXTURE2D;
            shaderResourceViewDesc.Texture2D.MostDetailedMip = 0;
            shaderResourceViewDesc.Texture2D.MipLevels = 1;
            if (device->CreateShaderResourceView(backBuffer.Get(), &shaderResourceViewDesc, shaderResourceView.GetAddressOf()) !=
                S_OK) {
                // "Failed to create the render shader resource view."
                MessageBoxW(NULL, L"\x63CF\x753B\x30B7\x30A7\x30FC\x30C0\x30FC\x30EA\x30BD\x30FC\x30B9\x30D3\x30E5"
                                  L"\x30FC\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                            L"\x30A8\x30E9\x30FC", MB_OK);
                return false;
            }
        }
        m_backBuffer = HX_NEW Texture2D();
        if (m_backBuffer == NULL) {
            // "The render target doesn't exist."
            MessageBoxW(NULL, L"\x63CF\x753B\x30BF\x30FC\x30B2\x30C3\x30C8\x304C\x5B58\x5728\x3057\x306A\x3044.",
                        L"\x30A8\x30E9\x30FC", MB_OK);
            cleanup();
            return false;
        }
        if (!m_backBuffer->createRenderTarget(backBuffer.Get(), renderTargetView.Get(), shaderResourceView.Get())) {
            // "Failed to create the back buffer object."
            MessageBoxW(NULL, L"\x30D0\x30C3\x30AF\x30D0\x30C3\x30D5\x30A1\x30AA\x30D6\x30B8\x30A7\x30AF\x30C8\x306E"
                              L"\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                        L"\x30A8\x30E9\x30FC", MB_OK);
            cleanup();
            return false;
        }
    }

    {
        Texture2D* textures[3];
        hx::zeroMemory(textures);
        if (!M2Render_()->getDevice()->createRenderTargetBatch(sizes, 3, hx::render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0, textures))
            return false;
        m_resolveTarget = textures[0];
        m_scaleTarget = textures[1];
        m_postAATarget = textures[2];
    }
    m_renderTarget = M2Render_()->getDevice()->createRenderTarget(width, height, hx::render::FORMAT_B8G8R8A8_UNORM,
                                                                  sampleCount, sampleQuality, 0);
    if (m_renderTarget == NULL)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x18003bfa0
void FixedResolution::_resetResolved()
{
    m_resolved = 0;
    if (M2Render_()->getDevice()->getOverride((OVERRIDE_STATE)0) == (OVERRIDE)2)
        m_resolved = 1;
}

// FUNCTION: KERNEL 0x18003bff0
void FixedResolution::adjustAspectRatio2(double x, double y)
{
    m_aspectScale2X = x;
    m_aspectScale2Y = y;
}

// FUNCTION: KERNEL 0x18003c000
void SwapChain::adjustAspectRatio2(double x, double y)
{
    s_fixedResolution.adjustAspectRatio2(x, y);
}

// FUNCTION: KERNEL 0x18003c020
void FixedResolution::adjustAspectRatio3(signed char value)
{
    m_aspectRatio3 = value;
}

// FUNCTION: KERNEL 0x18003c030
void SwapChain::adjustAspectRatio3(signed char value)
{
    s_fixedResolution.adjustAspectRatio3(value);
}

// FUNCTION: KERNEL 0x18003c040
void FixedResolution::adjustAspectRatio(float x, float y)
{
    m_aspectScaleX = x;
    m_aspectScaleY = y;
}

// FUNCTION: KERNEL 0x18003c050
void SwapChain::adjustAspectRatio(float x, float y)
{
    s_fixedResolution.adjustAspectRatio(x, y);
}

// FUNCTION: KERNEL 0x18003c1b0
void FixedResolution::cleanup()
{
    if (m_initialized) {
        m_initialized = false;
        safeRelease(m_keepOutput);
        if (isFullScreen())
            setFullScreen(false, 0, 0);
        hx::safeRelease(m_backBuffer);
        hx::safeRelease(m_resolveTarget);
        hx::safeRelease(m_scaleTarget);
        hx::safeRelease(m_postAATarget);
        hx::safeRelease(m_renderTarget);
        safeRelease(m_swapChain);
    }
}

// FUNCTION: KERNEL 0x18003c360
void SwapChain::cleanup()
{
    s_fixedResolution.cleanup();
}

// FUNCTION: KERNEL 0x18003c370
void FixedResolution::clearKeepCurrentDisplay()
{
    safeRelease(m_keepOutput);
}

// FUNCTION: KERNEL 0x18003c3b0
void SwapChain::clearKeepCurrentDisplay()
{
    s_fixedResolution.clearKeepCurrentDisplay();
}

// FUNCTION: KERNEL 0x18003c500
void FixedResolution::flip(unsigned int syncInterval)
{
    if (!M2Render_()->getDevice()->isDrawSkip()) {
        while (m_swapChain->Present(syncInterval, 0) == DXGI_ERROR_WAS_STILL_DRAWING)
            ;
    }
    _resetResolved();
}

// FUNCTION: KERNEL 0x18003c5a0
void SwapChain::flushPostProcessCommand()
{
    s_fixedResolution.postProcess();
}

// FUNCTION: KERNEL 0x18003c5b0
std::vector<IDXGIAdapter*> FixedResolution::getAdapters()
{
    std::vector<IDXGIAdapter*> adapters;
    IDXGIFactory* factory = NULL;
    if (FAILED(CreateDXGIFactory(__uuidof(IDXGIFactory), (void**)&factory)))
        return std::vector<IDXGIAdapter*>();
    adapters.reserve(8);
    IDXGIAdapter* adapter;
    for (UINT i = 0; factory->EnumAdapters(i, &adapter) != DXGI_ERROR_NOT_FOUND; i++)
        adapters.push_back(adapter);
    adapters.shrink_to_fit();
    if (factory != NULL)
        factory->Release();
    return adapters;
}

// FUNCTION: KERNEL 0x18003c8d0
Texture2D* SwapChain::getBackBuffer() const
{
    return s_fixedResolution.getBackBuffer();
}

// FUNCTION: KERNEL 0x18003c8f0
bool FixedResolution::getCurrentDisplayDesc(DXGI_OUTPUT_DESC* desc)
{
    IDXGIOutput* output = NULL;
    if (FAILED(m_swapChain->GetContainingOutput(&output)))
        return false;
    HRESULT hr = output->GetDesc(desc);
    if (output != NULL)
        output->Release();
    return SUCCEEDED(hr);
}

// FUNCTION: KERNEL 0x18003c970
// NONMATCHING: the original shares one "release + return empty" tail between both failure paths.
std::vector<DXGI_MODE_DESC> FixedResolution::getCurrentDisplayModes()
{
    std::vector<DXGI_MODE_DESC> modes;
    if (m_swapChain == NULL)
        return modes;
    IDXGIOutput* output = NULL;
    if (FAILED(m_swapChain->GetContainingOutput(&output)))
        return modes;
    UINT count = 0;
    if (FAILED(output->GetDisplayModeList(DXGI_FORMAT_B8G8R8A8_UNORM, 0, &count, NULL)) || count == 0) {
        if (output != NULL)
            output->Release();
        return modes;
    }
    DXGI_MODE_DESC* list = HX_NEW DXGI_MODE_DESC[count];
    if (FAILED(output->GetDisplayModeList(DXGI_FORMAT_B8G8R8A8_UNORM, 0, &count, list))) {
        delete[] list;
        if (output != NULL)
            output->Release();
        return modes;
    }
    modes.reserve(count);
    for (UINT i = 0; i < count; i++)
        modes.push_back(list[i]);
    delete[] list;
    if (output != NULL)
        output->Release();
    return modes;
}

// FUNCTION: KERNEL 0x18003cb70
const RECT SwapChain::getCurrentDisplayRect() const
{
    DXGI_OUTPUT_DESC desc;
    bool result = s_fixedResolution.getCurrentDisplayDesc(&desc);
    if (result)
        return desc.DesktopCoordinates;
    RECT rect;
    memset(&rect, 0, sizeof(rect));
    return rect;
}

// FUNCTION: KERNEL 0x18003cc50
int SwapChain::getMultiSampleCount() const
{
    return s_fixedResolution.getMultiSampleCount();
}

// FUNCTION: KERNEL 0x18003cc60
int SwapChain::getMultiSampleQuality() const
{
    return s_fixedResolution.getMultiSampleQuality();
}

// FUNCTION: KERNEL 0x18003cc70
POST_AA_MODE SwapChain::getPostAAMode() const
{
    return s_fixedResolution.getPostAAMode();
}

// FUNCTION: KERNEL 0x18003cc80
// Refresh rates of the current display mode's resolution: the progressive, unscaled modes at 59 Hz or
// more, keeping only the last resolution listed.
const std::vector<DXGI_RATIONAL>& SwapChain::getUsableRefleshRates()
{
    UINT width = 0;
    UINT height = 0;
    std::vector<DXGI_MODE_DESC> modes = s_fixedResolution.getCurrentDisplayModes();
    m_refreshRates.clear();
    m_refreshRates.reserve(modes.size());
    for (unsigned int i = 0; i < modes.size(); i++) {
        const DXGI_MODE_DESC& mode = modes[i];
        if ((float)mode.RefreshRate.Numerator / (float)mode.RefreshRate.Denominator < 59.0f)
            continue;
        if (mode.ScanlineOrdering != DXGI_MODE_SCANLINE_ORDER_PROGRESSIVE)
            continue;
        if (mode.Scaling != DXGI_MODE_SCALING_UNSPECIFIED)
            continue;
        if (mode.Width != width || mode.Height != height) {
            m_refreshRates.clear();
            width = mode.Width;
            height = mode.Height;
        }
        m_refreshRates.push_back(mode.RefreshRate);
    }
    m_refreshRates.shrink_to_fit();
    return m_refreshRates;
}

// FUNCTION: KERNEL 0x18003cfe0
hx::b32 FixedResolution::init(const hx::Size& size, int sampleCount, int sampleQuality)
{
    m_size = size;
    hx::Size renderSize = size;
    setMultiSampleCountAndQuality(sampleCount, sampleQuality);
    if (!_create(m_size, renderSize, m_multiSampleCount, m_multiSampleQuality))
        return false;
    m_renderSize.w = m_resolveTarget->getPixelWidth();
    m_renderSize.h = m_resolveTarget->getPixelHeight();
    m_aspectRatio = 16.0f / 9.0f;
    _resetResolved();
    m_initialized = true;
    return true;
}

// FUNCTION: KERNEL 0x18003d0f0
// The format, buffer count and flags are ignored: always B8G8R8A8 with 4x MSAA.
hx::b32 SwapChain::init(const hx::Size& size, hx::render::FORMAT format, int bufferCount, unsigned int flags)
{
    if (!s_fixedResolution.init(size, 4, 0))
        return false;
    m_bufferCount = 1;
    m_bufferIndex = 0;
    return true;
}

// FUNCTION: KERNEL 0x18003d170
bool FixedResolution::isFullScreen()
{
    if (m_swapChain != NULL) {
        BOOL fullScreen;
        IDXGIOutput* output;
        if (FAILED(m_swapChain->GetFullscreenState(&fullScreen, &output))) {
            printf(s_messages[1]);
            return false;
        }
        if (output != NULL)
            output->Release();
        return fullScreen ? true : false;
    }
    return false;
}

// FUNCTION: KERNEL 0x18003d1e0
bool SwapChain::isFullScreen()
{
    return s_fixedResolution.isFullScreen();
}

// FUNCTION: KERNEL 0x18003d250
void FixedResolution::keepCurrentDisplay()
{
    IDXGIOutput* output = NULL;
    if (SUCCEEDED(m_swapChain->GetContainingOutput(&output)))
        m_keepOutput = output;
}

// FUNCTION: KERNEL 0x18003d2a0
void SwapChain::keepCurrentDisplay()
{
    s_fixedResolution.keepCurrentDisplay();
}

// FUNCTION: KERNEL 0x18003d2f0
// NONMATCHING: the two texture descs swap stack slots and the float math is scheduled differently.
// End of frame: resolve the render target, optionally FXAA it, downscale when rendering above window size,
// then stretch it into the back buffer inside the aspect-ratio window.
void FixedResolution::postProcess()
{
    M2Render_()->getDevice()->getOverride((OVERRIDE_STATE)0);
    Texture2D* source = m_resolved ? m_resolveTarget : m_renderTarget;
    M2Context_()->copy(m_resolveTarget, source);
    if (m_postAAMode == POST_AA_MODE_FXAA) {
        M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, 0);
        M2Render_()->getDevice()->getScaler()->fxaa2(m_postAATarget, m_resolveTarget);
        M2Context_()->copy(m_resolveTarget, m_postAATarget);
    }
    Texture2D* image = m_resolveTarget;
    if (m_renderScale > 1.0f) {
        Texture2D* target = m_scaleTarget;
        Scaler* scaler = M2Render_()->getDevice()->getScaler();
        M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, 0);
        scaler->copy(target, image);
        image = m_scaleTarget;
    }
    D3D11_TEXTURE2D_DESC backBufferDesc;
    D3D11_TEXTURE2D_DESC imageDesc;
    Texture2D* backBuffer = m_backBuffer;
    image->getD3DTexture2D()->GetDesc(&imageDesc);
    backBuffer->getD3DTexture2D()->GetDesc(&backBufferDesc);
    hx::RectF dstRect(0.0f, 0.0f, (float)backBufferDesc.Width, (float)backBufferDesc.Height);
    hx::RectF srcRect(0.0f, 0.0f, (float)imageDesc.Width, (float)imageDesc.Height);
    float marginX = (1.0f - m_aspectScaleX) * srcRect.w;
    float marginY = (1.0f - m_aspectScaleY) * srcRect.h;
    srcRect.x += marginX * 0.5f;
    srcRect.y += marginY * 0.5f;
    srcRect.w -= marginX;
    srcRect.h -= marginY;
    double marginX2 = (1.0 - m_aspectScale2X) * (double)imageDesc.Width;
    double marginY2 = (1.0 - m_aspectScale2Y) * (double)imageDesc.Height;
    srcRect.x = (float)(srcRect.x + marginX2 * 0.5);
    srcRect.y = (float)(srcRect.y + marginY2 * 0.5);
    srcRect.w = (float)(srcRect.w - marginX2);
    srcRect.h = (float)(srcRect.h - marginY2);
    Scaler* scaler = M2Render_()->getDevice()->getScaler();
    M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, 0);
    scaler->stretchRect(backBuffer, &dstRect, image, &srcRect, Scaler::FILTER_TYPE_LINEAR);
}

// FUNCTION: KERNEL 0x18003d7b0
bool FixedResolution::remakeMultiSampleBuffers()
{
    if (m_swapChain == NULL)
        return true;
    hx::safeRelease(m_renderTarget);
    m_renderTarget = M2Render_()->getDevice()->createRenderTarget(
        m_renderSize.w, m_renderSize.h, hx::render::FORMAT_B8G8R8A8_UNORM, m_multiSampleCount, m_multiSampleQuality, 0);
    return m_renderTarget != NULL;
}

// FUNCTION: KERNEL 0x18003d860
// NONMATCHING: the original tail-jumps to FixedResolution::remakeMultiSampleBuffers; this build inlines it.
bool SwapChain::remakeMultiSampleBuffers()
{
    return s_fixedResolution.remakeMultiSampleBuffers();
}

// FUNCTION: KERNEL 0x18003d870
bool FixedResolution::resizeBackBuffers(unsigned short width, unsigned short height)
{
    if (m_swapChain != NULL) {
        DXGI_SWAP_CHAIN_DESC desc;
        if (FAILED(m_swapChain->GetDesc(&desc)))
            return false;
        hx::safeRelease(m_backBuffer);
        hx::safeRelease(m_resolveTarget);
        hx::safeRelease(m_scaleTarget);
        hx::safeRelease(m_postAATarget);
        hx::safeRelease(m_renderTarget);
        M2Render_()->getDevice()->getImmediateContext()->getD3DDeviceContext()->ClearState();
        M2Render_()->getDevice()->getImmediateContext()->getD3DDeviceContext()->Flush();
        if (FAILED(m_swapChain->ResizeBuffers(desc.BufferCount, width, height, hx::render::getDXGI_FORMAT(m_format),
                                              DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH)))
            return false;
        {
            ComPtr<ID3D11Texture2D> backBuffer;
            ComPtr<ID3D11RenderTargetView> renderTargetView;
            ComPtr<ID3D11ShaderResourceView> shaderResourceView;
            DXGI_SWAP_CHAIN_DESC newDesc;
            m_swapChain->GetDesc(&newDesc);
            if (m_swapChain->GetBuffer(0, __uuidof(ID3D11Texture2D), (void**)backBuffer.GetAddressOf()) != S_OK) {
                MessageBoxW(NULL, L"\x63CF\x753B\x30BF\x30FC\x30B2\x30C3\x30C8\x4F5C\x6210\x306B\x5931\x6557\x3057"
                                  L"\x307E\x3057\x305F.",
                            L"\x30A8\x30E9\x30FC", MB_OK);
                return false;
            }
            D3D11_RENDER_TARGET_VIEW_DESC renderTargetViewDesc;
            hx::zeroMemory(renderTargetViewDesc);
            renderTargetViewDesc.Format = hx::render::getDXGI_FORMAT(m_format);
            renderTargetViewDesc.ViewDimension =
                newDesc.SampleDesc.Count > 1 ? D3D11_RTV_DIMENSION_TEXTURE2DMS : D3D11_RTV_DIMENSION_TEXTURE2D;
            if (M2Render_()->getDevice()->getD3DDevice()->CreateRenderTargetView(
                    backBuffer.Get(), &renderTargetViewDesc, renderTargetView.GetAddressOf()) != S_OK) {
                MessageBoxW(NULL, L"\x63CF\x753B\x30BF\x30FC\x30B2\x30C3\x30C8\x30D3\x30E5\x30FC\x4F5C\x6210\x306B"
                                  L"\x5931\x6557\x3057\x307E\x3057\x305F.",
                            L"\x30A8\x30E9\x30FC", MB_OK);
                return false;
            }
            if (newDesc.BufferUsage & DXGI_USAGE_SHADER_INPUT) {
                D3D11_SHADER_RESOURCE_VIEW_DESC shaderResourceViewDesc;
                shaderResourceViewDesc.Format = hx::render::getDXGI_FORMAT(m_format);
                shaderResourceViewDesc.ViewDimension =
                    newDesc.SampleDesc.Count > 1 ? D3D11_SRV_DIMENSION_TEXTURE2DMS : D3D11_SRV_DIMENSION_TEXTURE2D;
                shaderResourceViewDesc.Texture2D.MostDetailedMip = 0;
                shaderResourceViewDesc.Texture2D.MipLevels = 1;
                if (M2Render_()->getDevice()->getD3DDevice()->CreateShaderResourceView(
                        backBuffer.Get(), &shaderResourceViewDesc, shaderResourceView.GetAddressOf()) != S_OK) {
                    MessageBoxW(NULL,
                                L"\x63CF\x753B\x30B7\x30A7\x30FC\x30C0\x30FC\x30EA\x30BD\x30FC\x30B9\x30D3\x30E5"
                                L"\x30FC\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                                L"\x30A8\x30E9\x30FC", MB_OK);
                    return false;
                }
            }
            m_backBuffer = HX_NEW Texture2D();
            if (m_backBuffer == NULL) {
                MessageBoxW(NULL, L"\x63CF\x753B\x30BF\x30FC\x30B2\x30C3\x30C8\x304C\x5B58\x5728\x3057\x306A\x3044.",
                            L"\x30A8\x30E9\x30FC", MB_OK);
                cleanup();
                return false;
            }
            if (!m_backBuffer->createRenderTarget(backBuffer.Get(), renderTargetView.Get(),
                                                  shaderResourceView.Get())) {
                MessageBoxW(NULL, L"\x30D0\x30C3\x30AF\x30D0\x30C3\x30D5\x30A1\x30AA\x30D6\x30B8\x30A7\x30AF\x30C8"
                                  L"\x306E\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                            L"\x30A8\x30E9\x30FC", MB_OK);
                cleanup();
                return false;
            }
        }
        int renderWidth = (int)((float)width * m_renderScale);
        int renderHeight = (int)((float)height * m_renderScale);
        hx::Size sizes[3] = {hx::Size(renderWidth, renderHeight), hx::Size(width, height),
                             hx::Size(renderWidth, renderHeight)};
        Texture2D* textures[3];
        hx::zeroMemory(textures);
        if (!M2Render_()->getDevice()->createRenderTargetBatch(sizes, 3, m_format, 1, 0, 0, textures))
            return false;
        m_resolveTarget = textures[0];
        m_scaleTarget = textures[1];
        m_postAATarget = textures[2];
        m_renderTarget = M2Render_()->getDevice()->createRenderTarget(
            renderWidth, renderHeight, hx::render::FORMAT_B8G8R8A8_UNORM, m_multiSampleCount, m_multiSampleQuality, 0);
        if (m_renderTarget == NULL)
            return false;
        m_size.w = width;
        m_size.h = height;
        m_renderSize.w = m_resolveTarget->getPixelWidth();
        m_renderSize.h = m_resolveTarget->getPixelHeight();
    }
    return true;
}

// FUNCTION: KERNEL 0x18003ded0
bool SwapChain::resizeBackBuffers(unsigned short width, unsigned short height)
{
    return s_fixedResolution.resizeBackBuffers(width, height);
}

// FUNCTION: KERNEL 0x18003dee0
bool FixedResolution::resizeRenderBuffers(unsigned short width, unsigned short height)
{
    if (m_swapChain == NULL)
        return true;
    hx::safeRelease(m_resolveTarget);
    hx::safeRelease(m_scaleTarget);
    hx::safeRelease(m_postAATarget);
    hx::safeRelease(m_renderTarget);
    int renderWidth = (int)((float)width * m_renderScale);
    int renderHeight = (int)((float)height * m_renderScale);
    hx::Size sizes[3] = {hx::Size(renderWidth, renderHeight), hx::Size(width, height),
                         hx::Size(renderWidth, renderHeight)};
    Texture2D* textures[3];
    hx::zeroMemory(textures);
    if (!M2Render_()->getDevice()->createRenderTargetBatch(sizes, 3, m_format, 1, 0, 0, textures))
        return false;
    m_resolveTarget = textures[0];
    m_scaleTarget = textures[1];
    m_postAATarget = textures[2];
    m_renderTarget = M2Render_()->getDevice()->createRenderTarget(
        renderWidth, renderHeight, hx::render::FORMAT_B8G8R8A8_UNORM, m_multiSampleCount, m_multiSampleQuality, 0);
    if (m_renderTarget == NULL)
        return false;
    m_size.w = width;
    m_size.h = height;
    m_renderSize.w = m_resolveTarget->getPixelWidth();
    m_renderSize.h = m_resolveTarget->getPixelHeight();
    return true;
}

// FUNCTION: KERNEL 0x18003e190
bool SwapChain::resizeRenderBuffers(unsigned short width, unsigned short height)
{
    return s_fixedResolution.resizeRenderBuffers(width, height);
}

// FUNCTION: KERNEL 0x18003e1a0
bool FixedResolution::resizeWindow(unsigned short width, unsigned short height)
{
    if (m_swapChain != NULL) {
        DXGI_MODE_DESC mode = {};
        mode.Width = width;
        mode.Height = height;
        if (isFullScreen())
            mode.Format = DXGI_FORMAT_UNKNOWN;
        else
            mode.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        m_swapChain->ResizeTarget(&mode);
    }
    return true;
}

// FUNCTION: KERNEL 0x18003e290
bool SwapChain::resizeWindow(unsigned short width, unsigned short height)
{
    return s_fixedResolution.resizeWindow(width, height);
}

// FUNCTION: KERNEL 0x18003e2a0
void SwapChain::resolveMultiSample()
{
    s_fixedResolution.resolveMultiSample();
}

// FUNCTION: KERNEL 0x18003e310
void SwapChain::revertMultiSample()
{
    s_fixedResolution.revertMultiSample();
}

// FUNCTION: KERNEL 0x18003e380
void FixedResolution::setFullScreen(bool fullScreen, unsigned int refreshRateDenominator,
                                    unsigned int refreshRateNumerator)
{
    m_swapChain->SetFullscreenState(fullScreen, m_keepOutput);
    if (fullScreen) {
        DXGI_SWAP_CHAIN_DESC desc;
        if (SUCCEEDED(m_swapChain->GetDesc(&desc))) {
            DXGI_MODE_DESC mode = desc.BufferDesc;
            mode.RefreshRate.Denominator = refreshRateDenominator;
            mode.RefreshRate.Numerator = refreshRateNumerator;
            DXGI_MODE_DESC closest;
            m_keepOutput->FindClosestMatchingMode(&mode, &closest, NULL);
            m_swapChain->ResizeTarget(&closest);
        }
    }
}

// FUNCTION: KERNEL 0x18003e470
void SwapChain::setFullScreen(bool fullScreen, unsigned int refreshRateDenominator, unsigned int refreshRateNumerator)
{
    s_fixedResolution.setFullScreen(fullScreen, refreshRateDenominator, refreshRateNumerator);
}

// FUNCTION: KERNEL 0x18003e480
bool FixedResolution::setMultiSampleCountAndQuality(int count, int quality)
{
    UINT levels;
    if (FAILED(M2Render_()->getDevice()->getD3DDevice()->CheckMultisampleQualityLevels(DXGI_FORMAT_D32_FLOAT, count,
                                                                                       &levels)))
        return false;
    if (levels == 0 || (UINT)quality > levels)
        return false;
    m_multiSampleCount = count;
    m_multiSampleQuality = quality;
    return true;
}

// FUNCTION: KERNEL 0x18003e520
bool SwapChain::setMultiSampleCountAndQuality(int count, int quality)
{
    return s_fixedResolution.setMultiSampleCountAndQuality(count, quality);
}

// FUNCTION: KERNEL 0x18003e5c0
void SwapChain::setPostAAMode(POST_AA_MODE mode)
{
    s_fixedResolution.setPostAAMode(mode);
}

// FUNCTION: KERNEL 0x18003e5d0
void FixedResolution::setRefleshRate(const DXGI_RATIONAL& rate)
{
    if (m_swapChain != NULL) {
        DXGI_SWAP_CHAIN_DESC desc;
        m_swapChain->GetDesc(&desc);
        DXGI_MODE_DESC mode = desc.BufferDesc;
        mode.RefreshRate = rate;
        m_swapChain->ResizeTarget(&mode);
    }
}

// FUNCTION: KERNEL 0x18003e690
// NONMATCHING: the original tail-jumps to FixedResolution::setRefleshRate; this build inlines it.
void SwapChain::setRefleshRate(const DXGI_RATIONAL& rate)
{
    s_fixedResolution.setRefleshRate(rate);
}

// FUNCTION: KERNEL 0x18003e6a0
void SwapChain::swap(unsigned int syncInterval)
{
    s_fixedResolution.flip(syncInterval);
    if (!M2Render_()->getDevice()->isDrawSkip())
        m_bufferIndex = (m_bufferIndex + 1) % m_bufferCount;
}

} // namespace render
} // namespace m2
