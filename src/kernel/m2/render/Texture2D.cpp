#include "hx/RefCounter.h"
#include "hx/Memory.h"
#include "m2/System.h"
#include "m2/render/Texture2D.h"
#include "wk/mem/New.h"

namespace m2 {
namespace render {

// Template copies emitted by this object (in the original's sorted order).
// FUNCTION: KERNEL 0x18003e7f0 ??$safeRelease@UID3D11DepthStencilView@@@render@m2@@YAXAEAPEAUID3D11DepthStencilView@@@Z
// FUNCTION: KERNEL 0x18003e820 ??$safeRelease@UID3D11RenderTargetView@@@render@m2@@YAXAEAPEAUID3D11RenderTargetView@@@Z
// FUNCTION: KERNEL 0x18003e850 ??$safeRelease@UID3D11ShaderResourceView@@@render@m2@@YAXAEAPEAUID3D11ShaderResourceView@@@Z
// FUNCTION: KERNEL 0x18003e880 ??$safeRelease@UID3D11Texture2D@@@render@m2@@YAXAEAPEAUID3D11Texture2D@@@Z
// FUNCTION: KERNEL 0x18003e8b0 ??$zeroMemory@UD3D11_DEPTH_STENCIL_VIEW_DESC@@@hx@@YAXAEAUD3D11_DEPTH_STENCIL_VIEW_DESC@@@Z
// FUNCTION: KERNEL 0x18003e8d0 ??$zeroMemory@UD3D11_TEXTURE2D_DESC@@@hx@@YAXAEAUD3D11_TEXTURE2D_DESC@@@Z
// FUNCTION: KERNEL 0x18003e8f0 ??$zeroMemory@UDXGI_SAMPLE_DESC@@@hx@@YAXAEAUDXGI_SAMPLE_DESC@@@Z

// FUNCTION: KERNEL 0x18003e900
Texture2D::Texture2D()
    : m_width(0), m_height(0), m_format((hx::render::FORMAT)0), m_mipLevels(0), m_multiSampleCount(1),
      m_pixelWidth(0), m_pixelHeight(0), m_runtimeFlag((TEX2D_RUNTIME_FLAG)0), m_texture(NULL),
      m_shaderResourceView(NULL), m_renderTargetView(NULL), m_depthStencilView(NULL), m_alphaKill(0),
      m_allowQualityDecayLevel(0)
{
}

// FUNCTION: KERNEL 0x18003e960
Texture2D::~Texture2D()
{
    cleanup();
}

// hx::render::CPU_ACCESS_FLAG bits -> D3D11_CPU_ACCESS_FLAG (not exported).
// FUNCTION: KERNEL 0x18003e9a0
unsigned int _convertToCpuAccessFlags(unsigned int flags)
{
    unsigned int result = 0;
    if (flags & hx::render::CPU_ACCESS_WRITE)
        result |= D3D11_CPU_ACCESS_WRITE;
    if (flags & hx::render::CPU_ACCESS_READ)
        result |= D3D11_CPU_ACCESS_READ;
    return result;
}

// FUNCTION: KERNEL 0x18003e9c0
void Texture2D::cleanup()
{
    safeRelease(m_depthStencilView);
    safeRelease(m_renderTargetView);
    safeRelease(m_shaderResourceView);
    safeRelease(m_texture);
}

// FUNCTION: KERNEL 0x18003ea40
hx::b32 Texture2D::create(int width, int height, int mipLevels, hx::render::FORMAT format, hx::render::USAGE usage,
                          int arraySize, unsigned int bindFlags, unsigned int cpuAccessFlags, SubResource* initData,
                          unsigned int miscFlags)
{
    if (mipLevels == 0)
        mipLevels = 1;
    ID3D11Device* device = M2Render_()->getDevice()->getD3DDevice();
    D3D11_SUBRESOURCE_DATA data[16];
    if (initData != NULL) {
        for (int i = 0; i < mipLevels; i++) {
            data[i].pSysMem = initData[i].data;
            if (data[i].pSysMem == NULL)
                data[i].pSysMem = initData[0].data;
            data[i].SysMemPitch = initData[i].rowPitch;
            data[i].SysMemSlicePitch = initData[i].depthPitch;
        }
    }
    D3D11_TEXTURE2D_DESC desc;
    desc.Width = width;
    desc.Height = height;
    desc.MipLevels = mipLevels;
    desc.ArraySize = arraySize;
    desc.Format = hx::render::getDXGI_FORMAT(format);
    desc.SampleDesc.Count = 1;
    desc.SampleDesc.Quality = 0;
    desc.Usage = hx::render::getD3D_USAGE(usage);
    desc.BindFlags = hx::render::getD3D_BIND_FLAG(bindFlags);
    if (cpuAccessFlags == 0)
        cpuAccessFlags = hx::render::getDefaultCpuAccessFlags(usage);
    desc.CPUAccessFlags = _convertToCpuAccessFlags(cpuAccessFlags);
    desc.MiscFlags = 0;
    if (device->CreateTexture2D(&desc, initData != NULL ? data : NULL, &m_texture) != S_OK)
        return false;
    if (bindFlags & hx::render::BIND_RENDER_TARGET) {
        D3D11_RENDER_TARGET_VIEW_DESC rtvDesc = {};
        rtvDesc.Format = hx::render::getDXGI_FORMAT(format);
        rtvDesc.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2D;
        if (FAILED(device->CreateRenderTargetView(m_texture, &rtvDesc, &m_renderTargetView)))
            return false;
    }
    if (bindFlags & hx::render::BIND_SHADER_RESOURCE) {
        D3D11_SHADER_RESOURCE_VIEW_DESC srvDesc;
        srvDesc.Format = hx::render::getDXGI_FORMAT(format);
        srvDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
        srvDesc.Texture2D.MostDetailedMip = 0;
        srvDesc.Texture2D.MipLevels = mipLevels;
        if (device->CreateShaderResourceView(m_texture, &srvDesc, &m_shaderResourceView) != S_OK)
            return false;
    }
    m_width = width;
    m_height = height;
    m_pixelWidth = width;
    m_pixelHeight = height;
    m_format = format;
    m_mipLevels = mipLevels;
    return true;
}

// FUNCTION: KERNEL 0x18003ed20
hx::b32 Texture2D::createDepthStencil(int width, int height, hx::render::FORMAT format, int sampleCount,
                                      int sampleQuality, unsigned int flags)
{
    cleanup();
    ID3D11Device* device = M2Render_()->getDevice()->getD3DDevice();
    DXGI_SAMPLE_DESC sampleDesc;
    hx::zeroMemory(sampleDesc);
    sampleDesc.Count = sampleCount;
    sampleDesc.Quality = sampleQuality;
    D3D11_TEXTURE2D_DESC desc;
    hx::zeroMemory(desc);
    desc.Width = width;
    desc.Height = height;
    desc.MipLevels = 1;
    desc.ArraySize = 1;
    desc.Format = DXGI_FORMAT_R32_TYPELESS;
    desc.SampleDesc = sampleDesc;
    desc.Usage = D3D11_USAGE_DEFAULT;
    desc.BindFlags = hx::render::getD3D_BIND_FLAG(hx::render::BIND_DEPTH_STENCIL | hx::render::BIND_SHADER_RESOURCE);
    desc.CPUAccessFlags = 0;
    desc.MiscFlags = 0;
    if (device->CreateTexture2D(&desc, NULL, &m_texture) != S_OK) {
        // "Failed to create the Z stencil."
        MessageBoxW(NULL, L"Z\x30B9\x30C6\x30F3\x30B7\x30EB\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                    L"\x30A8\x30E9\x30FC", MB_OK);
        return false;
    }
    D3D11_DEPTH_STENCIL_VIEW_DESC dsvDesc;
    hx::zeroMemory(dsvDesc);
    dsvDesc.Format = DXGI_FORMAT_D32_FLOAT;
    dsvDesc.ViewDimension = sampleCount > 1 ? D3D11_DSV_DIMENSION_TEXTURE2DMS : D3D11_DSV_DIMENSION_TEXTURE2D;
    dsvDesc.Flags = 0;
    if (device->CreateDepthStencilView(m_texture, &dsvDesc, &m_depthStencilView) != S_OK) {
        // "Failed to create the Z stencil target view."
        MessageBoxW(NULL,
                    L"Z\x30B9\x30C6\x30F3\x30B7\x30EB\x30BF\x30FC\x30B2\x30C3\x30C8\x30D3\x30E5\x30FC\x4F5C\x6210"
                    L"\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                    L"\x30A8\x30E9\x30FC", MB_OK);
        return false;
    }
    D3D11_SHADER_RESOURCE_VIEW_DESC srvDesc;
    srvDesc.Format = DXGI_FORMAT_R32_FLOAT;
    srvDesc.ViewDimension = sampleCount > 1 ? D3D11_SRV_DIMENSION_TEXTURE2DMS : D3D11_SRV_DIMENSION_TEXTURE2D;
    srvDesc.Texture2D.MostDetailedMip = 0;
    srvDesc.Texture2D.MipLevels = 1;
    if (device->CreateShaderResourceView(m_texture, &srvDesc, &m_shaderResourceView) != S_OK)
        return false;
    m_format = format;
    m_width = width;
    m_height = height;
    m_mipLevels = 1;
    m_multiSampleCount = sampleCount;
    m_pixelWidth = width;
    m_pixelHeight = height;
    return true;
}

// FUNCTION: KERNEL 0x18003ef80
hx::b32 Texture2D::createRenderTarget(int width, int height, hx::render::FORMAT format, int sampleCount,
                                      int sampleQuality, unsigned int flags)
{
    ID3D11Device* device = M2Render_()->getDevice()->getD3DDevice();
    D3D11_TEXTURE2D_DESC desc;
    desc.Width = width;
    desc.Height = height;
    desc.MipLevels = 1;
    desc.ArraySize = 1;
    desc.Format = hx::render::getDXGI_FORMAT(format);
    desc.SampleDesc.Count = sampleCount;
    desc.SampleDesc.Quality = sampleQuality;
    desc.Usage = hx::render::getD3D_USAGE(hx::render::USAGE_DEFAULT);
    desc.BindFlags = hx::render::getD3D_BIND_FLAG(hx::render::BIND_RENDER_TARGET | hx::render::BIND_SHADER_RESOURCE);
    desc.CPUAccessFlags =
        _convertToCpuAccessFlags(hx::render::getDefaultCpuAccessFlags(hx::render::USAGE_DEFAULT));
    desc.MiscFlags = 0;
    if (device->CreateTexture2D(&desc, NULL, &m_texture) != S_OK)
        return false;
    D3D11_RENDER_TARGET_VIEW_DESC rtvDesc = {};
    rtvDesc.Format = hx::render::getDXGI_FORMAT(format);
    rtvDesc.ViewDimension = sampleCount > 1 ? D3D11_RTV_DIMENSION_TEXTURE2DMS : D3D11_RTV_DIMENSION_TEXTURE2D;
    if (FAILED(device->CreateRenderTargetView(m_texture, &rtvDesc, &m_renderTargetView)))
        return false;
    D3D11_SHADER_RESOURCE_VIEW_DESC srvDesc;
    srvDesc.Format = hx::render::getDXGI_FORMAT(format);
    srvDesc.ViewDimension = sampleCount > 1 ? D3D11_SRV_DIMENSION_TEXTURE2DMS : D3D11_SRV_DIMENSION_TEXTURE2D;
    srvDesc.Texture2D.MostDetailedMip = 0;
    srvDesc.Texture2D.MipLevels = 1;
    if (device->CreateShaderResourceView(m_texture, &srvDesc, &m_shaderResourceView) != S_OK)
        return false;
    m_multiSampleCount = sampleCount;
    m_width = width;
    m_height = height;
    m_format = format;
    m_mipLevels = 1;
    m_pixelWidth = width;
    m_pixelHeight = height;
    return true;
}

// FUNCTION: KERNEL 0x18003f180
hx::b32 Texture2D::createRenderTarget(ID3D11Texture2D* texture, ID3D11RenderTargetView* renderTargetView,
                                      ID3D11ShaderResourceView* shaderResourceView)
{
    cleanup();
    m_texture = texture;
    m_renderTargetView = renderTargetView;
    m_shaderResourceView = shaderResourceView;
    texture->AddRef();
    renderTargetView->AddRef();
    shaderResourceView->AddRef();
    D3D11_TEXTURE2D_DESC desc;
    texture->GetDesc(&desc);
    m_width = desc.Width;
    m_height = desc.Height;
    m_pixelWidth = desc.Width;
    m_pixelHeight = desc.Height;
    return true;
}

// FUNCTION: KERNEL 0x18003f250
hx::b32 Texture2D::createRenderTargetBatch(const hx::Size* const sizes, int count, hx::render::FORMAT format,
                                           int sampleCount, int sampleQuality, unsigned int flags,
                                           Texture2D** textures)
{
    hx::b32 result = true;
    for (int i = 0; i < count; i++) {
        textures[i] = HX_NEW Texture2D();
        if (textures[i] == NULL) {
            for (int j = 0; j < i; j++)
                hx::safeRelease(textures[j]);
            return false;
        }
    }
    for (int i = 0; i < count; i++) {
        if (!textures[i]->createRenderTarget(sizes[i].w, sizes[i].h, format, sampleCount, sampleQuality, flags)) {
            result = false;
            for (int j = 0; j < count; j++)
                hx::safeRelease(textures[j]);
            break;
        }
    }
    return result;
}

// FUNCTION: KERNEL 0x18003f4c0
hx::b32 Texture2D::initRenderTarget(hx::memory::pointer<unsigned char>& data, unsigned int width,
                                    unsigned int height, int pixelWidth, int pixelHeight, hx::render::FORMAT format,
                                    int sampleCount, int sampleQuality, unsigned int flags)
{
    return true;
}

} // namespace render
} // namespace m2
