// SPDX-License-Identifier: GPL-3.0-or-later
// kernelcheck (P3 slice 5): the decompiled kernel's own render code on gpu11.
//
// All of src/kernel is compiled twice, unchanged (port/CMakeLists.txt): kernel_d3d11 against the Windows SDK's D3D11 and
// kernel_gpu11 against gpu11's compat headers. This program is built against each. It drives hx::GXPacket the way
// main.dll does: kernel heap + OSInitialize, SetHwnd on a hidden SDL window, GXPacket::init (Device::init: device, three
// deferred contexts, swap chain, depth buffer, Device/Scaler/GXPacket shaders), then frames of initFrame, clears,
// matrices, blend/z modes, textures, lockVertexBuffer/unlockVertexBuffer draws and update() (Device::end: post-process,
// command list execution; Present). Each frame's render target is captured in update()'s afterEnd hook with the
// kernel's own readback path (createReadableTexture2D + copyTexture2DFromRenderTarget + map on the immediate context).
//
// Textures are also loaded the game's way: hx::Texture::loadASync hands DDS data to the kernel's
// TextureLoadASyncManager thread, which creates the textures with initial data while this thread keeps rendering; frame 2
// draws one of them.
//
// Input is brought up too (ConfigManager/ControllerManager::Initialize, SetHWND, WM_ACTIVATE, Update per frame): the
// kernel's controller layer (m2/LocalPlatform.cpp) polls its pads every frame.
//
// The D3D11 build forces WARP (this file's D3D11CreateDevice replaces the import the kernel's Device::init calls) and
// writes the reference frames; the gpu11 build renders the same frames and compares them with --compare.
//
// Usage: kernelcheck_d3d11 --out ref.bin
//        kernelcheck_gpu11 --out port.bin --compare ref.bin [--tolerance N] [--driver vulkan|direct3d12] [--dump DIR]
//        either with --win32 [--show]: SetHwnd gets a plain Win32 window (own class and window procedure, not created by
//        SDL), as main.dll does; gpu11 then has SDL wrap that foreign window (P4). Messages are pumped between frames.
//        gpu11 with --check-screenshots FILE.png: GPU11_SCREENSHOT=FILE.png,1,2 must have written the back buffer at
//        Presents 1 and 2 (FILE_1.png, FILE_2.png), and they must equal the kernel's readback of frames 0 and 1.
// Exit code: 0 pass, 1 failure, 77 skipped (reference missing).
#define NOMINMAX
#include <SDL3/SDL.h>

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <memory>
#include <string>
#include <vector>

#include "hx/FileDDS.h"
#include "hx/GXPacket.h"
#include "hx/Texture.h"
#include "m2/System.h"
#include "m2/Utility.h"
#include "m2/input/ControllerManager.h"
#include "m2/render/Scaler.h"
#include "m2/system/ConfigManager.h"
#include "wk/OS.h"
#include "wk/mem/Heap.h"

#include <dbghelp.h>

#ifdef OK_KERNEL_GPU11
#include "gpu11/gpu11.h"
#endif

#ifndef OK_KERNEL_GPU11
// Reference build: every device the kernel creates is WARP (Device::init asks for HARDWARE first). The SDK declares
// D3D11CreateDevice without dllimport, so this definition takes the place of d3d11.lib's.
extern "C" HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter*, D3D_DRIVER_TYPE, HMODULE, UINT flags,
                                            const D3D_FEATURE_LEVEL* levels, UINT numLevels, UINT sdkVersion,
                                            ID3D11Device** device, D3D_FEATURE_LEVEL* level,
                                            ID3D11DeviceContext** context)
{
    typedef HRESULT(WINAPI * Create)(IDXGIAdapter*, D3D_DRIVER_TYPE, HMODULE, UINT, const D3D_FEATURE_LEVEL*, UINT, UINT,
                                     ID3D11Device**, D3D_FEATURE_LEVEL*, ID3D11DeviceContext**);
    static Create real = (Create)GetProcAddress(LoadLibraryW(L"d3d11.dll"), "D3D11CreateDevice");
    if (real == nullptr)
        return E_FAIL;
    return real(nullptr, D3D_DRIVER_TYPE_WARP, nullptr, flags, levels, numLevels, sdkVersion, device, level, context);
}
#endif

namespace {

using m2::M2Render_;
using hx::GpuSkinVertex;
using hx::GpuVertex;
using hx::GXPacket;

constexpr int kWidth = 640;
constexpr int kHeight = 480;
constexpr int kFrames = 9;
constexpr int kAsyncTextures = 48;

struct Frame {
    int width = 0, height = 0;
    std::vector<uint8_t> bgra;
};

std::vector<Frame> g_frames;
std::string g_error;
hx::render::FORMAT g_backFormat = hx::render::FORMAT_UNKNOWN;

// --win32: a window like main.dll's (registered class, own window procedure).
LRESULT CALLBACK gameWindowProc(HWND hwnd, UINT message, WPARAM wparam, LPARAM lparam)
{
    if (message == WM_CLOSE)
        return 0;   // the test closes it
    return DefWindowProcW(hwnd, message, wparam, lparam);
}

HWND createWin32Window(bool show)
{
    WNDCLASSEXW wc = {sizeof(wc)};
    wc.lpfnWndProc = gameWindowProc;
    wc.hInstance = GetModuleHandleW(nullptr);
    wc.hCursor = LoadCursorW(nullptr, (LPCWSTR)IDC_ARROW);
    wc.lpszClassName = L"kernelcheck_win32";
    RegisterClassExW(&wc);
    // main.dll's windowed style (WindowControl::disableBorderless): no WS_THICKFRAME, so SDL treats the window as
    // fixed-size once it wraps it.
    const DWORD style = WS_CLIPSIBLINGS | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX;
    RECT r = {0, 0, kWidth, kHeight};
    AdjustWindowRectEx(&r, style, FALSE, WS_EX_WINDOWEDGE);
    HWND hwnd = CreateWindowExW(WS_EX_WINDOWEDGE, wc.lpszClassName, L"kernelcheck (Win32 window)", style, CW_USEDEFAULT,
                                CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, nullptr, nullptr, wc.hInstance,
                                nullptr);
    if (hwnd != nullptr && show)
        ShowWindow(hwnd, SW_SHOWNOACTIVATE);
    return hwnd;
}

void pumpMessages()
{
    MSG msg;
    while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
}

// The kernel's input per frame, as the game drives it: EnumDevice polls the local controller layer and DirectInput, then
// the devices update.
void updateInput(int frame)
{
    m2::input::ControllerManager::getSingletonInstance()->Update(1.0f / 30.0f, frame);
}

// --win32: the game resizes its own window with Win32 calls (kernel m2::ResizeWindow = SetWindowPos, main.dll
// WindowControl::moveWindow = MoveWindow) while the swap chain presents into it; the window must follow. Runs while the
// swap chain exists (on gpu11, SDL has wrapped the window then). Returns 0 when it passes.
int checkWindowResize(HWND hwnd)
{
    RECT c = {};
    m2::ResizeWindow(hwnd, 800, 600);
    pumpMessages();
    GetClientRect(hwnd, &c);
    const bool resized = c.right == 800 && c.bottom == 600;
    RECT w = {};
    GetWindowRect(hwnd, &w);
    MoveWindow(hwnd, w.left, w.top, (w.right - w.left) - 160, (w.bottom - w.top) - 120, FALSE);
    pumpMessages();
    RECT c2 = {};
    GetClientRect(hwnd, &c2);
    const bool moved = c2.right == 640 && c2.bottom == 480;
    const bool subclassed = GetWindowLongPtrW(hwnd, GWLP_WNDPROC) != (LONG_PTR)gameWindowProc;
    std::printf("window resize (%s): ResizeWindow -> client %ldx%ld, MoveWindow -> client %ldx%ld  %s\n",
                subclassed ? "window procedure subclassed" : "own window procedure", c.right, c.bottom, c2.right,
                c2.bottom, resized && moved ? "OK" : "FAIL");
    return resized && moved ? 0 : 1;
}

#ifdef OK_KERNEL_GPU11
// --check-screenshots: the PNG gpu11 wrote at a Present against the kernel's own readback of that frame (colour
// channels; the PNG is opaque). Returns the number of differing pixels, or -1 if the file cannot be read.
int compareScreenshot(const std::string& file, const Frame& frame)
{
    SDL_Surface* loaded = SDL_LoadPNG(file.c_str());
    if (loaded == nullptr)
        return -1;
    const bool rgbaLayout = g_backFormat == hx::render::FORMAT_R8G8B8A8_UNORM ||
                            g_backFormat == hx::render::FORMAT_R8G8B8A8_UNORM_SRGB;
    SDL_Surface* s = SDL_ConvertSurface(loaded, rgbaLayout ? SDL_PIXELFORMAT_RGBA32 : SDL_PIXELFORMAT_BGRA32);
    SDL_DestroySurface(loaded);
    if (s == nullptr || s->w != frame.width || s->h != frame.height) {
        SDL_DestroySurface(s);
        return -1;
    }
    int differing = 0;
    for (int y = 0; y < s->h; y++) {
        const uint8_t* a = (const uint8_t*)s->pixels + (size_t)y * s->pitch;
        const uint8_t* b = frame.bgra.data() + (size_t)y * frame.width * 4;
        for (int x = 0; x < s->w; x++)
            differing += std::memcmp(a + x * 4, b + x * 4, 3) != 0;
    }
    SDL_DestroySurface(s);
    return differing;
}
#endif

// GpuVertex colour: R8G8B8A8_UNORM (red in the low byte).
uint32_t rgba(uint32_t r, uint32_t g, uint32_t b, uint32_t a)
{
    return r | (g << 8) | (b << 16) | (a << 24);
}

// Pixel coordinates (y down) -> clip space; the frames use identity world and view-projection matrices.
GpuVertex vtx(float px, float py, float z, uint32_t color, float u = 0.0f, float v = 0.0f)
{
    GpuVertex o;
    o.x = px / (kWidth * 0.5f) - 1.0f;
    o.y = 1.0f - py / (kHeight * 0.5f);
    o.z = z;
    o.color = color;
    o.u = u;
    o.v = v;
    o.s = 0.0f;
    o.t = 0.0f;
    return o;
}

void quad(GpuVertex* out, float l, float t, float r, float b, float z, uint32_t color)
{
    out[0] = vtx(l, t, z, color, 0, 0);
    out[1] = vtx(l, b, z, color, 0, 1);
    out[2] = vtx(r, t, z, color, 1, 0);
    out[3] = vtx(r, t, z, color, 1, 0);
    out[4] = vtx(l, b, z, color, 0, 1);
    out[5] = vtx(r, b, z, color, 1, 1);
}

bool draw(GXPacket& gx, const GpuVertex* vertices, int count)
{
    GpuVertex* v = gx.lockVertexBuffer(count);
    if (v == nullptr) {
        g_error = "lockVertexBuffer failed";
        return false;
    }
    std::memcpy(v, vertices, sizeof(GpuVertex) * count);
    gx.unlockVertexBuffer(hx::render::PRIMITIVE_TYPE_TRIANGLELIST);
    return true;
}

// update()'s afterEnd hook: the frame has been executed on the immediate context; read the render target back.
void capture(void*)
{
    m2::render::Device* device = M2Render_()->getDevice();
    m2::render::Texture2D* target = device->getSwapChain()->getBackBuffer();
    const int w = target->getWidth(), h = target->getHeight();
    g_backFormat = target->getFormat();
    m2::render::Texture2D* readable = device->createReadableTexture2D(w, h, target->getFormat());
    if (readable == nullptr) {
        g_error = "createReadableTexture2D failed";
        return;
    }
    m2::render::Context* context = device->getImmediateContext();
    context->copyTexture2DFromRenderTarget(readable, target);
    m2::render::SubResource mapped;
    if (!context->map(readable, 0, hx::render::MAP_READ, true, &mapped)) {
        g_error = "map(READ) failed";
        hx::safeRelease(readable);
        return;
    }
    if (std::getenv("KERNELCHECK_DEBUG") != nullptr)
        std::fprintf(stderr, "capture: target %p (%dx%d fmt %d, %d samples), first pixel %08x, row pitch %u\n",
                     (void*)target, w, h, (int)target->getFormat(), target->getMultiSampleCount(),
                     *(const uint32_t*)mapped.data, mapped.rowPitch);
    Frame f;
    f.width = w;
    f.height = h;
    f.bgra.resize((size_t)w * h * 4);
    for (int y = 0; y < h; y++)
        std::memcpy(f.bgra.data() + (size_t)y * w * 4, (const uint8_t*)mapped.data + (size_t)y * mapped.rowPitch,
                    (size_t)w * 4);
    context->unmap(readable, 0);
    hx::safeRelease(readable);
    g_frames.push_back(std::move(f));
}

hx::math::Matrix44 identity()
{
    hx::math::Matrix44 m;
    std::memset(&m, 0, sizeof(m));
    for (int i = 0; i < 4; i++)
        m.m[i][i] = 1.0f;
    return m;
}

// Frame 0: clear, flat-coloured 2D triangles, alpha blending.
bool frame0(GXPacket& gx)
{
    gx.initFrame(true);
    gx.clearRenderTarget(true, 0x203040FF, true);
    if (std::getenv("KERNELCHECK_DEBUG") != nullptr) {
        gx.forceDraw();
        capture(nullptr);
        std::fprintf(stderr, "  (after forceDraw of the clear)\n");
        g_frames.pop_back();
    }
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);   // binds the pixel shader (setPixelShader only records the type)
    GpuVertex v[12];
    v[0] = vtx(40.3f, 30.2f, 0.5f, rgba(200, 30, 30, 255));
    v[1] = vtx(80.1f, 400.4f, 0.5f, rgba(30, 200, 30, 255));
    v[2] = vtx(500.6f, 120.7f, 0.5f, rgba(30, 30, 200, 255));
    v[3] = vtx(300.2f, 60.4f, 0.5f, rgba(240, 220, 40, 255));
    v[4] = vtx(260.4f, 440.3f, 0.5f, rgba(240, 220, 40, 255));
    v[5] = vtx(620.1f, 300.6f, 0.5f, rgba(240, 220, 40, 255));
    if (!draw(gx, v, 6))
        return false;
    gx.setBlendMode(WK_BM_BLEND, WK_BL_SRCALPHA, WK_BL_INVSRCALPHA);
    quad(v, 100.0f, 200.0f, 560.0f, 420.0f, 0.5f, rgba(20, 120, 220, 64));
    if (!draw(gx, v, 6))
        return false;
    gx.setBlendMode(WK_BM_NONE, WK_BL_ONE, WK_BL_ZERO);
    gx.update(0, nullptr, capture, nullptr);
    return true;
}

// Frame 1 (the next deferred context): a texture (point-like 8x8 pattern magnified with the kernel's sampler), the
// GX depth test (the kernel clears depth to 0 and tests GREATER_EQUAL) and additive blending.
bool frame1(GXPacket& gx, m2::render::Texture2D* texture)
{
    gx.initFrame(true);
    gx.clearRenderTarget(true, 0x101010FF, true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());
    gx.transMatrix();
    GpuVertex v[12];
    gx.setTexture2D(texture, nullptr, false);
    quad(v, 32.0f, 32.0f, 288.0f, 288.0f, 0.5f, rgba(128, 128, 128, 128));
    if (!draw(gx, v, 6))
        return false;
    gx.setTexture2D(nullptr, nullptr, false);
    gx.setZMode(1, hx::render::COMPARISON_GREATER_EQUAL, 1);
    quad(v, 320.0f, 40.0f, 600.0f, 300.0f, 0.3f, rgba(220, 40, 40, 255));
    if (!draw(gx, v, 6))
        return false;
    quad(v, 400.0f, 120.0f, 620.0f, 440.0f, 0.6f, rgba(40, 220, 40, 255));     // nearer (greater z wins)
    if (!draw(gx, v, 6))
        return false;
    quad(v, 340.0f, 200.0f, 520.0f, 460.0f, 0.1f, rgba(40, 40, 220, 255));     // behind both
    if (!draw(gx, v, 6))
        return false;
    gx.setZMode(0, hx::render::COMPARISON_ALWAYS, 0);
    gx.setBlendMode(WK_BM_BLEND, WK_BL_ONE, WK_BL_ONE);
    quad(v, 20.0f, 320.0f, 300.0f, 460.0f, 0.5f, rgba(60, 30, 90, 255));
    if (!draw(gx, v, 6))
        return false;
    gx.setBlendMode(WK_BM_NONE, WK_BL_ONE, WK_BL_ZERO);
    gx.update(0, nullptr, capture, nullptr);
    return true;
}

// A DDS in memory as the game's loader gets it: DX10 header, R8G8B8A8_UNORM, full mip chain. Level 0 is a checker of
// 8x8-texel cells in two colours derived from `seed`; smaller levels are flat.
std::vector<uint8_t> makeDds(int size, uint32_t seed)
{
    hx::FileDDS::Header h;
    std::memset(&h, 0, sizeof(h));
    h.size = sizeof(h);
    h.flags = 0x1 | 0x2 | 0x4 | 0x1000 | 0x20000;   // CAPS HEIGHT WIDTH PIXELFORMAT MIPMAPCOUNT
    h.width = size;
    h.height = size;
    h.pitchOrLinearSize = size * 4;
    int mips = 1;
    for (int s = size; s > 1; s >>= 1)
        mips++;
    h.mipMapCount = mips;
    h.ddspf.size = sizeof(h.ddspf);
    h.ddspf.flags = hx::FileDDS::DDPF_FOURCC;
    h.ddspf.fourCC = 0x30315844;   // "DX10"
    h.caps = 0x1000 | 0x400000 | 0x8;   // TEXTURE MIPMAP COMPLEX
    hx::FileDDS::HeaderDXT10 x;
    std::memset(&x, 0, sizeof(x));
    x.dxgiFormat = 28;   // DXGI_FORMAT_R8G8B8A8_UNORM
    x.resourceDimension = 3;   // TEXTURE2D
    x.arraySize = 1;
    std::vector<uint8_t> out(4 + sizeof(h) + sizeof(x));
    const uint32_t magic = hx::FileDDS::MAGIC;
    std::memcpy(out.data(), &magic, 4);
    std::memcpy(out.data() + 4, &h, sizeof(h));
    std::memcpy(out.data() + 4 + sizeof(h), &x, sizeof(x));
    const uint32_t a = rgba(40 + seed * 37 % 200, 200 - seed * 53 % 150, 90 + seed * 17 % 160, 255);
    const uint32_t b = rgba(230 - seed * 29 % 120, 60 + seed * 41 % 180, 220 - seed * 13 % 200, 255);
    for (int level = 0, s = size; level < mips; level++, s = s > 1 ? s / 2 : 1) {
        const size_t at = out.size();
        out.resize(at + (size_t)s * s * 4);
        uint32_t* texels = (uint32_t*)(out.data() + at);
        for (int y = 0; y < s; y++)
            for (int x2 = 0; x2 < s; x2++)
                texels[y * s + x2] = level == 0 && ((x2 / 8 + y / 8) % 2) ? b : a;
    }
    return out;
}

// Frame 2: a texture the kernel's loader thread created (magnified, so only level 0 is sampled).
bool frame2(GXPacket& gx, m2::render::Texture2D* texture)
{
    gx.initFrame(true);
    gx.clearRenderTarget(true, 0x302010FF, true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());
    gx.transMatrix();
    GpuVertex v[6];
    gx.setTexture2D(texture, nullptr, false);
    quad(v, 64.0f, 48.0f, 576.0f, 432.0f, 0.5f, rgba(128, 128, 128, 128));
    if (!draw(gx, v, 6))
        return false;
    gx.setTexture2D(nullptr, nullptr, false);
    gx.update(0, nullptr, capture, nullptr);
    return true;
}

// Frame 3 (P3 GXPacket coverage): 3D non-skinned model (VS_1 + PS_ModelTexture + alpha-test pass & discard),
// ink-outline black shell (VS_NSkinBlack + GS_Default vs VS_NSkinBlack_GS guard band), 2-bone skinned model
// (VS_2 + PS_Model), and scissor clip (setScissor + backupScissor/restoreScissor).
bool frame3(GXPacket& gx, m2::render::Texture2D* opaqueTex, m2::render::Texture2D* cutoutTex)
{
    gx.initFrame(true);
    gx.clearRenderTarget(true, 0x182430FF, true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());
    gx.transProjectionViewMatrix();

    // cb2 (UV identity; row0.w = 1.0 -> fog factor 1.0 = no fog), cb3 (HoseiColor = 1,1,1,1), cb4 (FogColor)
    hx::math::Matrix44 texHoseiFog;
    std::memset(&texHoseiFog, 0, sizeof(texHoseiFog));
    texHoseiFog.m[0][0] = 1.0f;
    texHoseiFog.m[0][3] = 1.0f;
    texHoseiFog.m[1][1] = 1.0f;
    texHoseiFog.m[2][0] = 1.0f;
    texHoseiFog.m[2][1] = 1.0f;
    texHoseiFog.m[2][2] = 1.0f;
    texHoseiFog.m[2][3] = 1.0f;
    gx.transTexCoordinateMatrix(texHoseiFog);

    // 1. Non-skinned model (VS_1 + PS_ModelTexture + alpha test > 128: opaqueTex alpha=220 passes, cutoutTex alpha=40 discards)
    m2::render::Buffer* vb = nullptr;
    m2::render::Buffer* ib = nullptr;
    if (!gx.createModelVertexBuffer(&vb, &ib, 4, 4)) {
        g_error = "createModelVertexBuffer failed";
        return false;
    }
    {
        void* vptr = nullptr;
        unsigned short* iptr = nullptr;
        if (!gx.lockModelVertexBuffer(vb, ib, &vptr, &iptr)) {
            gx.deleteModelVertexBuffer(vb, ib);
            g_error = "lockModelVertexBuffer failed";
            return false;
        }
        GpuVertex* mv = (GpuVertex*)vptr;
        mv[0] = vtx(40.0f, 40.0f, 0.5f, rgba(128, 120, 112, 255), 0.0f, 0.0f);
        mv[1] = vtx(40.0f, 240.0f, 0.5f, rgba(128, 120, 112, 255), 0.0f, 1.0f);
        mv[2] = vtx(240.0f, 40.0f, 0.5f, rgba(128, 120, 112, 255), 1.0f, 0.0f);
        mv[3] = vtx(240.0f, 240.0f, 0.5f, rgba(128, 120, 112, 255), 1.0f, 1.0f);
        iptr[0] = 0;
        iptr[1] = 1;
        iptr[2] = 2;
        iptr[3] = 3;
        gx.unlockModelVertexBuffer(vb, ib);
    }
    hx::math::Matrix44 modelWorld = identity();
    gx.transModelMatrixNoSkin(&modelWorld);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_1);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D);
    gx.setCullMode((GXPacket::CULLMODE)0);   // 0 = D3D11_CULL_NONE in Context::setRenderState (see GXPacket::drawRenderTarget)
    gx.setAlphaCompare(hx::render::COMPARISON_GREATER, 128);
    gx.drawModelRenderBefore(vb, ib);
    gx.setTexture2D(opaqueTex, nullptr, false);
    m2::M2Context_()->drawIndexed(4, 0, 0);
    // Second draw with alpha=40 must be completely discarded by gxAlphaTest (would paint solid red if alpha test failed)
    gx.setTexture2D(cutoutTex, nullptr, false);
    m2::M2Context_()->drawIndexed(4, 0, 0);
    gx.setAlphaCompare(hx::render::COMPARISON_ALWAYS, 0);

    // 2. Ink-outline black shell (VS_NSkinBlack + GS_Default vs VS_NSkinBlack_GS guard band):
    //    triangle 0 inside clip space renders black; triangle 1 has x=6.0 (>4.0 guard band) and is dropped.
    m2::render::Buffer* bvb = nullptr;
    m2::render::Buffer* bib = nullptr;
    if (!gx.createModelVertexBuffer(&bvb, &bib, 6, 6)) {
        gx.deleteModelVertexBuffer(vb, ib);
        g_error = "createModelVertexBuffer(black) failed";
        return false;
    }
    {
        void* vptr = nullptr;
        unsigned short* iptr = nullptr;
        gx.lockModelVertexBuffer(bvb, bib, &vptr, &iptr);
        GpuVertex* bv = (GpuVertex*)vptr;
        bv[0] = vtx(280.0f, 40.0f, 0.5f, rgba(255, 255, 255, 255));
        bv[1] = vtx(260.0f, 200.0f, 0.5f, rgba(255, 255, 255, 255));
        bv[2] = vtx(420.0f, 180.0f, 0.5f, rgba(255, 255, 255, 255));
        bv[3] = vtx(280.0f, 220.0f, 0.5f, rgba(255, 255, 255, 255));
        bv[4] = vtx(420.0f, 220.0f, 0.5f, rgba(255, 255, 255, 255));
        bv[5] = vtx(350.0f, 400.0f, 0.5f, rgba(255, 255, 255, 255));
        bv[5].x = 6.0f;   // exceeds GS_Default guard band |x/w| > 4 -> whole triangle dropped
        for (unsigned short k = 0; k < 6; k++)
            iptr[k] = k;
        gx.unlockModelVertexBuffer(bvb, bib);
    }
    gx.setVertexShader(GXPacket::VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D);
    gx.drawModelRenderBefore(bvb, bib);
    gx.setTexture2D(nullptr, nullptr, false);
    m2::M2Context_()->m_ia.setPrimitiveType(hx::render::PRIMITIVE_TYPE_TRIANGLELIST);
    m2::M2Context_()->drawIndexed(6, 0, 0);

    // 3. Skinned model (VS_2 + PS_Model, 2 bone matrices with 100% / 50-50 / 100% weights)
    m2::render::Buffer* svb = nullptr;
    m2::render::Buffer* sib = nullptr;
    if (!gx.createModelVertexBufferWithSkin(&svb, &sib, 4, 4)) {
        gx.deleteModelVertexBuffer(bvb, bib);
        gx.deleteModelVertexBuffer(vb, ib);
        g_error = "createModelVertexBufferWithSkin failed";
        return false;
    }
    {
        void* vptr = nullptr;
        unsigned short* iptr = nullptr;
        gx.lockModelVertexBuffer(svb, sib, &vptr, &iptr);
        GpuSkinVertex* sv = (GpuSkinVertex*)vptr;
        std::memset(sv, 0, sizeof(GpuSkinVertex) * 4);
        // gxSkin reads bone indices from bytes 1/2/3 (.y/.z/.w) paired with weights bytes 0/1/2 (.x/.y/.z)
        sv[0].vertex = vtx(440.0f, 60.0f, 0.5f, rgba(230, 80, 40, 255));
        sv[0].blendIndices = (0u << 8);
        sv[0].blendWeights = 255u;
        sv[1].vertex = vtx(440.0f, 220.0f, 0.5f, rgba(40, 210, 100, 255));
        sv[1].blendIndices = (0u << 8) | (1u << 16);
        sv[1].blendWeights = 128u | (127u << 8);
        sv[2].vertex = vtx(580.0f, 60.0f, 0.5f, rgba(60, 120, 240, 255));
        sv[2].blendIndices = (1u << 8);
        sv[2].blendWeights = 255u;
        sv[3].vertex = vtx(580.0f, 220.0f, 0.5f, rgba(240, 220, 60, 255));
        sv[3].blendIndices = (1u << 8);
        sv[3].blendWeights = 255u;
        iptr[0] = 0;
        iptr[1] = 1;
        iptr[2] = 2;
        iptr[3] = 3;
        gx.unlockModelVertexBuffer(svb, sib);
    }
    hx::math::Matrix44 bones[2] = {identity(), identity()};
    // Bone 0 shifts slightly up-left; bone 1 shifts slightly down-right (row-major 3x4 uploaded by transModelMatrixSkin)
    bones[0].m[0][3] = -0.05f;
    bones[0].m[1][3] = 0.05f;
    bones[1].m[0][3] = 0.05f;
    bones[1].m[1][3] = -0.08f;
    gx.transModelMatrixSkin(bones, 2);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_3D);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D);
    gx.drawModelRenderBeforeWithSkin(svb, sib);
    gx.setTexture2D(nullptr, nullptr, false);
    m2::M2Context_()->drawIndexed(4, 0, 0);

    // 4. Scissor clip + backup/restore on 2D pass
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);
    const GXPacket::ScissorInfo sc = {0.10f, 0.60f, 0.45f, 0.90f};
    gx.setScissor(&sc);
    GpuVertex qv[6];
    quad(qv, 0.0f, 260.0f, 640.0f, 480.0f, 0.5f, rgba(30, 210, 230, 255));
    bool ok = draw(gx, qv, 6);
    gx.backupScissor();
    quad(qv, 360.0f, 300.0f, 600.0f, 440.0f, 0.5f, rgba(230, 120, 40, 255));
    ok = ok && draw(gx, qv, 6);
    gx.restoreScissor();

    gx.update(0, nullptr, capture, nullptr);
    gx.deleteModelVertexBuffer(svb, sib);
    gx.deleteModelVertexBuffer(bvb, bib);
    gx.deleteModelVertexBuffer(vb, ib);
    return ok;
}

// Frame 4 (P3 GXPacket coverage): off-screen render-target swaps (RENDER_TARGET_HALF + RENDER_TARGET_SUB0 ->
// RENDER_TARGET_MAIN) and effect shaders (PIXEL_SHADER_MONOCHROME, PIXEL_SHADER_DECAL, PIXEL_SHADER_FUDEVIEW).
bool frame4(GXPacket& gx, m2::render::Texture2D* tex)
{
    gx.initFrame(true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());

    // Pass 1: draw coloured shapes into RENDER_TARGET_HALF (320x240)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_HALF, false);
    gx.clearRenderTarget(true, 0x104050FF, false);
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);
    GpuVertex v[6];
    v[0] = vtx(40.0f, 40.0f, 0.5f, rgba(240, 90, 30, 255));
    v[1] = vtx(80.0f, 440.0f, 0.5f, rgba(220, 40, 200, 255));
    v[2] = vtx(600.0f, 200.0f, 0.5f, rgba(60, 230, 120, 255));
    if (!draw(gx, v, 3))
        return false;

    // Pass 2: draw textured pattern into RENDER_TARGET_SUB0 (256x256)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_SUB0, false);
    gx.clearRenderTarget(true, 0x401860FF, false);
    gx.transMatrix();
    gx.setTexture2D(tex, nullptr, false);
    quad(v, 48.0f, 48.0f, 592.0f, 432.0f, 0.5f, rgba(128, 128, 128, 128));
    if (!draw(gx, v, 6))
        return false;

    // Pass 3: composite both offscreen targets back onto RENDER_TARGET_MAIN via effect pixel shaders
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_MAIN, true);
    gx.clearRenderTarget(true, 0x081018FF, true);
    gx.transMatrix();
    m2::render::Texture2D* rtHalf = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_HALF);
    m2::render::Texture2D* rtSub0 = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_SUB0);

    // Left: HALF RT through PIXEL_SHADER_MONOCHROME
    gx.setPixelShader(GXPacket::PIXEL_SHADER_MONOCHROME);
    gx.setTexture2DSP(rtHalf, nullptr, nullptr);
    quad(v, 20.0f, 20.0f, 310.0f, 240.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6))
        return false;

    // Right: SUB0 RT through PIXEL_SHADER_DECAL
    gx.setPixelShader(GXPacket::PIXEL_SHADER_DECAL);
    gx.setTexture2DSP(rtSub0, nullptr, nullptr);
    quad(v, 330.0f, 20.0f, 620.0f, 240.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6))
        return false;

    // Bottom: blend HALF & SUB0 via PIXEL_SHADER_FUDEVIEW (dual texture coords u,v and s,t)
    gx.setPixelShader(GXPacket::PIXEL_SHADER_FUDEVIEW);
    gx.setTexture2DSP(rtHalf, rtSub0, nullptr);
    quad(v, 40.0f, 260.0f, 600.0f, 460.0f, 0.5f, rgba(255, 255, 255, 200));
    for (int k = 0; k < 6; k++) {
        v[k].s = v[k].u;
        v[k].t = v[k].v;
    }
    if (!draw(gx, v, 6))
        return false;

    gx.clearTexture2D();
    gx.update(0, nullptr, capture, nullptr);
    return true;
}

// Frame 5 (P3 GXPacket coverage): Scaler post-process output (copy + Lanczos3 stretchRect from off-screen targets
// into the back buffer through the kernel's own m2::render::Scaler).
bool frame5(GXPacket& gx, m2::render::Texture2D* tex)
{
    gx.initFrame(true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());

    // Render crisp high-contrast diagonal triangles + texture into RENDER_TARGET_4 (full-res)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_4, false);
    gx.clearRenderTarget(true, 0x182030FF, false);
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);
    GpuVertex v[6];
    v[0] = vtx(30.0f, 30.0f, 0.5f, rgba(250, 240, 60, 255));
    v[1] = vtx(50.0f, 440.0f, 0.5f, rgba(250, 50, 50, 255));
    v[2] = vtx(580.0f, 200.0f, 0.5f, rgba(50, 220, 240, 255));
    v[3] = vtx(340.0f, 260.0f, 0.5f, rgba(240, 80, 220, 255));
    v[4] = vtx(400.0f, 460.0f, 0.5f, rgba(80, 240, 120, 255));
    v[5] = vtx(610.0f, 420.0f, 0.5f, rgba(240, 200, 80, 255));
    if (!draw(gx, v, 6))
        return false;

    // Also render a simple pattern into RENDER_TARGET_HALF for Lanczos3 resample
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_HALF, false);
    gx.clearRenderTarget(true, 0x201038FF, false);
    gx.transMatrix();
    gx.setTexture2D(tex, nullptr, false);
    quad(v, 40.0f, 40.0f, 600.0f, 440.0f, 0.5f, rgba(128, 128, 128, 128));
    if (!draw(gx, v, 6))
        return false;

    // Run Scaler::fxaa2 and Scaler::copy(backBuffer, RT4) followed by Scaler::stretchRect(backBuffer right inset, RTHalf, LANCZOS3_H)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_MAIN, false);
    m2::render::Texture2D* back = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_MAIN);
    m2::render::Texture2D* rt4 = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_4);
    m2::render::Texture2D* rtHalf = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_HALF);
    m2::render::Scaler* scaler = M2Render_()->getDevice()->getScaler();
    // OpenKami's edge smoothing is not the original's picture (gxcheck measures it): run it, then copy over it.
    scaler->fxaa2(back, rt4);
    scaler->copy(back, rt4);
    hx::RectF srcInset = {8.0f, 8.0f, (float)rtHalf->getWidth() - 16.0f, (float)rtHalf->getHeight() - 16.0f};
    hx::RectF dstInset = {0.0f, 0.0f, 280.0f, 200.0f};
    scaler->stretchRect(back, &dstInset, rtHalf, &srcInset, m2::render::Scaler::FILTER_TYPE_LANCZOS3_H);

    gx.update(0, nullptr, capture, nullptr);
    return true;
}

// Frame 6 (P3 Pass 1 — Sumi-e Bloom, Luminance & Bokashi Blur Pipeline):
// Exercises RENDER_TARGET_HALF + RENDER_TARGET_QUARTER + RENDER_TARGET_SUB1, forceDraw() mid-frame flush,
// PIXEL_SHADER_BEFOREBLOOM, VERTEX_SHADER_TYPE_5 (HoseiColor.xy 4-tap offsets) + PIXEL_SHADER_BLOOM,
// VERTEX_SHADER_TYPE_7 (cb6 Bokasi0/1 3-tap offsets) + PIXEL_SHADER_BOKASHI, PIXEL_SHADER_BOKASHI2,
// PIXEL_SHADER_KIDOVIEW, PIXEL_SHADER_KIDOMULTIPLY, PIXEL_SHADER_FILTERTEXTURE, PIXEL_SHADER_TEXABLEND.
bool frame6(GXPacket& gx, m2::render::Texture2D* tex)
{
    gx.initFrame(true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());

    // Build a 16x16 smooth luminance/color ramp LUT texture for BEFOREBLOOM / KIDOMULTIPLY
    uint32_t rampTexels[256];
    for (int y = 0; y < 16; y++) {
        for (int x = 0; x < 16; x++) {
            uint32_t t = (uint32_t)(x * 17); // 0..255
            uint32_t bloomW = t > 96 ? (uint32_t)((t - 96) * 140 / 159) : 0u;
            rampTexels[y * 16 + x] = rgba(t / 2 + 64, (uint32_t)(t / 2 + 64), 255 - t / 2, bloomW);
        }
    }
    m2::render::SubResource rampInit(rampTexels, 16 * 4, 0);
    m2::render::Texture2D* rampTex = M2Render_()->getDevice()->createTexture2D(
        16, 16, 1, hx::render::FORMAT_R8G8B8A8_UNORM, hx::render::USAGE_IMMUTABLE, 1,
        hx::render::BIND_SHADER_RESOURCE, 0, &rampInit, 0);
    if (rampTex == nullptr) {
        g_error = "frame6: createTexture2D(rampTex) failed";
        return false;
    }

    GpuVertex v[6];
    // 1. Render bright scene source into RENDER_TARGET_HALF (320x240)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_HALF, false);
    gx.clearRenderTarget(true, 0x101824FF, false);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);
    quad(v, 30.0f, 30.0f, 320.0f, 240.0f, 0.5f, rgba(245, 235, 90, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }
    quad(v, 240.0f, 160.0f, 590.0f, 430.0f, 0.5f, rgba(90, 230, 220, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }
    gx.setTexture2D(tex, nullptr, false);
    quad(v, 128.0f, 96.0f, 384.0f, 352.0f, 0.5f, rgba(128, 128, 128, 128));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // 2. Extract bright bloom mask into RENDER_TARGET_QUARTER (160x120) via PIXEL_SHADER_BEFOREBLOOM
    m2::render::Texture2D* rtHalf = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_HALF);
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_QUARTER, false);
    gx.clearRenderTarget(true, 0x000000FF, false);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_4);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_BEFOREBLOOM);
    gx.setTexture2DSP(rtHalf, rampTex, nullptr);
    quad(v, 0.0f, 0.0f, 640.0f, 480.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // Mid-frame deferred-context flush (tests ExecuteCommandList mid-frame + carried state!)
    gx.forceDraw();

    // 3. 4-tap diagonal Bloom blur (VS_5 with HoseiColor.xy in cb3 + PS_Bloom) into RENDER_TARGET_SUB1 (256x256)
    m2::render::Texture2D* rtQuarter = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_QUARTER);
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_SUB1, false);
    gx.clearRenderTarget(true, 0x000000FF, false);
    const float bloomOffset[4] = {1.5f / 160.0f, 1.5f / 120.0f, 0.0f, 0.0f};
    gx.transVectors(bloomOffset, 1, 3);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_5);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_BLOOM);
    gx.setTexture2DSP(rtQuarter, nullptr, nullptr);
    quad(v, 0.0f, 0.0f, 640.0f, 480.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // 4. 3-tap Bokashi blur (VS_7 with Bokasi0/Bokasi1 in cb6 + PS_Bokashi) into RENDER_TARGET_SUB0 (256x256)
    m2::render::Texture2D* rtSub1 = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_SUB1);
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_SUB0, false);
    gx.clearRenderTarget(true, 0x000000FF, false);
    const float bokasi[8] = {
        0.0f, 0.0f, -2.0f / 256.0f, 1.0f / 256.0f,
        2.0f / 256.0f, -1.0f / 256.0f, 0.0f, 0.0f,
    };
    gx.transVectors(bokasi, 2, 6);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_7);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_BOKASHI);
    gx.setTexture2DSP(rtSub1, nullptr, nullptr);
    quad(v, 0.0f, 0.0f, 640.0f, 480.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // 5. Composite tiles onto RENDER_TARGET_MAIN exercising BLOOM, BOKASHI, BOKASHI2, KIDOVIEW, KIDOMULTIPLY,
    //    FILTERTEXTURE, and TEXABLEND
    m2::render::Texture2D* rtSub0 = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_SUB0);
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_MAIN, true);
    gx.clearRenderTarget(true, 0x0C1018FF, true);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_4);

    // Top-left: Bloom result (rtSub1) via FILTERTEXTURE
    gx.setPixelShader(GXPacket::PIXEL_SHADER_FILTERTEXTURE);
    gx.setTexture2DSP(rtSub1, nullptr, nullptr);
    quad(v, 16.0f, 16.0f, 208.0f, 224.0f, 0.5f, rgba(255, 230, 200, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // Top-mid: Bokashi 3-tap blur result (rtSub0) via BOKASHI2 (alpha from rtHalf.g, rgb from rtSub0)
    gx.setPixelShader(GXPacket::PIXEL_SHADER_BOKASHI2);
    gx.setTexture2DSP(rtHalf, rtSub0, nullptr);
    gx.setBlendMode(WK_BM_BLEND, WK_BL_SRCALPHA, WK_BL_INVSRCALPHA);
    quad(v, 224.0f, 16.0f, 416.0f, 224.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }
    gx.setBlendMode(WK_BM_NONE, WK_BL_ONE, WK_BL_ZERO);

    // Top-right: KIDOVIEW (green-channel luminance) of rtHalf
    gx.setPixelShader(GXPacket::PIXEL_SHADER_KIDOVIEW);
    gx.setTexture2DSP(rtHalf, nullptr, nullptr);
    quad(v, 432.0f, 16.0f, 624.0f, 224.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // Bottom-left: KIDOMULTIPLY (2x rtHalf * rampTex[rtHalf.g]) at 1:1 rtHalf size (320x240) so bilinear
    // weight rounding isn't double-amplified across a non-integer resample + 2x gain
    gx.setPixelShader(GXPacket::PIXEL_SHADER_KIDOMULTIPLY);
    gx.setTexture2DSP(rtHalf, rampTex, nullptr);
    quad(v, 0.0f, 240.0f, 320.0f, 480.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    // Bottom-right: TEXABLEND over blurred result
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TEXABLEND);
    gx.setTexture2DSP(rtSub0, nullptr, nullptr);
    quad(v, 328.0f, 240.0f, 624.0f, 464.0f, 0.5f, rgba(200, 240, 255, 220));
    if (!draw(gx, v, 6)) { hx::safeRelease(rampTex); return false; }

    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.clearTexture2D();
    gx.update(0, nullptr, capture, nullptr);
    hx::safeRelease(rampTex);
    return true;
}

// Frame 7 (P3 Pass 2 — Ink-Wash Battle KuroNizimi, Fog, Special Blend, Skinned Ink Outline & 3D Model Shaders):
// Exercises VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK (VS_SkinBlack + GS_Default vs VS_SkinBlack_GS guard band),
// PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO (cb11 FudeColor), PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN (cb12 HokanRate),
// PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP, VERTEX_SHADER_TYPE_8 / VERTEX_SHADER_TYPE_9,
// PIXEL_SHADER_KURONIZIMI, PIXEL_SHADER_KURONIZIMIFULLBATTLE (cb9 PARAM), PIXEL_SHADER_FOG, PIXEL_SHADER_FOGMULTIPLY,
// PIXEL_SHADER_SPBLEND, PIXEL_SHADER_SPBLEND2, WK_BM_SUBTRACT / WK_BM_REVSUBTRACT, and CULLMODE_FRONT / CULLMODE_BACK.
bool frame7(GXPacket& gx, m2::render::Texture2D* texA, m2::render::Texture2D* texB)
{
    gx.initFrame(true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());
    gx.transProjectionViewMatrix();

    // cb2 (UV identity + fog factor 0.85), cb3 (HoseiColor = 1,1,1,1), cb4 (FogColor = pale blue-grey)
    hx::math::Matrix44 texHoseiFog;
    std::memset(&texHoseiFog, 0, sizeof(texHoseiFog));
    texHoseiFog.m[0][0] = 1.0f;
    texHoseiFog.m[0][3] = 0.85f;
    texHoseiFog.m[1][1] = 1.0f;
    texHoseiFog.m[2][0] = 1.0f;
    texHoseiFog.m[2][1] = 1.0f;
    texHoseiFog.m[2][2] = 1.0f;
    texHoseiFog.m[2][3] = 1.0f;
    texHoseiFog.m[3][0] = 0.15f;
    texHoseiFog.m[3][1] = 0.25f;
    texHoseiFog.m[3][2] = 0.40f;
    texHoseiFog.m[3][3] = 1.0f;
    gx.transTexCoordinateMatrix(texHoseiFog);

    // Smooth 16x16 ramp LUT (for KuroNizimi / Fog)
    uint32_t lutTexels[256];
    for (int y = 0; y < 16; y++) {
        for (int x = 0; x < 16; x++) {
            uint32_t t = (uint32_t)(x * 16);
            lutTexels[y * 16 + x] = rgba(t / 3, t / 4 + 16, t / 2 + 24, 180);
        }
    }
    m2::render::SubResource lutInit(lutTexels, 16 * 4, 0);
    m2::render::Texture2D* lutTex = M2Render_()->getDevice()->createTexture2D(
        16, 16, 1, hx::render::FORMAT_R8G8B8A8_UNORM, hx::render::USAGE_IMMUTABLE, 1,
        hx::render::BIND_SHADER_RESOURCE, 0, &lutInit, 0);
    if (lutTex == nullptr) {
        g_error = "frame7: createTexture2D(lutTex) failed";
        return false;
    }

    GpuVertex v[6];
    // 1. Seed RENDER_TARGET_HALF with a smooth colour gradient (serves as screen/depth-proxy for KuroNizimi/Fog/SpBlend)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_HALF, false);
    gx.clearRenderTarget(true, 0x203040FF, false);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);
    v[0] = vtx(0.0f, 0.0f, 0.5f, rgba(40, 60, 180, 255), 0, 0);
    v[1] = vtx(0.0f, 480.0f, 0.5f, rgba(80, 200, 120, 255), 0, 1);
    v[2] = vtx(640.0f, 0.0f, 0.5f, rgba(220, 140, 60, 255), 1, 0);
    v[3] = vtx(640.0f, 0.0f, 0.5f, rgba(220, 140, 60, 255), 1, 0);
    v[4] = vtx(0.0f, 480.0f, 0.5f, rgba(80, 200, 120, 255), 0, 1);
    v[5] = vtx(640.0f, 480.0f, 0.5f, rgba(240, 220, 200, 255), 1, 1);
    if (!draw(gx, v, 6)) { hx::safeRelease(lutTex); return false; }

    // Switch to RENDER_TARGET_MAIN
    m2::render::Texture2D* rtHalf = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_HALF);
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_MAIN, true);
    gx.clearRenderTarget(true, 0x161A24FF, true);

    // 2. Skinned ink-outline shell (VS_SkinBlack + GS_Default vs VS_SkinBlack_GS guard band):
    //    tri 0 inside clip space renders black; tri 1 has x=6.0 -> guard band drops whole triangle.
    m2::render::Buffer* sbVb = nullptr;
    m2::render::Buffer* sbIb = nullptr;
    if (!gx.createModelVertexBufferWithSkin(&sbVb, &sbIb, 6, 6)) {
        hx::safeRelease(lutTex);
        g_error = "frame7: createModelVertexBufferWithSkin failed";
        return false;
    }
    {
        void* vptr = nullptr;
        unsigned short* iptr = nullptr;
        gx.lockModelVertexBuffer(sbVb, sbIb, &vptr, &iptr);
        GpuSkinVertex* sv = (GpuSkinVertex*)vptr;
        std::memset(sv, 0, sizeof(GpuSkinVertex) * 6);
        sv[0].vertex = vtx(24.0f, 24.0f, 0.5f, rgba(255, 255, 255, 255));
        sv[0].blendIndices = (0u << 8); sv[0].blendWeights = 255u;
        sv[1].vertex = vtx(20.0f, 140.0f, 0.5f, rgba(255, 255, 255, 255));
        sv[1].blendIndices = (0u << 8) | (1u << 16); sv[1].blendWeights = 128u | (127u << 8);
        sv[2].vertex = vtx(140.0f, 120.0f, 0.5f, rgba(255, 255, 255, 255));
        sv[2].blendIndices = (1u << 8); sv[2].blendWeights = 255u;
        sv[3].vertex = vtx(30.0f, 150.0f, 0.5f, rgba(255, 255, 255, 255));
        sv[3].blendIndices = (0u << 8); sv[3].blendWeights = 255u;
        sv[4].vertex = vtx(140.0f, 150.0f, 0.5f, rgba(255, 255, 255, 255));
        sv[4].blendIndices = (1u << 8); sv[4].blendWeights = 255u;
        sv[5].vertex = vtx(80.0f, 220.0f, 0.5f, rgba(255, 255, 255, 255));
        sv[5].vertex.x = 6.0f; // > 4.0 guard band -> dropped by GS_Default / VS_SkinBlack_GS
        sv[5].blendIndices = (1u << 8); sv[5].blendWeights = 255u;
        for (unsigned short k = 0; k < 6; k++) iptr[k] = k;
        gx.unlockModelVertexBuffer(sbVb, sbIb);
    }
    hx::math::Matrix44 bones[2] = {identity(), identity()};
    bones[0].m[0][3] = 0.02f;
    bones[1].m[1][3] = -0.02f;
    gx.transModelMatrixSkin(bones, 2);
    gx.setCullMode((GXPacket::CULLMODE)0);
    gx.setVertexShader(GXPacket::VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D);
    gx.drawModelRenderBeforeWithSkin(sbVb, sbIb);
    gx.setTexture2D(nullptr, nullptr, false);
    m2::M2Context_()->m_ia.setPrimitiveType(hx::render::PRIMITIVE_TYPE_TRIANGLELIST);
    m2::M2Context_()->drawIndexed(6, 0, 0);

    // Restore immediate-mode 2D/effect vertex buffer and non-skin input layout before lockVertexBuffer draws
    gx.set2DVertexBuffer();

    // 3. 3D model shaders: PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO (cb11 FudeColor) +
    //    PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN (cb12 HokanRate) + PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP (VS_8)
    hx::math::Matrix44 modelWorld = identity();
    gx.transModelMatrixNoSkin(&modelWorld);
    const float fudeColor[4] = {0.95f, 0.85f, 0.65f, 1.0f};
    gx.setPixelShaderParam(GXPacket::PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO, "FudeColor", fudeColor);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_8);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO);
    gx.setTexture2DSP(texA, nullptr, nullptr);
    quad(v, 160.0f, 16.0f, 288.0f, 144.0f, 0.5f, rgba(160, 140, 120, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    gx.setHokanRateParam(0.6f);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_1);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN);
    gx.setTexture2DSP(texA, texB, nullptr);
    quad(v, 304.0f, 16.0f, 432.0f, 144.0f, 0.5f, rgba(128, 128, 128, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    gx.setPixelShader(GXPacket::PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP);
    gx.setTexture2DSP(texA, texB, nullptr);
    quad(v, 448.0f, 16.0f, 576.0f, 144.0f, 0.5f, rgba(128, 128, 128, 180));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    // 4. Ink-wash battle KuroNizimi + KuroNizimiFullBattle (cb9 PARAM.xy) + Fog + FogMultiply (3 textures!)
    const float kuroParam[4] = {2.0f / 320.0f, 2.0f / 240.0f, 0.0f, 0.0f};
    gx.setPixelShaderParam(GXPacket::PIXEL_SHADER_KURONIZIMIFULLBATTLE, "PARAM", kuroParam);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_4);

    gx.setPixelShader(GXPacket::PIXEL_SHADER_KURONIZIMI);
    gx.setTexture2DSP(rtHalf, lutTex, nullptr);
    quad(v, 16.0f, 160.0f, 160.0f, 304.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    gx.setPixelShader(GXPacket::PIXEL_SHADER_KURONIZIMIFULLBATTLE);
    gx.setTexture2DSP(rtHalf, lutTex, nullptr);
    quad(v, 176.0f, 160.0f, 320.0f, 304.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    gx.setPixelShader(GXPacket::PIXEL_SHADER_FOG);
    gx.setTexture2DSP(rtHalf, lutTex, nullptr);
    quad(v, 336.0f, 160.0f, 480.0f, 304.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    gx.setPixelShader(GXPacket::PIXEL_SHADER_FOGMULTIPLY);
    gx.setTexture2DSP(rtHalf, lutTex, texA);
    quad(v, 496.0f, 160.0f, 624.0f, 304.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    // 5. SPBLEND & SPBLEND2 (screen-space PARAM.xy = 1/640, 1/480) + WK_BM_SUBTRACT / WK_BM_REVSUBTRACT + CULLMODE
    const float screenInv[4] = {1.0f / (float)kWidth, 1.0f / (float)kHeight, 0.0f, 0.0f};
    gx.setPixelShaderParam(GXPacket::PIXEL_SHADER_SPBLEND, "PARAM", screenInv);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_SPBLEND);
    gx.setTexture2DSP(texA, rtHalf, nullptr);
    quad(v, 16.0f, 320.0f, 160.0f, 464.0f, 0.5f, rgba(160, 140, 180, 100));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    gx.setPixelShader(GXPacket::PIXEL_SHADER_SPBLEND2);
    gx.setTexture2DSP(texA, rtHalf, nullptr);
    quad(v, 176.0f, 320.0f, 320.0f, 464.0f, 0.5f, rgba(255, 255, 255, 128));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }

    // Subtract (src - dst) & Reverse-Subtract (dst - src) blend modes + CullMode (front/back winding test)
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.setTexture2D(nullptr, nullptr, false);
    quad(v, 336.0f, 320.0f, 624.0f, 464.0f, 0.5f, rgba(160, 140, 120, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }
    gx.setBlendMode(WK_BM_SUBTRACT, WK_BL_ONE, WK_BL_ONE);
    quad(v, 344.0f, 328.0f, 472.0f, 456.0f, 0.5f, rgba(220, 200, 190, 255)); // src - dst = (60, 60, 70)
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }
    gx.setBlendMode(WK_BM_REVSUBTRACT, WK_BL_ONE, WK_BL_ONE);
    quad(v, 488.0f, 328.0f, 616.0f, 456.0f, 0.5f, rgba(60, 40, 90, 255));    // dst - src = (100, 100, 30)
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }
    gx.setBlendMode(WK_BM_NONE, WK_BL_ONE, WK_BL_ZERO);

    // CullMode check (Context::s_cullModes: 0 = NONE, 1 = FRONT, 2 = BACK; FrontCounterClockwise = TRUE):
    // Draw one CCW + one CW triangle with BACK cull (CCW passes), then one CCW + one CW with FRONT cull (CW passes).
    gx.setCullMode((GXPacket::CULLMODE)2);
    v[0] = vtx(496.0f, 336.0f, 0.5f, rgba(240, 40, 40, 255));
    v[1] = vtx(496.0f, 396.0f, 0.5f, rgba(240, 40, 40, 255));
    v[2] = vtx(552.0f, 366.0f, 0.5f, rgba(240, 40, 40, 255));
    v[3] = vtx(560.0f, 336.0f, 0.5f, rgba(40, 240, 40, 255));
    v[4] = vtx(612.0f, 366.0f, 0.5f, rgba(40, 240, 40, 255));
    v[5] = vtx(560.0f, 396.0f, 0.5f, rgba(40, 240, 40, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }
    gx.setCullMode((GXPacket::CULLMODE)1);
    v[0] = vtx(496.0f, 400.0f, 0.5f, rgba(40, 120, 240, 255));
    v[1] = vtx(496.0f, 452.0f, 0.5f, rgba(40, 120, 240, 255));
    v[2] = vtx(552.0f, 426.0f, 0.5f, rgba(40, 120, 240, 255));
    v[3] = vtx(560.0f, 400.0f, 0.5f, rgba(240, 220, 40, 255));
    v[4] = vtx(612.0f, 426.0f, 0.5f, rgba(240, 220, 40, 255));
    v[5] = vtx(560.0f, 452.0f, 0.5f, rgba(240, 220, 40, 255));
    if (!draw(gx, v, 6)) { gx.deleteModelVertexBuffer(sbVb, sbIb); hx::safeRelease(lutTex); return false; }
    gx.setCullMode((GXPacket::CULLMODE)0);

    gx.clearTexture2D();
    gx.update(0, nullptr, capture, nullptr);
    gx.deleteModelVertexBuffer(sbVb, sbIb);
    hx::safeRelease(lutTex);
    return true;
}

// Frame 8 (P3 Pass 3 — Filter Vertex Shaders, Black Ink Blur/CLUT, Cutscene YUV->RGB, Depth/LensFlare, Perspective
// & Scaler LANCZOS3_V / LINEAR / copy):
// Exercises VERTEX_SHADER_TYPE_10/11/12/13 (GXFilterUniforms cb0 gYure + cb1 gTextureSize/gRenderScale/gRenderOffset),
// PIXEL_SHADER_BLACK_BLUR (6-tap weighted sway blur), PIXEL_SHADER_BLACK_GEN (PS_Black_ModulateClut + PS cb1),
// PIXEL_SHADER_STANDARD (PS_Standard2), PIXEL_SHADER_YUVTORGB (3-plane BT.601 video), PIXEL_SHADER_ZMAP,
// PIXEL_SHADER_ZVIEW, PIXEL_SHADER_LENSFLARE, PIXEL_SHADER_PERSPECTIVE, and Scaler::copy / LANCZOS3_V / LINEAR.
bool frame8(GXPacket& gx, m2::render::Texture2D* tex)
{
    gx.initFrame(true);
    gx.setModelLocalWorldMatrix(identity());
    gx.setModelViewProjectionMatrix(identity());

    // Build 16x16 smooth Y, U, V planes (BT.601 stored in alpha channel), 16x16 CLUT, and 4-band depth texture
    uint32_t yPlane[256], uPlane[256], vPlane[256], clutTexels[256], depthTexels[256];
    for (int y = 0; y < 16; y++) {
        uint32_t dz = (y < 4) ? 2u : (y < 8) ? 6u : (y < 12) ? 14u : 22u; // bands clearly below/above 0.04 (10.2)
        for (int x = 0; x < 16; x++) {
            uint32_t lv = (uint32_t)(48 + x * 11);           // Y in [48..213]
            uint32_t uv = (uint32_t)(96 + y * 4);            // U in [96..156]
            uint32_t vv = (uint32_t)(160 - y * 4);           // V in [160..100]
            yPlane[y * 16 + x] = rgba(lv, lv, lv, lv);
            uPlane[y * 16 + x] = rgba(uv, uv, uv, uv);
            vPlane[y * 16 + x] = rgba(vv, vv, vv, vv);
            uint32_t c = (uint32_t)(x * 16);
            clutTexels[y * 16 + x] = rgba(255 - c / 2, c / 2 + 40, c / 3 + 80, (uint32_t)(96 + x * 6));
            depthTexels[y * 16 + x] = rgba(dz, dz, dz, 255);
        }
    }
    auto makeTex16 = [](const uint32_t* px) {
        m2::render::SubResource init(px, 16 * 4, 0);
        return M2Render_()->getDevice()->createTexture2D(
            16, 16, 1, hx::render::FORMAT_R8G8B8A8_UNORM, hx::render::USAGE_IMMUTABLE, 1,
            hx::render::BIND_SHADER_RESOURCE, 0, &init, 0);
    };
    m2::render::Texture2D* texY = makeTex16(yPlane);
    m2::render::Texture2D* texU = makeTex16(uPlane);
    m2::render::Texture2D* texV = makeTex16(vPlane);
    m2::render::Texture2D* texClut = makeTex16(clutTexels);
    m2::render::Texture2D* texDepth = makeTex16(depthTexels);
    auto releaseAll = [&]() {
        hx::safeRelease(texDepth); hx::safeRelease(texClut);
        hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY);
    };
    if (!texY || !texU || !texV || !texClut || !texDepth) {
        releaseAll();
        g_error = "frame8: createTexture2D failed";
        return false;
    }

    GpuVertex v[6];
    // 1. Seed RENDER_TARGET_HALF with a smooth pattern (used as input to VS_13+PS_Black_Blur, PS_Perspective, ZMap/ZView)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_HALF, false);
    gx.clearRenderTarget(true, 0x081020FF, false);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.transMatrix();
    gx.setTexture2D(nullptr, nullptr, false);
    v[0] = vtx(0.0f, 0.0f, 0.5f, rgba(2, 40, 120, 255), 0, 0);
    v[1] = vtx(0.0f, 480.0f, 0.5f, rgba(14, 180, 140, 255), 0, 1);
    v[2] = vtx(640.0f, 0.0f, 0.5f, rgba(8, 120, 220, 255), 1, 0);
    v[3] = vtx(640.0f, 0.0f, 0.5f, rgba(8, 120, 220, 255), 1, 0);
    v[4] = vtx(0.0f, 480.0f, 0.5f, rgba(14, 180, 140, 255), 0, 1);
    v[5] = vtx(640.0f, 480.0f, 0.5f, rgba(20, 230, 190, 255), 1, 1);
    if (!draw(gx, v, 6)) {
        hx::safeRelease(texClut); hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY);
        return false;
    }

    // 2. Render composite tiles into RENDER_TARGET_4 (full-res) so Scaler::copy + stretchRect(LANCZOS3_V/LINEAR) finish
    m2::render::Texture2D* rtHalf = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_HALF);
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_4, false);
    gx.clearRenderTarget(true, 0x10141CFF, false);

    // Tile A (top-left): VS_11 (gRenderScale/gRenderOffset) + PS_Standard2
    const float filterCb1[8] = {
        320.0f, 240.0f, 1.0f / 320.0f, 1.0f / 240.0f,
        1.0f, 1.0f, 0.0f, 0.0f,
    };
    gx.transVectors(filterCb1, 2, 14);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_11);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_STANDARD);
    gx.setTexture2DSP(tex, nullptr, nullptr);
    quad(v, 16.0f, 16.0f, 144.0f, 144.0f, 0.5f, rgba(220, 200, 180, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(texClut); hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY); return false; }

    // Tile B (top-mid1): VS_12 + PS_Black_ModulateClut (cb1 gTextureSize + 3 textures!)
    gx.setPixelShaderParam(GXPacket::PIXEL_SHADER_BLACK_GEN, "gTextureSize", filterCb1);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_12);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_BLACK_GEN);
    gx.setTexture2DSP(rtHalf, texClut, tex);
    quad(v, 160.0f, 16.0f, 304.0f, 144.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(texClut); hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY); return false; }

    // Tile C (top-mid2): VS_13 (gYure 5-tap sway) + PS_Black_Blur (6-tap weighted blur)
    const float yure[4] = {0.0f, 0.0f, 1.5f, 0.5f};
    gx.transVectors(yure, 1, 13);
    gx.transVectors(filterCb1, 2, 14);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_13);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_BLACK_BLUR);
    gx.setTexture2DSP(rtHalf, nullptr, nullptr);
    quad(v, 320.0f, 16.0f, 464.0f, 144.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(texClut); hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY); return false; }

    // Tile D (top-right): VS_4 + PS_YUVtoRGB (3-plane BT.601 cutscene video!)
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_4);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_YUVTORGB);
    gx.setTexture2DSP(texY, texU, texV);
    quad(v, 480.0f, 16.0f, 624.0f, 144.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(texClut); hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY); return false; }

    // Tile E (mid-left): PS_ZMap (depth red -> 1 - 16*z + ramp LUT alpha)
    gx.setPixelShader(GXPacket::PIXEL_SHADER_ZMAP);
    gx.setTexture2DSP(texDepth, texClut, nullptr);
    quad(v, 16.0f, 160.0f, 144.0f, 288.0f, 0.5f, rgba(255, 255, 255, 255)); // 128x128 = exact 8x of 16x16 texDepth
    if (!draw(gx, v, 6)) { releaseAll(); return false; }

    // Tile F (mid-mid1): PS_ZView (depth red as greyscale)
    gx.setPixelShader(GXPacket::PIXEL_SHADER_ZVIEW);
    gx.setTexture2DSP(rtHalf, nullptr, nullptr);
    quad(v, 176.0f, 160.0f, 320.0f, 304.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { releaseAll(); return false; }

    // Tile G (mid-mid2): VS_10 + PS_LensFlare (z=0.04 compared against texDepth.r, blended over bright base)
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.setTexture2D(nullptr, nullptr, false);
    quad(v, 336.0f, 160.0f, 464.0f, 288.0f, 0.5f, rgba(220, 180, 60, 255));
    if (!draw(gx, v, 6)) { releaseAll(); return false; }
    gx.setBlendMode(WK_BM_BLEND, WK_BL_SRCALPHA, WK_BL_INVSRCALPHA);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_10);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_LENSFLARE);
    gx.setTexture2DSP(texDepth, nullptr, nullptr);
    quad(v, 336.0f, 160.0f, 464.0f, 288.0f, 0.04f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { releaseAll(); return false; }
    gx.setBlendMode(WK_BM_NONE, WK_BL_ONE, WK_BL_ZERO);

    // Tile H (mid-right): VS_4 + PS_Perspective (screen copy at i.pos.xy * PARAM.xy)
    const float screenInv[4] = {1.0f / (float)kWidth, 1.0f / (float)kHeight, 0.0f, 0.0f};
    gx.setPixelShaderParam(GXPacket::PIXEL_SHADER_PERSPECTIVE, "PARAM", screenInv);
    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_4);
    gx.setPixelShader(GXPacket::PIXEL_SHADER_PERSPECTIVE);
    gx.setTexture2DSP(rtHalf, nullptr, nullptr);
    quad(v, 496.0f, 160.0f, 624.0f, 304.0f, 0.5f, rgba(255, 255, 255, 255));
    if (!draw(gx, v, 6)) { hx::safeRelease(texClut); hx::safeRelease(texV); hx::safeRelease(texU); hx::safeRelease(texY); return false; }

    // 3. Scaler::copy(back, RT4) + Scaler::stretchRect(LANCZOS3_V) + Scaler::stretchRect(LINEAR/STRETCH)
    gx.swapRenderTarget(GXPacket::RENDER_TARGET_MAIN, false);
    m2::render::Texture2D* back = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_MAIN);
    m2::render::Texture2D* rt4 = gx.getRenderTargetTexture(GXPacket::RENDER_TARGET_4);
    m2::render::Scaler* scaler = M2Render_()->getDevice()->getScaler();
    scaler->copy(back, rt4);
    hx::RectF srcHalf = {8.0f, 8.0f, (float)rtHalf->getWidth() - 16.0f, (float)rtHalf->getHeight() - 16.0f};
    hx::RectF dstLanV = {16.0f, 320.0f, 296.0f, 144.0f};
    scaler->stretchRect(back, &dstLanV, rtHalf, &srcHalf, m2::render::Scaler::FILTER_TYPE_LANCZOS3_V);
    hx::RectF dstLin = {328.0f, 320.0f, 296.0f, 144.0f};
    scaler->stretchRect(back, &dstLin, rtHalf, &srcHalf, m2::render::Scaler::FILTER_TYPE_LINEAR);

    gx.setVertexShader(GXPacket::VERTEX_SHADER_TYPE_2D);
    gx.clearTexture2D();
    gx.update(0, nullptr, capture, nullptr);
    releaseAll();
    return true;
}

bool writeFrames(const char* path)
{
    std::ofstream f(path, std::ios::binary);
    const int count = (int)g_frames.size();
    f.write((const char*)&count, 4);
    for (const Frame& fr : g_frames) {
        f.write((const char*)&fr.width, 4);
        f.write((const char*)&fr.height, 4);
        f.write((const char*)fr.bgra.data(), (std::streamsize)fr.bgra.size());
    }
    return (bool)f;
}

bool readFrames(const char* path, std::vector<Frame>& out)
{
    std::ifstream f(path, std::ios::binary);
    int count = 0;
    if (!f.read((char*)&count, 4) || count < 0 || count > 64)
        return false;
    out.resize(count);
    for (Frame& fr : out) {
        if (!f.read((char*)&fr.width, 4) || !f.read((char*)&fr.height, 4) || fr.width <= 0 || fr.height <= 0 ||
            fr.width > 8192 || fr.height > 8192)
            return false;
        fr.bgra.resize((size_t)fr.width * fr.height * 4);
        if (!f.read((char*)fr.bgra.data(), (std::streamsize)fr.bgra.size()))
            return false;
    }
    return true;
}

void writePpm(const std::string& path, const Frame& fr)
{
    std::ofstream f(path, std::ios::binary);
    f << "P6\n" << fr.width << " " << fr.height << "\n255\n";
    for (size_t i = 0; i < fr.bgra.size(); i += 4) {
        const char rgb[3] = {(char)fr.bgra[i + 2], (char)fr.bgra[i + 1], (char)fr.bgra[i]};
        f.write(rgb, 3);
    }
}

// Crash report: the unhandled exception's code and a symbolised stack (DbgHelp + this build's PDB), so a kernel crash on
// either backend can be located without a debugger.
LONG WINAPI crashReport(EXCEPTION_POINTERS* info)
{
    HANDLE process = GetCurrentProcess();
    SymSetOptions(SYMOPT_LOAD_LINES | SYMOPT_UNDNAME);
    SymInitialize(process, nullptr, TRUE);
    std::fprintf(stderr, "crash: exception 0x%08lx at %p\n", info->ExceptionRecord->ExceptionCode,
                 info->ExceptionRecord->ExceptionAddress);
    CONTEXT context = *info->ContextRecord;
    STACKFRAME64 frame = {};
    frame.AddrPC.Offset = context.Rip;
    frame.AddrPC.Mode = AddrModeFlat;
    frame.AddrFrame.Offset = context.Rbp;
    frame.AddrFrame.Mode = AddrModeFlat;
    frame.AddrStack.Offset = context.Rsp;
    frame.AddrStack.Mode = AddrModeFlat;
    for (int i = 0; i < 24 && StackWalk64(IMAGE_FILE_MACHINE_AMD64, process, GetCurrentThread(), &frame, &context, nullptr,
                                           SymFunctionTableAccess64, SymGetModuleBase64, nullptr);
         i++) {
        char buffer[sizeof(SYMBOL_INFO) + 256];
        SYMBOL_INFO* symbol = (SYMBOL_INFO*)buffer;
        symbol->SizeOfStruct = sizeof(SYMBOL_INFO);
        symbol->MaxNameLen = 255;
        DWORD64 displacement = 0;
        IMAGEHLP_LINE64 line = {sizeof(line)};
        DWORD lineDisplacement = 0;
        const bool named = SymFromAddr(process, frame.AddrPC.Offset, &displacement, symbol);
        const bool lined = SymGetLineFromAddr64(process, frame.AddrPC.Offset, &lineDisplacement, &line);
        std::fprintf(stderr, "  #%d %s  %s:%lu\n", i, named ? symbol->Name : "?", lined ? line.FileName : "?",
                     lined ? line.LineNumber : 0);
    }
    std::fflush(stderr);
    return EXCEPTION_EXECUTE_HANDLER;
}

} // namespace

int run(int argc, char** argv)
{
    // The kernel replaces the global operator new with its wk::mem heaps (wk/mem/New.cpp), so they must exist before
    // anything in this process allocates. main.dll's part of the start-up: HX_NEW allocates from wk::mem::SystemHeap,
    // which main.dll's MemSystemInitialize creates; plain new uses the default heap (kernelInitialize's).
    static wk::mem::cHeap heap;
    heap.createHeap(0x10000000, nullptr, (wk::mem::M2MemoryProtection)2);
    wk::mem::MemSetDefaultHeap(heap);
    wk::mem::SystemHeap.createHeap(0x10000000, nullptr, (wk::mem::M2MemoryProtection)2);

    SetUnhandledExceptionFilter(crashReport);
    // Libraries may replace the unhandled-exception filter; a vectored handler sees access violations first (reported
    // once, then the normal search continues).
    AddVectoredExceptionHandler(1, [](EXCEPTION_POINTERS* info) -> LONG {
        static bool reported = false;
        if (info->ExceptionRecord->ExceptionCode == EXCEPTION_ACCESS_VIOLATION && !reported) {
            reported = true;
            crashReport(info);
        }
        return EXCEPTION_CONTINUE_SEARCH;
    });
    const char* out = nullptr;
    const char* compare = nullptr;
    const char* dump = nullptr;
    const char* screenshots = nullptr;
    bool win32 = false, show = false;
    int tolerance = 1;
    for (int i = 1; i < argc; i++) {
        if (!std::strcmp(argv[i], "--out") && i + 1 < argc)
            out = argv[++i];
        else if (!std::strcmp(argv[i], "--compare") && i + 1 < argc)
            compare = argv[++i];
        else if (!std::strcmp(argv[i], "--tolerance") && i + 1 < argc)
            tolerance = std::atoi(argv[++i]);
        else if (!std::strcmp(argv[i], "--dump") && i + 1 < argc)
            dump = argv[++i];
        else if (!std::strcmp(argv[i], "--win32"))
            win32 = true;
        else if (!std::strcmp(argv[i], "--show"))
            show = true;
#ifdef OK_KERNEL_GPU11
        else if (!std::strcmp(argv[i], "--driver") && i + 1 < argc)
            gpu11::SetDriver(argv[++i]);
        else if (!std::strcmp(argv[i], "--check-screenshots") && i + 1 < argc)
            screenshots = argv[++i];
#endif
        else {
            std::fprintf(stderr, "usage: kernelcheck --out FILE [--compare REF] [--tolerance N] [--dump DIR] [--win32 "
                                 "[--show]] [--check-screenshots FILE.png]\n");
            return 1;
        }
    }
    int resizeFailures = 0;
    std::vector<Frame> reference;
    if (compare != nullptr && !readFrames(compare, reference)) {
        std::printf("SKIP: reference frames %s not found (run kernelcheck_d3d11 first)\n", compare);
        return 77;
    }

    // The rest of the kernel's start-up, as kernelInitialize (DllMain) does it: OS, config, input.
    OSInitialize();
    m2::system::ConfigManager::getSingletonInstance()->Initialize();
    if (!m2::input::ControllerManager::getSingletonInstance()->Initialize()) {
        std::fprintf(stderr, "ControllerManager::Initialize failed\n");
        return 1;
    }

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::fprintf(stderr, "SDL_Init: %s\n", SDL_GetError());
        return 1;
    }
    SDL_Window* window = nullptr;
    HWND hwnd = nullptr;
    if (win32) {
        hwnd = createWin32Window(show);
    } else {
        window = SDL_CreateWindow("kernelcheck", kWidth, kHeight, show ? 0 : SDL_WINDOW_HIDDEN);
        hwnd = window ? (HWND)SDL_GetPointerProperty(SDL_GetWindowProperties(window),
                                                      SDL_PROP_WINDOW_WIN32_HWND_POINTER, nullptr)
                      : nullptr;
    }
    if (hwnd == nullptr) {
        std::fprintf(stderr, "window: %s\n", win32 ? "CreateWindowExW failed" : SDL_GetError());
        return 1;
    }
    std::printf("window: %s\n", win32 ? "plain Win32 (CreateWindowExW, own window procedure)" : "SDL");
    m2::render::SetHwnd(hwnd);
    // The input's window, and WM_ACTIVATE through the kernel's WH_CALLWNDPROC hook (-> SetAcquire(true)), as in the game.
    m2::input::ControllerManager::getSingletonInstance()->SetHWND(hwnd);
    SendMessageW(hwnd, WM_ACTIVATE, WA_ACTIVE, 0);
    updateInput(0);
    std::printf("input: %d device(s) after the first update\n",
                (int)m2::input::ControllerManager::getSingletonInstance()->GetDeviceInfos().size());

    {
        GXPacket gx;
        gx.init(0x10000, 0);
        if (M2Render_()->getDevice() == nullptr || M2Render_()->getDevice()->getSwapChain() == nullptr) {
            std::fprintf(stderr, "GXPacket::init did not bring up the device\n");
            return 1;
        }
        // Antialiasing off, as main.dll applies the option: on D3D11 the kernel starts with 4x MSAA, gpu11 reports no
        // multisampled depth (SDL_GPU cannot read it back), so both builds render single-sampled for the comparison.
        m2::render::Device* device = M2Render_()->getDevice();
        if (!device->setMultiSampleCountAndQuality(1, 0) || !device->remakeMultiSampleBuffers()) {
            std::fprintf(stderr, "could not switch multisampling off\n");
            return 1;
        }
        gx.remakeMultiSampleRenderTarget();
        // An 8x8 RGBA texture (2x2-texel blocks) through the kernel's Device::createTexture2D.
        uint32_t texels[64];
        for (int y = 0; y < 8; y++)
            for (int x = 0; x < 8; x++)
                texels[y * 8 + x] = ((x / 2 + y / 2) % 2) ? rgba(250, 200, 40, 255) : rgba(40, 90, 200, 255);
        m2::render::SubResource init(texels, 8 * 4, 0);
        m2::render::Texture2D* texture = M2Render_()->getDevice()->createTexture2D(
            8, 8, 1, hx::render::FORMAT_R8G8B8A8_UNORM, hx::render::USAGE_IMMUTABLE, 1, hx::render::BIND_SHADER_RESOURCE,
            0, &init, 0);
        bool ok = texture != nullptr && frame0(gx);
        pumpMessages();
        updateInput(1);
        ok = ok && frame1(gx, texture);
        pumpMessages();
        updateInput(2);
        hx::safeRelease(texture);

        // Asynchronous loads (the kernel's loader thread) while this thread renders uncaptured frames.
        hx::TextureLoadASyncManager::getSingletonInstance()->Initialize();
        std::vector<std::vector<uint8_t>> dds(kAsyncTextures);
        std::unique_ptr<hx::Texture[]> loaded(new hx::Texture[kAsyncTextures]);
        for (int i = 0; i < kAsyncTextures; i++)
            dds[i] = makeDds(i == 0 ? 64 : 256, (uint32_t)i);
        // Two requests per frame, as a game streams them, so the loader's uploads land between this thread's flushes.
        int queued = 0, busyFrames = 0, done = 0;
        for (; busyFrames < 1200 && ok; busyFrames++) {
            for (int k = 0; k < 2 && queued < kAsyncTextures; k++, queued++)
                if (!loaded[queued].loadASync(dds[queued].data(), (int)dds[queued].size(), false))
                    ok = false;
            done = 0;
            for (int i = 0; i < queued; i++)
                done += loaded[i].isFinishloadASync() ? 1 : 0;
            if (done == kAsyncTextures)
                break;
            gx.initFrame(true);
            gx.clearRenderTarget(true, 0x000000FF, true);
            gx.update(0, nullptr, nullptr, nullptr);
            pumpMessages();
            updateInput(3 + busyFrames);
        }
        int valid = 0;
        for (int i = 0; i < kAsyncTextures; i++)
            valid += loaded[i].isValid() && loaded[i].getTexture2D() != nullptr ? 1 : 0;
        std::printf("async textures: %d queued, %d loaded and valid, while %d frames rendered\n", queued, valid,
                    busyFrames);
        if (valid != kAsyncTextures) {
            g_error = "asynchronous texture loads failed";
            ok = false;
        }
        ok = ok && frame2(gx, loaded[0].getTexture2D());
        pumpMessages();
        // Opaque (alpha=220) and cutout (alpha=40) textures for frame 3 alpha-test pass/discard check
        uint32_t opaqueTexels[64], cutoutTexels[64];
        for (int y = 0; y < 8; y++)
            for (int x = 0; x < 8; x++) {
                opaqueTexels[y * 8 + x] = ((x / 2 + y / 2) % 2) ? rgba(240, 180, 60, 220) : rgba(60, 120, 220, 220);
                cutoutTexels[y * 8 + x] = rgba(255, 0, 0, 40);
            }
        m2::render::SubResource opaqueInit(opaqueTexels, 8 * 4, 0);
        m2::render::SubResource cutoutInit(cutoutTexels, 8 * 4, 0);
        m2::render::Texture2D* opaqueTex = M2Render_()->getDevice()->createTexture2D(
            8, 8, 1, hx::render::FORMAT_R8G8B8A8_UNORM, hx::render::USAGE_IMMUTABLE, 1,
            hx::render::BIND_SHADER_RESOURCE, 0, &opaqueInit, 0);
        m2::render::Texture2D* cutoutTex = M2Render_()->getDevice()->createTexture2D(
            8, 8, 1, hx::render::FORMAT_R8G8B8A8_UNORM, hx::render::USAGE_IMMUTABLE, 1,
            hx::render::BIND_SHADER_RESOURCE, 0, &cutoutInit, 0);
        ok = ok && opaqueTex != nullptr && cutoutTex != nullptr && frame3(gx, opaqueTex, cutoutTex);
        pumpMessages();
        ok = ok && frame4(gx, loaded[0].getTexture2D());
        pumpMessages();
        ok = ok && frame5(gx, loaded[0].getTexture2D());
        pumpMessages();
        ok = ok && frame6(gx, loaded[0].getTexture2D());
        pumpMessages();
        ok = ok && frame7(gx, opaqueTex, loaded[0].getTexture2D());
        pumpMessages();
        ok = ok && frame8(gx, loaded[0].getTexture2D());
        pumpMessages();
        hx::safeRelease(cutoutTex);
        hx::safeRelease(opaqueTex);
        if (win32)
            resizeFailures = checkWindowResize(hwnd);
        hx::TextureLoadASyncManager::getSingletonInstance()->Finalize();
        loaded.reset();
        if (!ok || !g_error.empty() || (int)g_frames.size() != kFrames) {
            std::fprintf(stderr, "kernel frames failed: %s (%d frames)\n", g_error.c_str(), (int)g_frames.size());
#ifdef OK_KERNEL_GPU11
            std::fprintf(stderr, "gpu11: %s\n", gpu11::GetLastErrorText());
#endif
            return 1;
        }
    }

    if (dump != nullptr)
        for (size_t i = 0; i < g_frames.size(); i++)
            writePpm(std::string(dump) + "/kernel_frame" + std::to_string(i) +
#ifdef OK_KERNEL_GPU11
                         "_gpu11.ppm",
#else
                         "_d3d11.ppm",
#endif
                     g_frames[i]);
    if (out != nullptr && !writeFrames(out)) {
        std::fprintf(stderr, "cannot write %s\n", out);
        return 1;
    }
    int failures = resizeFailures;
#ifdef OK_KERNEL_GPU11
    if (screenshots != nullptr) {
        // GPU11_SCREENSHOT=FILE.png,1,2 -> FILE_1.png, FILE_2.png (Presents 1 and 2 = frames 0 and 1).
        const std::string base(screenshots);
        const size_t dot = base.rfind('.');
        // Frames 0 and 1 only: frame 2 follows a varying number of uncaptured loading frames.
        for (size_t i = 0; i < g_frames.size() && i < 2; i++) {
            const std::string file = base.substr(0, dot) + "_" + std::to_string(i + 1) + base.substr(dot);
            const int differing = compareScreenshot(file, g_frames[i]);
            std::printf("screenshot %s: %s  %s\n", file.c_str(),
                        differing < 0 ? "missing or wrong size" : (std::to_string(differing) + " pixels differ from "
                                                                   "the kernel's readback of frame " +
                                                                   std::to_string(i)).c_str(),
                        differing == 0 ? "OK" : "FAIL");
            failures += differing == 0 ? 0 : 1;
        }
    }
#endif
    if (compare != nullptr) {
        if (reference.size() != g_frames.size()) {
            std::printf("frame count %d, reference %d  FAIL\n", (int)g_frames.size(), (int)reference.size());
            return 1;
        }
        for (size_t i = 0; i < g_frames.size(); i++) {
            const Frame& a = reference[i];
            const Frame& b = g_frames[i];
            if (a.width != b.width || a.height != b.height) {
                std::printf("frame %d: %dx%d, reference %dx%d  FAIL\n", (int)i, b.width, b.height, a.width, a.height);
                failures++;
                continue;
            }
            int exact = 0, bad = 0, maxDelta = 0, nonBackground = 0;
            for (size_t p = 0; p < a.bgra.size(); p += 4) {
                int worst = 0;
                for (int c = 0; c < 4; c++)
                    worst = std::max(worst, std::abs((int)a.bgra[p + c] - (int)b.bgra[p + c]));
                maxDelta = std::max(maxDelta, worst);
                exact += worst == 0;
                bad += worst > tolerance;
                nonBackground += std::memcmp(&a.bgra[p], &a.bgra[0], 4) != 0;
            }
            const bool ok = bad == 0 && nonBackground > 0;
            std::printf("kernel frame %d (%dx%d): %d/%d pixels identical, max delta %d, %d above tolerance, %d drawn  %s\n",
                        (int)i, a.width, a.height, exact, a.width * a.height, maxDelta, bad, nonBackground,
                        ok ? "OK" : "FAIL");
            failures += ok ? 0 : 1;
        }
        // Negative control: each frame against the other frame's reference must fail (the comparison is not blind).
        if (g_frames.size() >= 2) {
            int differing = 0;
            for (size_t p = 0; p < reference[1].bgra.size(); p += 4) {
                int worst = 0;
                for (int c = 0; c < 4; c++)
                    worst = std::max(worst, std::abs((int)reference[1].bgra[p + c] - (int)g_frames[0].bgra[p + c]));
                differing += worst > tolerance;
            }
            const bool detected = differing > 0;
            std::printf("negative control: frame 0 vs reference frame 1: %d pixels above tolerance  %s\n", differing,
                        detected ? "OK (difference detected)" : "FAIL (comparison is blind)");
            failures += detected ? 0 : 1;
        }
        std::printf("%s\n", failures == 0 ? "kernelcheck: PASS" : "kernelcheck: FAIL");
    } else {
        std::printf("kernelcheck: %d frames written%s\n", (int)g_frames.size(),
                    failures == 0 ? "" : "  FAIL");
    }
    m2::input::ControllerManager::getSingletonInstance()->Finalize();
    if (window != nullptr)
        SDL_DestroyWindow(window);
    if (hwnd != nullptr && win32)
        DestroyWindow(hwnd);
    SDL_Quit();
    return failures == 0 ? 0 : 1;
}

// Ends like flower_kernel.dll at DLL_PROCESS_DETACH (kernelFinalize: OSFinalize, then the default heap is destroyed); the
// static and thread_local destructors run after that, so none of them may free into the heap (P4: gpu11's statics did,
// and the game crashed on exit in the kernel's sized operator delete).
int main(int argc, char** argv)
{
    const int result = run(argc, argv);
    std::vector<Frame>().swap(g_frames);
    std::string().swap(g_error);
    OSFinalize();
    wk::mem::MemDefaultHeapPtr->destroy();
    return result;
}
