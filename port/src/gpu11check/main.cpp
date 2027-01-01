// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check (P3): the gpu11 layer (D3D11 subset on SDL_GPU, port/src/gpu11) against real D3D11 on WARP.
//
//   1. Shader map: every original GXPacket shader in build/shaders is identified by its DXBC checksum and created through
//      gpu11 (maps to its port in port/shaders/gx; GS_Default and the Perspective_Nx resolves to their stand-ins).
//   2. Scenes (scenes.inl, one source compiled against both APIs): textured quad, blended overlay, depth-tested triangles,
//      indexed strip with restart index, GX coverage dither. Each renders 64x64 RGBA8 and is read back with
//      CopyResource + Map(READ); the two images must agree within --tolerance per channel (default 1: the backends round
//      blending and interpolation independently).
//   3. Negative control: the textured quad shifted by one pixel on gpu11 must FAIL against the reference.
//
//   4. DXGI (gpu11 only): factory/adapter/outputs, display modes, interface GUIDs, swap chain state, Present counts and
//      ResizeBuffers/ResizeTarget rules on a hidden SDL window (--show: visible windows, frames must reach the screen).
//
// Usage: gpu11check [--shaders <build/shaders>] [--driver vulkan|direct3d12] [--tolerance N] [--dump <dir>] [--verbose]
//                   [--show]
// Exit code: 0 pass, 1 failure, 77 skipped (original shaders not extracted / blob map empty).
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <d3d11.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

#include <SDL3/SDL.h>

#include "gpu11/gpu11.h"
#include "scenes.h"

namespace fs = std::filesystem;

namespace scenes {
const char* name(int scene)
{
    static const char* const names[] = {"textured_quad", "blend_overlay", "depth_triangles", "indexed_strip_restart", "indexed_strip_again", "strip_depth_equal",
                                        "coverage_dither", "deferred_frame", "deferred_order",
                                        "scaler_filters", "scaler_depth", "msaa_resolve", "swap_chain",
                                        "swap_chain_resized", "textured_quad_shifted"};
    return scene >= 0 && scene <= kTexturedQuadShifted ? names[scene] : "?";
}
} // namespace scenes

namespace {

bool readFile(const fs::path& path, std::vector<uint8_t>& out)
{
    std::ifstream f(path, std::ios::binary);
    if (!f)
        return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return true;
}

void writePpm(const fs::path& path, const std::vector<uint8_t>& rgba)
{
    std::ofstream f(path, std::ios::binary);
    f << "P6\n" << scenes::kWidth << " " << scenes::kHeight << "\n255\n";
    for (size_t i = 0; i < rgba.size(); i += 4)
        f.write((const char*)&rgba[i], 3);
}

struct Diff {
    int exact = 0;      // identical pixels
    int bad = 0;        // pixels with a channel difference above the tolerance
    int maxDelta = 0;
    int firstX = -1, firstY = -1;
};

Diff compare(const std::vector<uint8_t>& a, const std::vector<uint8_t>& b, int tolerance)
{
    Diff d;
    for (int y = 0; y < scenes::kHeight; y++) {
        for (int x = 0; x < scenes::kWidth; x++) {
            const size_t i = ((size_t)y * scenes::kWidth + x) * 4;
            int worst = 0;
            for (int c = 0; c < 4; c++)
                worst = std::max(worst, std::abs((int)a[i + c] - (int)b[i + c]));
            d.maxDelta = std::max(d.maxDelta, worst);
            if (worst == 0)
                d.exact++;
            if (worst > tolerance) {
                if (d.bad == 0) {
                    d.firstX = x;
                    d.firstY = y;
                }
                d.bad++;
            }
        }
    }
    return d;
}

// gpu11's DXGI on its own (WARP has no outputs, so this part has no D3D11 reference): returns the failures.
int dxgiChecks(gpu11::ID3D11Device* device, SDL_Window* window, void* hwnd, bool show)
{
    int failed = 0, total = 0;
    auto check = [&](bool ok, const char* what) {
        total++;
        if (!ok) {
            failed++;
            std::printf("  dxgi: %s FAILED (%s)\n", what, gpu11::GetLastErrorText());
        }
    };
    using namespace gpu11;
    check(sameGuid(uuidOf<gpu11::IDXGIFactory>(), __uuidof(::IDXGIFactory)) &&
              sameGuid(uuidOf<gpu11::IDXGIAdapter>(), __uuidof(::IDXGIAdapter)) &&
              sameGuid(uuidOf<gpu11::IDXGIOutput>(), __uuidof(::IDXGIOutput)) &&
              sameGuid(uuidOf<gpu11::IDXGISwapChain>(), __uuidof(::IDXGISwapChain)) &&
              sameGuid(uuidOf<gpu11::IDXGIDevice>(), __uuidof(::IDXGIDevice)) &&
              sameGuid(uuidOf<gpu11::IDXGIDevice1>(), __uuidof(::IDXGIDevice1)) &&
              sameGuid(uuidOf<gpu11::IDXGIObject>(), __uuidof(::IDXGIObject)) &&
              sameGuid(uuidOf<gpu11::ID3D11Device>(), __uuidof(::ID3D11Device)) &&
              sameGuid(uuidOf<gpu11::ID3D11Resource>(), __uuidof(::ID3D11Resource)) &&
              sameGuid(uuidOf<gpu11::ID3D11Texture2D>(), __uuidof(::ID3D11Texture2D)) &&
              sameGuid(uuidOf<gpu11::IUnknown11>(), __uuidof(::IUnknown)),
          "interface GUIDs equal the SDK's");
    check(sameGuid(__uuidof(gpu11::IDXGIDevice1), uuidOf<gpu11::IDXGIDevice1>()) &&
              sameGuid(__uuidof(gpu11::IDXGIFactory), uuidOf<gpu11::IDXGIFactory>()) &&
              sameGuid(__uuidof(gpu11::ID3D11Texture2D), uuidOf<gpu11::ID3D11Texture2D>()),
          "__uuidof on gpu11 interfaces");

    gpu11::IDXGIFactory* factory = nullptr;
    check(SUCCEEDED(gpu11::CreateDXGIFactory(uuidOf<gpu11::IDXGIFactory>(), (void**)&factory)) && factory != nullptr,
          "CreateDXGIFactory");
    gpu11::IDXGIAdapter* adapter = nullptr;
    gpu11::IDXGIAdapter* none = nullptr;
    if (factory != nullptr) {
        check(SUCCEEDED(factory->EnumAdapters(0, &adapter)) && adapter != nullptr, "EnumAdapters(0)");
        check(factory->EnumAdapters(1, &none) == DXGI_ERROR_NOT_FOUND, "EnumAdapters(1) is DXGI_ERROR_NOT_FOUND");
        check(SUCCEEDED(factory->MakeWindowAssociation((HWND)hwnd, DXGI_MWA_NO_WINDOW_CHANGES)), "MakeWindowAssociation");
    }
    gpu11::IDXGIOutput* output = nullptr;
    if (adapter != nullptr)
        check(SUCCEEDED(adapter->EnumOutputs(0, &output)) && output != nullptr, "EnumOutputs(0)");
    if (output != nullptr) {
        gpu11::DXGI_OUTPUT_DESC od;
        check(SUCCEEDED(output->GetDesc(&od)) && od.DesktopCoordinates.right > od.DesktopCoordinates.left &&
                  od.AttachedToDesktop,
              "output GetDesc");
        UINT n = 0;
        check(SUCCEEDED(output->GetDisplayModeList(gpu11::DXGI_FORMAT_B8G8R8A8_UNORM, 0, &n, nullptr)) && n > 0,
              "display mode count");
        std::vector<gpu11::DXGI_MODE_DESC> modes(n);
        UINT got = n;
        check(n > 0 && SUCCEEDED(output->GetDisplayModeList(gpu11::DXGI_FORMAT_B8G8R8A8_UNORM, 0, &got, modes.data())) &&
                  got == n,
              "display mode list");
        bool ascending = true;
        for (UINT i = 1; i < got; i++)
            ascending = ascending && (modes[i - 1].Width < modes[i].Width ||
                                      (modes[i - 1].Width == modes[i].Width && modes[i - 1].Height <= modes[i].Height));
        check(ascending, "modes in ascending order (DXGI's)");
        if (n > 1) {
            UINT one = 1;
            check(output->GetDisplayModeList(gpu11::DXGI_FORMAT_B8G8R8A8_UNORM, 0, &one, modes.data()) ==
                      DXGI_ERROR_MORE_DATA,
                  "short mode list is DXGI_ERROR_MORE_DATA");
        }
        UINT floats = 5;
        check(SUCCEEDED(output->GetDisplayModeList(gpu11::DXGI_FORMAT_R16G16B16A16_FLOAT, 0, &floats, nullptr)) &&
                  floats == 0,
              "no modes for a non-display format");
        if (got > 0) {
            gpu11::DXGI_MODE_DESC want = modes[got - 1], closest = {};
            want.RefreshRate = {0, 0};
            check(SUCCEEDED(output->FindClosestMatchingMode(&want, &closest, device)) &&
                      closest.Width == want.Width && closest.Height == want.Height,
                  "FindClosestMatchingMode");
        }
        output->Release();
    }

    // A swap chain through the device's DXGI chain; Width/Height 0 take the window's size.
    gpu11::IDXGIDevice1* dxgiDevice = nullptr;
    gpu11::IDXGIAdapter* deviceAdapter = nullptr;
    gpu11::IDXGIFactory* deviceFactory = nullptr;
    gpu11::IDXGISwapChain* chain = nullptr;
    check(SUCCEEDED(device->QueryInterface(uuidOf<gpu11::IDXGIDevice1>(), (void**)&dxgiDevice)) &&
              SUCCEEDED(dxgiDevice->GetAdapter(&deviceAdapter)) &&
              SUCCEEDED(deviceAdapter->GetParent(uuidOf<gpu11::IDXGIFactory>(), (void**)&deviceFactory)),
          "device -> IDXGIDevice1 -> adapter -> factory");
    if (deviceFactory != nullptr) {
        gpu11::DXGI_SWAP_CHAIN_DESC desc = {};
        desc.BufferDesc.Format = gpu11::DXGI_FORMAT_B8G8R8A8_UNORM;
        desc.SampleDesc.Count = 1;
        desc.BufferUsage = DXGI_USAGE_SHADER_INPUT | DXGI_USAGE_RENDER_TARGET_OUTPUT;
        desc.BufferCount = 3;
        desc.OutputWindow = (HWND)hwnd;
        desc.Windowed = TRUE;
        desc.SwapEffect = gpu11::DXGI_SWAP_EFFECT_DISCARD;
        desc.Flags = gpu11::DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH;
        check(SUCCEEDED(deviceFactory->CreateSwapChain(device, &desc, &chain)) && chain != nullptr, "CreateSwapChain");
    }
    if (chain != nullptr) {
        int pw = 0, ph = 0;
        SDL_GetWindowSizeInPixels(window, &pw, &ph);
        gpu11::DXGI_SWAP_CHAIN_DESC got = {};
        check(SUCCEEDED(chain->GetDesc(&got)) && (int)got.BufferDesc.Width == pw && (int)got.BufferDesc.Height == ph &&
                  got.Windowed,
              "buffer size = window size for Width/Height 0");
        BOOL fullscreen = TRUE;
        gpu11::IDXGIOutput* target = (gpu11::IDXGIOutput*)1;
        check(SUCCEEDED(chain->GetFullscreenState(&fullscreen, &target)) && !fullscreen && target == nullptr,
              "GetFullscreenState: windowed, no output");
        gpu11::IDXGIOutput* containing = nullptr;
        check(SUCCEEDED(chain->GetContainingOutput(&containing)) && containing != nullptr, "GetContainingOutput");
        if (containing != nullptr)
            containing->Release();
        const int frames = show ? 60 : 2;
        bool presentOk = true;
        for (int i = 0; i < frames; i++)
            presentOk = presentOk && SUCCEEDED(chain->Present(i & 1, 0));
        check(presentOk && SUCCEEDED(chain->Present(0, DXGI_PRESENT_TEST)), "Present (sync 0/1, TEST)");
        unsigned presented = 0, shown = 0;
        gpu11::GetSwapChainStats(chain, &presented, &shown);
        // A hidden window may or may not get swapchain textures (SDL's Vulkan backend skips them, D3D12 does not);
        // a visible one must show frames.
        check(presented == (unsigned)frames && (!show || shown > 0),
              show ? "frames reached the visible window" : "Present count");
        if (show)
            std::printf("  dxgi: %u frames presented, %u shown\n", presented, shown);
        gpu11::ID3D11Texture2D* back = nullptr;
        gpu11::ID3D11Texture2D* second = nullptr;
        check(SUCCEEDED(chain->GetBuffer(0, uuidOf<gpu11::ID3D11Texture2D>(), (void**)&back)) && back != nullptr,
              "GetBuffer(0)");
        check(chain->GetBuffer(1, uuidOf<gpu11::ID3D11Texture2D>(), (void**)&second) == DXGI_ERROR_INVALID_CALL,
              "GetBuffer(1) on a DISCARD chain is DXGI_ERROR_INVALID_CALL");
        check(chain->ResizeBuffers(0, 40, 30, gpu11::DXGI_FORMAT_UNKNOWN, 0) == DXGI_ERROR_INVALID_CALL,
              "ResizeBuffers refused while the back buffer is referenced");
        if (back != nullptr)
            back->Release();
        check(SUCCEEDED(chain->ResizeBuffers(0, 40, 30, gpu11::DXGI_FORMAT_UNKNOWN, 0)) && SUCCEEDED(chain->GetDesc(&got)) &&
                  got.BufferDesc.Width == 40 && got.BufferDesc.Height == 30 && got.BufferCount == 3,
              "ResizeBuffers 40x30");
        gpu11::DXGI_MODE_DESC target80 = {};
        target80.Width = 80;
        target80.Height = 60;
        int ww = 0, wh = 0;
        check(SUCCEEDED(chain->ResizeTarget(&target80)) && SDL_GetWindowSize(window, &ww, &wh) && ww == 80 && wh == 60,
              "ResizeTarget resizes the window (windowed)");
        SDL_GetWindowSizeInPixels(window, &pw, &ph);
        check(SUCCEEDED(chain->ResizeBuffers(0, 0, 0, gpu11::DXGI_FORMAT_UNKNOWN, 0)) && SUCCEEDED(chain->GetDesc(&got)) &&
                  (int)got.BufferDesc.Width == pw && (int)got.BufferDesc.Height == ph,
              "ResizeBuffers 0x0 takes the new window size");
        chain->Release();
    }
    if (deviceFactory)
        deviceFactory->Release();
    if (deviceAdapter)
        deviceAdapter->Release();
    if (dxgiDevice)
        dxgiDevice->Release();
    if (adapter)
        adapter->Release();
    if (factory)
        factory->Release();
    std::printf("%-24s %d/%d checks OK  %s\n", "dxgi api", total - failed, total, failed == 0 ? "OK" : "FAIL");
    return failed;
}

} // namespace

int checkVtables(int* checked);   // vtable_check.cpp
int threadedCreationCheck(gpu11::ID3D11Device* device);   // thread_check.cpp

int main(int argc, char** argv)
{
    fs::path shaderDir = "build/shaders";
    fs::path dumpDir;
    const char* driver = nullptr;
    int tolerance = 1;
    bool verbose = false;
    bool show = false;
    for (int i = 1; i < argc; i++) {
        if (!std::strcmp(argv[i], "--shaders") && i + 1 < argc)
            shaderDir = argv[++i];
        else if (!std::strcmp(argv[i], "--driver") && i + 1 < argc)
            driver = argv[++i];
        else if (!std::strcmp(argv[i], "--tolerance") && i + 1 < argc)
            tolerance = std::atoi(argv[++i]);
        else if (!std::strcmp(argv[i], "--dump") && i + 1 < argc)
            dumpDir = argv[++i];
        else if (!std::strcmp(argv[i], "--verbose"))
            verbose = true;
        else if (!std::strcmp(argv[i], "--show"))
            show = true;
        else {
            std::fprintf(stderr, "usage: gpu11check [--shaders DIR] [--driver NAME] [--tolerance N] [--dump DIR] [--verbose]\n");
            return 1;
        }
    }

    scenes::Shaders shaders;
    if (!readFile(shaderDir / "GXPacket_VS_4.dxbc", shaders.vs4) || !readFile(shaderDir / "GXPacket_PS.dxbc", shaders.ps) ||
        !readFile(shaderDir / "GXPacket_PS_Texture.dxbc", shaders.psTexture)) {
        std::printf("SKIP: original shaders not found in %s (run tools/dxbc_dump.py)\n", shaderDir.string().c_str());
        return 77;
    }
    for (const char* name : scenes::kMoreShaders) {
        if (!readFile(shaderDir / (std::string(name) + ".dxbc"), shaders.more[name])) {
            std::printf("SKIP: %s.dxbc not found in %s (run tools/dxbc_dump.py)\n", name, shaderDir.string().c_str());
            return 77;
        }
    }
    if (gpu11::KnownShaderBlobCount() == 0) {
        std::printf("SKIP: gpu11 was configured without build/shaders (blob map empty): reconfigure the port\n");
        return 77;
    }
    if (!dumpDir.empty())
        fs::create_directories(dumpDir);

    // Windows for the swap chains: one per side (a DXGI and an SDL_GPU swap chain cannot share a window). Hidden unless
    // --show, so the test puts nothing on the screen.
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::fprintf(stderr, "SDL_Init: %s\n", SDL_GetError());
        return 1;
    }
    SDL_Window* refWindow = SDL_CreateWindow("gpu11check reference (WARP)", 64, 64, show ? 0 : SDL_WINDOW_HIDDEN);
    SDL_Window* portWindow = SDL_CreateWindow("gpu11check gpu11", 64, 64, show ? 0 : SDL_WINDOW_HIDDEN);
    void* refHwnd = refWindow ? SDL_GetPointerProperty(SDL_GetWindowProperties(refWindow), SDL_PROP_WINDOW_WIN32_HWND_POINTER, nullptr) : nullptr;
    void* portHwnd = portWindow ? SDL_GetPointerProperty(SDL_GetWindowProperties(portWindow), SDL_PROP_WINDOW_WIN32_HWND_POINTER, nullptr) : nullptr;
    if (refHwnd == nullptr || portHwnd == nullptr) {
        std::fprintf(stderr, "SDL_CreateWindow: %s\n", SDL_GetError());
        return 1;
    }

    // Reference: D3D11 on WARP.
    ID3D11Device* refDevice = nullptr;
    ID3D11DeviceContext* refContext = nullptr;
    const D3D_FEATURE_LEVEL level = D3D_FEATURE_LEVEL_11_0;
    if (FAILED(D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_WARP, nullptr, 0, &level, 1, D3D11_SDK_VERSION, &refDevice,
                                 nullptr, &refContext))) {
        std::fprintf(stderr, "D3D11CreateDevice(WARP) failed\n");
        return 1;
    }

    // gpu11 on SDL_GPU, created the way the kernel's Device::init calls D3D11CreateDevice.
    gpu11::SetDriver(driver);
    if (verbose)
        gpu11::SetDebug(true);
    gpu11::ID3D11Device* device = nullptr;
    gpu11::ID3D11DeviceContext* context = nullptr;
    const gpu11::D3D_FEATURE_LEVEL levels[] = {gpu11::D3D_FEATURE_LEVEL_11_1, gpu11::D3D_FEATURE_LEVEL_11_0};
    gpu11::D3D_FEATURE_LEVEL got;
    if (FAILED(gpu11::D3D11CreateDevice(nullptr, gpu11::D3D_DRIVER_TYPE_HARDWARE, nullptr, 0, levels, 2,
                                        D3D11_SDK_VERSION, &device, &got, &context))) {
        std::fprintf(stderr, "gpu11::D3D11CreateDevice failed: %s\n", gpu11::GetLastErrorText());
        refContext->Release();
        refDevice->Release();
        return 1;
    }
    std::printf("gpu11 on SDL_GPU %s; reference D3D11 WARP; %d original shaders in the blob map\n",
                gpu11::GetDriverName(device), gpu11::KnownShaderBlobCount());

    int failures = 0;

    // 1. Shader map: every original kernel shader is identified by its DXBC checksum (a byte-identical twin under
    // another name counts) and created through gpu11.
    int mapped = 0, total = 0;
    for (const auto& entry : fs::directory_iterator(shaderDir)) {
        const std::string stem = entry.path().stem().string();
        if (entry.path().extension() != ".dxbc")
            continue;
        total++;
        std::vector<uint8_t> blob, twin;
        readFile(entry.path(), blob);
        const char* id = gpu11::IdentifyShader(blob.data(), blob.size());
        const bool identified =
            id != nullptr && (stem == id || (readFile(shaderDir / (std::string(id) + ".dxbc"), twin) && twin == blob));
        HRESULT hr = E_FAIL;
        if (identified) {
            if (stem.find("_VS_") != std::string::npos || stem.rfind("Device_vs", 0) == 0) {
                gpu11::ID3D11VertexShader* sh = nullptr;
                hr = device->CreateVertexShader(blob.data(), blob.size(), nullptr, &sh);
                if (sh)
                    sh->Release();
            } else if (stem.find("_GS_") != std::string::npos) {
                gpu11::ID3D11GeometryShader* sh = nullptr;
                hr = device->CreateGeometryShader(blob.data(), blob.size(), nullptr, &sh);
                if (sh)
                    sh->Release();
            } else {
                gpu11::ID3D11PixelShader* sh = nullptr;
                hr = device->CreatePixelShader(blob.data(), blob.size(), nullptr, &sh);
                if (sh)
                    sh->Release();
            }
        }
        if (SUCCEEDED(hr)) {
            mapped++;
        } else {
            std::printf("  shader %s: %s (%s)\n", stem.c_str(), identified ? "creation failed" : "not identified",
                        gpu11::GetLastErrorText());
        }
    }
    const bool mapOk = total > 0 && mapped == total;
    std::printf("%-24s %d/%d kernel shaders identified and created  %s\n", "shader map", mapped, total,
                mapOk ? "OK" : "FAIL");
    failures += mapOk ? 0 : 1;
    {
        int checked = 0;
        const int bad = checkVtables(&checked);
        std::printf("%-24s %d/%d methods at the SDK's slots  %s\n", "vtable slots", checked - bad, checked,
                    bad == 0 ? "OK" : "FAIL");
        failures += bad == 0 ? 0 : 1;
    }
    failures += threadedCreationCheck(device);

    // 2. Scenes.
    std::vector<uint8_t> texturedRef;
    for (int s = 0; s < scenes::kSceneCount; s++) {
        std::vector<uint8_t> ref, port;
        std::string refError, portError;
        const bool refOk = scenes::ref::render(s, refDevice, refContext, shaders, ref, refError, refHwnd);
        const bool portOk = scenes::port::render(s, device, context, shaders, port, portError, portHwnd);
        if (!refOk || !portOk) {
            std::printf("%-24s FAIL  %s%s%s\n", scenes::name(s), refOk ? "" : ("reference: " + refError).c_str(),
                        refOk || portOk ? "" : "; ", portOk ? "" : ("gpu11: " + portError + " / " +
                                                                    gpu11::GetLastErrorText()).c_str());
            failures++;
            continue;
        }
        if (s == scenes::kTexturedQuad)
            texturedRef = ref;
        if (!dumpDir.empty()) {
            writePpm(dumpDir / (std::string(scenes::name(s)) + "_ref.ppm"), ref);
            writePpm(dumpDir / (std::string(scenes::name(s)) + "_gpu11.ppm"), port);
        }
        const Diff d = compare(ref, port, tolerance);
        const bool ok = d.bad == 0;
        std::printf("%-24s %4d/%d pixels identical, max channel delta %d, %d above tolerance  %s\n", scenes::name(s),
                    d.exact, scenes::kWidth * scenes::kHeight, d.maxDelta, d.bad, ok ? "OK" : "FAIL");
        if (!ok) {
            const size_t i = ((size_t)d.firstY * scenes::kWidth + d.firstX) * 4;
            std::printf("    first at (%d,%d): reference %u,%u,%u,%u  gpu11 %u,%u,%u,%u\n", d.firstX, d.firstY, ref[i],
                        ref[i + 1], ref[i + 2], ref[i + 3], port[i], port[i + 1], port[i + 2], port[i + 3]);
            failures++;
        }
    }

    // 3. Negative control: must not pass.
    {
        std::vector<uint8_t> port;
        std::string error;
        if (texturedRef.empty() ||
            !scenes::port::render(scenes::kTexturedQuadShifted, device, context, shaders, port, error)) {
            std::printf("%-24s FAIL  could not render (%s)\n", "negative control", error.c_str());
            failures++;
        } else {
            const Diff d = compare(texturedRef, port, tolerance);
            const bool detected = d.bad > 0;
            std::printf("%-24s textured_quad shifted 1 px: %d pixels above tolerance  %s\n", "negative control", d.bad,
                        detected ? "OK (difference detected)" : "FAIL (comparison is blind)");
            failures += detected ? 0 : 1;
        }
    }

    // 4. DXGI on gpu11.
    failures += dxgiChecks(device, portWindow, portHwnd, show) > 0 ? 1 : 0;

    context->Release();
    device->Release();
    refContext->Release();
    refDevice->Release();
    SDL_DestroyWindow(portWindow);
    SDL_DestroyWindow(refWindow);
    SDL_Quit();
    std::printf("%s\n", failures == 0 ? "gpu11check: PASS" : "gpu11check: FAIL");
    return failures == 0 ? 0 : 1;
}
