// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11: D3D11 subset on SDL_GPU.
//
// Model in short:
//   - Every buffer keeps a CPU copy ("shadow"). Map returns it; Unmap/UpdateSubresource mark the buffer dirty, and before
//     the next GPU operation the context uploads the changed byte range through a transfer buffer in a copy pass.
//     Constant buffers have no GPU buffer at all: at each draw their bytes are packed into the ports' uniform blocks and
//     pushed with SDL_Push*UniformData (only when the packed bytes changed).
//   - Textures upload initial data / UpdateSubresource the same way; STAGING textures live in CPU memory and are filled by
//     CopyResource with a GPU download that Map(READ) waits for.
//   - D3D11 state objects are immutable descriptions (deduplicated like D3D11 does). At a draw, the context looks up an
//     SDL_GPU graphics pipeline keyed by (shaders, input layout + strides, blend, depth, raster, topology, target formats,
//     sample count) and creates it on first use.
//   - Render passes are opened lazily for the current OMSetRenderTargets set and closed by anything SDL_GPU does not
//     allow inside a pass (uploads, copies, clears, readbacks, submits).
// Operations are recorded in API order on one command buffer per context, so no resource cycling is needed for
// correctness (queue order + SDL's barriers); cycling is a later performance option.
#include "gpu11_internal.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <memory>
#if defined(OPENKAMI_MSABI_ELF)
#include <ok_msabi.h>
extern "C" [[noreturn]] __attribute__((sysv_abi)) void _exit(int);  // glibc's; the game world's headers have neither
#endif
#include <new>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

// Resource report counters (gpu11_internal.h): every SDL_GPU create / release below goes through these macros. A
// function-like macro does not expand inside its own expansion, so each still calls the SDL function.
namespace gpu11 {
namespace detail {
namespace {
struct alignas(64) PaddedCount {
    std::atomic<unsigned long long> n{0};
};
PaddedCount g_sdlCounts[kSdlCountKinds];
} // namespace
void countSdl(SdlCount k)
{
    g_sdlCounts[k].n.fetch_add(1, std::memory_order_relaxed);
}
unsigned long long sdlCount(SdlCount k)
{
    return g_sdlCounts[k].n.load(std::memory_order_relaxed);
}
} // namespace detail
} // namespace gpu11
#define GPU11_COUNTED(k, call) (::gpu11::detail::countSdl(::gpu11::detail::k), call)
#define SDL_CreateGPUTexture(...) GPU11_COUNTED(kCreateTexture, SDL_CreateGPUTexture(__VA_ARGS__))
#define SDL_ReleaseGPUTexture(...) GPU11_COUNTED(kReleaseTexture, SDL_ReleaseGPUTexture(__VA_ARGS__))
#define SDL_CreateGPUBuffer(...) GPU11_COUNTED(kCreateBuffer, SDL_CreateGPUBuffer(__VA_ARGS__))
#define SDL_ReleaseGPUBuffer(...) GPU11_COUNTED(kReleaseBuffer, SDL_ReleaseGPUBuffer(__VA_ARGS__))
#define SDL_CreateGPUTransferBuffer(...) GPU11_COUNTED(kCreateTransferBuffer, SDL_CreateGPUTransferBuffer(__VA_ARGS__))
#define SDL_ReleaseGPUTransferBuffer(...) GPU11_COUNTED(kReleaseTransferBuffer, SDL_ReleaseGPUTransferBuffer(__VA_ARGS__))
#define SDL_CreateGPUSampler(...) GPU11_COUNTED(kCreateSampler, SDL_CreateGPUSampler(__VA_ARGS__))
#define SDL_ReleaseGPUSampler(...) GPU11_COUNTED(kReleaseSampler, SDL_ReleaseGPUSampler(__VA_ARGS__))
#define SDL_CreateGPUShader(...) GPU11_COUNTED(kCreateShader, SDL_CreateGPUShader(__VA_ARGS__))
#define SDL_ReleaseGPUShader(...) GPU11_COUNTED(kReleaseShader, SDL_ReleaseGPUShader(__VA_ARGS__))
#define SDL_CreateGPUGraphicsPipeline(...) GPU11_COUNTED(kCreateGraphicsPipeline, SDL_CreateGPUGraphicsPipeline(__VA_ARGS__))
#define SDL_ReleaseGPUGraphicsPipeline(...) GPU11_COUNTED(kReleaseGraphicsPipeline, SDL_ReleaseGPUGraphicsPipeline(__VA_ARGS__))
#define SDL_CreateGPUComputePipeline(...) GPU11_COUNTED(kCreateComputePipeline, SDL_CreateGPUComputePipeline(__VA_ARGS__))
#define SDL_ReleaseGPUComputePipeline(...) GPU11_COUNTED(kReleaseComputePipeline, SDL_ReleaseGPUComputePipeline(__VA_ARGS__))
#define SDL_AcquireGPUCommandBuffer(...) GPU11_COUNTED(kAcquireCommandBuffer, SDL_AcquireGPUCommandBuffer(__VA_ARGS__))
#define SDL_SubmitGPUCommandBuffer(...) GPU11_COUNTED(kSubmitCommandBuffer, SDL_SubmitGPUCommandBuffer(__VA_ARGS__))
#define SDL_SubmitGPUCommandBufferAndAcquireFence(...)     GPU11_COUNTED(kAcquireFence, GPU11_COUNTED(kSubmitCommandBuffer, SDL_SubmitGPUCommandBufferAndAcquireFence(__VA_ARGS__)))
#define SDL_CancelGPUCommandBuffer(...) GPU11_COUNTED(kCancelCommandBuffer, SDL_CancelGPUCommandBuffer(__VA_ARGS__))
#define SDL_ReleaseGPUFence(...) GPU11_COUNTED(kReleaseFence, SDL_ReleaseGPUFence(__VA_ARGS__))
#define SDL_MapGPUTransferBuffer(...) GPU11_COUNTED(kMapTransferBuffer, SDL_MapGPUTransferBuffer(__VA_ARGS__))
#define SDL_UnmapGPUTransferBuffer(...) GPU11_COUNTED(kUnmapTransferBuffer, SDL_UnmapGPUTransferBuffer(__VA_ARGS__))

namespace gpu11 {
namespace {

using namespace detail;

// Byte buffers (buffer shadows, CPU texture copies, upload staging, captured command data) use malloc, not operator
// new: the decompiled kernel replaces the global operator new with its wk::mem heaps (wk/mem/New.cpp), whose budget
// belongs to the game, and which do not exist before the game creates them.
// The MS-ABI Linux game world has no exception unwinding (ok_msabi.h): out of memory ends the program there.
#if defined(OPENKAMI_MSABI_ELF)
#define GPU11_THROW_BAD_ALLOC() ::openkami_fatal_throw("gpu11: out of memory")
#else
#define GPU11_THROW_BAD_ALLOC() throw std::bad_alloc()
#endif
template <class T>
struct SysAlloc {
    typedef T value_type;
    SysAlloc() = default;
    template <class U>
    SysAlloc(const SysAlloc<U>&) {}
    T* allocate(size_t n)
    {
        void* p = std::malloc(n * sizeof(T));
        if (p == nullptr)
            GPU11_THROW_BAD_ALLOC();
        return (T*)p;
    }
    void deallocate(T* p, size_t) { std::free(p); }
    template <class U>
    bool operator==(const SysAlloc<U>&) const { return true; }
    template <class U>
    bool operator!=(const SysAlloc<U>&) const { return false; }
};
typedef std::vector<uint8_t, SysAlloc<uint8_t>> Bytes;
// Every other container and object of this layer allocates there too (an operator new that returns null aborts the
// game: P4 runs crashed after a few minutes of play once gpu11's per-frame command lists had used up the kernel heap).
template <class T>
using SysVector = std::vector<T, SysAlloc<T>>;
template <class K, class V>
using SysMap = std::unordered_map<K, V, std::hash<K>, std::equal_to<K>, SysAlloc<std::pair<const K, V>>>;
using SysString = std::basic_string<char, std::char_traits<char>, SysAlloc<char>>;
struct SysNew {
    static void* operator new(size_t size)
    {
        void* p = std::malloc(size);
        if (p == nullptr)
            GPU11_THROW_BAD_ALLOC();
        return p;
    }
    static void operator delete(void* p) { std::free(p); }
};

// No global or static object here may own memory from operator new: in the game the kernel replaces it (wk/mem/New.cpp),
// and at DLL_PROCESS_DETACH kernelFinalize destroys the kernel heap before the CRT runs static and thread_local
// destructors, which would then free into a destroyed heap (P4: the game crashed on exit in the sized operator delete).
// Hence fixed buffers below.
// Per thread (like GetLastError): devices are free-threaded and the kernel creates resources on its loader thread.
thread_local char g_lastError[512];
char g_driverRequest[64];
bool g_debug = false;
std::atomic<uint64_t> g_uid{1};

void setError(const char* fmt, ...)
{
    char buf[512];
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(buf, sizeof(buf), fmt, args);
    va_end(args);
    std::snprintf(g_lastError, sizeof(g_lastError), "%s", buf);
    if (SDL_getenv("GPU11_VERBOSE") != nullptr)
        std::fprintf(stderr, "gpu11: %s\n", buf);
    if (SDL_getenv("GPU11_LOG") != nullptr)
        SDL_Log("gpu11: %s", buf);
}

// GPU11_LOG=<file>: SDL's log (gpu11's errors, ReportUnused, screenshots) is appended to that file. For processes
// without a console (the game, P4).
void SDLCALL logToFile(void*, int category, SDL_LogPriority priority, const char* message)
{
    static std::mutex lock;
    std::lock_guard<std::mutex> guard(lock);
    if (FILE* f = std::fopen(SDL_getenv("GPU11_LOG"), "a")) {
        std::fprintf(f, "[%llu ms] %d/%d %s\n", (unsigned long long)SDL_GetTicks(), category, (int)priority, message);
        std::fclose(f);
    }
}

#if defined(_WIN32)
// The game is a windowed program: a shell that started it already shows its next prompt. SDL's default log output
// attaches to that console and writes over the prompt, so without GPU11_LOG the log goes to the debugger only.
void SDLCALL logToDebugger(void*, int, SDL_LogPriority, const char* message)
{
    OutputDebugStringA(message);
    OutputDebugStringA("\n");
}
#endif

void installLog()
{
    static bool done = false;
    if (done)
        return;
    if (SDL_getenv("GPU11_LOG") != nullptr) {
        done = true;
        SDL_SetLogOutputFunction(logToFile, nullptr);
    }
#if defined(_WIN32)
    else if (SDL_getenv("GPU11_VERBOSE") == nullptr) {
        done = true;
        SDL_SetLogOutputFunction(logToDebugger, nullptr);
    }
#endif
}

// Owning COM-style pointer.
template <class T>
class Ref {
public:
    Ref() = default;
    Ref(T* p) : m_p(p) { if (m_p) m_p->AddRef(); }
    Ref(const Ref& o) : m_p(o.m_p) { if (m_p) m_p->AddRef(); }
    Ref& operator=(const Ref& o) { reset(o.m_p); return *this; }
    ~Ref() { if (m_p) m_p->Release(); }
    void reset(T* p = nullptr)
    {
        if (p)
            p->AddRef();
        if (m_p)
            m_p->Release();
        m_p = p;
    }
    T* get() const { return m_p; }
    T* operator->() const { return m_p; }
    explicit operator bool() const { return m_p != nullptr; }

private:
    T* m_p = nullptr;
};

class Device;
class Context;

template <class Base>
class RefCounted : public Base, public SysNew {
public:
    // The interfaces have no virtual destructor (SDK vtable order); this one comes after their slots.
    virtual ~RefCounted() = default;
    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (out == nullptr)
            return E_POINTER;
        if (sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<Base*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    long refs() const { return m_refs.load(); }
    ULONG AddRef() override { return (ULONG)++m_refs; }
    ULONG Release() override
    {
        const long r = --m_refs;
        if (r == 0)
            delete this;
        return (ULONG)r;
    }
    // AddRef unless the object is already being destroyed (deduplication caches race with releases on other threads).
    bool tryAddRef()
    {
        long n = m_refs.load();
        while (n > 0)
            if (m_refs.compare_exchange_weak(n, n + 1))
                return true;
        return false;
    }

protected:
    std::atomic<long> m_refs{1};
};

// Device children do not keep the device alive (release the device last, as the kernel does).
template <class Base>
class Child : public RefCounted<Base> {
public:
    explicit Child(Device* device) : m_device(device) {}
    void GetDevice(ID3D11Device** out) override;
    Device* device() const { return m_device; }
    const uint64_t uid = g_uid++;

protected:
    Device* m_device;
};

// ---- formats ------------------------------------------------------------------------------------------------------------

struct FormatInfo {
    SDL_GPUTextureFormat sdl = SDL_GPU_TEXTUREFORMAT_INVALID;
    uint32_t blockBytes = 0;    // bytes per texel, or per 4x4 block when blockDim == 4
    uint32_t blockDim = 1;
    bool depth = false;
    bool stencil = false;
};

FormatInfo textureFormat(DXGI_FORMAT f, bool depthBind)
{
    FormatInfo i;
    auto set = [&](SDL_GPUTextureFormat sdl, uint32_t bytes, uint32_t dim = 1) {
        i.sdl = sdl;
        i.blockBytes = bytes;
        i.blockDim = dim;
    };
    switch (f) {
    case DXGI_FORMAT_R8G8B8A8_TYPELESS:
    case DXGI_FORMAT_R8G8B8A8_UNORM: set(SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM, 4); break;
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB: set(SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM_SRGB, 4); break;
    case DXGI_FORMAT_R8G8B8A8_UINT: set(SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UINT, 4); break;
    case DXGI_FORMAT_R8G8B8A8_SNORM: set(SDL_GPU_TEXTUREFORMAT_R8G8B8A8_SNORM, 4); break;
    case DXGI_FORMAT_R8G8B8A8_SINT: set(SDL_GPU_TEXTUREFORMAT_R8G8B8A8_INT, 4); break;
    // SDL_GPU has no BGRX: the X channel is stored and sampled as alpha (the kernel's BGRX use is the swap chain).
    case DXGI_FORMAT_B8G8R8A8_TYPELESS:
    case DXGI_FORMAT_B8G8R8X8_TYPELESS:
    case DXGI_FORMAT_B8G8R8X8_UNORM:
    case DXGI_FORMAT_B8G8R8A8_UNORM: set(SDL_GPU_TEXTUREFORMAT_B8G8R8A8_UNORM, 4); break;
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB: set(SDL_GPU_TEXTUREFORMAT_B8G8R8A8_UNORM_SRGB, 4); break;
    case DXGI_FORMAT_R10G10B10A2_TYPELESS:
    case DXGI_FORMAT_R10G10B10A2_UNORM: set(SDL_GPU_TEXTUREFORMAT_R10G10B10A2_UNORM, 4); break;
    case DXGI_FORMAT_R11G11B10_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R11G11B10_UFLOAT, 4); break;
    case DXGI_FORMAT_R16G16B16A16_TYPELESS:
    case DXGI_FORMAT_R16G16B16A16_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R16G16B16A16_FLOAT, 8); break;
    case DXGI_FORMAT_R16G16B16A16_UNORM: set(SDL_GPU_TEXTUREFORMAT_R16G16B16A16_UNORM, 8); break;
    case DXGI_FORMAT_R16G16B16A16_SNORM: set(SDL_GPU_TEXTUREFORMAT_R16G16B16A16_SNORM, 8); break;
    case DXGI_FORMAT_R16G16B16A16_UINT: set(SDL_GPU_TEXTUREFORMAT_R16G16B16A16_UINT, 8); break;
    case DXGI_FORMAT_R16G16B16A16_SINT: set(SDL_GPU_TEXTUREFORMAT_R16G16B16A16_INT, 8); break;
    case DXGI_FORMAT_R32G32B32A32_TYPELESS:
    case DXGI_FORMAT_R32G32B32A32_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R32G32B32A32_FLOAT, 16); break;
    case DXGI_FORMAT_R32G32B32A32_UINT: set(SDL_GPU_TEXTUREFORMAT_R32G32B32A32_UINT, 16); break;
    case DXGI_FORMAT_R32G32B32A32_SINT: set(SDL_GPU_TEXTUREFORMAT_R32G32B32A32_INT, 16); break;
    case DXGI_FORMAT_R32G32_TYPELESS:
    case DXGI_FORMAT_R32G32_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R32G32_FLOAT, 8); break;
    case DXGI_FORMAT_R16G16_TYPELESS:
    case DXGI_FORMAT_R16G16_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R16G16_FLOAT, 4); break;
    case DXGI_FORMAT_R16G16_UNORM: set(SDL_GPU_TEXTUREFORMAT_R16G16_UNORM, 4); break;
    case DXGI_FORMAT_R16G16_SNORM: set(SDL_GPU_TEXTUREFORMAT_R16G16_SNORM, 4); break;
    case DXGI_FORMAT_R8G8_TYPELESS:
    case DXGI_FORMAT_R8G8_UNORM: set(SDL_GPU_TEXTUREFORMAT_R8G8_UNORM, 2); break;
    case DXGI_FORMAT_R8G8_SNORM: set(SDL_GPU_TEXTUREFORMAT_R8G8_SNORM, 2); break;
    case DXGI_FORMAT_R8_TYPELESS:
    case DXGI_FORMAT_R8_UNORM: set(SDL_GPU_TEXTUREFORMAT_R8_UNORM, 1); break;
    case DXGI_FORMAT_R8_SNORM: set(SDL_GPU_TEXTUREFORMAT_R8_SNORM, 1); break;
    case DXGI_FORMAT_R8_UINT: set(SDL_GPU_TEXTUREFORMAT_R8_UINT, 1); break;
    case DXGI_FORMAT_A8_UNORM: set(SDL_GPU_TEXTUREFORMAT_A8_UNORM, 1); break;
    case DXGI_FORMAT_B5G6R5_UNORM: set(SDL_GPU_TEXTUREFORMAT_B5G6R5_UNORM, 2); break;
    case DXGI_FORMAT_B5G5R5A1_UNORM: set(SDL_GPU_TEXTUREFORMAT_B5G5R5A1_UNORM, 2); break;
    case DXGI_FORMAT_B4G4R4A4_UNORM: set(SDL_GPU_TEXTUREFORMAT_B4G4R4A4_UNORM, 2); break;
    case DXGI_FORMAT_R16_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R16_FLOAT, 2); break;
    case DXGI_FORMAT_R16_UNORM: set(SDL_GPU_TEXTUREFORMAT_R16_UNORM, 2); break;
    case DXGI_FORMAT_R16_UINT: set(SDL_GPU_TEXTUREFORMAT_R16_UINT, 2); break;
    case DXGI_FORMAT_R32_FLOAT: set(SDL_GPU_TEXTUREFORMAT_R32_FLOAT, 4); break;
    case DXGI_FORMAT_R32_UINT: set(SDL_GPU_TEXTUREFORMAT_R32_UINT, 4); break;
    case DXGI_FORMAT_R32_SINT: set(SDL_GPU_TEXTUREFORMAT_R32_INT, 4); break;
    case DXGI_FORMAT_BC1_TYPELESS:
    case DXGI_FORMAT_BC1_UNORM: set(SDL_GPU_TEXTUREFORMAT_BC1_RGBA_UNORM, 8, 4); break;
    case DXGI_FORMAT_BC1_UNORM_SRGB: set(SDL_GPU_TEXTUREFORMAT_BC1_RGBA_UNORM_SRGB, 8, 4); break;
    case DXGI_FORMAT_BC2_TYPELESS:
    case DXGI_FORMAT_BC2_UNORM: set(SDL_GPU_TEXTUREFORMAT_BC2_RGBA_UNORM, 16, 4); break;
    case DXGI_FORMAT_BC2_UNORM_SRGB: set(SDL_GPU_TEXTUREFORMAT_BC2_RGBA_UNORM_SRGB, 16, 4); break;
    case DXGI_FORMAT_BC3_TYPELESS:
    case DXGI_FORMAT_BC3_UNORM: set(SDL_GPU_TEXTUREFORMAT_BC3_RGBA_UNORM, 16, 4); break;
    case DXGI_FORMAT_BC3_UNORM_SRGB: set(SDL_GPU_TEXTUREFORMAT_BC3_RGBA_UNORM_SRGB, 16, 4); break;
    case DXGI_FORMAT_BC4_TYPELESS:
    case DXGI_FORMAT_BC4_UNORM: set(SDL_GPU_TEXTUREFORMAT_BC4_R_UNORM, 8, 4); break;
    case DXGI_FORMAT_BC5_TYPELESS:
    case DXGI_FORMAT_BC5_UNORM: set(SDL_GPU_TEXTUREFORMAT_BC5_RG_UNORM, 16, 4); break;
    case DXGI_FORMAT_BC6H_TYPELESS:
    case DXGI_FORMAT_BC6H_UF16: set(SDL_GPU_TEXTUREFORMAT_BC6H_RGB_UFLOAT, 16, 4); break;
    case DXGI_FORMAT_BC6H_SF16: set(SDL_GPU_TEXTUREFORMAT_BC6H_RGB_FLOAT, 16, 4); break;
    case DXGI_FORMAT_BC7_TYPELESS:
    case DXGI_FORMAT_BC7_UNORM: set(SDL_GPU_TEXTUREFORMAT_BC7_RGBA_UNORM, 16, 4); break;
    case DXGI_FORMAT_BC7_UNORM_SRGB: set(SDL_GPU_TEXTUREFORMAT_BC7_RGBA_UNORM_SRGB, 16, 4); break;
    // Depth: the kernel creates its Z buffer as R32_TYPELESS with a D32_FLOAT view and an R32_FLOAT shader view.
    case DXGI_FORMAT_R32_TYPELESS:
        if (depthBind) {
            set(SDL_GPU_TEXTUREFORMAT_D32_FLOAT, 4);
            i.depth = true;
        } else {
            set(SDL_GPU_TEXTUREFORMAT_R32_FLOAT, 4);
        }
        break;
    case DXGI_FORMAT_D32_FLOAT: set(SDL_GPU_TEXTUREFORMAT_D32_FLOAT, 4); i.depth = true; break;
    case DXGI_FORMAT_R16_TYPELESS:
        if (depthBind) {
            set(SDL_GPU_TEXTUREFORMAT_D16_UNORM, 2);
            i.depth = true;
        } else {
            set(SDL_GPU_TEXTUREFORMAT_R16_UNORM, 2);
        }
        break;
    case DXGI_FORMAT_D16_UNORM: set(SDL_GPU_TEXTUREFORMAT_D16_UNORM, 2); i.depth = true; break;
    case DXGI_FORMAT_R24G8_TYPELESS:
    case DXGI_FORMAT_D24_UNORM_S8_UINT:
        set(SDL_GPU_TEXTUREFORMAT_D24_UNORM_S8_UINT, 4);
        i.depth = i.stencil = true;
        break;
    case DXGI_FORMAT_R32G8X24_TYPELESS:
    case DXGI_FORMAT_D32_FLOAT_S8X24_UINT:
        set(SDL_GPU_TEXTUREFORMAT_D32_FLOAT_S8_UINT, 8);
        i.depth = i.stencil = true;
        break;
    default: break;
    }
    return i;
}

SDL_GPUVertexElementFormat vertexFormat(DXGI_FORMAT f, uint32_t* size)
{
    switch (f) {
    case DXGI_FORMAT_R32G32B32A32_FLOAT: *size = 16; return SDL_GPU_VERTEXELEMENTFORMAT_FLOAT4;
    case DXGI_FORMAT_R32G32B32_FLOAT: *size = 12; return SDL_GPU_VERTEXELEMENTFORMAT_FLOAT3;
    case DXGI_FORMAT_R32G32_FLOAT: *size = 8; return SDL_GPU_VERTEXELEMENTFORMAT_FLOAT2;
    case DXGI_FORMAT_R32_FLOAT: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_FLOAT;
    case DXGI_FORMAT_R32G32B32A32_UINT: *size = 16; return SDL_GPU_VERTEXELEMENTFORMAT_UINT4;
    case DXGI_FORMAT_R32G32B32_UINT: *size = 12; return SDL_GPU_VERTEXELEMENTFORMAT_UINT3;
    case DXGI_FORMAT_R32G32_UINT: *size = 8; return SDL_GPU_VERTEXELEMENTFORMAT_UINT2;
    case DXGI_FORMAT_R32_UINT: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_UINT;
    case DXGI_FORMAT_R32G32B32A32_SINT: *size = 16; return SDL_GPU_VERTEXELEMENTFORMAT_INT4;
    case DXGI_FORMAT_R32_SINT: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_INT;
    case DXGI_FORMAT_R8G8B8A8_UNORM: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_UBYTE4_NORM;
    case DXGI_FORMAT_R8G8B8A8_UINT: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_UBYTE4;
    case DXGI_FORMAT_R8G8B8A8_SNORM: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_BYTE4_NORM;
    case DXGI_FORMAT_R8G8B8A8_SINT: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_BYTE4;
    case DXGI_FORMAT_R8G8_UNORM: *size = 2; return SDL_GPU_VERTEXELEMENTFORMAT_UBYTE2_NORM;
    case DXGI_FORMAT_R16G16_FLOAT: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_HALF2;
    case DXGI_FORMAT_R16G16B16A16_FLOAT: *size = 8; return SDL_GPU_VERTEXELEMENTFORMAT_HALF4;
    case DXGI_FORMAT_R16G16_UNORM: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_USHORT2_NORM;
    case DXGI_FORMAT_R16G16B16A16_UNORM: *size = 8; return SDL_GPU_VERTEXELEMENTFORMAT_USHORT4_NORM;
    case DXGI_FORMAT_R16G16_SNORM: *size = 4; return SDL_GPU_VERTEXELEMENTFORMAT_SHORT2_NORM;
    case DXGI_FORMAT_R16G16B16A16_SNORM: *size = 8; return SDL_GPU_VERTEXELEMENTFORMAT_SHORT4_NORM;
    default: *size = 0; return SDL_GPU_VERTEXELEMENTFORMAT_INVALID;
    }
}

SDL_GPUSampleCount sampleCount(UINT count)
{
    switch (count) {
    case 2: return SDL_GPU_SAMPLECOUNT_2;
    case 4: return SDL_GPU_SAMPLECOUNT_4;
    case 8: return SDL_GPU_SAMPLECOUNT_8;
    default: return SDL_GPU_SAMPLECOUNT_1;
    }
}

SDL_GPUBlendFactor blendFactor(D3D11_BLEND b)
{
    switch (b) {
    case D3D11_BLEND_ZERO: return SDL_GPU_BLENDFACTOR_ZERO;
    case D3D11_BLEND_ONE: return SDL_GPU_BLENDFACTOR_ONE;
    case D3D11_BLEND_SRC_COLOR: return SDL_GPU_BLENDFACTOR_SRC_COLOR;
    case D3D11_BLEND_INV_SRC_COLOR: return SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_COLOR;
    case D3D11_BLEND_SRC_ALPHA: return SDL_GPU_BLENDFACTOR_SRC_ALPHA;
    case D3D11_BLEND_INV_SRC_ALPHA: return SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA;
    case D3D11_BLEND_DEST_ALPHA: return SDL_GPU_BLENDFACTOR_DST_ALPHA;
    case D3D11_BLEND_INV_DEST_ALPHA: return SDL_GPU_BLENDFACTOR_ONE_MINUS_DST_ALPHA;
    case D3D11_BLEND_DEST_COLOR: return SDL_GPU_BLENDFACTOR_DST_COLOR;
    case D3D11_BLEND_INV_DEST_COLOR: return SDL_GPU_BLENDFACTOR_ONE_MINUS_DST_COLOR;
    case D3D11_BLEND_SRC_ALPHA_SAT: return SDL_GPU_BLENDFACTOR_SRC_ALPHA_SATURATE;
    case D3D11_BLEND_BLEND_FACTOR: return SDL_GPU_BLENDFACTOR_CONSTANT_COLOR;
    case D3D11_BLEND_INV_BLEND_FACTOR: return SDL_GPU_BLENDFACTOR_ONE_MINUS_CONSTANT_COLOR;
    // No dual-source blending in SDL_GPU (the kernel's table lists SRC1 factors but GXPacket never selects them).
    case D3D11_BLEND_SRC1_COLOR: return SDL_GPU_BLENDFACTOR_SRC_COLOR;
    case D3D11_BLEND_INV_SRC1_COLOR: return SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_COLOR;
    case D3D11_BLEND_SRC1_ALPHA: return SDL_GPU_BLENDFACTOR_SRC_ALPHA;
    case D3D11_BLEND_INV_SRC1_ALPHA: return SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA;
    }
    return SDL_GPU_BLENDFACTOR_ONE;
}

SDL_GPUBlendOp blendOp(D3D11_BLEND_OP op)
{
    switch (op) {
    case D3D11_BLEND_OP_SUBTRACT: return SDL_GPU_BLENDOP_SUBTRACT;
    case D3D11_BLEND_OP_REV_SUBTRACT: return SDL_GPU_BLENDOP_REVERSE_SUBTRACT;
    case D3D11_BLEND_OP_MIN: return SDL_GPU_BLENDOP_MIN;
    case D3D11_BLEND_OP_MAX: return SDL_GPU_BLENDOP_MAX;
    default: return SDL_GPU_BLENDOP_ADD;
    }
}

SDL_GPUCompareOp compareOp(D3D11_COMPARISON_FUNC f)
{
    switch (f) {
    case D3D11_COMPARISON_NEVER: return SDL_GPU_COMPAREOP_NEVER;
    case D3D11_COMPARISON_LESS: return SDL_GPU_COMPAREOP_LESS;
    case D3D11_COMPARISON_EQUAL: return SDL_GPU_COMPAREOP_EQUAL;
    case D3D11_COMPARISON_LESS_EQUAL: return SDL_GPU_COMPAREOP_LESS_OR_EQUAL;
    case D3D11_COMPARISON_GREATER: return SDL_GPU_COMPAREOP_GREATER;
    case D3D11_COMPARISON_NOT_EQUAL: return SDL_GPU_COMPAREOP_NOT_EQUAL;
    case D3D11_COMPARISON_GREATER_EQUAL: return SDL_GPU_COMPAREOP_GREATER_OR_EQUAL;
    default: return SDL_GPU_COMPAREOP_ALWAYS;
    }
}

SDL_GPUStencilOp stencilOp(D3D11_STENCIL_OP op)
{
    switch (op) {
    case D3D11_STENCIL_OP_ZERO: return SDL_GPU_STENCILOP_ZERO;
    case D3D11_STENCIL_OP_REPLACE: return SDL_GPU_STENCILOP_REPLACE;
    case D3D11_STENCIL_OP_INCR_SAT: return SDL_GPU_STENCILOP_INCREMENT_AND_CLAMP;
    case D3D11_STENCIL_OP_DECR_SAT: return SDL_GPU_STENCILOP_DECREMENT_AND_CLAMP;
    case D3D11_STENCIL_OP_INVERT: return SDL_GPU_STENCILOP_INVERT;
    case D3D11_STENCIL_OP_INCR: return SDL_GPU_STENCILOP_INCREMENT_AND_WRAP;
    case D3D11_STENCIL_OP_DECR: return SDL_GPU_STENCILOP_DECREMENT_AND_WRAP;
    default: return SDL_GPU_STENCILOP_KEEP;
    }
}

SDL_GPUSamplerAddressMode addressMode(D3D11_TEXTURE_ADDRESS_MODE m)
{
    switch (m) {
    case D3D11_TEXTURE_ADDRESS_WRAP: return SDL_GPU_SAMPLERADDRESSMODE_REPEAT;
    case D3D11_TEXTURE_ADDRESS_MIRROR: return SDL_GPU_SAMPLERADDRESSMODE_MIRRORED_REPEAT;
    // SDL_GPU has no border colour and no mirror-once: approximated (see the design note). The one border sampler
    // whose border shows, the Scaler's stretch, gets it from its pixel shader (gx_scaler.hlsl PS_Standard).
    case D3D11_TEXTURE_ADDRESS_MIRROR_ONCE: return SDL_GPU_SAMPLERADDRESSMODE_MIRRORED_REPEAT;
    default: return SDL_GPU_SAMPLERADDRESSMODE_CLAMP_TO_EDGE;
    }
}

bool primitiveType(D3D11_PRIMITIVE_TOPOLOGY t, SDL_GPUPrimitiveType* out)
{
    switch (t) {
    case D3D11_PRIMITIVE_TOPOLOGY_POINTLIST: *out = SDL_GPU_PRIMITIVETYPE_POINTLIST; return true;
    case D3D11_PRIMITIVE_TOPOLOGY_LINELIST: *out = SDL_GPU_PRIMITIVETYPE_LINELIST; return true;
    case D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP: *out = SDL_GPU_PRIMITIVETYPE_LINESTRIP; return true;
    case D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST: *out = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST; return true;
    case D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP: *out = SDL_GPU_PRIMITIVETYPE_TRIANGLESTRIP; return true;
    default: return false;
    }
}

// ---- resources ----------------------------------------------------------------------------------------------------------

class Buffer final : public Child<ID3D11Buffer> {
public:
    Buffer(Device* device, const D3D11_BUFFER_DESC& desc) : Child(device), desc(desc) {}
    ~Buffer() override;
    void GetType(D3D11_RESOURCE_DIMENSION* d) override { *d = D3D11_RESOURCE_DIMENSION_BUFFER; }
    void GetDesc(D3D11_BUFFER_DESC* d) override { *d = desc; }

    D3D11_BUFFER_DESC desc;
    Bytes shadow;    // what the D3D11 code sees (Map returns it)
    Bytes mirror;    // what the GPU buffer holds (last upload)
    SDL_GPUBuffer* gpu = nullptr;   // vertex/index buffers only
    bool queued = false;            // in the context's upload list
    bool uploadAll = false;         // next flush uploads everything (GPU content unknown)
    bool mappedWrite = false;
    std::atomic<uint32_t> version{0};   // counts the writes

    // Strips with cuts in an index buffer, as one list of triangles (Context::stripList). Used by the immediate context only.
    struct StripList {
        uint32_t offset, start, length, stride;     // the call
        uint32_t version;       // of the content
        uint32_t firstSubmit;   // when this content was drawn first
        bool wanted, done;      // to be made at the next submit; looked at
        uint32_t count;         // indices in `list`
        Ref<Buffer> list;
    };
    SysVector<StripList> strips;
};

class Texture2D final : public Child<ID3D11Texture2D> {
public:
    Texture2D(Device* device, const D3D11_TEXTURE2D_DESC& desc) : Child(device), desc(desc) {}
    ~Texture2D() override;
    void GetType(D3D11_RESOURCE_DIMENSION* d) override { *d = D3D11_RESOURCE_DIMENSION_TEXTURE2D; }
    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (out == nullptr)
            return E_POINTER;
        if (sameGuid(riid, uuidOf<ID3D11Texture2D>()) || sameGuid(riid, uuidOf<ID3D11Resource>()) ||
            sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<ID3D11Texture2D*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    void GetDesc(D3D11_TEXTURE2D_DESC* d) override { *d = desc; }

    UINT subresources() const { return desc.MipLevels * desc.ArraySize; }
    UINT mipOf(UINT sub) const { return sub % desc.MipLevels; }
    UINT layerOf(UINT sub) const { return sub / desc.MipLevels; }
    UINT width(UINT mip) const { return std::max(1u, desc.Width >> mip); }
    UINT height(UINT mip) const { return std::max(1u, desc.Height >> mip); }
    UINT rowBytes(UINT mip) const { return (width(mip) + fmt.blockDim - 1) / fmt.blockDim * fmt.blockBytes; }
    UINT rows(UINT mip) const { return (height(mip) + fmt.blockDim - 1) / fmt.blockDim; }
    UINT subresourceBytes(UINT mip) const { return rowBytes(mip) * rows(mip); }
    bool staging() const { return desc.Usage == D3D11_USAGE_STAGING; }

    D3D11_TEXTURE2D_DESC desc;
    FormatInfo fmt;
    SDL_GPUTexture* gpu = nullptr;
    SysVector<Bytes> cpu;      // STAGING / DYNAMIC: per subresource, tight rows
    SDL_GPUTransferBuffer* download = nullptr;  // pending GPU -> staging copy
    // Multisampled colour textures with a shader view: SDL_GPU cannot sample them, so draws that read one bind this
    // single-sampled copy, resolved from `gpu` when it is stale (STOREOP_RESOLVE_AND_STORE, a box average).
    SDL_GPUTexture* resolved = nullptr;
    bool resolveDirty = false;
    bool multisampled() const { return desc.SampleDesc.Count > 1; }
    SysVector<uint32_t> downloadOffsets;
};

// Resource kinds without RTTI (the MS-ABI Linux game world builds with -fno-rtti): Buffer and Texture2D are the
// only ID3D11Resource implementations, and GetType names which one an interface pointer is.
static Buffer* asBuffer(ID3D11Resource* resource)
{
    if (resource == nullptr)
        return nullptr;
    D3D11_RESOURCE_DIMENSION dimension = D3D11_RESOURCE_DIMENSION_UNKNOWN;
    resource->GetType(&dimension);
    return dimension == D3D11_RESOURCE_DIMENSION_BUFFER ? static_cast<Buffer*>(resource) : nullptr;
}

static Texture2D* asTexture2D(ID3D11Resource* resource)
{
    if (resource == nullptr)
        return nullptr;
    D3D11_RESOURCE_DIMENSION dimension = D3D11_RESOURCE_DIMENSION_UNKNOWN;
    resource->GetType(&dimension);
    return dimension == D3D11_RESOURCE_DIMENSION_TEXTURE2D ? static_cast<Texture2D*>(resource) : nullptr;
}

template <class Base>
class View : public Child<Base> {
public:
    View(Device* device, Texture2D* texture) : Child<Base>(device), texture(texture) {}
    void GetResource(ID3D11Resource** out) override
    {
        texture->AddRef();
        *out = texture.get();
    }
    Ref<Texture2D> texture;
};

class ShaderResourceView final : public View<ID3D11ShaderResourceView> {
public:
    using View::View;
    void GetDesc(D3D11_SHADER_RESOURCE_VIEW_DESC* d) override { *d = desc; }
    D3D11_SHADER_RESOURCE_VIEW_DESC desc{};
};

class RenderTargetView final : public View<ID3D11RenderTargetView> {
public:
    using View::View;
    void GetDesc(D3D11_RENDER_TARGET_VIEW_DESC* d) override { *d = desc; }
    D3D11_RENDER_TARGET_VIEW_DESC desc{};
    UINT mip = 0;
};

class DepthStencilView final : public View<ID3D11DepthStencilView> {
public:
    using View::View;
    void GetDesc(D3D11_DEPTH_STENCIL_VIEW_DESC* d) override { *d = desc; }
    D3D11_DEPTH_STENCIL_VIEW_DESC desc{};
    UINT mip = 0;
};

// ---- shaders, layouts, states -------------------------------------------------------------------------------------------

class VertexShader final : public Child<ID3D11VertexShader> {
public:
    VertexShader(Device* device, const PortShader* port) : Child(device), port(port) {}
    const PortShader* port;
};

class PixelShader final : public Child<ID3D11PixelShader> {
public:
    PixelShader(Device* device, const PortShader* port, PortKind kind) : Child(device), port(port), kind(kind) {}
    const PortShader* port;
    PortKind kind;
};

class GeometryShader final : public Child<ID3D11GeometryShader> {
public:
    GeometryShader(Device* device, PortKind kind) : Child(device), kind(kind) {}
    PortKind kind;
};

struct Attribute {
    uint32_t location;
    uint32_t slot;
    uint32_t offset;
    SDL_GPUVertexElementFormat format;
    bool perInstance;
};

class InputLayout final : public Child<ID3D11InputLayout> {
public:
    using Child::Child;
    SysVector<Attribute> attributes;
    uint32_t slotMask = 0;
    bool slotPerInstance[32] = {};
    uint64_t keyId = 0;     // same contents, same id (pipeline cache key)
};

class BlendState final : public Child<ID3D11BlendState> {
public:
    BlendState(Device* device, const D3D11_BLEND_DESC& desc) : Child(device), desc(desc) {}
    ~BlendState() override;
    void GetDesc(D3D11_BLEND_DESC* d) override { *d = desc; }
    D3D11_BLEND_DESC desc;
    uint64_t keyId = 0;     // same contents, same id (pipeline cache key)
};

class DepthStencilState final : public Child<ID3D11DepthStencilState> {
public:
    DepthStencilState(Device* device, const D3D11_DEPTH_STENCIL_DESC& desc) : Child(device), desc(desc) {}
    ~DepthStencilState() override;
    void GetDesc(D3D11_DEPTH_STENCIL_DESC* d) override { *d = desc; }
    D3D11_DEPTH_STENCIL_DESC desc;
    uint64_t keyId = 0;     // same contents, same id (pipeline cache key)
};

class RasterizerState final : public Child<ID3D11RasterizerState> {
public:
    RasterizerState(Device* device, const D3D11_RASTERIZER_DESC& desc) : Child(device), desc(desc) {}
    ~RasterizerState() override;
    void GetDesc(D3D11_RASTERIZER_DESC* d) override { *d = desc; }
    D3D11_RASTERIZER_DESC desc;
    uint64_t keyId = 0;     // same contents, same id (pipeline cache key)
};

class SamplerState final : public Child<ID3D11SamplerState> {
public:
    SamplerState(Device* device, const D3D11_SAMPLER_DESC& desc) : Child(device), desc(desc) {}
    ~SamplerState() override;
    void GetDesc(D3D11_SAMPLER_DESC* d) override { *d = desc; }
    D3D11_SAMPLER_DESC desc;
    uint64_t keyId = 0;     // same contents, same id (pipeline cache key)
    SDL_GPUSampler* sampler = nullptr;
};

// D3D11 defaults for NULL state objects.
D3D11_BLEND_DESC defaultBlend()
{
    D3D11_BLEND_DESC d{};
    for (auto& rt : d.RenderTarget) {
        rt.SrcBlend = rt.SrcBlendAlpha = D3D11_BLEND_ONE;
        rt.DestBlend = rt.DestBlendAlpha = D3D11_BLEND_ZERO;
        rt.BlendOp = rt.BlendOpAlpha = D3D11_BLEND_OP_ADD;
        rt.RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
    }
    return d;
}

D3D11_DEPTH_STENCIL_DESC defaultDepthStencil()
{
    D3D11_DEPTH_STENCIL_DESC d{};
    d.DepthEnable = TRUE;
    d.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
    d.DepthFunc = D3D11_COMPARISON_LESS;
    d.StencilReadMask = d.StencilWriteMask = 0xff;
    d.FrontFace = {D3D11_STENCIL_OP_KEEP, D3D11_STENCIL_OP_KEEP, D3D11_STENCIL_OP_KEEP, D3D11_COMPARISON_ALWAYS};
    d.BackFace = d.FrontFace;
    return d;
}

D3D11_RASTERIZER_DESC defaultRasterizer()
{
    D3D11_RASTERIZER_DESC d{};
    d.FillMode = D3D11_FILL_SOLID;
    d.CullMode = D3D11_CULL_BACK;
    d.DepthClipEnable = TRUE;
    return d;
}

// Field-wise copies into zeroed structs, so padding never takes part in the deduplication compare.
D3D11_BLEND_DESC normalized(const D3D11_BLEND_DESC& s)
{
    D3D11_BLEND_DESC d;
    std::memset(&d, 0, sizeof(d));
    d.AlphaToCoverageEnable = s.AlphaToCoverageEnable != 0;
    d.IndependentBlendEnable = s.IndependentBlendEnable != 0;
    for (int i = 0; i < 8; i++) {
        const auto& a = s.RenderTarget[i];
        auto& b = d.RenderTarget[i];
        b.BlendEnable = a.BlendEnable != 0;
        b.SrcBlend = a.SrcBlend;
        b.DestBlend = a.DestBlend;
        b.BlendOp = a.BlendOp;
        b.SrcBlendAlpha = a.SrcBlendAlpha;
        b.DestBlendAlpha = a.DestBlendAlpha;
        b.BlendOpAlpha = a.BlendOpAlpha;
        b.RenderTargetWriteMask = a.RenderTargetWriteMask;
    }
    return d;
}

D3D11_DEPTH_STENCIL_DESC normalized(const D3D11_DEPTH_STENCIL_DESC& s)
{
    D3D11_DEPTH_STENCIL_DESC d;
    std::memset(&d, 0, sizeof(d));
    d.DepthEnable = s.DepthEnable != 0;
    d.DepthWriteMask = s.DepthWriteMask;
    d.DepthFunc = s.DepthFunc;
    d.StencilEnable = s.StencilEnable != 0;
    d.StencilReadMask = s.StencilReadMask;
    d.StencilWriteMask = s.StencilWriteMask;
    d.FrontFace = s.FrontFace;
    d.BackFace = s.BackFace;
    return d;
}

D3D11_RASTERIZER_DESC normalized(const D3D11_RASTERIZER_DESC& s)
{
    D3D11_RASTERIZER_DESC d = s;
    d.FrontCounterClockwise = s.FrontCounterClockwise != 0;
    d.DepthClipEnable = s.DepthClipEnable != 0;
    d.ScissorEnable = s.ScissorEnable != 0;
    d.MultisampleEnable = s.MultisampleEnable != 0;
    d.AntialiasedLineEnable = s.AntialiasedLineEnable != 0;
    return d;
}

D3D11_SAMPLER_DESC normalized(const D3D11_SAMPLER_DESC& s)
{
    return s;   // no padding
}

template <class T>
bool sameDesc(const T& a, const T& b)
{
    return std::memcmp(&a, &b, sizeof(T)) == 0;
}

// ---- pipeline key -------------------------------------------------------------------------------------------------------

struct PipelineKey {
    uint64_t vs;
    uint64_t ps;            // 0: no pixel shader (gpu11's null PS, colour writes off)
    uint64_t layout;
    uint64_t blend;         // 0: D3D11 default state
    uint64_t depth;
    uint64_t raster;
    uint32_t strides[32];   // only slots the layout reads
    uint32_t primitive;
    uint32_t numColor;
    uint32_t colorFormats[8];
    uint32_t depthFormat;
    uint32_t hasDepth;
    uint32_t samples;
};

// ---- device -------------------------------------------------------------------------------------------------------------

class Device final : public RefCounted<ID3D11Device> {
public:
    Device(SDL_GPUDevice* gpu);
    ~Device() override;
    bool init();
    HRESULT QueryInterface(REFIID riid, void** out) override;   // + IDXGIDevice1

    HRESULT CreateBuffer(const D3D11_BUFFER_DESC* desc, const D3D11_SUBRESOURCE_DATA* initialData,
                         ID3D11Buffer** buffer) override;
    HRESULT CreateTexture2D(const D3D11_TEXTURE2D_DESC* desc, const D3D11_SUBRESOURCE_DATA* initialData,
                            ID3D11Texture2D** texture) override;
    HRESULT CreateShaderResourceView(ID3D11Resource* resource, const D3D11_SHADER_RESOURCE_VIEW_DESC* desc,
                                     ID3D11ShaderResourceView** view) override;
    HRESULT CreateRenderTargetView(ID3D11Resource* resource, const D3D11_RENDER_TARGET_VIEW_DESC* desc,
                                   ID3D11RenderTargetView** view) override;
    HRESULT CreateDepthStencilView(ID3D11Resource* resource, const D3D11_DEPTH_STENCIL_VIEW_DESC* desc,
                                   ID3D11DepthStencilView** view) override;
    HRESULT CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC* elements, UINT count, const void* vsBytecode,
                              SIZE_T vsBytecodeLength, ID3D11InputLayout** layout) override;
    HRESULT CreateVertexShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                               ID3D11VertexShader** shader) override;
    HRESULT CreateGeometryShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                                 ID3D11GeometryShader** shader) override;
    HRESULT CreatePixelShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                              ID3D11PixelShader** shader) override;
    HRESULT CreateComputeShader(const void*, SIZE_T, ID3D11ClassLinkage*, ID3D11ComputeShader** shader) override
    {
        if (shader != nullptr)
            *shader = nullptr;
        setError("CreateComputeShader: compute shaders are not supported (the kernel creates none)");
        return E_NOTIMPL;
    }
    HRESULT CreateBlendState(const D3D11_BLEND_DESC* desc, ID3D11BlendState** state) override;
    HRESULT CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC* desc, ID3D11DepthStencilState** state) override;
    HRESULT CreateRasterizerState(const D3D11_RASTERIZER_DESC* desc, ID3D11RasterizerState** state) override;
    HRESULT CreateSamplerState(const D3D11_SAMPLER_DESC* desc, ID3D11SamplerState** state) override;
    HRESULT CheckMultisampleQualityLevels(DXGI_FORMAT format, UINT sampleCount, UINT* numQualityLevels) override;
    HRESULT CreateDeferredContext(UINT contextFlags, ID3D11DeviceContext** context) override;
    void GetImmediateContext(ID3D11DeviceContext** context) override;
    D3D_FEATURE_LEVEL GetFeatureLevel() override { return D3D_FEATURE_LEVEL_11_0; }

    SDL_GPUShader* shaderFor(const PortShader* port);
    SDL_GPUGraphicsPipeline* pipelineFor(const PipelineKey& key, const VertexShader* vs, const PortShader* vsPort,
                                         const PixelShader* ps, const InputLayout* layout, const BlendState* blend,
                                         const DepthStencilState* depth, const RasterizerState* raster);
    template <class T>
    void forget(SysVector<T*>& cache, T* state)
    {
        std::lock_guard<std::mutex> lock(stateMutex);
        cache.erase(std::remove(cache.begin(), cache.end(), state), cache.end());
    }

    SDL_GPUDevice* gpu;
    SDL_GPUShaderFormat shaderFormat = SDL_GPU_SHADERFORMAT_INVALID;
    Context* immediate = nullptr;
    SDL_GPUTexture* dummyTexture = nullptr;
    SDL_GPUSampler* dummySampler = nullptr;
    // Created on first use by any thread (the loader thread's Create*Shader, the render thread's pipelines). Held while
    // SDL creates the shader, which takes SDL's own locks only: no other lock of this layer is taken under it.
    std::mutex shaderMutex;
    SysMap<const PortShader*, SDL_GPUShader*> shaders;
    SysMap<SysString, SDL_GPUGraphicsPipeline*> pipelines;
    // Pipelines are keyed by what they are built from, not by object identity: the game releases and recreates its
    // blend/depth/raster states (and may recreate layouts) every frame, and a new object per frame missed the cache
    // and leaked a pipeline per draw (play-test 2026-12-04: ~24 pipelines and ~23 MB per second, 12 GB in 8 min).
    SysMap<SysString, uint64_t> contentIds;
    std::mutex contentMutex;
    uint64_t contentId(const SysString& k)
    {
        std::lock_guard<std::mutex> lock(contentMutex);
        auto it = contentIds.find(k);
        if (it != contentIds.end())
            return it->second;
        const uint64_t id = (uint64_t)contentIds.size() + 1;
        contentIds.emplace(k, id);
        return id;
    }
    // Deduplicated state objects (weak: each removes itself when released). Command lists may be released on another
    // thread (the kernel's release threads), so the caches are locked.
    std::mutex stateMutex;
    SysVector<BlendState*> blendStates;
    SysVector<DepthStencilState*> depthStates;
    SysVector<RasterizerState*> rasterStates;
    SysVector<SamplerState*> samplerStates;
    // SDL samplers by their create info (bytes, zero-filled first): the game releases and recreates its sampler states,
    // which created and released an SDL sampler each time (146k of each in an 8-minute run). They live until the
    // device goes; a session uses a few dozen descriptions.
    SysMap<SysString, SDL_GPUSampler*> samplerCache;
};

template <class Base>
void Child<Base>::GetDevice(ID3D11Device** out)
{
    m_device->AddRef();
    *out = m_device;
}

Buffer::~Buffer()
{
    if (gpu != nullptr)
        SDL_ReleaseGPUBuffer(m_device->gpu, gpu);
}

Texture2D::~Texture2D()
{
    if (gpu != nullptr)
        SDL_ReleaseGPUTexture(m_device->gpu, gpu);
    if (resolved != nullptr)
        SDL_ReleaseGPUTexture(m_device->gpu, resolved);
    if (download != nullptr)
        SDL_ReleaseGPUTransferBuffer(m_device->gpu, download);
}

BlendState::~BlendState() { m_device->forget(m_device->blendStates, this); }
DepthStencilState::~DepthStencilState() { m_device->forget(m_device->depthStates, this); }
RasterizerState::~RasterizerState() { m_device->forget(m_device->rasterStates, this); }

SamplerState::~SamplerState()
{
    m_device->forget(m_device->samplerStates, this);  // the SDL sampler stays in the device's samplerCache
}

// ---- context ------------------------------------------------------------------------------------------------------------

struct TextureUpload {
    Ref<Texture2D> texture;
    UINT mip, layer;
    UINT x, y, w, h;            // texels
    UINT pixelsPerRow, rows;    // tight layout of `data` (pixelsPerRow in texels, rows in texel rows)
    Bytes data;
};

// Everything a D3D11 context binds (what ClearState resets). Copyable: command lists keep snapshots of it.
struct Bindings {
    Ref<VertexShader> vs;
    Ref<PixelShader> ps;
    Ref<GeometryShader> gs;
    Ref<InputLayout> layout;
    Ref<Buffer> vb[32];
    UINT vbStride[32] = {};
    UINT vbOffset[32] = {};
    Ref<Buffer> ib;
    DXGI_FORMAT ibFormat = DXGI_FORMAT_UNKNOWN;
    UINT ibOffset = 0;
    D3D11_PRIMITIVE_TOPOLOGY topology = D3D11_PRIMITIVE_TOPOLOGY_UNDEFINED;
    Ref<Buffer> vsCB[14], psCB[14], gsCB[14];
    Ref<ShaderResourceView> psSRV[16];
    Ref<SamplerState> psSampler[16];
    Ref<BlendState> blend;
    float blendFactor[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    UINT sampleMask = 0xffffffff;
    Ref<DepthStencilState> depth;
    UINT stencilRef = 0;
    Ref<RasterizerState> raster;
    D3D11_VIEWPORT viewport = {};
    UINT numViewports = 0;
    D3D11_RECT scissor = {};
    UINT numScissors = 0;
    Ref<RenderTargetView> rtv[8];
    UINT numRtv = 0;
    Ref<DepthStencilView> dsv;
};

// The binding calls, shared by the immediate and the deferred contexts.
class ContextBase : public ID3D11DeviceContext, public SysNew {
public:
    explicit ContextBase(Device* device) : m_device(device) {}
    virtual ~ContextBase() = default;

    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (out == nullptr)
            return E_POINTER;
        if (sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<ID3D11DeviceContext*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    void GetDevice(ID3D11Device** out) override;

    void VSSetConstantBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers) override
    {
        setBuffers(m_s.vsCB, 14, startSlot, count, buffers);
    }
    void PSSetConstantBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers) override
    {
        setBuffers(m_s.psCB, 14, startSlot, count, buffers);
    }
    void GSSetConstantBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers) override
    {
        setBuffers(m_s.gsCB, 14, startSlot, count, buffers);
    }
    void PSSetShaderResources(UINT startSlot, UINT count, ID3D11ShaderResourceView* const* views) override
    {
        for (UINT i = 0; i < count && startSlot + i < 16; i++)
            m_s.psSRV[startSlot + i].reset(views != nullptr ? static_cast<ShaderResourceView*>(views[i]) : nullptr);
        changed();
    }
    void PSSetSamplers(UINT startSlot, UINT count, ID3D11SamplerState* const* samplers) override
    {
        for (UINT i = 0; i < count && startSlot + i < 16; i++)
            m_s.psSampler[startSlot + i].reset(samplers != nullptr ? static_cast<SamplerState*>(samplers[i]) : nullptr);
        changed();
    }
    void PSSetShader(ID3D11PixelShader* shader, ID3D11ClassInstance* const*, UINT) override
    {
        m_s.ps.reset(static_cast<PixelShader*>(shader));
        changed();
    }
    void VSSetShader(ID3D11VertexShader* shader, ID3D11ClassInstance* const*, UINT) override
    {
        m_s.vs.reset(static_cast<VertexShader*>(shader));
        changed();
    }
    void GSSetShader(ID3D11GeometryShader* shader, ID3D11ClassInstance* const*, UINT) override
    {
        m_s.gs.reset(static_cast<GeometryShader*>(shader));
        changed();
    }
    void IASetInputLayout(ID3D11InputLayout* layout) override
    {
        m_s.layout.reset(static_cast<InputLayout*>(layout));
        changed();
    }
    void IASetVertexBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers, const UINT* strides,
                            const UINT* offsets) override
    {
        for (UINT i = 0; i < count && startSlot + i < 32; i++) {
            const UINT s = startSlot + i;
            m_s.vb[s].reset(buffers != nullptr ? static_cast<Buffer*>(buffers[i]) : nullptr);
            m_s.vbStride[s] = strides != nullptr ? strides[i] : 0;
            m_s.vbOffset[s] = offsets != nullptr ? offsets[i] : 0;
        }
        changed();
    }
    void IASetIndexBuffer(ID3D11Buffer* buffer, DXGI_FORMAT format, UINT offset) override
    {
        m_s.ib.reset(static_cast<Buffer*>(buffer));
        m_s.ibFormat = format;
        m_s.ibOffset = offset;
        changed();
    }
    void IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY topology) override
    {
        m_s.topology = topology;
        changed();
    }
    void OMSetRenderTargets(UINT count, ID3D11RenderTargetView* const* views,
                            ID3D11DepthStencilView* depthStencilView) override
    {
        UINT n = 0;
        for (UINT i = 0; i < 8; i++) {
            RenderTargetView* v = (views != nullptr && i < count) ? static_cast<RenderTargetView*>(views[i]) : nullptr;
            m_s.rtv[i].reset(v);
            if (v != nullptr)
                n = i + 1;
        }
        m_s.numRtv = n;
        m_s.dsv.reset(static_cast<DepthStencilView*>(depthStencilView));
        changed();
    }
    void OMSetBlendState(ID3D11BlendState* state, const FLOAT factor[4], UINT sampleMask) override
    {
        m_s.blend.reset(static_cast<BlendState*>(state));
        for (int i = 0; i < 4; i++)
            m_s.blendFactor[i] = factor != nullptr ? factor[i] : 1.0f;
        m_s.sampleMask = sampleMask;
        changed();
    }
    void OMSetDepthStencilState(ID3D11DepthStencilState* state, UINT stencilRef) override
    {
        m_s.depth.reset(static_cast<DepthStencilState*>(state));
        m_s.stencilRef = stencilRef;
        changed();
    }
    void RSSetState(ID3D11RasterizerState* state) override
    {
        m_s.raster.reset(static_cast<RasterizerState*>(state));
        changed();
    }
    void RSSetViewports(UINT count, const D3D11_VIEWPORT* viewports) override
    {
        m_s.numViewports = count > 0 ? 1 : 0;    // the kernel sets one viewport
        if (count > 0)
            m_s.viewport = viewports[0];
        changed();
    }
    void RSSetScissorRects(UINT count, const D3D11_RECT* rects) override
    {
        m_s.numScissors = count > 0 ? 1 : 0;
        if (count > 0)
            m_s.scissor = rects[0];
        changed();
    }
    void ClearState() override
    {
        m_s = Bindings();
        changed();
    }

protected:
    virtual void changed() {}
    void setBuffers(Ref<Buffer>* slots, UINT n, UINT startSlot, UINT count, ID3D11Buffer* const* buffers)
    {
        for (UINT i = 0; i < count && startSlot + i < n; i++)
            slots[startSlot + i].reset(buffers != nullptr ? static_cast<Buffer*>(buffers[i]) : nullptr);
        changed();
    }

    Device* m_device;
    Bindings m_s;
};

// One recorded operation of a deferred context. Data operations carry the bytes captured at record time; they reach
// the resource when the list executes, as with D3D11's renamed DISCARD maps and deferred UpdateSubresource.
struct Command {
    enum Kind { SetBindings, Draw, DrawIndexed, BufferData, TextureData, Copy, ClearRTV, ClearDSV, Execute } kind;
    std::shared_ptr<const Bindings> bindings;
    UINT a = 0, b = 0;      // draw counts/starts; BufferData: byte offset; TextureData: subresource; ClearDSV: flags
    INT c = 0;              // base vertex
    float f[4] = {};        // clear colour / depth
    UINT8 stencil = 0;
    Ref<Buffer> buffer;
    Ref<Texture2D> texture;
    Ref<ID3D11Resource> dst, src;
    Ref<RenderTargetView> rtv;
    Ref<DepthStencilView> dsv;
    bool hasBox = false;
    D3D11_BOX box = {};
    UINT rowPitch = 0;
    Bytes data;
    Ref<ID3D11CommandList> list;
    bool restore = false;
};

class CommandList final : public Child<ID3D11CommandList> {
public:
    using Child::Child;
    SysVector<Command> commands;
};

// The immediate context: owns the SDL command buffer, render passes, uploads and the draw path.
class Context final : public ContextBase {
public:
    explicit Context(Device* device) : ContextBase(device) {}
    ~Context() override;

    // The immediate context's lifetime is the device's (as in D3D11).
    ULONG AddRef() override;
    ULONG Release() override;

    void Draw(UINT vertexCount, UINT startVertexLocation) override;
    void DrawIndexed(UINT indexCount, UINT startIndexLocation, INT baseVertexLocation) override;
    HRESULT Map(ID3D11Resource* resource, UINT subresource, D3D11_MAP mapType, UINT mapFlags,
                D3D11_MAPPED_SUBRESOURCE* mapped) override;
    void Unmap(ID3D11Resource* resource, UINT subresource) override;
    void CopyResource(ID3D11Resource* dst, ID3D11Resource* src) override;
    void UpdateSubresource(ID3D11Resource* dst, UINT dstSubresource, const D3D11_BOX* dstBox, const void* srcData,
                           UINT srcRowPitch, UINT srcDepthPitch) override;
    void ClearRenderTargetView(ID3D11RenderTargetView* view, const FLOAT color[4]) override;
    void ClearDepthStencilView(ID3D11DepthStencilView* view, UINT clearFlags, FLOAT depth, UINT8 stencil) override;
    void Flush() override { submit(false); }
    D3D11_DEVICE_CONTEXT_TYPE GetType() override { return D3D11_DEVICE_CONTEXT_IMMEDIATE; }
    void ExecuteCommandList(ID3D11CommandList* commandList, BOOL restoreContextState) override;
    HRESULT FinishCommandList(BOOL, ID3D11CommandList** commandList) override
    {
        if (commandList != nullptr)
            *commandList = nullptr;
        setError("FinishCommandList called on the immediate context");
        return E_FAIL;  // DXGI_ERROR_INVALID_CALL in D3D11
    }

    void queueTextureUpload(Texture2D* texture, UINT sub, const D3D11_BOX* box, const void* data, UINT rowPitch);
    // The upload queues are shared with other threads: ID3D11Device is free-threaded, and the kernel's texture loader
    // thread (hx::TextureLoadASyncManager) creates textures with initial data, which Device queues here.
    void queueBuffer(Buffer* buffer)
    {
        buffer->version.fetch_add(1, std::memory_order_release);
        std::lock_guard<std::mutex> guard(m_queueLock);
        if (buffer->gpu != nullptr && !buffer->queued) {
            buffer->queued = true;
            m_dirtyBuffers.push_back(buffer);
        }
    }
    void submit(bool wait);
    void checkSubmit(bool ok);
    // Swap chain Present: finishes the frame, blits `back` into the window's swapchain texture, submits.
    bool present(SDL_Window* window, Texture2D* back);
    bool lastPresentShown() const { return m_lastPresentBlitted; }

    // Frame interpolation (F5). While the game simulates at 30 Hz (detail::frameLengthHint() == 2), the context
    // records each frame's top-level work (command lists, and immediate draws, clears and copies) and, per draw, the
    // vertex-stage constant buffer contents and a key (pipeline, buffers, range, first texture, target, occurrence).
    // presentInterpolated replays the frame with every draw's VS constants blended halfway towards the same draw's
    // constants in the previous frame (model, view-projection and skin matrices), presents that, then presents the
    // real frame: 60 images per second while game logic, input and timing stay exactly the game's own.
    bool interpolationReady() const;
    bool presentInterpolated(SDL_Window* window, Texture2D* back, bool vsync);
    void endFrame();     // after the real Present: this frame becomes the previous one

private:
    struct InterpFrame {
        SysVector<Command> ops;                       // top-level work in order
        SysVector<Bytes> snaps;                       // VS constant buffer contents seen by draws
        SysVector<std::array<uint32_t, 14>> draws;    // per draw: snapshot per VS slot (kNoSnap: none)
        SysMap<uint64_t, uint32_t> byKey;   // draw key -> draw index
        SysMap<uint64_t, uint32_t> occurrences;
        SysMap<const Buffer*, uint32_t> lastSnap;
        bool replayable = true;
    };
    static constexpr uint32_t kNoSnap = 0xffffffffu;
    uint64_t drawKey(UINT a, UINT b, INT c, SysMap<uint64_t, uint32_t>& occurrences) const;
    void interpDraw(UINT a, UINT b, INT c);
    bool recordingTopLevel() const { return m_record && !m_replaying && m_execDepth == 0; }
    Command& recordOp(Command::Kind kind);
    void run(const SysVector<Command>& commands);

    bool m_record = false;      // this frame is recorded (decided at the previous endFrame)
    bool m_replaying = false;
    int m_execDepth = 0;
    InterpFrame m_cur, m_prev;
    uint32_t m_replayDraw = 0;
    SysMap<uint64_t, uint32_t> m_replayOccurrences;
    SysMap<Buffer*, Bytes> m_replayRestore;     // shadows changed by the replay, restored after it
    Ref<Texture2D> m_saved;     // the real frame while the blended one is drawn into the back buffer


    SDL_GPUCommandBuffer* cmd();
    void endPass();
    void flushUploads();
    bool passTargetsCurrent() const
    {
        if (m_passNumRtv != m_s.numRtv || m_passDsv.get() != m_s.dsv.get())
            return false;
        for (UINT i = 0; i < m_s.numRtv; i++)
            if (m_passRtv[i].get() != m_s.rtv[i].get())
                return false;
        return true;
    }
    bool beginPass();
    bool prepareDraw(SDL_GPUPrimitiveType* primitive, bool asList = false);
    Buffer::StripList* stripList(UINT indexCount, UINT startIndexLocation);
    void makeStripLists();
    void makeStripList(Buffer* ib, Buffer::StripList& entry);
    SysVector<Ref<Buffer>> m_newStrips;     // index buffers with a wanted list
    uint32_t m_submits = 0;
    void pushUniforms(Stage stage, const PortShader* port, const Ref<Buffer>* cbs);
    void resolveDownload(Texture2D* texture);
    void resolveTexture(Texture2D* texture);

    SDL_GPUCommandBuffer* m_cmd = nullptr;
    int m_failedSubmits = 0;    // in a row
    SDL_GPURenderPass* m_pass = nullptr;
    Ref<RenderTargetView> m_passRtv[8];     // targets of the open render pass
    Ref<DepthStencilView> m_passDsv;
    UINT m_passNumRtv = 0;
    UINT m_passWidth = 0, m_passHeight = 0;

    std::mutex m_queueLock;     // guards m_dirtyBuffers, m_textureUploads and Buffer::queued
    SysVector<Ref<Buffer>> m_dirtyBuffers;
    SysVector<TextureUpload> m_textureUploads;
    Bytes m_pushed[2][4];    // last uniform bytes pushed per stage/slot in this command buffer
    bool m_lastPresentBlitted = false;
    // One upload transfer buffer for every flush, mapped with cycle=true so SDL hands out a free backing while the
    // GPU still reads the last one (it had been created and released per flush: 57k of each in an 8-minute run).
    // Uploads over kUploadPoolMax (level loads) still get a buffer of their own, so the pooled one stays small.
    static const size_t kUploadPoolMax = (size_t)8 << 20;
    SDL_GPUTransferBuffer* m_upload = nullptr;
    size_t m_uploadSize = 0;
};

// A deferred context records a command list. Bindings are snapshotted at the next draw after any change, so a list
// carries the full state it needs (D3D11 command lists never inherit the immediate context's state).
class DeferredContext final : public ContextBase {
public:
    explicit DeferredContext(Device* device) : ContextBase(device) { m_list = new CommandList(device); }
    ~DeferredContext() override { m_list->Release(); }
    D3D11_DEVICE_CONTEXT_TYPE GetType() override { return D3D11_DEVICE_CONTEXT_DEFERRED; }

    ULONG AddRef() override { return (ULONG)++m_refs; }
    ULONG Release() override
    {
        const long r = --m_refs;
        if (r == 0)
            delete this;
        return (ULONG)r;
    }

    void Draw(UINT vertexCount, UINT startVertexLocation) override
    {
        Command& c = push(Command::Draw, true);
        c.a = vertexCount;
        c.b = startVertexLocation;
    }
    void DrawIndexed(UINT indexCount, UINT startIndexLocation, INT baseVertexLocation) override
    {
        Command& c = push(Command::DrawIndexed, true);
        c.a = indexCount;
        c.b = startIndexLocation;
        c.c = baseVertexLocation;
    }
    HRESULT Map(ID3D11Resource* resource, UINT subresource, D3D11_MAP mapType, UINT mapFlags,
                D3D11_MAPPED_SUBRESOURCE* mapped) override;
    void Unmap(ID3D11Resource* resource, UINT subresource) override;
    void CopyResource(ID3D11Resource* dst, ID3D11Resource* src) override
    {
        Command& c = push(Command::Copy, false);
        c.dst.reset(dst);
        c.src.reset(src);
    }
    void UpdateSubresource(ID3D11Resource* dst, UINT dstSubresource, const D3D11_BOX* dstBox, const void* srcData,
                           UINT srcRowPitch, UINT srcDepthPitch) override;
    void ClearRenderTargetView(ID3D11RenderTargetView* view, const FLOAT color[4]) override
    {
        Command& c = push(Command::ClearRTV, false);
        c.rtv.reset(static_cast<RenderTargetView*>(view));
        std::memcpy(c.f, color, sizeof(c.f));
    }
    void ClearDepthStencilView(ID3D11DepthStencilView* view, UINT clearFlags, FLOAT depth, UINT8 stencil) override
    {
        Command& c = push(Command::ClearDSV, false);
        c.dsv.reset(static_cast<DepthStencilView*>(view));
        c.a = clearFlags;
        c.f[0] = depth;
        c.stencil = stencil;
    }
    void Flush() override {}
    void ExecuteCommandList(ID3D11CommandList* commandList, BOOL restoreContextState) override
    {
        Command& c = push(Command::Execute, false);
        c.list.reset(commandList);
        c.restore = restoreContextState != 0;
        if (!restoreContextState)
            m_s = Bindings();
        m_dirty = true;     // the executing context's state changes underneath this list
    }
    HRESULT FinishCommandList(BOOL restoreDeferredContextState, ID3D11CommandList** commandList) override
    {
        if (commandList == nullptr)
            return E_INVALIDARG;
        *commandList = m_list;          // reference handed to the caller
        m_list = new CommandList(m_device);
        m_maps.clear();
        if (!restoreDeferredContextState)
            m_s = Bindings();
        m_dirty = true;                 // the next list starts with a snapshot of the carried (or cleared) state
        return S_OK;
    }

private:
    void changed() override { m_dirty = true; }
    Command& push(Command::Kind kind, bool needsBindings)
    {
        if (needsBindings && m_dirty) {
            Command s;
            s.kind = Command::SetBindings;
            s.bindings = std::allocate_shared<Bindings>(SysAlloc<Bindings>(), m_s);
            m_list->commands.push_back(std::move(s));
            m_dirty = false;
        }
        m_list->commands.emplace_back();
        Command& c = m_list->commands.back();
        c.kind = kind;
        return c;
    }

    struct PendingMap {
        ID3D11Resource* resource;
        UINT subresource;
        Bytes data;
    };

    std::atomic<long> m_refs{1};
    CommandList* m_list;
    bool m_dirty = true;
    SysVector<PendingMap> m_maps;     // DISCARD maps between Map and Unmap
};

Context::~Context()
{
    // Recorded frames hold resources: release them while the device is whole.
    m_cur = InterpFrame();
    m_prev = InterpFrame();
    m_saved.reset();
    m_newStrips.clear();
    submit(true);
    if (m_upload != nullptr)
        SDL_ReleaseGPUTransferBuffer(m_device->gpu, m_upload);
}

SDL_GPUCommandBuffer* Context::cmd()
{
    if (m_cmd == nullptr) {
        m_cmd = SDL_AcquireGPUCommandBuffer(m_device->gpu);
        if (m_cmd == nullptr)
            setError("SDL_AcquireGPUCommandBuffer: %s", SDL_GetError());
        for (auto& stage : m_pushed)
            for (auto& slot : stage)
                slot.clear();
    }
    return m_cmd;
}

void Context::endPass()
{
    if (m_pass != nullptr) {
        SDL_EndGPURenderPass(m_pass);
        m_pass = nullptr;
        for (UINT i = 0; i < m_passNumRtv; i++)
            if (m_passRtv[i] && m_passRtv[i]->texture->multisampled())
                m_passRtv[i]->texture->resolveDirty = true;
    }
    // No pass, no targets: drop the references (DXGI's ResizeBuffers requires the back buffer unreferenced).
    for (auto& r : m_passRtv)
        r.reset();
    m_passDsv.reset();
    m_passNumRtv = 0;
}

// Brings a multisampled texture's single-sampled copy up to date: an empty pass that loads the samples and resolves.
void Context::resolveTexture(Texture2D* t)
{
    flushUploads();
    endPass();
    SDL_GPUColorTargetInfo c{};
    c.texture = t->gpu;
    c.load_op = SDL_GPU_LOADOP_LOAD;
    c.store_op = SDL_GPU_STOREOP_RESOLVE_AND_STORE;
    c.resolve_texture = t->resolved;
    SDL_GPURenderPass* pass = SDL_BeginGPURenderPass(cmd(), &c, 1, nullptr);
    if (pass != nullptr)
        SDL_EndGPURenderPass(pass);
    else
        setError("resolve pass: %s", SDL_GetError());
    t->resolveDirty = false;
}

// The graphics device is gone (a driver or GPU reset), nothing can be drawn any more. Going on would record frame after
// frame that SDL can neither submit nor free: gigabytes within seconds, until the whole system stands still.
void graphicsLost(const char* error)
{
    std::fprintf(stderr, "OpenKami: the graphics device stopped working (%s), the game ends\n", error);
    char text[768];
    std::snprintf(text, sizeof(text),
                  "The graphics driver has stopped working and OpenKami has to close. Please restart the game.\n\n%s", error);
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "OpenKami", text, nullptr);
#if defined(OPENKAMI_MSABI_ELF)
    _exit(1);
#else
    std::_Exit(1);
#endif
}

void Context::checkSubmit(bool ok)
{
    if (ok) {
        m_failedSubmits = 0;
        return;
    }
    char error[512];
    std::snprintf(error, sizeof(error), "%s", SDL_GetError());
    setError("submit: %s", error);
    // Every failed submission keeps its command buffer and memory in SDL.
    if (std::strstr(error, "DEVICE_LOST") != nullptr || ++m_failedSubmits >= 10)
        graphicsLost(error);
}

void Context::submit(bool wait)
{
    endPass();
    makeStripLists();
    m_submits++;
    flushUploads();
    if (m_cmd == nullptr) {
        if (wait)
            SDL_WaitForGPUIdle(m_device->gpu);
        return;
    }
    if (wait) {
        SDL_GPUFence* fence = SDL_SubmitGPUCommandBufferAndAcquireFence(m_cmd);
        checkSubmit(fence != nullptr);
        if (fence != nullptr) {
            SDL_WaitForGPUFences(m_device->gpu, true, &fence, 1);
            SDL_ReleaseGPUFence(m_device->gpu, fence);
        }
    } else {
        checkSubmit(SDL_SubmitGPUCommandBuffer(m_cmd));
    }
    m_cmd = nullptr;
}

void Context::queueTextureUpload(Texture2D* t, UINT sub, const D3D11_BOX* box, const void* data, UINT rowPitch)
{
    const UINT mip = t->mipOf(sub);
    TextureUpload u;
    u.texture.reset(t);
    u.mip = mip;
    u.layer = t->layerOf(sub);
    u.x = box ? box->left : 0;
    u.y = box ? box->top : 0;
    u.w = box ? box->right - box->left : t->width(mip);
    u.h = box ? box->bottom - box->top : t->height(mip);
    const UINT dim = t->fmt.blockDim;
    const UINT blocksWide = (u.w + dim - 1) / dim;
    const UINT blockRows = (u.h + dim - 1) / dim;
    const UINT rowBytes = blocksWide * t->fmt.blockBytes;
    u.pixelsPerRow = blocksWide * dim;
    u.rows = blockRows * dim;
    u.data.resize((size_t)rowBytes * blockRows);
    for (UINT r = 0; r < blockRows; r++)
        std::memcpy(u.data.data() + (size_t)r * rowBytes, (const uint8_t*)data + (size_t)r * rowPitch, rowBytes);
    std::lock_guard<std::mutex> guard(m_queueLock);
    m_textureUploads.push_back(std::move(u));
}

// SDL_UploadToGPUTexture wants a texture's data at a multiple of its block size in the transfer buffer. 16 bytes is the
// largest one (BC7, R32G32B32A32) and a multiple of all others. The buffer ranges before the textures are only 4-byte
// aligned: without this, a driver that relies on the rule reads the blocks from the wrong place and shows noise.
static size_t alignTextureUpload(size_t offset)
{
    return (offset + 15) & ~(size_t)15;
}

void Context::flushUploads()
{
    // Take the queues over (other threads may add to them meanwhile; their entries go into the next flush).
    SysVector<Ref<Buffer>> dirtyBuffers;
    SysVector<TextureUpload> textureUploads;
    {
        std::lock_guard<std::mutex> guard(m_queueLock);
        if (m_dirtyBuffers.empty() && m_textureUploads.empty())
            return;
        dirtyBuffers.swap(m_dirtyBuffers);
        textureUploads.swap(m_textureUploads);
        for (const Ref<Buffer>& b : dirtyBuffers)
            b->queued = false;
    }
    // Changed byte range of each dirty buffer (shadow vs what the GPU holds), 4-byte aligned.
    struct Range {
        Buffer* buffer;
        uint32_t lo, hi;
    };
    SysVector<Range> ranges;
    size_t total = 0;
    for (const Ref<Buffer>& b : dirtyBuffers) {
        const size_t n = b->shadow.size();
        size_t lo = 0, hi = n;
        if (!b->uploadAll) {
            while (lo < n && b->shadow[lo] == b->mirror[lo])
                lo++;
            while (hi > lo && b->shadow[hi - 1] == b->mirror[hi - 1])
                hi--;
        }
        b->uploadAll = false;
        if (lo >= hi)
            continue;
        lo &= ~(size_t)3;
        hi = std::min(n, (hi + 3) & ~(size_t)3);
        ranges.push_back({b.get(), (uint32_t)lo, (uint32_t)hi});
        total += hi - lo;
    }
    for (const TextureUpload& u : textureUploads)
        total = alignTextureUpload(total) + u.data.size();
    if (total == 0)
        return;
    // On failure the uploads go back to the front of the queues, for the next flush.
    auto requeue = [&] {
        std::lock_guard<std::mutex> guard(m_queueLock);
        for (auto& newer : m_textureUploads)
            textureUploads.push_back(std::move(newer));
        m_textureUploads.swap(textureUploads);
        for (const Range& r : ranges) {
            r.buffer->uploadAll = true;
            if (!r.buffer->queued) {
                r.buffer->queued = true;
                m_dirtyBuffers.push_back(r.buffer);
            }
        }
    };
    endPass();
    const bool pooled = total <= kUploadPoolMax;
    if (pooled && total > m_uploadSize) {
        if (m_upload != nullptr)
            SDL_ReleaseGPUTransferBuffer(m_device->gpu, m_upload);
        size_t size = (size_t)64 << 10;
        while (size < total)
            size *= 2;
        SDL_GPUTransferBufferCreateInfo tbi{};
        tbi.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD;
        tbi.size = (Uint32)size;
        m_upload = SDL_CreateGPUTransferBuffer(m_device->gpu, &tbi);
        m_uploadSize = m_upload != nullptr ? size : 0;
    }
    SDL_GPUTransferBuffer* tb = pooled ? m_upload : nullptr;
    if (!pooled) {
        SDL_GPUTransferBufferCreateInfo tbi{};
        tbi.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD;
        tbi.size = (Uint32)total;
        tb = SDL_CreateGPUTransferBuffer(m_device->gpu, &tbi);
    }
    if (tb == nullptr) {
        setError("SDL_CreateGPUTransferBuffer(%zu): %s", total, SDL_GetError());
        requeue();
        return;
    }
    uint8_t* mapped = (uint8_t*)SDL_MapGPUTransferBuffer(m_device->gpu, tb, pooled);
    if (mapped == nullptr) {
        setError("SDL_MapGPUTransferBuffer(%zu): %s", total, SDL_GetError());
        if (!pooled)
            SDL_ReleaseGPUTransferBuffer(m_device->gpu, tb);
        requeue();
        return;
    }
    size_t offset = 0;
    for (const Range& r : ranges) {
        std::memcpy(mapped + offset, r.buffer->shadow.data() + r.lo, r.hi - r.lo);
        offset += r.hi - r.lo;
    }
    for (const TextureUpload& u : textureUploads) {
        offset = alignTextureUpload(offset);
        std::memcpy(mapped + offset, u.data.data(), u.data.size());
        offset += u.data.size();
    }
    SDL_UnmapGPUTransferBuffer(m_device->gpu, tb);

    SDL_GPUCommandBuffer* commands = cmd();
    SDL_GPUCopyPass* copy = commands != nullptr ? SDL_BeginGPUCopyPass(commands) : nullptr;
    if (copy == nullptr) {
        setError("upload copy pass: %s", SDL_GetError());
        if (!pooled)
            SDL_ReleaseGPUTransferBuffer(m_device->gpu, tb);
        requeue();
        return;
    }
    offset = 0;
    for (const Range& r : ranges) {
        SDL_GPUTransferBufferLocation src{tb, (Uint32)offset};
        SDL_GPUBufferRegion dst{r.buffer->gpu, r.lo, r.hi - r.lo};
        SDL_UploadToGPUBuffer(copy, &src, &dst, false);
        std::memcpy(r.buffer->mirror.data() + r.lo, r.buffer->shadow.data() + r.lo, r.hi - r.lo);
        offset += r.hi - r.lo;
    }
    for (const TextureUpload& u : textureUploads) {
        offset = alignTextureUpload(offset);
        SDL_GPUTextureTransferInfo src{tb, (Uint32)offset, u.pixelsPerRow, u.rows};
        SDL_GPUTextureRegion dst{};
        dst.texture = u.texture->gpu;
        dst.mip_level = u.mip;
        dst.layer = u.layer;
        dst.x = u.x;
        dst.y = u.y;
        dst.w = u.w;
        dst.h = u.h;
        dst.d = 1;
        SDL_UploadToGPUTexture(copy, &src, &dst, false);
        offset += u.data.size();
    }
    SDL_EndGPUCopyPass(copy);
    if (!pooled)
        SDL_ReleaseGPUTransferBuffer(m_device->gpu, tb);
}

bool Context::beginPass()
{
    if (m_pass != nullptr && passTargetsCurrent())
        return true;
    endPass();
    SDL_GPUColorTargetInfo colors[8];
    UINT n = 0;
    for (UINT i = 0; i < m_s.numRtv; i++) {
        if (!m_s.rtv[i]) {
            setError("render target slot %u is empty below slot %u (unsupported)", i, m_s.numRtv - 1);
            return false;
        }
        SDL_GPUColorTargetInfo& c = colors[n++];
        std::memset(&c, 0, sizeof(c));
        c.texture = m_s.rtv[i]->texture->gpu;
        c.mip_level = m_s.rtv[i]->mip;
        c.load_op = SDL_GPU_LOADOP_LOAD;
        c.store_op = SDL_GPU_STOREOP_STORE;
    }
    SDL_GPUDepthStencilTargetInfo depth{};
    if (m_s.dsv) {
        depth.texture = m_s.dsv->texture->gpu;
        depth.load_op = SDL_GPU_LOADOP_LOAD;
        depth.store_op = SDL_GPU_STOREOP_STORE;
        const bool stencil = m_s.dsv->texture->fmt.stencil;
        depth.stencil_load_op = stencil ? SDL_GPU_LOADOP_LOAD : SDL_GPU_LOADOP_DONT_CARE;
        depth.stencil_store_op = stencil ? SDL_GPU_STOREOP_STORE : SDL_GPU_STOREOP_DONT_CARE;
        depth.mip_level = (Uint8)m_s.dsv->mip;
    }
    if (n == 0 && !m_s.dsv) {
        setError("draw without render targets");
        return false;
    }
    m_pass = SDL_BeginGPURenderPass(cmd(), colors, n, m_s.dsv ? &depth : nullptr);
    if (m_pass == nullptr) {
        setError("SDL_BeginGPURenderPass: %s", SDL_GetError());
        return false;
    }
    const Texture2D* first = n > 0 ? m_s.rtv[0]->texture.get() : m_s.dsv->texture.get();
    const UINT mip = n > 0 ? m_s.rtv[0]->mip : m_s.dsv->mip;
    m_passWidth = first->width(mip);
    m_passHeight = first->height(mip);
    m_passNumRtv = m_s.numRtv;
    for (UINT i = 0; i < 8; i++)
        m_passRtv[i] = m_s.rtv[i];
    m_passDsv = m_s.dsv;
    return true;
}

void Context::pushUniforms(Stage stage, const PortShader* port, const Ref<Buffer>* cbs)
{
    const UniformPacking* packing = port->packing;
    const int s = stage == Stage::Vertex ? 0 : 1;
    Bytes block;
    for (int slot = 0; slot < packing->count && slot < 4; slot++) {
        const UniformBlock& b = packing->blocks[slot];
        block.assign(b.size, 0);
        for (int i = 0; i < b.count; i++) {
            const UniformCopy& c = b.copies[i];
            const Buffer* buffer = cbs[c.cb].get();
            if (buffer == nullptr || buffer->shadow.size() <= c.src)
                continue;
            const size_t n = std::min<size_t>(c.size, buffer->shadow.size() - c.src);
            std::memcpy(block.data() + c.dst, buffer->shadow.data() + c.src, n);
        }
        if (block == m_pushed[s][slot])
            continue;
        if (stage == Stage::Vertex)
            SDL_PushGPUVertexUniformData(cmd(), (Uint32)slot, block.data(), b.size);
        else
            SDL_PushGPUFragmentUniformData(cmd(), (Uint32)slot, block.data(), b.size);
        m_pushed[s][slot] = block;
    }
}

bool Context::prepareDraw(SDL_GPUPrimitiveType* primitive, bool asList)
{
    if (!m_s.vs || !m_s.layout) {
        setError("draw without a vertex shader or input layout");
        return false;
    }
    if (!primitiveType(m_s.topology, primitive)) {
        setError("unsupported primitive topology %d", (int)m_s.topology);
        return false;
    }
    if (asList)
        *primitive = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST;
    if (m_s.ps && m_s.ps->kind == PortKind::MSDepthResolve) {
        setError("draw refused: %s reads multisampled depth, which SDL_GPU cannot sample or resolve", m_s.ps->port->entry);
        return false;
    }
    {
        const PortShader* ps = m_s.ps ? m_s.ps->port : nullPixelShader();
        for (uint32_t i = 0; i < ps->samplers && i < 16; i++) {
            Texture2D* t = m_s.psSRV[i] ? m_s.psSRV[i]->texture.get() : nullptr;
            if (t != nullptr && t->resolved != nullptr && t->resolveDirty)
                resolveTexture(t);
        }
    }
    // GS_Default has no SDL_GPU stage: it selects the VS port's *_GS variant (culling folded into the VS).
    const PortShader* vsPort = m_s.vs->port;
    if (m_s.gs) {
        if (m_s.gs->kind == PortKind::GSDefault && vsPort->gsVariant != nullptr)
            vsPort = findPort(vsPort->gsVariant);
        else
            setError("geometry shader ignored for %s (no *_GS variant)", vsPort->entry);
    }
    flushUploads();
    if (!beginPass())
        return false;

    PipelineKey key;
    std::memset(&key, 0, sizeof(key));
    key.vs = (uint64_t)(uintptr_t)vsPort;    // the pipeline is built from the ports, not the shader objects
    key.ps = m_s.ps ? (uint64_t)(uintptr_t)m_s.ps->port : 0;
    key.layout = m_s.layout->keyId;
    key.blend = m_s.blend ? m_s.blend->keyId : 0;
    key.depth = m_s.depth ? m_s.depth->keyId : 0;
    key.raster = m_s.raster ? m_s.raster->keyId : 0;
    for (int s = 0; s < 32; s++)
        if (m_s.layout->slotMask & (1u << s))
            key.strides[s] = m_s.vbStride[s];
    key.primitive = (uint32_t)*primitive;
    key.numColor = m_s.numRtv;
    for (UINT i = 0; i < m_s.numRtv; i++)
        key.colorFormats[i] = (uint32_t)m_s.rtv[i]->texture->fmt.sdl;
    key.hasDepth = m_s.dsv ? 1 : 0;
    key.depthFormat = m_s.dsv ? (uint32_t)m_s.dsv->texture->fmt.sdl : 0;
    const Texture2D* target = m_s.numRtv > 0 ? m_s.rtv[0]->texture.get() : m_s.dsv->texture.get();
    key.samples = target->desc.SampleDesc.Count;

    SDL_GPUGraphicsPipeline* pipeline = m_device->pipelineFor(key, m_s.vs.get(), vsPort, m_s.ps.get(), m_s.layout.get(),
                                                              m_s.blend.get(), m_s.depth.get(), m_s.raster.get());
    if (pipeline == nullptr)
        return false;
    SDL_BindGPUGraphicsPipeline(m_pass, pipeline);

    for (int s = 0; s < 32; s++) {
        if (!(m_s.layout->slotMask & (1u << s)))
            continue;
        if (!m_s.vb[s] || m_s.vb[s]->gpu == nullptr) {
            setError("vertex buffer slot %d is not bound", s);
            return false;
        }
        SDL_GPUBufferBinding b{m_s.vb[s]->gpu, m_s.vbOffset[s]};
        SDL_BindGPUVertexBuffers(m_pass, (Uint32)s, &b, 1);
    }

    const PortShader* psPort = m_s.ps ? m_s.ps->port : nullPixelShader();
    if (psPort->samplers > 0) {
        SDL_GPUTextureSamplerBinding bindings[16];
        for (uint32_t i = 0; i < psPort->samplers; i++) {
            const Texture2D* t = m_s.psSRV[i] ? m_s.psSRV[i]->texture.get() : nullptr;
            bindings[i].texture = t == nullptr          ? m_device->dummyTexture
                                  : !t->multisampled() ? t->gpu
                                  : t->resolved != nullptr ? t->resolved
                                                           : m_device->dummyTexture;   // multisampled depth: unreadable
            bindings[i].sampler = m_s.psSampler[i] ? m_s.psSampler[i]->sampler : m_device->dummySampler;
        }
        SDL_BindGPUFragmentSamplers(m_pass, 0, bindings, psPort->samplers);
    }
    pushUniforms(Stage::Vertex, vsPort, m_s.vsCB);
    pushUniforms(Stage::Pixel, psPort, m_s.psCB);

    SDL_GPUViewport vp;
    if (m_s.numViewports > 0)
        vp = {m_s.viewport.TopLeftX, m_s.viewport.TopLeftY, m_s.viewport.Width, m_s.viewport.Height, m_s.viewport.MinDepth,
              m_s.viewport.MaxDepth};
    else
        vp = {0.0f, 0.0f, (float)m_passWidth, (float)m_passHeight, 0.0f, 1.0f};
    SDL_SetGPUViewport(m_pass, &vp);

    SDL_Rect scissor{0, 0, (int)m_passWidth, (int)m_passHeight};
    if (m_s.raster && m_s.raster->desc.ScissorEnable) {
        const LONG l = std::max<LONG>(m_s.numScissors ? m_s.scissor.left : 0, 0);
        const LONG t = std::max<LONG>(m_s.numScissors ? m_s.scissor.top : 0, 0);
        const LONG r = std::min<LONG>(m_s.numScissors ? m_s.scissor.right : 0, (LONG)m_passWidth);
        const LONG b = std::min<LONG>(m_s.numScissors ? m_s.scissor.bottom : 0, (LONG)m_passHeight);
        if (r <= l || b <= t)
            return false;   // empty scissor: D3D11 draws nothing
        scissor = {(int)l, (int)t, (int)(r - l), (int)(b - t)};
    }
    SDL_SetGPUScissor(m_pass, &scissor);
    SDL_SetGPUBlendConstants(m_pass, SDL_FColor{m_s.blendFactor[0], m_s.blendFactor[1], m_s.blendFactor[2], m_s.blendFactor[3]});
    SDL_SetGPUStencilReference(m_pass, (Uint8)m_s.stencilRef);
    return true;
}

void Context::Draw(UINT vertexCount, UINT startVertexLocation)
{
    if (recordingTopLevel()) {
        Command& c = recordOp(Command::Draw);
        c.a = vertexCount;
        c.b = startVertexLocation;
    }
    if (m_record || m_replaying)
        interpDraw(vertexCount, startVertexLocation, 0);
    SDL_GPUPrimitiveType primitive;
    if (vertexCount == 0 || !prepareDraw(&primitive))
        return;
    SDL_DrawGPUPrimitives(m_pass, vertexCount, 1, startVertexLocation, 0);
}

// The game draws many short triangle strips in one call, separated by cut indices. SDL_GPU has no cuts, and one draw per
// strip means thousands of draws in a frame. So a call that comes again after a submit with unchanged indices gets a list
// of the same triangles in the same order, kept with the index buffer. Returns nullptr when the strips are to be drawn one
// by one (new, just changed, no cut).
Buffer::StripList* Context::stripList(UINT indexCount, UINT startIndexLocation)
{
    if (m_s.topology != D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP)
        return nullptr;
    Buffer* const ib = m_s.ib.get();
    const uint32_t stride = m_s.ibFormat == DXGI_FORMAT_R32_UINT ? 4 : 2;
    if ((size_t)m_s.ibOffset + ((size_t)startIndexLocation + indexCount) * stride > ib->shadow.size())
        return nullptr;
    const uint32_t version = ib->version.load(std::memory_order_acquire);
    Buffer::StripList* entry = nullptr;
    for (Buffer::StripList& e : ib->strips) {
        if (e.start == startIndexLocation && e.length == indexCount && e.offset == m_s.ibOffset && e.stride == stride) {
            entry = &e;
            break;
        }
    }
    if (entry == nullptr || entry->version != version) {
        if (entry == nullptr) {
            if (ib->strips.size() >= 256)
                ib->strips.clear();     // filled anew all the time, each time with other calls
            ib->strips.push_back(Buffer::StripList());
            entry = &ib->strips.back();
        }
        entry->offset = m_s.ibOffset;
        entry->start = startIndexLocation;
        entry->length = indexCount;
        entry->stride = stride;
        entry->version = version;
        entry->firstSubmit = m_submits;
        entry->wanted = entry->done = false;
        entry->count = 0;
        entry->list.reset();
        return nullptr;
    }
    if (entry->list)
        return entry;
    if (!entry->done && !entry->wanted && entry->firstSubmit != m_submits) {
        entry->wanted = true;
        m_newStrips.push_back(Ref<Buffer>(ib));
    }
    return nullptr;
}

// Makes the wanted lists. All together at a submit: an upload in the middle of a frame interrupts the render pass, which
// costs far more than the list.
void Context::makeStripLists()
{
    for (const Ref<Buffer>& ib : m_newStrips) {
        for (Buffer::StripList& e : ib->strips) {
            if (!e.wanted)
                continue;
            e.wanted = false;
            if (!ib->mappedWrite && e.version == ib->version.load(std::memory_order_acquire))
                makeStripList(ib.get(), e);
        }
    }
    m_newStrips.clear();
}

void Context::makeStripList(Buffer* ib, Buffer::StripList& entry)
{
    entry.done = true;
    const size_t stride = entry.stride;
    const uint32_t cut = stride == 4 ? 0xffffffffu : 0xffffu;
    const uint8_t* const data = ib->shadow.data() + entry.offset + (size_t)entry.start * stride;
    auto indexAt = [&](size_t i) {
        uint32_t v = 0;
        std::memcpy(&v, data + i * stride, stride);
        return v;
    };
    Bytes list;
    list.reserve((size_t)entry.length * 3 * stride);
    auto add = [&](uint32_t v) {
        const size_t end = list.size();
        list.resize(end + stride);
        std::memcpy(list.data() + end, &v, stride);
    };
    bool cuts = false;
    size_t segment = 0;
    for (size_t i = 0; i < entry.length; i++) {
        const uint32_t c = indexAt(i);
        if (c == cut) {
            cuts = true;
            segment = i + 1;
            continue;
        }
        if (i < segment + 2)
            continue;
        const uint32_t a = indexAt(i - 2), b = indexAt(i - 1);
        if (a == b || b == c || a == c)
            continue;   // no area
        // Every second triangle of a strip is turned round. Its corners must come in just this order: the GPU rounds depth and
        // colours by the order, and with the other two turns Intel drew surfaces that touch a little differently than as strips.
        const bool odd = ((i - segment) & 1) != 0;
        add(odd ? b : a);
        add(odd ? a : b);
        add(c);
    }
    if (!cuts)
        return;
    entry.count = (uint32_t)(list.size() / stride);
    if (list.empty())
        list.resize(stride);
    D3D11_BUFFER_DESC desc{};
    desc.ByteWidth = (UINT)list.size();
    desc.Usage = D3D11_USAGE_IMMUTABLE;
    desc.BindFlags = D3D11_BIND_INDEX_BUFFER;
    D3D11_SUBRESOURCE_DATA init{};
    init.pSysMem = list.data();
    ID3D11Buffer* made = nullptr;
    if (FAILED(m_device->CreateBuffer(&desc, &init, &made)))
        return;
    entry.list = Ref<Buffer>(static_cast<Buffer*>(made));
    made->Release();
}

void Context::DrawIndexed(UINT indexCount, UINT startIndexLocation, INT baseVertexLocation)
{
    if (recordingTopLevel()) {
        Command& c = recordOp(Command::DrawIndexed);
        c.a = indexCount;
        c.b = startIndexLocation;
        c.c = baseVertexLocation;
    }
    if (m_record || m_replaying)
        interpDraw(indexCount, startIndexLocation, baseVertexLocation);
    SDL_GPUPrimitiveType primitive;
    if (indexCount == 0 || !m_s.ib || m_s.ib->gpu == nullptr) {
        if (indexCount != 0)
            setError("DrawIndexed without an index buffer");
        return;
    }
    const bool wide = m_s.ibFormat == DXGI_FORMAT_R32_UINT;
    if (Buffer::StripList* strips = stripList(indexCount, startIndexLocation)) {
        const Ref<Buffer> list = strips->list;
        const uint32_t count = strips->count;
        if (count == 0 || !prepareDraw(&primitive, true))
            return;
        SDL_GPUBufferBinding ib{list->gpu, 0};
        SDL_BindGPUIndexBuffer(m_pass, &ib, wide ? SDL_GPU_INDEXELEMENTSIZE_32BIT : SDL_GPU_INDEXELEMENTSIZE_16BIT);
        SDL_DrawGPUIndexedPrimitives(m_pass, count, 1, 0, baseVertexLocation, 0);
        return;
    }
    if (!prepareDraw(&primitive))
        return;
    SDL_GPUBufferBinding ib{m_s.ib->gpu, m_s.ibOffset};
    SDL_BindGPUIndexBuffer(m_pass, &ib, wide ? SDL_GPU_INDEXELEMENTSIZE_32BIT : SDL_GPU_INDEXELEMENTSIZE_16BIT);
    const bool strip =
        primitive == SDL_GPU_PRIMITIVETYPE_TRIANGLESTRIP || primitive == SDL_GPU_PRIMITIVETYPE_LINESTRIP;
    if (!strip) {
        SDL_DrawGPUIndexedPrimitives(m_pass, indexCount, 1, startIndexLocation, baseVertexLocation, 0);
        return;
    }
    // D3D11 always restarts strips at the all-ones index; SDL_GPU pipelines have primitive restart disabled. Split the
    // draw at each cut index (read from the buffer's CPU copy), which also restarts the strip's winding parity.
    const uint32_t cut = wide ? 0xffffffffu : 0xffffu;
    const uint32_t stride = wide ? 4 : 2;
    const Bytes& data = m_s.ib->shadow;
    auto indexAt = [&](uint64_t i) -> uint32_t {
        const size_t at = (size_t)m_s.ibOffset + (size_t)i * stride;
        if (at + stride > data.size())
            return cut;
        if (wide) {
            uint32_t v;
            std::memcpy(&v, data.data() + at, 4);
            return v;
        }
        uint16_t v;
        std::memcpy(&v, data.data() + at, 2);
        return v;
    };
    uint64_t segment = startIndexLocation;  // 64 bits: start + count may pass the 32-bit range
    const uint64_t end = (uint64_t)startIndexLocation + indexCount;
    for (uint64_t i = startIndexLocation; i <= end; i++) {
        if (i == end || indexAt(i) == cut) {
            if (i > segment)
                SDL_DrawGPUIndexedPrimitives(m_pass, (Uint32)(i - segment), 1, (Uint32)segment, baseVertexLocation, 0);
            segment = i + 1;
        }
    }
}

void Context::resolveDownload(Texture2D* t)
{
    if (t->download == nullptr)
        return;
    submit(true);
    const uint8_t* src = (const uint8_t*)SDL_MapGPUTransferBuffer(m_device->gpu, t->download, false);
    if (src != nullptr) {
        for (UINT sub = 0; sub < t->subresources(); sub++)
            std::memcpy(t->cpu[sub].data(), src + t->downloadOffsets[sub], t->cpu[sub].size());
        SDL_UnmapGPUTransferBuffer(m_device->gpu, t->download);
    } else {
        setError("SDL_MapGPUTransferBuffer: %s", SDL_GetError());
    }
    SDL_ReleaseGPUTransferBuffer(m_device->gpu, t->download);
    t->download = nullptr;
}

HRESULT Context::Map(ID3D11Resource* resource, UINT subresource, D3D11_MAP mapType, UINT,
                     D3D11_MAPPED_SUBRESOURCE* mapped)
{
    if (resource == nullptr || mapped == nullptr)
        return E_INVALIDARG;
    if (Buffer* b = asBuffer(resource)) {
        if (subresource != 0)
            return E_INVALIDARG;
        // Every buffer's content is CPU-originated (no stream output / UAV writes yet), so the shadow is current.
        b->mappedWrite = mapType != D3D11_MAP_READ;
        mapped->pData = b->shadow.data();
        mapped->RowPitch = mapped->DepthPitch = (UINT)b->shadow.size();
        return S_OK;
    }
    if (Texture2D* t = asTexture2D(resource)) {
        if (subresource >= t->subresources() || t->cpu.empty()) {
            setError("Map: texture is neither STAGING nor DYNAMIC");
            return E_INVALIDARG;
        }
        if (t->staging())
            resolveDownload(t);
        const UINT mip = t->mipOf(subresource);
        mapped->pData = t->cpu[subresource].data();
        mapped->RowPitch = t->rowBytes(mip);
        mapped->DepthPitch = t->subresourceBytes(mip);
        return S_OK;
    }
    return E_INVALIDARG;
}

void Context::Unmap(ID3D11Resource* resource, UINT subresource)
{
    if (Buffer* b = asBuffer(resource)) {
        if (b->mappedWrite)
            queueBuffer(b);
        b->mappedWrite = false;
        return;
    }
    if (Texture2D* t = asTexture2D(resource)) {
        if (!t->staging() && t->gpu != nullptr && subresource < t->subresources())
            queueTextureUpload(t, subresource, nullptr, t->cpu[subresource].data(), t->rowBytes(t->mipOf(subresource)));
    }
}

void Context::UpdateSubresource(ID3D11Resource* dst, UINT dstSubresource, const D3D11_BOX* box, const void* srcData,
                                UINT srcRowPitch, UINT)
{
    if (dst == nullptr || srcData == nullptr)
        return;
    if (Buffer* b = asBuffer(dst)) {
        const size_t lo = box ? box->left : 0;
        const size_t hi = box ? box->right : b->shadow.size();
        if (lo >= hi || hi > b->shadow.size())
            return;
        std::memcpy(b->shadow.data() + lo, srcData, hi - lo);
        queueBuffer(b);
        return;
    }
    if (Texture2D* t = asTexture2D(dst)) {
        if (dstSubresource >= t->subresources())
            return;
        if (!t->cpu.empty() && box == nullptr) {
            const UINT mip = t->mipOf(dstSubresource);
            for (UINT r = 0; r < t->rows(mip); r++)
                std::memcpy(t->cpu[dstSubresource].data() + (size_t)r * t->rowBytes(mip),
                            (const uint8_t*)srcData + (size_t)r * srcRowPitch, t->rowBytes(mip));
        }
        if (t->gpu != nullptr)
            queueTextureUpload(t, dstSubresource, box, srcData, srcRowPitch);
    }
}

void Context::CopyResource(ID3D11Resource* dstResource, ID3D11Resource* srcResource)
{
    if (dstResource == nullptr || srcResource == nullptr || dstResource == srcResource)
        return;
    if (recordingTopLevel()) {
        Command& c = recordOp(Command::Copy);
        c.dst.reset(dstResource);
        c.src.reset(srcResource);
    }
    Buffer* db = asBuffer(dstResource);
    Buffer* sb = asBuffer(srcResource);
    if (db != nullptr && sb != nullptr) {
        if (db->shadow.size() == sb->shadow.size()) {
            db->shadow = sb->shadow;
            queueBuffer(db);
        }
        return;
    }
    Texture2D* dt = asTexture2D(dstResource);
    Texture2D* st = asTexture2D(srcResource);
    if (dt == nullptr || st == nullptr || dt->subresources() != st->subresources() || dt->desc.Width != st->desc.Width ||
        dt->desc.Height != st->desc.Height) {
        setError("CopyResource: incompatible resources");
        return;
    }
    if (st->staging()) {
        resolveDownload(st);
        for (UINT sub = 0; sub < st->subresources(); sub++) {
            if (dt->staging())
                dt->cpu[sub] = st->cpu[sub];
            else
                queueTextureUpload(dt, sub, nullptr, st->cpu[sub].data(), st->rowBytes(st->mipOf(sub)));
        }
        return;
    }
    flushUploads();
    endPass();
    SDL_GPUCommandBuffer* commands = cmd();
    SDL_GPUCopyPass* copy = commands != nullptr ? SDL_BeginGPUCopyPass(commands) : nullptr;
    if (copy == nullptr) {
        setError("CopyResource: %s", SDL_GetError());
        return;
    }
    if (dt->staging()) {
        // GPU -> staging: download now, Map(READ) waits for it.
        if (dt->download != nullptr)
            SDL_ReleaseGPUTransferBuffer(m_device->gpu, dt->download);
        dt->downloadOffsets.resize(dt->subresources());
        size_t total = 0;
        for (UINT sub = 0; sub < dt->subresources(); sub++) {
            dt->downloadOffsets[sub] = (uint32_t)total;
            total += dt->cpu[sub].size();
        }
        SDL_GPUTransferBufferCreateInfo tbi{};
        tbi.usage = SDL_GPU_TRANSFERBUFFERUSAGE_DOWNLOAD;
        tbi.size = (Uint32)total;
        dt->download = SDL_CreateGPUTransferBuffer(m_device->gpu, &tbi);
        for (UINT sub = 0; sub < dt->subresources() && dt->download != nullptr; sub++) {
            const UINT mip = st->mipOf(sub);
            SDL_GPUTextureRegion src{};
            src.texture = st->gpu;
            src.mip_level = mip;
            src.layer = st->layerOf(sub);
            src.w = st->width(mip);
            src.h = st->height(mip);
            src.d = 1;
            const UINT dim = st->fmt.blockDim;
            SDL_GPUTextureTransferInfo dst{dt->download, dt->downloadOffsets[sub],
                                           (st->width(mip) + dim - 1) / dim * dim, (st->height(mip) + dim - 1) / dim * dim};
            SDL_DownloadFromGPUTexture(copy, &src, &dst);
        }
    } else {
        for (UINT sub = 0; sub < dt->subresources(); sub++) {
            const UINT mip = st->mipOf(sub);
            SDL_GPUTextureLocation src{st->gpu, mip, st->layerOf(sub), 0, 0, 0};
            SDL_GPUTextureLocation dst{dt->gpu, mip, dt->layerOf(sub), 0, 0, 0};
            SDL_CopyGPUTextureToTexture(copy, &src, &dst, st->width(mip), st->height(mip), 1, false);
        }
    }
    SDL_EndGPUCopyPass(copy);
}

void Context::ClearRenderTargetView(ID3D11RenderTargetView* view, const FLOAT color[4])
{
    RenderTargetView* v = static_cast<RenderTargetView*>(view);
    if (v == nullptr)
        return;
    if (recordingTopLevel()) {
        Command& c = recordOp(Command::ClearRTV);
        c.rtv.reset(v);
        std::memcpy(c.f, color, sizeof(c.f));
    }
    flushUploads();
    endPass();
    if (v->texture->multisampled())
        v->texture->resolveDirty = true;
    SDL_GPUColorTargetInfo c{};
    c.texture = v->texture->gpu;
    c.mip_level = v->mip;
    c.clear_color = SDL_FColor{color[0], color[1], color[2], color[3]};
    c.load_op = SDL_GPU_LOADOP_CLEAR;
    c.store_op = SDL_GPU_STOREOP_STORE;
    SDL_GPURenderPass* pass = SDL_BeginGPURenderPass(cmd(), &c, 1, nullptr);
    if (pass != nullptr)
        SDL_EndGPURenderPass(pass);
}

void Context::ClearDepthStencilView(ID3D11DepthStencilView* view, UINT clearFlags, FLOAT depth, UINT8 stencil)
{
    DepthStencilView* v = static_cast<DepthStencilView*>(view);
    if (v == nullptr)
        return;
    if (recordingTopLevel()) {
        Command& c = recordOp(Command::ClearDSV);
        c.dsv.reset(v);
        c.a = clearFlags;
        c.f[0] = depth;
        c.stencil = stencil;
    }
    flushUploads();
    endPass();
    const bool hasStencil = v->texture->fmt.stencil;
    SDL_GPUDepthStencilTargetInfo d{};
    d.texture = v->texture->gpu;
    d.mip_level = (Uint8)v->mip;
    d.clear_depth = depth;
    d.clear_stencil = stencil;
    d.load_op = (clearFlags & D3D11_CLEAR_DEPTH) ? SDL_GPU_LOADOP_CLEAR : SDL_GPU_LOADOP_LOAD;
    d.store_op = SDL_GPU_STOREOP_STORE;
    d.stencil_load_op = !hasStencil                         ? SDL_GPU_LOADOP_DONT_CARE
                        : (clearFlags & D3D11_CLEAR_STENCIL) ? SDL_GPU_LOADOP_CLEAR
                                                             : SDL_GPU_LOADOP_LOAD;
    d.stencil_store_op = hasStencil ? SDL_GPU_STOREOP_STORE : SDL_GPU_STOREOP_DONT_CARE;
    SDL_GPURenderPass* pass = SDL_BeginGPURenderPass(cmd(), nullptr, 0, &d);
    if (pass != nullptr)
        SDL_EndGPURenderPass(pass);
}

void ContextBase::GetDevice(ID3D11Device** out)
{
    m_device->AddRef();
    *out = m_device;
}

ULONG Context::AddRef()
{
    return m_device->AddRef();
}

ULONG Context::Release()
{
    return m_device->Release();
}

// D3D11 semantics: the immediate context's state is cleared before the list runs; afterwards it is restored
// (restoreContextState) or cleared. Data commands write the captured bytes now, so draws that follow in this list and
// everything after it see them.
void Context::ExecuteCommandList(ID3D11CommandList* commandList, BOOL restoreContextState)
{
    const CommandList* list = static_cast<const CommandList*>(commandList);
    if (list == nullptr)
        return;
    if (recordingTopLevel()) {
        Command& c = recordOp(Command::Execute);
        c.list.reset(commandList);
        c.restore = restoreContextState != 0;
    }
    Bindings saved;
    if (restoreContextState)
        saved = m_s;
    m_s = Bindings();
    m_execDepth++;
    run(list->commands);
    m_execDepth--;
    if (restoreContextState)
        m_s = saved;
    else
        m_s = Bindings();
}

void Context::run(const SysVector<Command>& commands)
{
    for (const Command& c : commands) {
        switch (c.kind) {
        case Command::SetBindings:
            m_s = *c.bindings;
            break;
        case Command::Draw:
            Draw(c.a, c.b);
            break;
        case Command::DrawIndexed:
            DrawIndexed(c.a, c.b, c.c);
            break;
        case Command::BufferData:
            std::memcpy(c.buffer->shadow.data() + c.a, c.data.data(), c.data.size());
            queueBuffer(c.buffer.get());
            break;
        case Command::TextureData:
            UpdateSubresource(c.texture.get(), c.a, c.hasBox ? &c.box : nullptr, c.data.data(), c.rowPitch, 0);
            break;
        case Command::Copy:
            CopyResource(c.dst.get(), c.src.get());
            break;
        case Command::ClearRTV:
            ClearRenderTargetView(c.rtv.get(), c.f);
            break;
        case Command::ClearDSV:
            ClearDepthStencilView(c.dsv.get(), c.a, c.f[0], c.stencil);
            break;
        case Command::Execute:
            ExecuteCommandList(c.list.get(), c.restore);
            break;
        }
    }
}

// ---- frame interpolation (F5) ---------------------------------------------------------------------------------------

Command& Context::recordOp(Command::Kind kind)
{
    // Immediate draws carry their bindings; lists bring their own.
    if (kind == Command::Draw || kind == Command::DrawIndexed) {
        Command s;
        s.kind = Command::SetBindings;
        s.bindings = std::allocate_shared<Bindings>(SysAlloc<Bindings>(), m_s);
        m_cur.ops.push_back(std::move(s));
    }
    m_cur.ops.emplace_back();
    Command& c = m_cur.ops.back();
    c.kind = kind;
    return c;
}

uint64_t Context::drawKey(UINT a, UINT b, INT c, SysMap<uint64_t, uint32_t>& occurrences) const
{
    uint64_t h = 1469598103934665603ull;
    auto mix = [&h](uint64_t v) { h = (h ^ v) * 1099511628211ull; h ^= h >> 29; };
    mix((uint64_t)(uintptr_t)m_s.vs.get());
    mix((uint64_t)(uintptr_t)m_s.ps.get());
    mix((uint64_t)(uintptr_t)m_s.layout.get());
    mix((uint64_t)(uintptr_t)m_s.vb[0].get());
    mix(m_s.vbOffset[0]);
    mix((uint64_t)(uintptr_t)m_s.ib.get());
    mix(m_s.ibOffset);
    mix(a);
    mix(b);
    mix((uint32_t)c);
    mix((uint64_t)(uintptr_t)m_s.psSRV[0].get());
    mix((uint64_t)(uintptr_t)m_s.rtv[0].get());
    mix(m_s.topology);
    const uint32_t n = occurrences[h]++;
    mix(n);
    return h;
}

namespace {

// Blends a constant buffer's floats from the previous frame (`from`) halfway towards this frame (`to`) into `out`.
// Only pairs of normal floats are blended (zeros, denormals, NaN/inf and integers stored as bits keep this frame's
// value). Returns false without writing when the two differ too much to be one motion (camera cut, a different object
// under the same key).
bool blendHalf(uint8_t* out, const Bytes& from, const Bytes& to)
{
    const size_t n = to.size() / 4;
    auto normal = [](uint32_t bits) {
        const uint32_t e = (bits >> 23) & 0xff;
        return e != 0 && e != 0xff;
    };
    double diff = 0.0, mag = 0.0;
    for (size_t i = 0; i < n; i++) {
        uint32_t ua, ub;
        std::memcpy(&ua, from.data() + i * 4, 4);
        std::memcpy(&ub, to.data() + i * 4, 4);
        if (!normal(ua) || !normal(ub))
            continue;
        float fa, fb;
        std::memcpy(&fa, &ua, 4);
        std::memcpy(&fb, &ub, 4);
        diff += std::fabs((double)fb - (double)fa);
        mag += std::fabs((double)fa) + std::fabs((double)fb);
    }
    if (diff > 0.25 * mag)
        return false;
    std::memcpy(out, to.data(), to.size());
    for (size_t i = 0; i < n; i++) {
        uint32_t ua, ub;
        std::memcpy(&ua, from.data() + i * 4, 4);
        std::memcpy(&ub, to.data() + i * 4, 4);
        if (!normal(ua) || !normal(ub))
            continue;
        float fa, fb;
        std::memcpy(&fa, &ua, 4);
        std::memcpy(&fb, &ub, 4);
        const float v = fa + (fb - fa) * 0.5f;
        std::memcpy(out + i * 4, &v, 4);
    }
    return true;
}

} // namespace

// Recording (m_record): snapshot the VS constants this draw sees and file it under its key. Replay: write this draw's
// constants, blended with the previous frame's draw of the same key where there is one.
void Context::interpDraw(UINT a, UINT b, INT c)
{
    if (!m_replaying) {
        std::array<uint32_t, 14> slots;
        slots.fill(kNoSnap);
        for (int s = 0; s < 14; s++) {
            const Buffer* buf = m_s.vsCB[s].get();
            if (buf == nullptr || (buf->desc.BindFlags & D3D11_BIND_CONSTANT_BUFFER) == 0)
                continue;
            auto last = m_cur.lastSnap.find(buf);
            if (last != m_cur.lastSnap.end() && m_cur.snaps[last->second] == buf->shadow) {
                slots[s] = last->second;
                continue;
            }
            slots[s] = (uint32_t)m_cur.snaps.size();
            m_cur.snaps.push_back(buf->shadow);
            m_cur.lastSnap[buf] = slots[s];
        }
        const uint64_t key = drawKey(a, b, c, m_cur.occurrences);
        m_cur.byKey.emplace(key, (uint32_t)m_cur.draws.size());
        m_cur.draws.push_back(slots);
        return;
    }
    const uint64_t key = drawKey(a, b, c, m_replayOccurrences);
    const uint32_t index = m_replayDraw++;
    if (index >= m_cur.draws.size())
        return;     // the replay diverged from the recording: leave the constants as they are
    const std::array<uint32_t, 14>& cur = m_cur.draws[index];
    auto prevIt = m_prev.byKey.find(key);
    const std::array<uint32_t, 14>* prev = prevIt != m_prev.byKey.end() ? &m_prev.draws[prevIt->second] : nullptr;
    for (int s = 0; s < 14; s++) {
        Buffer* buf = m_s.vsCB[s].get();
        if (cur[s] == kNoSnap || buf == nullptr)
            continue;
        const Bytes& to = m_cur.snaps[cur[s]];
        if (to.size() != buf->shadow.size())
            continue;
        if (m_replayRestore.find(buf) == m_replayRestore.end())
            m_replayRestore.emplace(buf, buf->shadow);
        const uint32_t p = prev != nullptr ? (*prev)[s] : kNoSnap;
        if (p == kNoSnap || m_prev.snaps[p].size() != to.size() || !blendHalf(buf->shadow.data(), m_prev.snaps[p], to))
            std::memcpy(buf->shadow.data(), to.data(), to.size());
    }
}

bool Context::interpolationReady() const
{
    return m_record && m_cur.replayable && !m_cur.ops.empty() && !m_prev.draws.empty() &&
           detail::frameLengthHint() == 2;
}

bool Context::presentInterpolated(SDL_Window* window, Texture2D* back, bool vsync)
{
    if (back == nullptr || back->desc.SampleDesc.Count > 1)
        return false;
    if (!m_saved || m_saved->desc.Width != back->desc.Width || m_saved->desc.Height != back->desc.Height ||
        m_saved->desc.Format != back->desc.Format) {
        D3D11_TEXTURE2D_DESC d = back->desc;
        d.BindFlags = D3D11_BIND_SHADER_RESOURCE | D3D11_BIND_RENDER_TARGET;
        d.CPUAccessFlags = 0;
        d.Usage = D3D11_USAGE_DEFAULT;
        d.MiscFlags = 0;
        ID3D11Texture2D* t = nullptr;
        if (m_device->CreateTexture2D(&d, nullptr, &t) != S_OK || t == nullptr)
            return false;
        m_saved.reset(static_cast<Texture2D*>(t));
        t->Release();
    }
    m_replaying = true;
    const Bindings kept = m_s;
    CopyResource(m_saved.get(), back);
    m_replayDraw = 0;
    m_replayOccurrences.clear();
    m_replayRestore.clear();
    m_s = Bindings();
    run(m_cur.ops);
    for (auto& r : m_replayRestore)
        r.first->shadow = std::move(r.second);
    m_replayRestore.clear();
    m_s = kept;
    const bool ok = present(window, back);
    const Uint64 shownAt = SDL_GetTicksNS();
    CopyResource(back, m_saved.get());
    m_replaying = false;
    // Without vsync the two presents would come back to back: hold the real frame for half a 30 Hz frame.
    if (ok && !vsync) {
        const Uint64 due = shownAt + 16666667ull;
        const Uint64 now = SDL_GetTicksNS();
        if (now < due)
            SDL_DelayPrecise(due - now);
    }
    return ok;
}

void Context::endFrame()
{
    m_prev = std::move(m_cur);
    m_prev.ops.clear();         // only the snapshots and keys are needed from now on
    m_prev.lastSnap.clear();
    m_cur = InterpFrame();
    static const bool enabled = [] {
        const char* e = SDL_getenv("GPU11_INTERP");
        return e != nullptr && std::strcmp(e, "1") == 0;    // opt-in since 2026-11-03: v1 is the honest 30 Hz
    }();
    m_record = enabled && detail::frameLengthHint() == 2;
    if (!m_record)
        m_prev = InterpFrame();
}

// Deferred contexts accept WRITE_DISCARD maps of DYNAMIC resources (D3D11.0 rules; the kernel sends every
// NO_OVERWRITE map to the immediate context). The returned memory belongs to the list being recorded.
HRESULT DeferredContext::Map(ID3D11Resource* resource, UINT subresource, D3D11_MAP mapType, UINT,
                             D3D11_MAPPED_SUBRESOURCE* mapped)
{
    if (resource == nullptr || mapped == nullptr || mapType != D3D11_MAP_WRITE_DISCARD) {
        setError("deferred Map: only WRITE_DISCARD is supported");
        return E_INVALIDARG;
    }
    size_t bytes = 0;
    UINT rowPitch = 0;
    if (Buffer* b = asBuffer(resource)) {
        if (b->desc.Usage != D3D11_USAGE_DYNAMIC || subresource != 0)
            return E_INVALIDARG;
        bytes = b->shadow.size();
        rowPitch = (UINT)bytes;
    } else if (Texture2D* t = asTexture2D(resource)) {
        if (t->desc.Usage != D3D11_USAGE_DYNAMIC || subresource >= t->subresources())
            return E_INVALIDARG;
        bytes = t->subresourceBytes(t->mipOf(subresource));
        rowPitch = t->rowBytes(t->mipOf(subresource));
    } else {
        return E_INVALIDARG;
    }
    for (PendingMap& m : m_maps) {
        if (m.resource == resource && m.subresource == subresource) {
            mapped->pData = m.data.data();
            mapped->RowPitch = rowPitch;
            mapped->DepthPitch = (UINT)bytes;
            return S_OK;
        }
    }
    m_maps.push_back({resource, subresource, Bytes(bytes, 0)});
    mapped->pData = m_maps.back().data.data();
    mapped->RowPitch = rowPitch;
    mapped->DepthPitch = (UINT)bytes;
    return S_OK;
}

void DeferredContext::Unmap(ID3D11Resource* resource, UINT subresource)
{
    for (size_t i = 0; i < m_maps.size(); i++) {
        PendingMap& m = m_maps[i];
        if (m.resource != resource || m.subresource != subresource)
            continue;
        if (Buffer* b = asBuffer(resource)) {
            Command& c = push(Command::BufferData, false);
            c.buffer.reset(b);
            c.a = 0;
            c.data = std::move(m.data);
        } else if (Texture2D* t = asTexture2D(resource)) {
            Command& c = push(Command::TextureData, false);
            c.texture.reset(t);
            c.a = subresource;
            c.rowPitch = t->rowBytes(t->mipOf(subresource));
            c.data = std::move(m.data);
        }
        m_maps.erase(m_maps.begin() + (ptrdiff_t)i);
        return;
    }
}

void DeferredContext::UpdateSubresource(ID3D11Resource* dst, UINT dstSubresource, const D3D11_BOX* box,
                                        const void* srcData, UINT srcRowPitch, UINT)
{
    if (dst == nullptr || srcData == nullptr)
        return;
    if (Buffer* b = asBuffer(dst)) {
        const size_t lo = box ? box->left : 0;
        const size_t hi = box ? box->right : b->shadow.size();
        if (lo >= hi || hi > b->shadow.size())
            return;
        Command& c = push(Command::BufferData, false);
        c.buffer.reset(b);
        c.a = (UINT)lo;
        c.data.assign((const uint8_t*)srcData, (const uint8_t*)srcData + (hi - lo));
        return;
    }
    Texture2D* t = asTexture2D(dst);
    if (t == nullptr || dstSubresource >= t->subresources())
        return;
    // Captured with tight rows (block rows for compressed formats).
    const UINT mip = t->mipOf(dstSubresource);
    const UINT dim = t->fmt.blockDim;
    const UINT w = box ? box->right - box->left : t->width(mip);
    const UINT h = box ? box->bottom - box->top : t->height(mip);
    const UINT rowBytes = (w + dim - 1) / dim * t->fmt.blockBytes;
    const UINT rows = (h + dim - 1) / dim;
    Command& c = push(Command::TextureData, false);
    c.texture.reset(t);
    c.a = dstSubresource;
    c.hasBox = box != nullptr;
    if (box != nullptr)
        c.box = *box;
    c.rowPitch = rowBytes;
    c.data.resize((size_t)rowBytes * rows);
    for (UINT r = 0; r < rows; r++)
        std::memcpy(c.data.data() + (size_t)r * rowBytes, (const uint8_t*)srcData + (size_t)r * srcRowPitch, rowBytes);
}

// ---- device implementation ----------------------------------------------------------------------------------------------

Device::Device(SDL_GPUDevice* gpu) : gpu(gpu)
{
}

Device::~Device()
{
    // Unbind everything (bound objects may hold the last references) and drain the GPU.
    immediate->ClearState();
    delete immediate;
    SDL_WaitForGPUIdle(gpu);
    for (auto& p : pipelines)
        SDL_ReleaseGPUGraphicsPipeline(gpu, p.second);
    for (auto& s : shaders)
        SDL_ReleaseGPUShader(gpu, s.second);
    for (auto& s : samplerCache)
        SDL_ReleaseGPUSampler(gpu, s.second);
    if (dummyTexture != nullptr)
        SDL_ReleaseGPUTexture(gpu, dummyTexture);
    if (dummySampler != nullptr)
        SDL_ReleaseGPUSampler(gpu, dummySampler);
    writeResourceReportNow("device destroyed");
    SDL_DestroyGPUDevice(gpu);
    SDL_QuitSubSystem(SDL_INIT_VIDEO);
}

bool Device::init()
{
    const SDL_GPUShaderFormat formats = SDL_GetGPUShaderFormats(gpu);
    shaderFormat = (formats & SDL_GPU_SHADERFORMAT_SPIRV) ? SDL_GPU_SHADERFORMAT_SPIRV : SDL_GPU_SHADERFORMAT_DXIL;
    immediate = new Context(this);

    // Bound to texture slots the D3D11 code left empty (D3D11 samples zeros there; this texture is zero too).
    SDL_GPUTextureCreateInfo ti{};
    ti.type = SDL_GPU_TEXTURETYPE_2D;
    ti.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
    ti.usage = SDL_GPU_TEXTUREUSAGE_SAMPLER;
    ti.width = ti.height = 1;
    ti.layer_count_or_depth = 1;
    ti.num_levels = 1;
    dummyTexture = SDL_CreateGPUTexture(gpu, &ti);
    SDL_GPUSamplerCreateInfo si{};
    si.min_filter = si.mag_filter = SDL_GPU_FILTER_NEAREST;
    si.address_mode_u = si.address_mode_v = si.address_mode_w = SDL_GPU_SAMPLERADDRESSMODE_CLAMP_TO_EDGE;
    dummySampler = SDL_CreateGPUSampler(gpu, &si);
    if (dummyTexture == nullptr || dummySampler == nullptr) {
        setError("device init: %s", SDL_GetError());
        return false;
    }
    const uint8_t zero[4] = {0, 0, 0, 0};
    // Zero texel, uploaded with its own command buffer (submitted before any context work).
    SDL_GPUTransferBufferCreateInfo tbi{SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD, 4, 0};
    SDL_GPUTransferBuffer* tb = SDL_CreateGPUTransferBuffer(gpu, &tbi);
    if (tb != nullptr) {
        void* mapped = SDL_MapGPUTransferBuffer(gpu, tb, false);
        if (mapped != nullptr) {
            std::memcpy(mapped, zero, 4);
            SDL_UnmapGPUTransferBuffer(gpu, tb);
        }
        SDL_GPUCommandBuffer* c = mapped != nullptr ? SDL_AcquireGPUCommandBuffer(gpu) : nullptr;
        if (c == nullptr) {
            setError("device init: %s", SDL_GetError());
            SDL_ReleaseGPUTransferBuffer(gpu, tb);
            return false;
        }
        SDL_GPUCopyPass* copy = SDL_BeginGPUCopyPass(c);
        SDL_GPUTextureTransferInfo src{tb, 0, 1, 1};
        SDL_GPUTextureRegion dst{};
        dst.texture = dummyTexture;
        dst.w = dst.h = dst.d = 1;
        SDL_UploadToGPUTexture(copy, &src, &dst, false);
        SDL_EndGPUCopyPass(copy);
        SDL_SubmitGPUCommandBuffer(c);
        SDL_ReleaseGPUTransferBuffer(gpu, tb);
    }
    return true;
}

HRESULT Device::CreateDeferredContext(UINT, ID3D11DeviceContext** context)
{
    if (context == nullptr)
        return S_FALSE;
    *context = new DeferredContext(this);
    return S_OK;
}

void Device::GetImmediateContext(ID3D11DeviceContext** context)
{
    AddRef();
    *context = immediate;
}

HRESULT Device::CreateBuffer(const D3D11_BUFFER_DESC* desc, const D3D11_SUBRESOURCE_DATA* initialData,
                             ID3D11Buffer** out)
{
    if (desc == nullptr || desc->ByteWidth == 0)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    Buffer* b = new Buffer(this, *desc);
    b->shadow.assign(desc->ByteWidth, 0);
    if (initialData != nullptr && initialData->pSysMem != nullptr)
        std::memcpy(b->shadow.data(), initialData->pSysMem, desc->ByteWidth);
    SDL_GPUBufferUsageFlags usage = 0;
    if (desc->BindFlags & D3D11_BIND_VERTEX_BUFFER)
        usage |= SDL_GPU_BUFFERUSAGE_VERTEX;
    if (desc->BindFlags & D3D11_BIND_INDEX_BUFFER)
        usage |= SDL_GPU_BUFFERUSAGE_INDEX;
    if (usage != 0 && desc->Usage != D3D11_USAGE_STAGING) {
        SDL_GPUBufferCreateInfo bi{};
        bi.usage = usage;
        bi.size = (desc->ByteWidth + 3) & ~3u;
        b->gpu = SDL_CreateGPUBuffer(gpu, &bi);
        if (b->gpu == nullptr) {
            setError("SDL_CreateGPUBuffer(%u): %s", desc->ByteWidth, SDL_GetError());
            b->Release();
            return E_OUTOFMEMORY;
        }
        // The GPU buffer starts undefined: the first flush uploads the whole shadow (initial data or zeros).
        b->mirror.assign(desc->ByteWidth, 0);
        b->uploadAll = true;
        immediate->queueBuffer(b);
    }
    *out = b;
    return S_OK;
}

HRESULT Device::CreateTexture2D(const D3D11_TEXTURE2D_DESC* desc, const D3D11_SUBRESOURCE_DATA* initialData,
                                ID3D11Texture2D** out)
{
    if (desc == nullptr || desc->Width == 0 || desc->Height == 0)
        return E_INVALIDARG;
    D3D11_TEXTURE2D_DESC d = *desc;
    if (d.MipLevels == 0) {
        UINT levels = 1;
        for (UINT s = std::max(d.Width, d.Height); s > 1; s >>= 1)
            levels++;
        d.MipLevels = levels;
    }
    if (d.ArraySize == 0)
        d.ArraySize = 1;
    const bool depthBind = (d.BindFlags & D3D11_BIND_DEPTH_STENCIL) != 0;
    const FormatInfo fmt = textureFormat(d.Format, depthBind);
    if (fmt.sdl == SDL_GPU_TEXTUREFORMAT_INVALID) {
        setError("CreateTexture2D: unsupported format %d", (int)d.Format);
        return E_INVALIDARG;
    }
    const UINT samples = d.SampleDesc.Count;
    if (samples == 0 || samples > 8 || (samples & (samples - 1)) != 0 || (samples > 1 && d.MipLevels != 1)) {
        setError("CreateTexture2D: %u samples not supported (SDL_GPU: 1, 2, 4 or 8, one mip level)", samples);
        return E_INVALIDARG;
    }
    if (out == nullptr)
        return S_FALSE;
    Texture2D* t = new Texture2D(this, d);
    t->fmt = fmt;
    if (d.Usage == D3D11_USAGE_STAGING || d.Usage == D3D11_USAGE_DYNAMIC) {
        t->cpu.resize(t->subresources());
        for (UINT sub = 0; sub < t->subresources(); sub++)
            t->cpu[sub].assign(t->subresourceBytes(t->mipOf(sub)), 0);
    }
    if (d.Usage != D3D11_USAGE_STAGING) {
        SDL_GPUTextureCreateInfo ti{};
        ti.type = d.ArraySize > 1 ? SDL_GPU_TEXTURETYPE_2D_ARRAY : SDL_GPU_TEXTURETYPE_2D;
        ti.format = fmt.sdl;
        if ((d.BindFlags & D3D11_BIND_SHADER_RESOURCE) && samples == 1)
            ti.usage |= SDL_GPU_TEXTUREUSAGE_SAMPLER;     // multisampled: never (read through `resolved`)
        if (d.BindFlags & D3D11_BIND_RENDER_TARGET)
            ti.usage |= SDL_GPU_TEXTUREUSAGE_COLOR_TARGET;
        if (d.BindFlags & D3D11_BIND_DEPTH_STENCIL)
            ti.usage |= SDL_GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET;
        if (ti.usage == 0)
            ti.usage = SDL_GPU_TEXTUREUSAGE_SAMPLER;
        ti.width = d.Width;
        ti.height = d.Height;
        ti.layer_count_or_depth = d.ArraySize;
        ti.num_levels = d.MipLevels;
        ti.sample_count = sampleCount(d.SampleDesc.Count);
        t->gpu = SDL_CreateGPUTexture(gpu, &ti);
        if (t->gpu == nullptr) {
            setError("SDL_CreateGPUTexture(%ux%u fmt %d): %s", d.Width, d.Height, (int)d.Format, SDL_GetError());
            t->Release();
            return E_INVALIDARG;
        }
        if (samples > 1 && !fmt.depth && (d.BindFlags & D3D11_BIND_SHADER_RESOURCE)) {
            SDL_GPUTextureCreateInfo ri = ti;
            ri.usage = SDL_GPU_TEXTUREUSAGE_SAMPLER | SDL_GPU_TEXTUREUSAGE_COLOR_TARGET;   // resolve target + sampled
            ri.sample_count = SDL_GPU_SAMPLECOUNT_1;
            t->resolved = SDL_CreateGPUTexture(gpu, &ri);
            if (t->resolved == nullptr) {
                setError("SDL_CreateGPUTexture(resolve copy): %s", SDL_GetError());
                t->Release();
                return E_INVALIDARG;
            }
        }
    }
    if (initialData != nullptr) {
        for (UINT sub = 0; sub < t->subresources(); sub++) {
            const UINT mip = t->mipOf(sub);
            if (initialData[sub].pSysMem == nullptr)
                continue;
            if (!t->cpu.empty())
                for (UINT r = 0; r < t->rows(mip); r++)
                    std::memcpy(t->cpu[sub].data() + (size_t)r * t->rowBytes(mip),
                                (const uint8_t*)initialData[sub].pSysMem + (size_t)r * initialData[sub].SysMemPitch,
                                t->rowBytes(mip));
            if (t->gpu != nullptr)
                immediate->queueTextureUpload(t, sub, nullptr, initialData[sub].pSysMem, initialData[sub].SysMemPitch);
        }
    }
    *out = t;
    return S_OK;
}

HRESULT Device::CreateShaderResourceView(ID3D11Resource* resource, const D3D11_SHADER_RESOURCE_VIEW_DESC* desc,
                                         ID3D11ShaderResourceView** out)
{
    Texture2D* t = asTexture2D(resource);
    if (t == nullptr || t->gpu == nullptr || !(t->desc.BindFlags & D3D11_BIND_SHADER_RESOURCE)) {
        setError("CreateShaderResourceView: not a shader-resource Texture2D");
        return E_INVALIDARG;
    }
    if (out == nullptr)
        return S_FALSE;
    ShaderResourceView* v = new ShaderResourceView(this, t);
    if (desc != nullptr) {
        v->desc = *desc;
        if (desc->ViewDimension == D3D11_SRV_DIMENSION_TEXTURE2D && desc->Texture2D.MostDetailedMip != 0)
            setError("CreateShaderResourceView: MostDetailedMip > 0 is not supported yet (whole texture bound)");
    } else {
        v->desc.Format = t->desc.Format;
        v->desc.ViewDimension = t->desc.SampleDesc.Count > 1 ? D3D11_SRV_DIMENSION_TEXTURE2DMS : D3D11_SRV_DIMENSION_TEXTURE2D;
        v->desc.Texture2D.MipLevels = t->desc.MipLevels;
    }
    *out = v;
    return S_OK;
}

HRESULT Device::CreateRenderTargetView(ID3D11Resource* resource, const D3D11_RENDER_TARGET_VIEW_DESC* desc,
                                       ID3D11RenderTargetView** out)
{
    Texture2D* t = asTexture2D(resource);
    if (t == nullptr || t->gpu == nullptr || !(t->desc.BindFlags & D3D11_BIND_RENDER_TARGET)) {
        setError("CreateRenderTargetView: not a render-target Texture2D");
        return E_INVALIDARG;
    }
    if (out == nullptr)
        return S_FALSE;
    RenderTargetView* v = new RenderTargetView(this, t);
    if (desc != nullptr) {
        v->desc = *desc;
        if (desc->ViewDimension == D3D11_RTV_DIMENSION_TEXTURE2D)
            v->mip = desc->Texture2D.MipSlice;
    } else {
        v->desc.Format = t->desc.Format;
        v->desc.ViewDimension = t->desc.SampleDesc.Count > 1 ? D3D11_RTV_DIMENSION_TEXTURE2DMS : D3D11_RTV_DIMENSION_TEXTURE2D;
    }
    *out = v;
    return S_OK;
}

HRESULT Device::CreateDepthStencilView(ID3D11Resource* resource, const D3D11_DEPTH_STENCIL_VIEW_DESC* desc,
                                       ID3D11DepthStencilView** out)
{
    Texture2D* t = asTexture2D(resource);
    if (t == nullptr || t->gpu == nullptr || !t->fmt.depth) {
        setError("CreateDepthStencilView: not a depth Texture2D");
        return E_INVALIDARG;
    }
    if (out == nullptr)
        return S_FALSE;
    DepthStencilView* v = new DepthStencilView(this, t);
    if (desc != nullptr) {
        v->desc = *desc;
        if (desc->ViewDimension == D3D11_DSV_DIMENSION_TEXTURE2D)
            v->mip = desc->Texture2D.MipSlice;
    } else {
        v->desc.Format = t->desc.Format;
        v->desc.ViewDimension = t->desc.SampleDesc.Count > 1 ? D3D11_DSV_DIMENSION_TEXTURE2DMS : D3D11_DSV_DIMENSION_TEXTURE2D;
    }
    *out = v;
    return S_OK;
}

// Original shader -> port; `stage` must match. Writes the error and returns NULL when the blob is unknown.
const PortShader* portForBlob(const void* bytecode, SIZE_T length, Stage stage, PortKind* kind)
{
    const char* name = identifyBlob(bytecode, length);
    if (name == nullptr) {
        setError("shader blob not in the blob map (%d known; run tools/dxbc_dump.py, then reconfigure)", blobMapSize());
        return nullptr;
    }
    const OriginalShader* original = findOriginal(name);
    if (original == nullptr) {
        setError("%s has no port yet", name);
        return nullptr;
    }
    *kind = original->kind;
    if (original->kind == PortKind::GSDefault)
        return nullptr;
    const PortShader* port = findPort(original->portEntry);
    if (port == nullptr || port->stage != stage) {
        setError("%s: port %s missing or for another stage", name, original->portEntry);
        return nullptr;
    }
    if (original->kind == PortKind::MSDepthResolve)
        setError("%s: multisampled depth cannot be read on SDL_GPU; draws with it are refused", name);
    return port;
}

HRESULT Device::CreateVertexShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage*, ID3D11VertexShader** out)
{
    PortKind kind = PortKind::Shader;
    const PortShader* port = portForBlob(bytecode, length, Stage::Vertex, &kind);
    if (port == nullptr || shaderFor(port) == nullptr)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    *out = new VertexShader(this, port);
    return S_OK;
}

HRESULT Device::CreatePixelShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage*, ID3D11PixelShader** out)
{
    PortKind kind = PortKind::Shader;
    const PortShader* port = portForBlob(bytecode, length, Stage::Pixel, &kind);
    if (port == nullptr || shaderFor(port) == nullptr)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    *out = new PixelShader(this, port, kind);
    return S_OK;
}

HRESULT Device::CreateGeometryShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage*,
                                     ID3D11GeometryShader** out)
{
    PortKind kind = PortKind::Shader;
    portForBlob(bytecode, length, Stage::Geometry, &kind);
    if (kind != PortKind::GSDefault) {
        setError("CreateGeometryShader: only GXPacket_GS_Default is supported");
        return E_INVALIDARG;
    }
    if (out == nullptr)
        return S_FALSE;
    *out = new GeometryShader(this, kind);
    return S_OK;
}

HRESULT Device::CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC* elements, UINT count, const void* vsBytecode,
                                  SIZE_T vsBytecodeLength, ID3D11InputLayout** out)
{
    PortKind kind = PortKind::Shader;
    const PortShader* port = portForBlob(vsBytecode, vsBytecodeLength, Stage::Vertex, &kind);
    if (port == nullptr)
        return E_INVALIDARG;
    InputLayout* layout = new InputLayout(this);
    uint32_t slotEnd[32] = {};
    for (UINT i = 0; i < count; i++) {
        const D3D11_INPUT_ELEMENT_DESC& e = elements[i];
        uint32_t size = 0;
        const SDL_GPUVertexElementFormat format = vertexFormat(e.Format, &size);
        if (format == SDL_GPU_VERTEXELEMENTFORMAT_INVALID || e.InputSlot >= 32) {
            setError("CreateInputLayout: %s%u: unsupported format %d or slot %u", e.SemanticName, e.SemanticIndex,
                     (int)e.Format, e.InputSlot);
            layout->Release();
            return E_INVALIDARG;
        }
        const uint32_t offset = e.AlignedByteOffset == D3D11_APPEND_ALIGNED_ELEMENT ? slotEnd[e.InputSlot]
                                                                                    : e.AlignedByteOffset;
        slotEnd[e.InputSlot] = offset + size;
        const int location = attributeLocation(port, e.SemanticName, e.SemanticIndex);
        if (location < 0)
            continue;   // not an input of the shader port (D3D11 ignores unused elements too)
        layout->attributes.push_back({(uint32_t)location, e.InputSlot, offset, format,
                                      e.InputSlotClass == D3D11_INPUT_PER_INSTANCE_DATA});
        layout->slotMask |= 1u << e.InputSlot;
        layout->slotPerInstance[e.InputSlot] = e.InputSlotClass == D3D11_INPUT_PER_INSTANCE_DATA;
    }
    SysString k;
    for (const Attribute& a : layout->attributes) {
        const uint32_t f[5] = {a.location, a.slot, a.offset, (uint32_t)a.format, a.perInstance ? 1u : 0u};
        k.append((const char*)f, sizeof(f));
    }
    k.append((const char*)&layout->slotMask, sizeof(layout->slotMask));
    for (bool b : layout->slotPerInstance)
        k.push_back(b ? '1' : '0');
    k.push_back('L');
    layout->keyId = contentId(k);
    if (out == nullptr) {
        layout->Release();
        return S_FALSE;
    }
    *out = layout;
    return S_OK;
}

template <class State, class Desc, class Out>
HRESULT createState(Device* device, SysVector<State*>& cache, const Desc& desc, Out** out, char tag)
{
    const Desc n = normalized(desc);
    std::lock_guard<std::mutex> lock(device->stateMutex);
    for (State* s : cache) {
        if (sameDesc(s->desc, n) && s->tryAddRef()) {
            *out = s;
            return S_OK;
        }
    }
    State* s = new State(device, n);
    SysString k((const char*)&n, sizeof(n));
    k.push_back(tag);
    s->keyId = device->contentId(k);
    cache.push_back(s);
    *out = s;
    return S_OK;
}

HRESULT Device::CreateBlendState(const D3D11_BLEND_DESC* desc, ID3D11BlendState** out)
{
    if (desc == nullptr)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    return createState(this, blendStates, *desc, out, 'B');
}

HRESULT Device::CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC* desc, ID3D11DepthStencilState** out)
{
    if (desc == nullptr)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    return createState(this, depthStates, *desc, out, 'D');
}

HRESULT Device::CreateRasterizerState(const D3D11_RASTERIZER_DESC* desc, ID3D11RasterizerState** out)
{
    if (desc == nullptr)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    return createState(this, rasterStates, *desc, out, 'R');
}

HRESULT Device::CreateSamplerState(const D3D11_SAMPLER_DESC* desc, ID3D11SamplerState** out)
{
    if (desc == nullptr)
        return E_INVALIDARG;
    if (out == nullptr)
        return S_FALSE;
    ID3D11SamplerState* result = nullptr;
    createState(this, samplerStates, *desc, &result, 'S');
    SamplerState* s = static_cast<SamplerState*>(result);
    if (s->sampler == nullptr) {
        const D3D11_SAMPLER_DESC& d = s->desc;
        const UINT f = (UINT)d.Filter;
        const bool anisotropic = (f & 0x40) != 0;
        SDL_GPUSamplerCreateInfo si;
        std::memset(&si, 0, sizeof si);  // padding too: the bytes are the cache key
        si.min_filter = (anisotropic || (f & 0x10)) ? SDL_GPU_FILTER_LINEAR : SDL_GPU_FILTER_NEAREST;
        si.mag_filter = (anisotropic || (f & 0x04)) ? SDL_GPU_FILTER_LINEAR : SDL_GPU_FILTER_NEAREST;
        si.mipmap_mode = (anisotropic || (f & 0x01)) ? SDL_GPU_SAMPLERMIPMAPMODE_LINEAR : SDL_GPU_SAMPLERMIPMAPMODE_NEAREST;
        si.address_mode_u = addressMode(d.AddressU);
        si.address_mode_v = addressMode(d.AddressV);
        si.address_mode_w = addressMode(d.AddressW);
        si.mip_lod_bias = d.MipLODBias;
        si.enable_anisotropy = anisotropic && d.MaxAnisotropy > 1;
        si.max_anisotropy = (float)std::max(1u, d.MaxAnisotropy);
        si.enable_compare = (f & 0x180) == 0x80;
        si.compare_op = compareOp(d.ComparisonFunc);
        // D3D11's defaults are -FLT_MAX..FLT_MAX; the effective range is 0..mip count either way.
        si.min_lod = std::max(0.0f, d.MinLOD);
        si.max_lod = std::min(1000.0f, std::max(si.min_lod, d.MaxLOD));
        const SysString key((const char*)&si, sizeof si);
        std::lock_guard<std::mutex> lock(stateMutex);
        auto it = samplerCache.find(key);
        if (it != samplerCache.end()) {
            s->sampler = it->second;
        } else {
            s->sampler = SDL_CreateGPUSampler(gpu, &si);
            if (s->sampler != nullptr)
                samplerCache.emplace(key, s->sampler);
        }
        if (s->sampler == nullptr) {
            setError("SDL_CreateGPUSampler: %s", SDL_GetError());
            s->Release();
            return E_INVALIDARG;
        }
    }
    *out = s;
    return S_OK;
}

HRESULT Device::CheckMultisampleQualityLevels(DXGI_FORMAT format, UINT count, UINT* numQualityLevels)
{
    const FormatInfo fmt = textureFormat(format, true);
    const SDL_GPUTextureUsageFlags usage =
        fmt.depth ? SDL_GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET : SDL_GPU_TEXTUREUSAGE_COLOR_TARGET;
    *numQualityLevels = 0;
    if (fmt.sdl == SDL_GPU_TEXTUREFORMAT_INVALID || count == 0 || count > 8 || (count & (count - 1)) != 0)
        return S_OK;
    // The kernel decides MSAA with this query on DXGI_FORMAT_D32_FLOAT (FixedResolution::setMultiSampleCountAndQuality).
    // Its MSAA path copies the multisampled depth buffer with Scaler_PS_Depth_DownSample_MS*, which SDL_GPU cannot do
    // (no sampling and no resolve of multisampled depth), so depth formats report no multisample support and the kernel
    // keeps MSAA off. Multisampled colour targets work (with resolves) and report support.
    if (fmt.depth && count > 1)
        return S_OK;
    if (count == 1 || SDL_GPUTextureSupportsSampleCount(gpu, fmt.sdl, sampleCount(count)))
        *numQualityLevels = SDL_GPUTextureSupportsFormat(gpu, fmt.sdl, SDL_GPU_TEXTURETYPE_2D, usage) ? 1 : 0;
    return S_OK;
}

SDL_GPUShader* Device::shaderFor(const PortShader* port)
{
    std::lock_guard<std::mutex> lock(shaderMutex);
    auto it = shaders.find(port);
    if (it != shaders.end())
        return it->second;
    SDL_GPUShaderCreateInfo ci{};
    const bool spirv = shaderFormat == SDL_GPU_SHADERFORMAT_SPIRV;
    ci.code = spirv ? port->spirv : port->dxil;
    ci.code_size = spirv ? port->spirvSize : port->dxilSize;
    ci.entrypoint = port->entry;
    ci.format = shaderFormat;
    ci.stage = port->stage == Stage::Vertex ? SDL_GPU_SHADERSTAGE_VERTEX : SDL_GPU_SHADERSTAGE_FRAGMENT;
    ci.num_samplers = port->samplers;
    ci.num_uniform_buffers = (Uint32)port->packing->count;
    SDL_GPUShader* shader = SDL_CreateGPUShader(gpu, &ci);
    if (shader == nullptr) {
        setError("SDL_CreateGPUShader(%s): %s", port->entry, SDL_GetError());
        return nullptr;
    }
    shaders[port] = shader;
    return shader;
}

SDL_GPUGraphicsPipeline* Device::pipelineFor(const PipelineKey& key, const VertexShader*, const PortShader* vsPort,
                                             const PixelShader* ps, const InputLayout* layout, const BlendState* blend,
                                             const DepthStencilState* depth, const RasterizerState* raster)
{
    const SysString k((const char*)&key, sizeof(key));
    auto it = pipelines.find(k);
    if (it != pipelines.end())
        return it->second;

    SDL_GPUGraphicsPipelineCreateInfo pi{};
    pi.vertex_shader = shaderFor(vsPort);
    pi.fragment_shader = shaderFor(ps != nullptr ? ps->port : nullPixelShader());
    if (pi.vertex_shader == nullptr || pi.fragment_shader == nullptr)
        return nullptr;

    SDL_GPUVertexBufferDescription vbs[32];
    Uint32 numVbs = 0;
    for (int s = 0; s < 32; s++) {
        if (!(layout->slotMask & (1u << s)))
            continue;
        SDL_GPUVertexBufferDescription& d = vbs[numVbs++];
        d = {};
        d.slot = (Uint32)s;
        d.pitch = key.strides[s];
        d.input_rate = layout->slotPerInstance[s] ? SDL_GPU_VERTEXINPUTRATE_INSTANCE : SDL_GPU_VERTEXINPUTRATE_VERTEX;
    }
    SysVector<SDL_GPUVertexAttribute> attrs;
    for (const Attribute& a : layout->attributes)
        attrs.push_back({a.location, a.slot, a.format, a.offset});
    pi.vertex_input_state.vertex_buffer_descriptions = vbs;
    pi.vertex_input_state.num_vertex_buffers = numVbs;
    pi.vertex_input_state.vertex_attributes = attrs.data();
    pi.vertex_input_state.num_vertex_attributes = (Uint32)attrs.size();
    pi.primitive_type = (SDL_GPUPrimitiveType)key.primitive;

    const D3D11_RASTERIZER_DESC r = raster != nullptr ? raster->desc : defaultRasterizer();
    pi.rasterizer_state.fill_mode = r.FillMode == D3D11_FILL_WIREFRAME ? SDL_GPU_FILLMODE_LINE : SDL_GPU_FILLMODE_FILL;
    pi.rasterizer_state.cull_mode = r.CullMode == D3D11_CULL_FRONT  ? SDL_GPU_CULLMODE_FRONT
                                    : r.CullMode == D3D11_CULL_BACK ? SDL_GPU_CULLMODE_BACK
                                                                    : SDL_GPU_CULLMODE_NONE;
    pi.rasterizer_state.front_face =
        r.FrontCounterClockwise ? SDL_GPU_FRONTFACE_COUNTER_CLOCKWISE : SDL_GPU_FRONTFACE_CLOCKWISE;
    pi.rasterizer_state.enable_depth_bias = r.DepthBias != 0 || r.SlopeScaledDepthBias != 0.0f;
    pi.rasterizer_state.depth_bias_constant_factor = (float)r.DepthBias;
    pi.rasterizer_state.depth_bias_clamp = r.DepthBiasClamp;
    pi.rasterizer_state.depth_bias_slope_factor = r.SlopeScaledDepthBias;
    pi.rasterizer_state.enable_depth_clip = r.DepthClipEnable != 0;

    const D3D11_BLEND_DESC b = blend != nullptr ? blend->desc : defaultBlend();
    pi.multisample_state.sample_count = sampleCount(key.samples);
    pi.multisample_state.enable_alpha_to_coverage = b.AlphaToCoverageEnable != 0;

    const D3D11_DEPTH_STENCIL_DESC d = depth != nullptr ? depth->desc : defaultDepthStencil();
    if (key.hasDepth) {
        pi.depth_stencil_state.enable_depth_test = d.DepthEnable != 0;
        pi.depth_stencil_state.enable_depth_write = d.DepthEnable && d.DepthWriteMask == D3D11_DEPTH_WRITE_MASK_ALL;
        pi.depth_stencil_state.compare_op = compareOp(d.DepthFunc);
        pi.depth_stencil_state.enable_stencil_test = d.StencilEnable != 0;
        pi.depth_stencil_state.compare_mask = d.StencilReadMask;
        pi.depth_stencil_state.write_mask = d.StencilWriteMask;
        auto face = [](const D3D11_DEPTH_STENCILOP_DESC& f) {
            SDL_GPUStencilOpState s;
            s.fail_op = stencilOp(f.StencilFailOp);
            s.pass_op = stencilOp(f.StencilPassOp);
            s.depth_fail_op = stencilOp(f.StencilDepthFailOp);
            s.compare_op = compareOp(f.StencilFunc);
            return s;
        };
        pi.depth_stencil_state.front_stencil_state = face(d.FrontFace);
        pi.depth_stencil_state.back_stencil_state = face(d.BackFace);
    }

    SDL_GPUColorTargetDescription colors[8];
    for (uint32_t i = 0; i < key.numColor; i++) {
        const D3D11_RENDER_TARGET_BLEND_DESC& rt = b.RenderTarget[b.IndependentBlendEnable ? i : 0];
        SDL_GPUColorTargetDescription& c = colors[i];
        c = {};
        c.format = (SDL_GPUTextureFormat)key.colorFormats[i];
        c.blend_state.enable_blend = rt.BlendEnable != 0;
        c.blend_state.src_color_blendfactor = blendFactor(rt.SrcBlend);
        c.blend_state.dst_color_blendfactor = blendFactor(rt.DestBlend);
        c.blend_state.color_blend_op = blendOp(rt.BlendOp);
        c.blend_state.src_alpha_blendfactor = blendFactor(rt.SrcBlendAlpha);
        c.blend_state.dst_alpha_blendfactor = blendFactor(rt.DestBlendAlpha);
        c.blend_state.alpha_blend_op = blendOp(rt.BlendOpAlpha);
        c.blend_state.enable_color_write_mask = true;
        c.blend_state.color_write_mask = ps != nullptr ? (SDL_GPUColorComponentFlags)(rt.RenderTargetWriteMask & 0xF) : 0;
    }
    pi.target_info.color_target_descriptions = colors;
    pi.target_info.num_color_targets = key.numColor;
    pi.target_info.has_depth_stencil_target = key.hasDepth != 0;
    pi.target_info.depth_stencil_format = (SDL_GPUTextureFormat)key.depthFormat;

    SDL_GPUGraphicsPipeline* pipeline = SDL_CreateGPUGraphicsPipeline(gpu, &pi);
    if (pipeline == nullptr) {
        setError("SDL_CreateGPUGraphicsPipeline(%s, %s): %s", vsPort->entry, ps ? ps->port->entry : "null",
                 SDL_GetError());
        return nullptr;
    }
    pipelines.emplace(k, pipeline);
    return pipeline;
}

// ---- DXGI (slice 4): factory, adapter, outputs, swap chain on an SDL window ---------------------------------------------

// DXGI objects that query displays/windows keep SDL's video subsystem initialised (SDL counts init/quit pairs).
struct VideoRef {
    VideoRef() { ok = SDL_InitSubSystem(SDL_INIT_VIDEO); }
    ~VideoRef()
    {
        if (ok)
            SDL_QuitSubSystem(SDL_INIT_VIDEO);
    }
    bool ok = false;
};

// SetWindowForHandle's registry: a fixed table (no operator new, see g_lastError).
struct WindowEntry {
    void* handle;
    SDL_Window* window;
};
WindowEntry g_windows[16];
std::mutex g_windowsLock;

SDL_Window* registeredWindow(void* handle)
{
    std::lock_guard<std::mutex> guard(g_windowsLock);
    for (const WindowEntry& e : g_windows)
        if (e.window != nullptr && e.handle == handle)
            return e.window;
    return nullptr;
}

template <class T>
HRESULT give(T* object, void** out)
{
    if (out == nullptr) {
        object->Release();
        return E_POINTER;
    }
    *out = object;
    return S_OK;
}

DXGI_MODE_DESC modeDesc(const SDL_DisplayMode& m, DXGI_FORMAT format)
{
    DXGI_MODE_DESC d = {};
    d.Width = (UINT)m.w;
    d.Height = (UINT)m.h;
    if (m.refresh_rate_numerator > 0 && m.refresh_rate_denominator > 0) {
        d.RefreshRate = {(UINT)m.refresh_rate_numerator, (UINT)m.refresh_rate_denominator};
    } else if (m.refresh_rate > 0.0f) {
        d.RefreshRate = {(UINT)(m.refresh_rate * 1000.0f + 0.5f), 1000};
    }
    d.Format = format;
    d.ScanlineOrdering = DXGI_MODE_SCANLINE_ORDER_PROGRESSIVE;
    d.Scaling = DXGI_MODE_SCALING_UNSPECIFIED;
    return d;
}

float refreshOf(const DXGI_RATIONAL& r)
{
    return r.Denominator != 0 ? (float)r.Numerator / (float)r.Denominator : 0.0f;
}

class Factory;

// An SDL display.
class Output final : public RefCounted<IDXGIOutput> {
public:
    explicit Output(SDL_DisplayID display) : display(display) {}
    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (sameGuid(riid, uuidOf<IDXGIOutput>()) || sameGuid(riid, uuidOf<IDXGIObject>()) ||
            sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<IDXGIOutput*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT GetParent(REFIID riid, void** parent) override;
    HRESULT GetDesc(DXGI_OUTPUT_DESC* desc) override
    {
        if (desc == nullptr)
            return E_INVALIDARG;
        std::memset(desc, 0, sizeof(*desc));
        const char* name = SDL_GetDisplayName(display);
        for (int i = 0; name != nullptr && name[i] != 0 && i < 31; i++)
            desc->DeviceName[i] = (WCHAR)(unsigned char)name[i];
        SDL_Rect r;
        if (!SDL_GetDisplayBounds(display, &r))
            return DXGI_ERROR_NOT_FOUND;
        desc->DesktopCoordinates = {r.x, r.y, r.x + r.w, r.y + r.h};
        desc->AttachedToDesktop = TRUE;
        desc->Rotation = DXGI_MODE_ROTATION_IDENTITY;
        return S_OK;
    }
    // DXGI lists the modes of one format in ascending order (width, height, refresh); SDL lists them descending.
    HRESULT GetDisplayModeList(DXGI_FORMAT format, UINT, UINT* numModes, DXGI_MODE_DESC* desc) override
    {
        if (numModes == nullptr)
            return E_INVALIDARG;
        const SysVector<DXGI_MODE_DESC> modes = list(format);
        if (desc == nullptr) {
            *numModes = (UINT)modes.size();
            return S_OK;
        }
        const UINT n = std::min<UINT>(*numModes, (UINT)modes.size());
        for (UINT i = 0; i < n; i++)
            desc[i] = modes[i];
        *numModes = n;
        return n < modes.size() ? DXGI_ERROR_MORE_DATA : S_OK;
    }
    HRESULT FindClosestMatchingMode(const DXGI_MODE_DESC* mode, DXGI_MODE_DESC* closest, IUnknown11*) override
    {
        if (mode == nullptr || closest == nullptr)
            return E_INVALIDARG;
        const SDL_DisplayMode* current = SDL_GetDesktopDisplayMode(display);
        const int w = mode->Width != 0 ? (int)mode->Width : (current ? current->w : 0);
        const int h = mode->Height != 0 ? (int)mode->Height : (current ? current->h : 0);
        SDL_DisplayMode found;
        if (!SDL_GetClosestFullscreenDisplayMode(display, w, h, refreshOf(mode->RefreshRate), false, &found))
            return DXGI_ERROR_NOT_FOUND;
        *closest = modeDesc(found, mode->Format != DXGI_FORMAT_UNKNOWN ? mode->Format : DXGI_FORMAT_B8G8R8A8_UNORM);
        return S_OK;
    }

    SysVector<DXGI_MODE_DESC> list(DXGI_FORMAT format) const
    {
        SysVector<DXGI_MODE_DESC> out;
        if (format != DXGI_FORMAT_B8G8R8A8_UNORM && format != DXGI_FORMAT_R8G8B8A8_UNORM &&
            format != DXGI_FORMAT_B8G8R8A8_UNORM_SRGB && format != DXGI_FORMAT_R8G8B8A8_UNORM_SRGB)
            return out;
        int count = 0;
        SDL_DisplayMode** modes = SDL_GetFullscreenDisplayModes(display, &count);
        for (int i = 0; modes != nullptr && i < count; i++) {
            if (modes[i]->pixel_density != 1.0f)
                continue;
            const DXGI_MODE_DESC d = modeDesc(*modes[i], format);
            bool seen = false;
            for (const DXGI_MODE_DESC& o : out)
                seen = seen || (o.Width == d.Width && o.Height == d.Height &&
                                o.RefreshRate.Numerator == d.RefreshRate.Numerator &&
                                o.RefreshRate.Denominator == d.RefreshRate.Denominator);
            if (!seen)
                out.push_back(d);
        }
        SDL_free(modes);
        std::sort(out.begin(), out.end(), [](const DXGI_MODE_DESC& a, const DXGI_MODE_DESC& b) {
            if (a.Width != b.Width)
                return a.Width < b.Width;
            if (a.Height != b.Height)
                return a.Height < b.Height;
            return refreshOf(a.RefreshRate) < refreshOf(b.RefreshRate);
        });
        return out;
    }

    SDL_DisplayID display;
    VideoRef video;
};

// The one adapter: the SDL_GPU device's GPU. Its outputs are SDL's displays.
class Adapter final : public RefCounted<IDXGIAdapter> {
public:
    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (sameGuid(riid, uuidOf<IDXGIAdapter>()) || sameGuid(riid, uuidOf<IDXGIObject>()) ||
            sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<IDXGIAdapter*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT GetParent(REFIID riid, void** parent) override;
    HRESULT EnumOutputs(UINT index, IDXGIOutput** out) override
    {
        if (out == nullptr)
            return E_INVALIDARG;
        *out = nullptr;
        int count = 0;
        SDL_DisplayID* displays = SDL_GetDisplays(&count);
        const SDL_DisplayID id = (displays != nullptr && (int)index < count) ? displays[index] : 0;
        SDL_free(displays);
        if (id == 0)
            return DXGI_ERROR_NOT_FOUND;
        *out = new Output(id);
        return S_OK;
    }
    VideoRef video;
};

class SwapChain;

class Factory final : public RefCounted<IDXGIFactory> {
public:
    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (sameGuid(riid, uuidOf<IDXGIFactory>()) || sameGuid(riid, uuidOf<IDXGIObject>()) ||
            sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<IDXGIFactory*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT GetParent(REFIID, void** parent) override
    {
        if (parent != nullptr)
            *parent = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT EnumAdapters(UINT index, IDXGIAdapter** out) override
    {
        if (out == nullptr)
            return E_INVALIDARG;
        *out = index == 0 ? new Adapter() : nullptr;
        return index == 0 ? S_OK : DXGI_ERROR_NOT_FOUND;
    }
    // SDL owns the window's messages; DXGI's own Alt+Enter / mode handling never existed here.
    HRESULT MakeWindowAssociation(HWND, UINT) override { return S_OK; }
    HRESULT CreateSwapChain(IUnknown11* device, DXGI_SWAP_CHAIN_DESC* desc, IDXGISwapChain** swapChain) override;
    VideoRef video;
};

HRESULT Output::GetParent(REFIID riid, void** parent)
{
    if (sameGuid(riid, uuidOf<IDXGIAdapter>()))
        return give(new Adapter(), parent);
    if (parent != nullptr)
        *parent = nullptr;
    return E_NOINTERFACE;
}

HRESULT Adapter::GetParent(REFIID riid, void** parent)
{
    if (sameGuid(riid, uuidOf<IDXGIFactory>()))
        return give(new Factory(), parent);
    if (parent != nullptr)
        *parent = nullptr;
    return E_NOINTERFACE;
}

// IDXGIDevice1 of a gpu11 device (Device::QueryInterface).
class DxgiDevice final : public RefCounted<IDXGIDevice1> {
public:
    explicit DxgiDevice(Device* device) : device(device) { device->AddRef(); }
    ~DxgiDevice() override { device->Release(); }
    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (sameGuid(riid, uuidOf<IDXGIDevice1>()) || sameGuid(riid, uuidOf<IDXGIDevice>()) ||
            sameGuid(riid, uuidOf<IDXGIObject>()) || sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<IDXGIDevice1*>(this);
            return S_OK;
        }
        return device->QueryInterface(riid, out);
    }
    HRESULT GetParent(REFIID riid, void** parent) override
    {
        if (sameGuid(riid, uuidOf<IDXGIAdapter>()))
            return give(new Adapter(), parent);
        if (parent != nullptr)
            *parent = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT GetAdapter(IDXGIAdapter** adapter) override
    {
        if (adapter == nullptr)
            return E_INVALIDARG;
        *adapter = new Adapter();
        return S_OK;
    }
    Device* device;
};

HRESULT Device::QueryInterface(REFIID riid, void** out)
{
    if (out == nullptr)
        return E_POINTER;
    if (sameGuid(riid, uuidOf<ID3D11Device>()) || sameGuid(riid, uuidOf<IUnknown11>())) {
        AddRef();
        *out = static_cast<ID3D11Device*>(this);
        return S_OK;
    }
    if (sameGuid(riid, uuidOf<IDXGIDevice1>()) || sameGuid(riid, uuidOf<IDXGIDevice>()) ||
        sameGuid(riid, uuidOf<IDXGIObject>())) {
        *out = static_cast<IDXGIDevice1*>(new DxgiDevice(this));
        return S_OK;
    }
    *out = nullptr;
    return E_NOINTERFACE;
}

// OutputWindow -> SDL window: registered, else an SDL window with that native handle, else SDL wraps it.
SDL_Window* windowFor(void* handle, bool* owned)
{
    *owned = false;
    watchExitWindow(handle);
    if (SDL_Window* registered = registeredWindow(handle))
        return registered;
#ifdef _WIN32
    int count = 0;
    SDL_Window** windows = SDL_GetWindows(&count);
    SDL_Window* found = nullptr;
    for (int i = 0; windows != nullptr && i < count && found == nullptr; i++)
        if (SDL_GetPointerProperty(SDL_GetWindowProperties(windows[i]), SDL_PROP_WINDOW_WIN32_HWND_POINTER, nullptr) ==
            handle)
            found = windows[i];
    SDL_free(windows);
    if (found != nullptr)
        return found;
    void* appProc = windowProcedure(handle);
    SDL_PropertiesID props = SDL_CreateProperties();
    SDL_SetPointerProperty(props, SDL_PROP_WINDOW_CREATE_WIN32_HWND_POINTER, handle);
    SDL_Window* wrapped = SDL_CreateWindowWithProperties(props);
    SDL_DestroyProperties(props);
    *owned = wrapped != nullptr;
    if (wrapped != nullptr)
        frontForeignWindow(handle, appProc);   // the application keeps sizing its own window (gpu11_internal.h)
    return wrapped;
#else
    return nullptr;
#endif
}

// The swap chain: the back buffer is an ordinary gpu11 texture (the kernel renders into it, wraps it in views, may read
// it back); Present acquires the window's SDL swapchain texture, blits the back buffer into it (stretched to the window
// like a DXGI blt-model windowed swap chain) and submits the frame.
class SwapChain final : public RefCounted<IDXGISwapChain> {
public:
    SwapChain(Device* device, const DXGI_SWAP_CHAIN_DESC& desc) : device(device), desc(desc) { device->AddRef(); }
    ~SwapChain() override
    {
        back.reset();
        if (window != nullptr) {
            if (claimed)
                SDL_ReleaseWindowFromGPUDevice(device->gpu, window);
            if (ownsWindow) {
                unfrontForeignWindow(desc.OutputWindow);
                SDL_DestroyWindow(window);
            }
        }
        device->Release();
    }

    HRESULT init()
    {
        window = windowFor(desc.OutputWindow, &ownsWindow);
        if (window == nullptr) {
            setError("CreateSwapChain: no SDL window for the output window handle (%s)", SDL_GetError());
            return DXGI_ERROR_INVALID_CALL;
        }
        if (!SDL_ClaimWindowForGPUDevice(device->gpu, window)) {
            setError("SDL_ClaimWindowForGPUDevice: %s", SDL_GetError());
            return DXGI_ERROR_INVALID_CALL;
        }
        claimed = true;
        return createBackBuffer(desc.BufferDesc.Width, desc.BufferDesc.Height, desc.BufferDesc.Format);
    }

    HRESULT QueryInterface(REFIID riid, void** out) override
    {
        if (sameGuid(riid, uuidOf<IDXGISwapChain>()) || sameGuid(riid, uuidOf<IDXGIObject>()) ||
            sameGuid(riid, uuidOf<IUnknown11>())) {
            AddRef();
            *out = static_cast<IDXGISwapChain*>(this);
            return S_OK;
        }
        *out = nullptr;
        return E_NOINTERFACE;
    }
    HRESULT GetParent(REFIID riid, void** parent) override
    {
        if (sameGuid(riid, uuidOf<IDXGIFactory>()))
            return give(new Factory(), parent);
        if (parent != nullptr)
            *parent = nullptr;
        return E_NOINTERFACE;
    }

    HRESULT Present(UINT syncInterval, UINT flags) override
    {
        if (flags & DXGI_PRESENT_TEST)
            return S_OK;
        // SyncInterval 0: immediate (or mailbox); 1 and above: vsync (SDL_GPU has no "every n-th vblank").
        SDL_GPUPresentMode want = SDL_GPU_PRESENTMODE_VSYNC;
        if (syncInterval == 0) {
            if (SDL_WindowSupportsGPUPresentMode(device->gpu, window, SDL_GPU_PRESENTMODE_IMMEDIATE))
                want = SDL_GPU_PRESENTMODE_IMMEDIATE;
            else if (SDL_WindowSupportsGPUPresentMode(device->gpu, window, SDL_GPU_PRESENTMODE_MAILBOX))
                want = SDL_GPU_PRESENTMODE_MAILBOX;
        }
        if (want != presentMode &&
            SDL_SetGPUSwapchainParameters(device->gpu, window, SDL_GPU_SWAPCHAINCOMPOSITION_SDR, want))
            presentMode = want;
        Context* ctx = device->immediate;
        if (ctx->interpolationReady() && ctx->presentInterpolated(window, back.get(), presentMode == SDL_GPU_PRESENTMODE_VSYNC))
            interpolated++;
        screenshot(presented + 1);
        const bool ok = ctx->present(window, back.get());
        ctx->endFrame();
        if (!ok)
            return DXGI_ERROR_INVALID_CALL;
        presented++;
        shown += ctx->lastPresentShown() ? 1 : 0;
        return S_OK;
    }

    HRESULT GetBuffer(UINT buffer, REFIID riid, void** surface) override
    {
        if (surface == nullptr)
            return E_INVALIDARG;
        *surface = nullptr;
        if (buffer != 0 && desc.SwapEffect == DXGI_SWAP_EFFECT_DISCARD)
            return DXGI_ERROR_INVALID_CALL;     // DISCARD: only buffer 0 is accessible
        return back->QueryInterface(riid, surface);
    }

    HRESULT SetFullscreenState(BOOL fullscreen, IDXGIOutput*) override
    {
        if (fullscreen) {
            // Exclusive fullscreen at the back buffer's size (DXGI keeps the buffer size and switches the mode).
            SDL_DisplayMode mode;
            if (SDL_GetClosestFullscreenDisplayMode(SDL_GetDisplayForWindow(window), (int)back->desc.Width,
                                                    (int)back->desc.Height, 0.0f, false, &mode))
                SDL_SetWindowFullscreenMode(window, &mode);
        }
        if (!SDL_SetWindowFullscreen(window, fullscreen != 0)) {
            setError("SDL_SetWindowFullscreen: %s", SDL_GetError());
            return DXGI_ERROR_UNSUPPORTED;
        }
        SDL_SyncWindow(window);
        return S_OK;
    }

    HRESULT GetFullscreenState(BOOL* fullscreen, IDXGIOutput** target) override
    {
        const bool full = (SDL_GetWindowFlags(window) & SDL_WINDOW_FULLSCREEN) != 0;
        if (fullscreen != nullptr)
            *fullscreen = full ? TRUE : FALSE;
        if (target != nullptr)
            *target = full ? new Output(SDL_GetDisplayForWindow(window)) : nullptr;
        return S_OK;
    }

    HRESULT GetDesc(DXGI_SWAP_CHAIN_DESC* out) override
    {
        if (out == nullptr)
            return E_INVALIDARG;
        *out = desc;
        out->BufferDesc.Width = back->desc.Width;
        out->BufferDesc.Height = back->desc.Height;
        out->BufferDesc.Format = back->desc.Format;
        out->Windowed = (SDL_GetWindowFlags(window) & SDL_WINDOW_FULLSCREEN) ? FALSE : TRUE;
        return S_OK;
    }

    // DXGI requires every reference to the buffers to be released first (DXGI_ERROR_INVALID_CALL otherwise).
    HRESULT ResizeBuffers(UINT bufferCount, UINT width, UINT height, DXGI_FORMAT format, UINT flags) override
    {
        if (back && back->refs() > 1) {
            setError("ResizeBuffers: the back buffer is still referenced (%ld references)", back->refs() - 1);
            return DXGI_ERROR_INVALID_CALL;
        }
        if (bufferCount != 0)
            desc.BufferCount = bufferCount;
        desc.Flags = flags;
        return createBackBuffer(width, height, format != DXGI_FORMAT_UNKNOWN ? format : back->desc.Format);
    }

    HRESULT ResizeTarget(const DXGI_MODE_DESC* mode) override
    {
        if (mode == nullptr)
            return E_INVALIDARG;
        if (SDL_GetWindowFlags(window) & SDL_WINDOW_FULLSCREEN) {
            SDL_DisplayMode m;
            if (SDL_GetClosestFullscreenDisplayMode(SDL_GetDisplayForWindow(window), (int)mode->Width,
                                                    (int)mode->Height, refreshOf(mode->RefreshRate), false, &m))
                SDL_SetWindowFullscreenMode(window, &m);
        } else if (mode->Width != 0 && mode->Height != 0) {
            SDL_SetWindowSize(window, (int)mode->Width, (int)mode->Height);
        }
        SDL_SyncWindow(window);
        return S_OK;
    }

    HRESULT GetContainingOutput(IDXGIOutput** output) override
    {
        if (output == nullptr)
            return E_INVALIDARG;
        const SDL_DisplayID id = SDL_GetDisplayForWindow(window);
        *output = id != 0 ? new Output(id) : nullptr;
        return id != 0 ? S_OK : DXGI_ERROR_NOT_FOUND;
    }

    unsigned presented = 0;

    // GPU11_SCREENSHOT=<file.png>,<n>[,<n>...]: writes the back buffer as it is presented at the n-th Present (counting
    // from 1), read back through this layer's own staging path. With several frames, "_<n>" goes before the extension.
    // Opaque (alpha ignored, as on screen). A flip-model window cannot be captured with PrintWindow (P4).
    void screenshot(unsigned frame)
    {
        static char path[512];
        static unsigned frames[16];
        static int count = -1;
        if (count < 0) {
            count = 0;
            const char* spec = SDL_getenv("GPU11_SCREENSHOT");
            const char* comma = spec != nullptr ? std::strchr(spec, ',') : nullptr;
            if (comma != nullptr && (size_t)(comma - spec) < sizeof(path)) {
                std::memcpy(path, spec, comma - spec);
                path[comma - spec] = 0;
                for (const char* q = comma; q != nullptr && count < 16; q = std::strchr(q + 1, ','))
                    frames[count++] = (unsigned)std::strtoul(q + 1, nullptr, 10);
            }
        }
        bool wanted = false;
        for (int i = 0; i < count; i++)
            wanted = wanted || frames[i] == frame;
        if (!wanted || back.get() == nullptr)
            return;
        char file[600];
        const char* dot = std::strrchr(path, '.');
        if (count > 1 && dot != nullptr)
            std::snprintf(file, sizeof(file), "%.*s_%u%s", (int)(dot - path), path, frame, dot);
        else
            std::snprintf(file, sizeof(file), "%s", path);
        SDL_PixelFormat format = SDL_PIXELFORMAT_UNKNOWN;
        switch (back->desc.Format) {
        case DXGI_FORMAT_R8G8B8A8_UNORM:
        case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
            format = SDL_PIXELFORMAT_RGBX32;
            break;
        case DXGI_FORMAT_B8G8R8A8_UNORM:
        case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
        case DXGI_FORMAT_B8G8R8X8_UNORM:
            format = SDL_PIXELFORMAT_BGRX32;
            break;
        default:
            SDL_Log("gpu11: screenshot: back buffer format %d not supported", (int)back->desc.Format);
            return;
        }
        D3D11_TEXTURE2D_DESC d = back->desc;
        d.MipLevels = 1;
        d.ArraySize = 1;
        d.SampleDesc.Count = 1;
        d.SampleDesc.Quality = 0;
        d.Usage = D3D11_USAGE_STAGING;
        d.BindFlags = 0;
        d.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        d.MiscFlags = 0;
        ID3D11Texture2D* staging = nullptr;
        if (FAILED(device->CreateTexture2D(&d, nullptr, &staging))) {
            SDL_Log("gpu11: screenshot: staging texture: %s", GetLastErrorText());
            return;
        }
        device->immediate->CopyResource(staging, back.get());
        D3D11_MAPPED_SUBRESOURCE mapped = {};
        if (SUCCEEDED(device->immediate->Map(staging, 0, D3D11_MAP_READ, 0, &mapped))) {
            SDL_Surface* surface = SDL_CreateSurfaceFrom((int)d.Width, (int)d.Height, format, mapped.pData,
                                                         (int)mapped.RowPitch);
            const bool saved = surface != nullptr && SDL_SavePNG(surface, file);
            SDL_Log("gpu11: screenshot of Present %u (%ux%u) %s %s", frame, d.Width, d.Height,
                    saved ? "written to" : "FAILED:", saved ? file : SDL_GetError());
            SDL_DestroySurface(surface);
            device->immediate->Unmap(staging, 0);
        } else {
            SDL_Log("gpu11: screenshot: Map failed: %s", GetLastErrorText());
        }
        staging->Release();
    }
    unsigned shown = 0;
    unsigned interpolated = 0;  // blended frames presented (F5)

private:
    // Width/height 0: the window's client size (as DXGI does).
    HRESULT createBackBuffer(UINT width, UINT height, DXGI_FORMAT format)
    {
        if (width == 0 || height == 0) {
            int w = 0, h = 0;
            SDL_GetWindowSizeInPixels(window, &w, &h);
            width = width != 0 ? width : (UINT)std::max(1, w);
            height = height != 0 ? height : (UINT)std::max(1, h);
        }
        D3D11_TEXTURE2D_DESC td = {};
        td.Width = width;
        td.Height = height;
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = format;
        td.SampleDesc.Count = 1;
        td.Usage = D3D11_USAGE_DEFAULT;
        // Always sampled: Present blits from it.
        td.BindFlags = D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE;
        ID3D11Texture2D* texture = nullptr;
        const HRESULT hr = device->CreateTexture2D(&td, nullptr, &texture);
        if (FAILED(hr))
            return hr;
        back.reset(static_cast<Texture2D*>(texture));
        texture->Release();     // `back` holds the reference
        return S_OK;
    }

    Device* device;
    DXGI_SWAP_CHAIN_DESC desc;
    SDL_Window* window = nullptr;
    bool ownsWindow = false;
    bool claimed = false;
    SDL_GPUPresentMode presentMode = SDL_GPU_PRESENTMODE_VSYNC;
    Ref<Texture2D> back;
};

HRESULT Factory::CreateSwapChain(IUnknown11* deviceUnknown, DXGI_SWAP_CHAIN_DESC* desc, IDXGISwapChain** out)
{
    // COM identity instead of RTTI: a gpu11 device (or its IDXGIDevice) answers ID3D11Device with the Device itself.
    Device* device = nullptr;
    if (deviceUnknown != nullptr) {
        void* queried = nullptr;
        if (deviceUnknown->QueryInterface(uuidOf<ID3D11Device>(), &queried) == S_OK && queried != nullptr) {
            device = static_cast<Device*>(static_cast<ID3D11Device*>(queried));
            device->Release();  // the caller's reference keeps it alive for this call
        }
    }
    if (device == nullptr || desc == nullptr || out == nullptr)
        return E_INVALIDARG;
    *out = nullptr;
    if (desc->SampleDesc.Count > 1) {
        setError("CreateSwapChain: multisampled swap chains are not supported");
        return DXGI_ERROR_UNSUPPORTED;
    }
    SwapChain* chain = new SwapChain(device, *desc);
    const HRESULT hr = chain->init();
    if (FAILED(hr)) {
        chain->Release();
        return hr;
    }
    *out = chain;
    return S_OK;
}

// Present: finish the frame's GPU work, copy the back buffer into the window's swapchain texture, submit.
bool Context::present(SDL_Window* window, Texture2D* back)
{
    flushUploads();
    endPass();
    SDL_GPUCommandBuffer* c = cmd();
    if (c == nullptr)
        return false;
    SDL_GPUTexture* swap = nullptr;
    Uint32 w = 0, h = 0;
    if (!SDL_WaitAndAcquireGPUSwapchainTexture(c, window, &swap, &w, &h)) {
        setError("SDL_WaitAndAcquireGPUSwapchainTexture: %s", SDL_GetError());
        submit(true);
        return false;
    }
    if (swap != nullptr && back != nullptr) {   // NULL: hidden or minimised window, nothing to show
        SDL_GPUBlitInfo bi = {};
        bi.source.texture = back->gpu;
        bi.source.w = back->desc.Width;
        bi.source.h = back->desc.Height;
        bi.destination.texture = swap;
        bi.destination.w = w;
        bi.destination.h = h;
        bi.load_op = SDL_GPU_LOADOP_DONT_CARE;
        bi.filter = SDL_GPU_FILTER_LINEAR;
        SDL_BlitGPUTexture(c, &bi);
        m_lastPresentBlitted = true;
    } else {
        m_lastPresentBlitted = false;
    }
    // Only an acquired picture limits how many frames wait for the GPU. Without one, wait here: a GPU slower than the
    // game would otherwise fall behind without end, and every waiting frame holds memory.
    submit(swap == nullptr);
    return true;
}

} // namespace

// ---- public entry points ------------------------------------------------------------------------------------------------

#if defined(_WIN32)
extern "C" __declspec(dllimport) BOOL __stdcall SHGetSpecialFolderPathA(HWND, LPSTR, int, BOOL);  // shlobj.h

namespace {

// openkami.ini of the user-data folder the importer and the kernel use (src/exe/Importer.cpp ResolveRoot,
// src/kernel/m2/UserData.cpp): <exe>/user with portable.txt and a writable folder, else <app data>/OpenKami.
void settingsFile(char* out, size_t size)
{
    char dir[512] = {}, path[640];
    const DWORD n = GetModuleFileNameA(NULL, dir, sizeof(dir));
    char* slash = n > 0 && n < sizeof(dir) ? std::strrchr(dir, '\\') : nullptr;
    if (slash != nullptr) {
        *slash = '\0';
        std::snprintf(path, sizeof(path), "%s\\portable.txt", dir);
        const DWORD attr = GetFileAttributesA(path);
        if (attr != INVALID_FILE_ATTRIBUTES && !(attr & FILE_ATTRIBUTE_DIRECTORY)) {
            std::snprintf(path, sizeof(path), "%s\\user\\.openkami_write_test_gpu", dir);
            HANDLE h = CreateFileA(path, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS,
                                   FILE_ATTRIBUTE_TEMPORARY | FILE_FLAG_DELETE_ON_CLOSE, NULL);
            if (h != INVALID_HANDLE_VALUE) {
                CloseHandle(h);
                std::snprintf(out, size, "%s\\user\\openkami.ini", dir);
                return;
            }
        }
    }
    char appData[MAX_PATH] = {};
    if (SHGetSpecialFolderPathA(NULL, appData, 0x1a /* CSIDL_APPDATA */, FALSE))
        std::snprintf(out, size, "%s\\OpenKami\\openkami.ini", appData);
}

} // namespace
#endif

HRESULT D3D11CreateDevice(IDXGIAdapter*, D3D_DRIVER_TYPE, HMODULE, UINT, const D3D_FEATURE_LEVEL* featureLevels,
                          UINT numFeatureLevels, UINT, ID3D11Device** device, D3D_FEATURE_LEVEL* featureLevel,
                          ID3D11DeviceContext** context)
{
    if (featureLevels != nullptr && numFeatureLevels > 0) {
        bool any = false;
        for (UINT i = 0; i < numFeatureLevels; i++)
            any = any || featureLevels[i] <= D3D_FEATURE_LEVEL_11_0;
        if (!any) {
            setError("D3D11CreateDevice: only feature level 11_0 is provided");
            // The kernel asks for 11_1 first and accepts 11_0; report 11_0 like a D3D11.0 runtime would.
        }
    }
    installLog();
    // Driver selection priority: SetDriver() -> SDL_GPU_DRIVER -> GPU11_DRIVER -> openkami.ini renderer= -> auto.
    if (g_driverRequest[0] == 0 && SDL_getenv("SDL_GPU_DRIVER") != nullptr && SDL_getenv("SDL_GPU_DRIVER")[0] != '\0')
        std::snprintf(g_driverRequest, sizeof(g_driverRequest), "%s", SDL_getenv("SDL_GPU_DRIVER"));
    if (g_driverRequest[0] == 0 && SDL_getenv("GPU11_DRIVER") != nullptr && SDL_getenv("GPU11_DRIVER")[0] != '\0')
        std::snprintf(g_driverRequest, sizeof(g_driverRequest), "%s", SDL_getenv("GPU11_DRIVER"));
    if (g_driverRequest[0] == 0) {
        // renderer= of <user data>/openkami.ini
        char iniPath[640] = {};
#if defined(_WIN32)
        settingsFile(iniPath, sizeof(iniPath));
#endif
        if (iniPath[0] != '\0') {
            if (FILE* f = std::fopen(iniPath, "rb")) {
                char line[256];
                while (std::fgets(line, sizeof(line), f)) {
                    char* p = line;
                    while (*p == ' ' || *p == '\t') ++p;
                    if (std::strncmp(p, "renderer=", 9) == 0) {
                        p += 9;
                        while (*p == ' ' || *p == '\t') ++p;
                        size_t n = std::strlen(p);
                        while (n > 0 && (p[n - 1] == '\r' || p[n - 1] == '\n' || p[n - 1] == ' ' || p[n - 1] == '\t'))
                            p[--n] = '\0';
                        if (std::strcmp(p, "direct3d12") == 0 || std::strcmp(p, "vulkan") == 0) {
                            std::snprintf(g_driverRequest, sizeof(g_driverRequest), "%s", p);
                            SDL_Log("gpu11: openkami.ini renderer=%s", g_driverRequest);
                        }
                        break;
                    }
                }
                std::fclose(f);
            }
        }
    }
    // SDL_GPU needs the video subsystem; SDL counts init/quit pairs, the device's destructor quits it again.
    if (!SDL_InitSubSystem(SDL_INIT_VIDEO)) {
        setError("SDL_InitSubSystem(VIDEO): %s", SDL_GetError());
        return E_FAIL;
    }
    SDL_GPUDevice* gpu = SDL_CreateGPUDevice(SDL_GPU_SHADERFORMAT_SPIRV | SDL_GPU_SHADERFORMAT_DXIL, g_debug,
                                             g_driverRequest[0] == 0 ? nullptr : g_driverRequest);
    if (gpu == nullptr) {
        setError("SDL_CreateGPUDevice: %s", SDL_GetError());
        SDL_QuitSubSystem(SDL_INIT_VIDEO);
        return E_FAIL;
    }
    SDL_Log("gpu11: SDL_GPU device on %s", SDL_GetGPUDeviceDriver(gpu));
    Device* d = new Device(gpu);
    if (!d->init()) {
        d->Release();
        return E_FAIL;
    }
    if (featureLevel != nullptr)
        *featureLevel = D3D_FEATURE_LEVEL_11_0;
    if (context != nullptr)
        d->GetImmediateContext(context);
    if (device != nullptr)
        *device = d;
    else
        d->Release();
    return S_OK;
}

template <>
const GUID& uuidOf<IUnknown11>()
{
    static const GUID id = {0x00000000, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};
    return id;
}

template <>
const GUID& uuidOf<ID3D11Device>()
{
    static const GUID id = {0xdb6f6ddb, 0xac77, 0x4e88, {0x82, 0x53, 0x81, 0x9d, 0xf9, 0xbb, 0xf1, 0x40}};
    return id;
}

template <>
const GUID& uuidOf<ID3D11Resource>()
{
    static const GUID id = {0xdc8e63f3, 0xd12b, 0x4952, {0xb4, 0x7b, 0x5e, 0x45, 0x02, 0x6a, 0x86, 0x2d}};
    return id;
}

template <>
const GUID& uuidOf<ID3D11Texture2D>()
{
    static const GUID id = {0x6f15aaf2, 0xd208, 0x4e89, {0x9a, 0xb4, 0x48, 0x95, 0x35, 0xd3, 0x4f, 0x9c}};
    return id;
}

template <>
const GUID& uuidOf<IDXGIObject>()
{
    static const GUID id = {0xaec22fb8, 0x76f3, 0x4639, {0x9b, 0xe0, 0x28, 0xeb, 0x43, 0xa6, 0x7a, 0x2e}};
    return id;
}

template <>
const GUID& uuidOf<IDXGIOutput>()
{
    static const GUID id = {0xae02eedb, 0xc735, 0x4690, {0x8d, 0x52, 0x5a, 0x8d, 0xc2, 0x02, 0x13, 0xaa}};
    return id;
}

template <>
const GUID& uuidOf<IDXGIAdapter>()
{
    static const GUID id = {0x2411e7e1, 0x12ac, 0x4ccf, {0xbd, 0x14, 0x97, 0x98, 0xe8, 0x53, 0x4d, 0xc0}};
    return id;
}

template <>
const GUID& uuidOf<IDXGIFactory>()
{
    static const GUID id = {0x7b7166ec, 0x21c7, 0x44ae, {0xb2, 0x1a, 0xc9, 0xae, 0x32, 0x1a, 0xe3, 0x69}};
    return id;
}

template <>
const GUID& uuidOf<IDXGIDevice>()
{
    static const GUID id = {0x54ec77fa, 0x1377, 0x44e6, {0x8c, 0x32, 0x88, 0xfd, 0x5f, 0x44, 0xc8, 0x4c}};
    return id;
}

template <>
const GUID& uuidOf<IDXGIDevice1>()
{
    static const GUID id = {0x77db970f, 0x6276, 0x48ba, {0xba, 0x28, 0x07, 0x01, 0x43, 0xb4, 0x39, 0x2c}};
    return id;
}

template <>
const GUID& uuidOf<IDXGISwapChain>()
{
    static const GUID id = {0x310d36a0, 0xd2e7, 0x4c0a, {0xaa, 0x04, 0x6a, 0x9d, 0x23, 0xb8, 0x88, 0x6a}};
    return id;
}

bool sameGuid(REFIID a, REFIID b)
{
    return std::memcmp(&a, &b, sizeof(GUID)) == 0;
}

HRESULT CreateDXGIFactory(REFIID riid, void** factory)
{
    if (factory == nullptr)
        return E_POINTER;
    *factory = nullptr;
    Factory* f = new Factory();
    if (!f->video.ok) {
        setError("CreateDXGIFactory: SDL video: %s", SDL_GetError());
        f->Release();
        return E_FAIL;
    }
    const HRESULT hr = f->QueryInterface(riid, factory);
    f->Release();
    return hr;
}

void ReportUnused(const char* name)
{
    // Once per name; a fixed table (no allocation: this can run before the game's heaps exist).
    static std::mutex lock;
    static const char* seen[64];
    static int count = 0;
    {
        std::lock_guard<std::mutex> guard(lock);
        for (int i = 0; i < count; i++)
            if (std::strcmp(seen[i], name) == 0)
                return;
        if (count < 64)
            seen[count++] = name;
    }
    SDL_Log("gpu11: %s is not implemented (called through the D3D11 vtable)", name);
    setError("%s is not implemented", name);
}

void SetWindowForHandle(void* nativeHandle, ::SDL_Window* window)
{
    std::lock_guard<std::mutex> guard(g_windowsLock);
    WindowEntry* free = nullptr;
    for (WindowEntry& e : g_windows) {
        if (e.window != nullptr && e.handle == nativeHandle) {
            e.window = window;   // replace, or remove with NULL
            return;
        }
        if (e.window == nullptr && free == nullptr)
            free = &e;
    }
    if (window != nullptr && free != nullptr)
        *free = {nativeHandle, window};
    else if (window != nullptr)
        setError("SetWindowForHandle: more than 16 windows");
}

bool GetSwapChainStats(IDXGISwapChain* swapChain, unsigned* presented, unsigned* shown)
{
    SwapChain* chain = static_cast<SwapChain*>(swapChain);  // gpu11's SwapChain is the only IDXGISwapChain
    if (chain == nullptr)
        return false;
    if (presented != nullptr)
        *presented = chain->presented;
    if (shown != nullptr)
        *shown = chain->shown;
    return true;
}

void SetDriver(const char* name)
{
    std::snprintf(g_driverRequest, sizeof(g_driverRequest), "%s", name != nullptr ? name : "");
}

void SetDebug(bool enable)
{
    g_debug = enable;
}

const char* GetDriverName(ID3D11Device* device)
{
    return device != nullptr ? SDL_GetGPUDeviceDriver(static_cast<Device*>(device)->gpu) : "";
}

const char* IdentifyShader(const void* bytecode, SIZE_T length)
{
    return identifyBlob(bytecode, length);
}

int KnownShaderBlobCount()
{
    return blobMapSize();
}

const char* GetLastErrorText()
{
    return g_lastError;
}

} // namespace gpu11
