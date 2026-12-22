// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11 (P3): the subset of D3D11 that flower_kernel.dll's render code uses, implemented on
// SDL_GPU. Types, enum values and struct layouts are the D3D11 ones (checked against the Windows SDK by
// port/src/gpu11check/abi_check.cpp), so the kernel's decompiled render code compiles unchanged on top: a translation unit
// that includes compat/d3d11.h sees these declarations under their D3D11 names.
//
// Everything lives in namespace gpu11 so a program can use the real D3D11 and this layer side by side (gpu11check does).
// Shader creation takes the kernel's original DXBC blobs and maps them to the HLSL ports in port/shaders/gx by checksum
// (gpu11_shaders.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#else
typedef int32_t HRESULT;
typedef uint32_t UINT;
typedef uint32_t ULONG;
typedef int32_t INT;
typedef int BOOL;
typedef uint8_t UINT8;
typedef float FLOAT;
typedef int32_t LONG;
typedef uint64_t SIZE_T;
typedef const char* LPCSTR;
typedef void* HMODULE;
typedef void* HWND;
typedef void* HMONITOR;
#if defined(__WCHAR_MAX__) && __WCHAR_MAX__ <= 0xffff
typedef wchar_t WCHAR;
#else
typedef char16_t WCHAR;
#endif
struct GUID {
    uint32_t Data1;
    uint16_t Data2;
    uint16_t Data3;
    uint8_t Data4[8];
};
typedef GUID IID;
typedef const IID& REFIID;
typedef const GUID& REFGUID;
typedef struct tagRECT {
    LONG left, top, right, bottom;
} RECT;
#define TRUE 1
#define FALSE 0
#define S_OK ((HRESULT)0)
#define S_FALSE ((HRESULT)1)
#define E_NOTIMPL ((HRESULT)0x80004001L)
#define E_NOINTERFACE ((HRESULT)0x80004002L)
#define E_POINTER ((HRESULT)0x80004003L)
#define E_FAIL ((HRESULT)0x80004005L)
#define E_OUTOFMEMORY ((HRESULT)0x8007000EL)
#define E_INVALIDARG ((HRESULT)0x80070057L)
#define SUCCEEDED(hr) (((HRESULT)(hr)) >= 0)
#define FAILED(hr) (((HRESULT)(hr)) < 0)
#endif

struct SDL_Window;

// MSVC: interfaces carry their COM GUID so __uuidof(T) works on them (the kernel uses __uuidof(IDXGIDevice1),
// __uuidof(IDXGIFactory), __uuidof(ID3D11Texture2D)). Other compilers: compat/d3d11.h maps __uuidof to gpu11::uuidOf.
#ifdef _MSC_VER
#define GPU11_UUID(text) __declspec(uuid(text))
#else
#define GPU11_UUID(text)
#endif

namespace gpu11 {

template <class T>
const GUID& uuidOf();
bool sameGuid(REFIID a, REFIID b);

// ---- DXGI ---------------------------------------------------------------------------------------------------------------

enum DXGI_FORMAT {
    DXGI_FORMAT_UNKNOWN = 0,
    DXGI_FORMAT_R32G32B32A32_TYPELESS = 1,
    DXGI_FORMAT_R32G32B32A32_FLOAT = 2,
    DXGI_FORMAT_R32G32B32A32_UINT = 3,
    DXGI_FORMAT_R32G32B32A32_SINT = 4,
    DXGI_FORMAT_R32G32B32_TYPELESS = 5,
    DXGI_FORMAT_R32G32B32_FLOAT = 6,
    DXGI_FORMAT_R32G32B32_UINT = 7,
    DXGI_FORMAT_R32G32B32_SINT = 8,
    DXGI_FORMAT_R16G16B16A16_TYPELESS = 9,
    DXGI_FORMAT_R16G16B16A16_FLOAT = 10,
    DXGI_FORMAT_R16G16B16A16_UNORM = 11,
    DXGI_FORMAT_R16G16B16A16_UINT = 12,
    DXGI_FORMAT_R16G16B16A16_SNORM = 13,
    DXGI_FORMAT_R16G16B16A16_SINT = 14,
    DXGI_FORMAT_R32G32_TYPELESS = 15,
    DXGI_FORMAT_R32G32_FLOAT = 16,
    DXGI_FORMAT_R32G32_UINT = 17,
    DXGI_FORMAT_R32G32_SINT = 18,
    DXGI_FORMAT_R32G8X24_TYPELESS = 19,
    DXGI_FORMAT_D32_FLOAT_S8X24_UINT = 20,
    DXGI_FORMAT_R32_FLOAT_X8X24_TYPELESS = 21,
    DXGI_FORMAT_X32_TYPELESS_G8X24_UINT = 22,
    DXGI_FORMAT_R10G10B10A2_TYPELESS = 23,
    DXGI_FORMAT_R10G10B10A2_UNORM = 24,
    DXGI_FORMAT_R10G10B10A2_UINT = 25,
    DXGI_FORMAT_R11G11B10_FLOAT = 26,
    DXGI_FORMAT_R8G8B8A8_TYPELESS = 27,
    DXGI_FORMAT_R8G8B8A8_UNORM = 28,
    DXGI_FORMAT_R8G8B8A8_UNORM_SRGB = 29,
    DXGI_FORMAT_R8G8B8A8_UINT = 30,
    DXGI_FORMAT_R8G8B8A8_SNORM = 31,
    DXGI_FORMAT_R8G8B8A8_SINT = 32,
    DXGI_FORMAT_R16G16_TYPELESS = 33,
    DXGI_FORMAT_R16G16_FLOAT = 34,
    DXGI_FORMAT_R16G16_UNORM = 35,
    DXGI_FORMAT_R16G16_UINT = 36,
    DXGI_FORMAT_R16G16_SNORM = 37,
    DXGI_FORMAT_R16G16_SINT = 38,
    DXGI_FORMAT_R32_TYPELESS = 39,
    DXGI_FORMAT_D32_FLOAT = 40,
    DXGI_FORMAT_R32_FLOAT = 41,
    DXGI_FORMAT_R32_UINT = 42,
    DXGI_FORMAT_R32_SINT = 43,
    DXGI_FORMAT_R24G8_TYPELESS = 44,
    DXGI_FORMAT_D24_UNORM_S8_UINT = 45,
    DXGI_FORMAT_R24_UNORM_X8_TYPELESS = 46,
    DXGI_FORMAT_X24_TYPELESS_G8_UINT = 47,
    DXGI_FORMAT_R8G8_TYPELESS = 48,
    DXGI_FORMAT_R8G8_UNORM = 49,
    DXGI_FORMAT_R8G8_UINT = 50,
    DXGI_FORMAT_R8G8_SNORM = 51,
    DXGI_FORMAT_R8G8_SINT = 52,
    DXGI_FORMAT_R16_TYPELESS = 53,
    DXGI_FORMAT_R16_FLOAT = 54,
    DXGI_FORMAT_D16_UNORM = 55,
    DXGI_FORMAT_R16_UNORM = 56,
    DXGI_FORMAT_R16_UINT = 57,
    DXGI_FORMAT_R16_SNORM = 58,
    DXGI_FORMAT_R16_SINT = 59,
    DXGI_FORMAT_R8_TYPELESS = 60,
    DXGI_FORMAT_R8_UNORM = 61,
    DXGI_FORMAT_R8_UINT = 62,
    DXGI_FORMAT_R8_SNORM = 63,
    DXGI_FORMAT_R8_SINT = 64,
    DXGI_FORMAT_A8_UNORM = 65,
    DXGI_FORMAT_R1_UNORM = 66,
    DXGI_FORMAT_R9G9B9E5_SHAREDEXP = 67,
    DXGI_FORMAT_R8G8_B8G8_UNORM = 68,
    DXGI_FORMAT_G8R8_G8B8_UNORM = 69,
    DXGI_FORMAT_BC1_TYPELESS = 70,
    DXGI_FORMAT_BC1_UNORM = 71,
    DXGI_FORMAT_BC1_UNORM_SRGB = 72,
    DXGI_FORMAT_BC2_TYPELESS = 73,
    DXGI_FORMAT_BC2_UNORM = 74,
    DXGI_FORMAT_BC2_UNORM_SRGB = 75,
    DXGI_FORMAT_BC3_TYPELESS = 76,
    DXGI_FORMAT_BC3_UNORM = 77,
    DXGI_FORMAT_BC3_UNORM_SRGB = 78,
    DXGI_FORMAT_BC4_TYPELESS = 79,
    DXGI_FORMAT_BC4_UNORM = 80,
    DXGI_FORMAT_BC4_SNORM = 81,
    DXGI_FORMAT_BC5_TYPELESS = 82,
    DXGI_FORMAT_BC5_UNORM = 83,
    DXGI_FORMAT_BC5_SNORM = 84,
    DXGI_FORMAT_B5G6R5_UNORM = 85,
    DXGI_FORMAT_B5G5R5A1_UNORM = 86,
    DXGI_FORMAT_B8G8R8A8_UNORM = 87,
    DXGI_FORMAT_B8G8R8X8_UNORM = 88,
    DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM = 89,
    DXGI_FORMAT_B8G8R8A8_TYPELESS = 90,
    DXGI_FORMAT_B8G8R8A8_UNORM_SRGB = 91,
    DXGI_FORMAT_B8G8R8X8_TYPELESS = 92,
    DXGI_FORMAT_B8G8R8X8_UNORM_SRGB = 93,
    DXGI_FORMAT_BC6H_TYPELESS = 94,
    DXGI_FORMAT_BC6H_UF16 = 95,
    DXGI_FORMAT_BC6H_SF16 = 96,
    DXGI_FORMAT_BC7_TYPELESS = 97,
    DXGI_FORMAT_BC7_UNORM = 98,
    DXGI_FORMAT_BC7_UNORM_SRGB = 99,
    DXGI_FORMAT_B4G4R4A4_UNORM = 115,
    DXGI_FORMAT_FORCE_UINT = 0xffffffff
};

struct DXGI_SAMPLE_DESC {
    UINT Count;
    UINT Quality;
};

// ---- D3D enums ----------------------------------------------------------------------------------------------------------

enum D3D_DRIVER_TYPE {
    D3D_DRIVER_TYPE_UNKNOWN = 0,
    D3D_DRIVER_TYPE_HARDWARE = 1,
    D3D_DRIVER_TYPE_REFERENCE = 2,
    D3D_DRIVER_TYPE_NULL = 3,
    D3D_DRIVER_TYPE_SOFTWARE = 4,
    D3D_DRIVER_TYPE_WARP = 5
};

enum D3D_FEATURE_LEVEL {
    D3D_FEATURE_LEVEL_10_0 = 0xa000,
    D3D_FEATURE_LEVEL_10_1 = 0xa100,
    D3D_FEATURE_LEVEL_11_0 = 0xb000,
    D3D_FEATURE_LEVEL_11_1 = 0xb100
};

enum D3D_PRIMITIVE_TOPOLOGY {
    D3D_PRIMITIVE_TOPOLOGY_UNDEFINED = 0,
    D3D_PRIMITIVE_TOPOLOGY_POINTLIST = 1,
    D3D_PRIMITIVE_TOPOLOGY_LINELIST = 2,
    D3D_PRIMITIVE_TOPOLOGY_LINESTRIP = 3,
    D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST = 4,
    D3D_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP = 5,
    D3D_PRIMITIVE_TOPOLOGY_LINELIST_ADJ = 10,
    D3D_PRIMITIVE_TOPOLOGY_LINESTRIP_ADJ = 11,
    D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST_ADJ = 12,
    D3D_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP_ADJ = 13,
    D3D11_PRIMITIVE_TOPOLOGY_UNDEFINED = 0,
    D3D11_PRIMITIVE_TOPOLOGY_POINTLIST = 1,
    D3D11_PRIMITIVE_TOPOLOGY_LINELIST = 2,
    D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP = 3,
    D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST = 4,
    D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP = 5,
    D3D11_PRIMITIVE_TOPOLOGY_LINELIST_ADJ = 10,
    D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP_ADJ = 11,
    D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST_ADJ = 12,
    D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP_ADJ = 13
};
typedef D3D_PRIMITIVE_TOPOLOGY D3D11_PRIMITIVE_TOPOLOGY;

enum D3D_SRV_DIMENSION {
    D3D_SRV_DIMENSION_UNKNOWN = 0,
    D3D_SRV_DIMENSION_BUFFER = 1,
    D3D_SRV_DIMENSION_TEXTURE1D = 2,
    D3D_SRV_DIMENSION_TEXTURE1DARRAY = 3,
    D3D_SRV_DIMENSION_TEXTURE2D = 4,
    D3D_SRV_DIMENSION_TEXTURE2DARRAY = 5,
    D3D_SRV_DIMENSION_TEXTURE2DMS = 6,
    D3D_SRV_DIMENSION_TEXTURE2DMSARRAY = 7,
    D3D_SRV_DIMENSION_TEXTURE3D = 8,
    D3D_SRV_DIMENSION_TEXTURECUBE = 9,
    D3D11_SRV_DIMENSION_UNKNOWN = 0,
    D3D11_SRV_DIMENSION_BUFFER = 1,
    D3D11_SRV_DIMENSION_TEXTURE1D = 2,
    D3D11_SRV_DIMENSION_TEXTURE1DARRAY = 3,
    D3D11_SRV_DIMENSION_TEXTURE2D = 4,
    D3D11_SRV_DIMENSION_TEXTURE2DARRAY = 5,
    D3D11_SRV_DIMENSION_TEXTURE2DMS = 6,
    D3D11_SRV_DIMENSION_TEXTURE2DMSARRAY = 7,
    D3D11_SRV_DIMENSION_TEXTURE3D = 8,
    D3D11_SRV_DIMENSION_TEXTURECUBE = 9
};
typedef D3D_SRV_DIMENSION D3D11_SRV_DIMENSION;

enum D3D11_RTV_DIMENSION {
    D3D11_RTV_DIMENSION_UNKNOWN = 0,
    D3D11_RTV_DIMENSION_BUFFER = 1,
    D3D11_RTV_DIMENSION_TEXTURE1D = 2,
    D3D11_RTV_DIMENSION_TEXTURE1DARRAY = 3,
    D3D11_RTV_DIMENSION_TEXTURE2D = 4,
    D3D11_RTV_DIMENSION_TEXTURE2DARRAY = 5,
    D3D11_RTV_DIMENSION_TEXTURE2DMS = 6,
    D3D11_RTV_DIMENSION_TEXTURE2DMSARRAY = 7,
    D3D11_RTV_DIMENSION_TEXTURE3D = 8
};

enum D3D11_DSV_DIMENSION {
    D3D11_DSV_DIMENSION_UNKNOWN = 0,
    D3D11_DSV_DIMENSION_TEXTURE1D = 1,
    D3D11_DSV_DIMENSION_TEXTURE1DARRAY = 2,
    D3D11_DSV_DIMENSION_TEXTURE2D = 3,
    D3D11_DSV_DIMENSION_TEXTURE2DARRAY = 4,
    D3D11_DSV_DIMENSION_TEXTURE2DMS = 5,
    D3D11_DSV_DIMENSION_TEXTURE2DMSARRAY = 6
};

enum D3D11_RESOURCE_DIMENSION {
    D3D11_RESOURCE_DIMENSION_UNKNOWN = 0,
    D3D11_RESOURCE_DIMENSION_BUFFER = 1,
    D3D11_RESOURCE_DIMENSION_TEXTURE1D = 2,
    D3D11_RESOURCE_DIMENSION_TEXTURE2D = 3,
    D3D11_RESOURCE_DIMENSION_TEXTURE3D = 4
};

enum D3D11_DEVICE_CONTEXT_TYPE {
    D3D11_DEVICE_CONTEXT_IMMEDIATE = 0,
    D3D11_DEVICE_CONTEXT_DEFERRED = 1
};

enum D3D11_USAGE {
    D3D11_USAGE_DEFAULT = 0,
    D3D11_USAGE_IMMUTABLE = 1,
    D3D11_USAGE_DYNAMIC = 2,
    D3D11_USAGE_STAGING = 3
};

enum D3D11_BIND_FLAG {
    D3D11_BIND_VERTEX_BUFFER = 0x1,
    D3D11_BIND_INDEX_BUFFER = 0x2,
    D3D11_BIND_CONSTANT_BUFFER = 0x4,
    D3D11_BIND_SHADER_RESOURCE = 0x8,
    D3D11_BIND_STREAM_OUTPUT = 0x10,
    D3D11_BIND_RENDER_TARGET = 0x20,
    D3D11_BIND_DEPTH_STENCIL = 0x40,
    D3D11_BIND_UNORDERED_ACCESS = 0x80
};

enum D3D11_CPU_ACCESS_FLAG {
    D3D11_CPU_ACCESS_WRITE = 0x10000,
    D3D11_CPU_ACCESS_READ = 0x20000
};

enum D3D11_RESOURCE_MISC_FLAG {
    D3D11_RESOURCE_MISC_GENERATE_MIPS = 0x1,
    D3D11_RESOURCE_MISC_SHARED = 0x2,
    D3D11_RESOURCE_MISC_TEXTURECUBE = 0x4,
    D3D11_RESOURCE_MISC_DRAWINDIRECT_ARGS = 0x10,
    D3D11_RESOURCE_MISC_BUFFER_ALLOW_RAW_VIEWS = 0x20,
    D3D11_RESOURCE_MISC_BUFFER_STRUCTURED = 0x40,
    D3D11_RESOURCE_MISC_RESOURCE_CLAMP = 0x80,
    D3D11_RESOURCE_MISC_SHARED_KEYEDMUTEX = 0x100
};

enum D3D11_MAP {
    D3D11_MAP_READ = 1,
    D3D11_MAP_WRITE = 2,
    D3D11_MAP_READ_WRITE = 3,
    D3D11_MAP_WRITE_DISCARD = 4,
    D3D11_MAP_WRITE_NO_OVERWRITE = 5
};

enum D3D11_MAP_FLAG {
    D3D11_MAP_FLAG_DO_NOT_WAIT = 0x100000
};

enum D3D11_CLEAR_FLAG {
    D3D11_CLEAR_DEPTH = 0x1,
    D3D11_CLEAR_STENCIL = 0x2
};

enum D3D11_BLEND {
    D3D11_BLEND_ZERO = 1,
    D3D11_BLEND_ONE = 2,
    D3D11_BLEND_SRC_COLOR = 3,
    D3D11_BLEND_INV_SRC_COLOR = 4,
    D3D11_BLEND_SRC_ALPHA = 5,
    D3D11_BLEND_INV_SRC_ALPHA = 6,
    D3D11_BLEND_DEST_ALPHA = 7,
    D3D11_BLEND_INV_DEST_ALPHA = 8,
    D3D11_BLEND_DEST_COLOR = 9,
    D3D11_BLEND_INV_DEST_COLOR = 10,
    D3D11_BLEND_SRC_ALPHA_SAT = 11,
    D3D11_BLEND_BLEND_FACTOR = 14,
    D3D11_BLEND_INV_BLEND_FACTOR = 15,
    D3D11_BLEND_SRC1_COLOR = 16,
    D3D11_BLEND_INV_SRC1_COLOR = 17,
    D3D11_BLEND_SRC1_ALPHA = 18,
    D3D11_BLEND_INV_SRC1_ALPHA = 19
};

enum D3D11_BLEND_OP {
    D3D11_BLEND_OP_ADD = 1,
    D3D11_BLEND_OP_SUBTRACT = 2,
    D3D11_BLEND_OP_REV_SUBTRACT = 3,
    D3D11_BLEND_OP_MIN = 4,
    D3D11_BLEND_OP_MAX = 5
};

enum D3D11_COLOR_WRITE_ENABLE {
    D3D11_COLOR_WRITE_ENABLE_RED = 1,
    D3D11_COLOR_WRITE_ENABLE_GREEN = 2,
    D3D11_COLOR_WRITE_ENABLE_BLUE = 4,
    D3D11_COLOR_WRITE_ENABLE_ALPHA = 8,
    D3D11_COLOR_WRITE_ENABLE_ALL = 15
};

enum D3D11_COMPARISON_FUNC {
    D3D11_COMPARISON_NEVER = 1,
    D3D11_COMPARISON_LESS = 2,
    D3D11_COMPARISON_EQUAL = 3,
    D3D11_COMPARISON_LESS_EQUAL = 4,
    D3D11_COMPARISON_GREATER = 5,
    D3D11_COMPARISON_NOT_EQUAL = 6,
    D3D11_COMPARISON_GREATER_EQUAL = 7,
    D3D11_COMPARISON_ALWAYS = 8
};

enum D3D11_DEPTH_WRITE_MASK {
    D3D11_DEPTH_WRITE_MASK_ZERO = 0,
    D3D11_DEPTH_WRITE_MASK_ALL = 1
};

enum D3D11_STENCIL_OP {
    D3D11_STENCIL_OP_KEEP = 1,
    D3D11_STENCIL_OP_ZERO = 2,
    D3D11_STENCIL_OP_REPLACE = 3,
    D3D11_STENCIL_OP_INCR_SAT = 4,
    D3D11_STENCIL_OP_DECR_SAT = 5,
    D3D11_STENCIL_OP_INVERT = 6,
    D3D11_STENCIL_OP_INCR = 7,
    D3D11_STENCIL_OP_DECR = 8
};

enum D3D11_FILL_MODE {
    D3D11_FILL_WIREFRAME = 2,
    D3D11_FILL_SOLID = 3
};

enum D3D11_CULL_MODE {
    D3D11_CULL_NONE = 1,
    D3D11_CULL_FRONT = 2,
    D3D11_CULL_BACK = 3
};

// Filter encoding: bit 0 mip linear, bit 2 mag linear, bit 4 min linear, 0x40 anisotropic, bits 7-8 reduction.
enum D3D11_FILTER {
    D3D11_FILTER_MIN_MAG_MIP_POINT = 0,
    D3D11_FILTER_MIN_MAG_POINT_MIP_LINEAR = 0x1,
    D3D11_FILTER_MIN_POINT_MAG_LINEAR_MIP_POINT = 0x4,
    D3D11_FILTER_MIN_POINT_MAG_MIP_LINEAR = 0x5,
    D3D11_FILTER_MIN_LINEAR_MAG_MIP_POINT = 0x10,
    D3D11_FILTER_MIN_LINEAR_MAG_POINT_MIP_LINEAR = 0x11,
    D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT = 0x14,
    D3D11_FILTER_MIN_MAG_MIP_LINEAR = 0x15,
    D3D11_FILTER_ANISOTROPIC = 0x55,
    D3D11_FILTER_COMPARISON_MIN_MAG_MIP_POINT = 0x80,
    D3D11_FILTER_COMPARISON_MIN_MAG_POINT_MIP_LINEAR = 0x81,
    D3D11_FILTER_COMPARISON_MIN_POINT_MAG_LINEAR_MIP_POINT = 0x84,
    D3D11_FILTER_COMPARISON_MIN_POINT_MAG_MIP_LINEAR = 0x85,
    D3D11_FILTER_COMPARISON_MIN_LINEAR_MAG_MIP_POINT = 0x90,
    D3D11_FILTER_COMPARISON_MIN_LINEAR_MAG_POINT_MIP_LINEAR = 0x91,
    D3D11_FILTER_COMPARISON_MIN_MAG_LINEAR_MIP_POINT = 0x94,
    D3D11_FILTER_COMPARISON_MIN_MAG_MIP_LINEAR = 0x95,
    D3D11_FILTER_COMPARISON_ANISOTROPIC = 0xd5
};

enum D3D11_TEXTURE_ADDRESS_MODE {
    D3D11_TEXTURE_ADDRESS_WRAP = 1,
    D3D11_TEXTURE_ADDRESS_MIRROR = 2,
    D3D11_TEXTURE_ADDRESS_CLAMP = 3,
    D3D11_TEXTURE_ADDRESS_BORDER = 4,
    D3D11_TEXTURE_ADDRESS_MIRROR_ONCE = 5
};

enum D3D11_INPUT_CLASSIFICATION {
    D3D11_INPUT_PER_VERTEX_DATA = 0,
    D3D11_INPUT_PER_INSTANCE_DATA = 1
};

// Plain macros, as in the Windows SDK (a program may include both headers; the values are identical).
#ifndef DXGI_USAGE_SHADER_INPUT
#define DXGI_USAGE_SHADER_INPUT (0x00000010UL)
#define DXGI_USAGE_RENDER_TARGET_OUTPUT (0x00000020UL)
#define DXGI_USAGE_BACK_BUFFER (0x00000040UL)
#endif
#ifndef DXGI_MWA_NO_WINDOW_CHANGES
#define DXGI_MWA_NO_WINDOW_CHANGES (1 << 0)
#define DXGI_MWA_NO_ALT_ENTER (1 << 1)
#define DXGI_MWA_NO_PRINT_SCREEN (1 << 2)
#endif
#ifndef DXGI_PRESENT_TEST
#define DXGI_PRESENT_TEST 0x00000001UL
#define DXGI_PRESENT_DO_NOT_WAIT 0x00000008UL
#endif
#ifndef DXGI_ERROR_INVALID_CALL
#define DXGI_ERROR_INVALID_CALL ((HRESULT)0x887A0001L)
#define DXGI_ERROR_NOT_FOUND ((HRESULT)0x887A0002L)
#define DXGI_ERROR_MORE_DATA ((HRESULT)0x887A0003L)
#define DXGI_ERROR_UNSUPPORTED ((HRESULT)0x887A0004L)
#define DXGI_ERROR_WAS_STILL_DRAWING ((HRESULT)0x887A000AL)
#endif
#ifndef D3D11_SDK_VERSION
#define D3D11_SDK_VERSION (7)
#endif
#ifndef D3D11_APPEND_ALIGNED_ELEMENT
#define D3D11_APPEND_ALIGNED_ELEMENT (0xffffffff)
#endif
#ifndef D3D11_DEFAULT_STENCIL_READ_MASK
#define D3D11_DEFAULT_STENCIL_READ_MASK (0xff)
#endif
#ifndef D3D11_DEFAULT_STENCIL_WRITE_MASK
#define D3D11_DEFAULT_STENCIL_WRITE_MASK (0xff)
#endif
#ifndef D3D11_COMMONSHADER_CONSTANT_BUFFER_API_SLOT_COUNT
#define D3D11_COMMONSHADER_CONSTANT_BUFFER_API_SLOT_COUNT (14)
#endif
#ifndef D3D11_COMMONSHADER_INPUT_RESOURCE_SLOT_COUNT
#define D3D11_COMMONSHADER_INPUT_RESOURCE_SLOT_COUNT (128)
#endif
#ifndef D3D11_COMMONSHADER_SAMPLER_SLOT_COUNT
#define D3D11_COMMONSHADER_SAMPLER_SLOT_COUNT (16)
#endif
#ifndef D3D11_IA_VERTEX_INPUT_RESOURCE_SLOT_COUNT
#define D3D11_IA_VERTEX_INPUT_RESOURCE_SLOT_COUNT (32)
#endif
#ifndef D3D11_SIMULTANEOUS_RENDER_TARGET_COUNT
#define D3D11_SIMULTANEOUS_RENDER_TARGET_COUNT (8)
#endif
#ifndef D3D11_VIEWPORT_AND_SCISSORRECT_OBJECT_COUNT_PER_PIPELINE
#define D3D11_VIEWPORT_AND_SCISSORRECT_OBJECT_COUNT_PER_PIPELINE (16)
#endif

// ---- D3D11 structs ------------------------------------------------------------------------------------------------------

struct D3D11_BUFFER_DESC {
    UINT ByteWidth;
    D3D11_USAGE Usage;
    UINT BindFlags;
    UINT CPUAccessFlags;
    UINT MiscFlags;
    UINT StructureByteStride;
};

struct D3D11_TEXTURE2D_DESC {
    UINT Width;
    UINT Height;
    UINT MipLevels;
    UINT ArraySize;
    DXGI_FORMAT Format;
    DXGI_SAMPLE_DESC SampleDesc;
    D3D11_USAGE Usage;
    UINT BindFlags;
    UINT CPUAccessFlags;
    UINT MiscFlags;
};

// d3d11.h's helper (DirectXTK's SpriteFont builds its texture description with it).
struct CD3D11_TEXTURE2D_DESC : public D3D11_TEXTURE2D_DESC {
    CD3D11_TEXTURE2D_DESC() = default;
    explicit CD3D11_TEXTURE2D_DESC(DXGI_FORMAT format, UINT width, UINT height, UINT arraySize = 1, UINT mipLevels = 0,
                                   UINT bindFlags = D3D11_BIND_SHADER_RESOURCE, D3D11_USAGE usage = D3D11_USAGE_DEFAULT,
                                   UINT cpuAccessFlags = 0, UINT sampleCount = 1, UINT sampleQuality = 0,
                                   UINT miscFlags = 0)
    {
        Width = width;
        Height = height;
        MipLevels = mipLevels;
        ArraySize = arraySize;
        Format = format;
        SampleDesc.Count = sampleCount;
        SampleDesc.Quality = sampleQuality;
        Usage = usage;
        BindFlags = bindFlags;
        CPUAccessFlags = cpuAccessFlags;
        MiscFlags = miscFlags;
    }
};

struct D3D11_SUBRESOURCE_DATA {
    const void* pSysMem;
    UINT SysMemPitch;
    UINT SysMemSlicePitch;
};

struct D3D11_MAPPED_SUBRESOURCE {
    void* pData;
    UINT RowPitch;
    UINT DepthPitch;
};

struct D3D11_BOX {
    UINT left;
    UINT top;
    UINT front;
    UINT right;
    UINT bottom;
    UINT back;
};

typedef RECT D3D11_RECT;

struct D3D11_VIEWPORT {
    FLOAT TopLeftX;
    FLOAT TopLeftY;
    FLOAT Width;
    FLOAT Height;
    FLOAT MinDepth;
    FLOAT MaxDepth;
};

struct D3D11_RENDER_TARGET_BLEND_DESC {
    BOOL BlendEnable;
    D3D11_BLEND SrcBlend;
    D3D11_BLEND DestBlend;
    D3D11_BLEND_OP BlendOp;
    D3D11_BLEND SrcBlendAlpha;
    D3D11_BLEND DestBlendAlpha;
    D3D11_BLEND_OP BlendOpAlpha;
    UINT8 RenderTargetWriteMask;
};

struct D3D11_BLEND_DESC {
    BOOL AlphaToCoverageEnable;
    BOOL IndependentBlendEnable;
    D3D11_RENDER_TARGET_BLEND_DESC RenderTarget[8];
};

struct D3D11_DEPTH_STENCILOP_DESC {
    D3D11_STENCIL_OP StencilFailOp;
    D3D11_STENCIL_OP StencilDepthFailOp;
    D3D11_STENCIL_OP StencilPassOp;
    D3D11_COMPARISON_FUNC StencilFunc;
};

struct D3D11_DEPTH_STENCIL_DESC {
    BOOL DepthEnable;
    D3D11_DEPTH_WRITE_MASK DepthWriteMask;
    D3D11_COMPARISON_FUNC DepthFunc;
    BOOL StencilEnable;
    UINT8 StencilReadMask;
    UINT8 StencilWriteMask;
    D3D11_DEPTH_STENCILOP_DESC FrontFace;
    D3D11_DEPTH_STENCILOP_DESC BackFace;
};

struct D3D11_RASTERIZER_DESC {
    D3D11_FILL_MODE FillMode;
    D3D11_CULL_MODE CullMode;
    BOOL FrontCounterClockwise;
    INT DepthBias;
    FLOAT DepthBiasClamp;
    FLOAT SlopeScaledDepthBias;
    BOOL DepthClipEnable;
    BOOL ScissorEnable;
    BOOL MultisampleEnable;
    BOOL AntialiasedLineEnable;
};

struct D3D11_SAMPLER_DESC {
    D3D11_FILTER Filter;
    D3D11_TEXTURE_ADDRESS_MODE AddressU;
    D3D11_TEXTURE_ADDRESS_MODE AddressV;
    D3D11_TEXTURE_ADDRESS_MODE AddressW;
    FLOAT MipLODBias;
    UINT MaxAnisotropy;
    D3D11_COMPARISON_FUNC ComparisonFunc;
    FLOAT BorderColor[4];
    FLOAT MinLOD;
    FLOAT MaxLOD;
};

struct D3D11_INPUT_ELEMENT_DESC {
    LPCSTR SemanticName;
    UINT SemanticIndex;
    DXGI_FORMAT Format;
    UINT InputSlot;
    UINT AlignedByteOffset;
    D3D11_INPUT_CLASSIFICATION InputSlotClass;
    UINT InstanceDataStepRate;
};

struct D3D11_TEX2D_RTV {
    UINT MipSlice;
};
struct D3D11_TEX2DMS_RTV {
    UINT UnusedField_NothingToDefine;
};
struct D3D11_TEX2D_ARRAY_RTV {
    UINT MipSlice;
    UINT FirstArraySlice;
    UINT ArraySize;
};
struct D3D11_RENDER_TARGET_VIEW_DESC {
    DXGI_FORMAT Format;
    D3D11_RTV_DIMENSION ViewDimension;
    union {
        D3D11_TEX2D_RTV Texture2D;
        D3D11_TEX2DMS_RTV Texture2DMS;
        D3D11_TEX2D_ARRAY_RTV Texture2DArray;
    };
};

struct D3D11_TEX2D_DSV {
    UINT MipSlice;
};
struct D3D11_TEX2DMS_DSV {
    UINT UnusedField_NothingToDefine;
};
struct D3D11_TEX2D_ARRAY_DSV {
    UINT MipSlice;
    UINT FirstArraySlice;
    UINT ArraySize;
};
struct D3D11_DEPTH_STENCIL_VIEW_DESC {
    DXGI_FORMAT Format;
    D3D11_DSV_DIMENSION ViewDimension;
    UINT Flags;
    union {
        D3D11_TEX2D_DSV Texture2D;
        D3D11_TEX2DMS_DSV Texture2DMS;
        D3D11_TEX2D_ARRAY_DSV Texture2DArray;
    };
};

struct D3D11_TEX2D_SRV {
    UINT MostDetailedMip;
    UINT MipLevels;
};
struct D3D11_TEX2DMS_SRV {
    UINT UnusedField_NothingToDefine;
};
struct D3D11_TEX2D_ARRAY_SRV {
    UINT MostDetailedMip;
    UINT MipLevels;
    UINT FirstArraySlice;
    UINT ArraySize;
};
struct D3D11_SHADER_RESOURCE_VIEW_DESC {
    DXGI_FORMAT Format;
    D3D11_SRV_DIMENSION ViewDimension;
    union {
        D3D11_TEX2D_SRV Texture2D;
        D3D11_TEX2DMS_SRV Texture2DMS;
        D3D11_TEX2D_ARRAY_SRV Texture2DArray;
    };
};

// ---- interfaces ---------------------------------------------------------------------------------------------------------
// COM-style: reference counted, released with Release().
// The vtables have the Windows SDK's slot order (d3d11.h, 10.0.19041), so code built against the real d3d11.h can call
// gpu11 objects: main.dll gets ID3D11 pointers from kernel getters (Texture2D::getD3DRenderTargetView, ...) and calls
// GetResource / CopyResource / Release on them itself (P4). Methods the kernel does not use are GPU11_UNUSED stubs that
// keep their slot and report the call once (ReportUnused). Nothing may add a virtual function to an interface outside
// that order: in particular there is no virtual destructor here; the implementation classes declare one, which MSVC
// appends after the interface's slots. gpu11check verifies the slots against the SDK (vtable_check.cpp).

class ID3D11Device;
class ID3D11DeviceContext;

// Logs "gpu11: <name> is not implemented" once per name (a D3D11 method nothing in the kernel calls).
void ReportUnused(const char* name);
#define GPU11_UNUSED(name) \
    virtual void name() { ReportUnused(#name); }
#define GPU11_UNUSED_HR(name)    \
    virtual HRESULT name()       \
    {                            \
        ReportUnused(#name);     \
        return E_NOTIMPL;        \
    }

class IUnknown11 {
public:
    virtual HRESULT QueryInterface(REFIID riid, void** object) = 0;
    virtual ULONG AddRef() = 0;
    virtual ULONG Release() = 0;

protected:
    ~IUnknown11() = default;   // not virtual: see above
};

class ID3D11DeviceChild : public IUnknown11 {
public:
    virtual void GetDevice(ID3D11Device** device) = 0;
    virtual HRESULT GetPrivateData(REFGUID, UINT* size, void*)
    {
        if (size != nullptr)
            *size = 0;
        return E_FAIL;   // DXGI_ERROR_NOT_FOUND in D3D11
    }
    // Debug names (DirectXTK's SetDebugObjectName): accepted and ignored.
    virtual HRESULT SetPrivateData(REFGUID, UINT, const void*) { return S_OK; }
    virtual HRESULT SetPrivateDataInterface(REFGUID, const IUnknown11*) { return S_OK; }
};

// WKPDID_D3DDebugObjectName (d3dcommon.h).
static const GUID WKPDID_D3DDebugObjectName = {0x429b8c22, 0x9188, 0x4b0c, {0x87, 0x42, 0xac, 0xb0, 0xbf, 0x85, 0xc2, 0x00}};

class GPU11_UUID("dc8e63f3-d12b-4952-b47b-5e45026a862d") ID3D11Resource : public ID3D11DeviceChild {
public:
    virtual void GetType(D3D11_RESOURCE_DIMENSION* dimension) = 0;
    virtual void SetEvictionPriority(UINT) {}
    virtual UINT GetEvictionPriority() { return 0; }
};

class ID3D11Buffer : public ID3D11Resource {
public:
    virtual void GetDesc(D3D11_BUFFER_DESC* desc) = 0;
};

class GPU11_UUID("6f15aaf2-d208-4e89-9ab4-489535d34f9c") ID3D11Texture2D : public ID3D11Resource {
public:
    virtual void GetDesc(D3D11_TEXTURE2D_DESC* desc) = 0;
};

class ID3D11View : public ID3D11DeviceChild {
public:
    virtual void GetResource(ID3D11Resource** resource) = 0;
};

class ID3D11ShaderResourceView : public ID3D11View {
public:
    virtual void GetDesc(D3D11_SHADER_RESOURCE_VIEW_DESC* desc) = 0;
};

class ID3D11RenderTargetView : public ID3D11View {
public:
    virtual void GetDesc(D3D11_RENDER_TARGET_VIEW_DESC* desc) = 0;
};

class ID3D11DepthStencilView : public ID3D11View {
public:
    virtual void GetDesc(D3D11_DEPTH_STENCIL_VIEW_DESC* desc) = 0;
};

class ID3D11VertexShader : public ID3D11DeviceChild {};
class ID3D11PixelShader : public ID3D11DeviceChild {};
class ID3D11GeometryShader : public ID3D11DeviceChild {};
class ID3D11ComputeShader : public ID3D11DeviceChild {};
class ID3D11InputLayout : public ID3D11DeviceChild {};
class ID3D11CommandList : public ID3D11DeviceChild {
public:
    virtual UINT GetContextFlags() { return 0; }
};
class ID3D11ClassLinkage : public ID3D11DeviceChild {};
class ID3D11ClassInstance : public ID3D11DeviceChild {};

class ID3D11BlendState : public ID3D11DeviceChild {
public:
    virtual void GetDesc(D3D11_BLEND_DESC* desc) = 0;
};

class ID3D11DepthStencilState : public ID3D11DeviceChild {
public:
    virtual void GetDesc(D3D11_DEPTH_STENCIL_DESC* desc) = 0;
};

class ID3D11RasterizerState : public ID3D11DeviceChild {
public:
    virtual void GetDesc(D3D11_RASTERIZER_DESC* desc) = 0;
};

class ID3D11SamplerState : public ID3D11DeviceChild {
public:
    virtual void GetDesc(D3D11_SAMPLER_DESC* desc) = 0;
};

class GPU11_UUID("db6f6ddb-ac77-4e88-8253-819df9bbf140") ID3D11Device : public IUnknown11 {
public:
    virtual HRESULT CreateBuffer(const D3D11_BUFFER_DESC* desc, const D3D11_SUBRESOURCE_DATA* initialData,
                                 ID3D11Buffer** buffer) = 0;
    GPU11_UNUSED_HR(CreateTexture1D)
    virtual HRESULT CreateTexture2D(const D3D11_TEXTURE2D_DESC* desc, const D3D11_SUBRESOURCE_DATA* initialData,
                                    ID3D11Texture2D** texture) = 0;
    GPU11_UNUSED_HR(CreateTexture3D)
    virtual HRESULT CreateShaderResourceView(ID3D11Resource* resource, const D3D11_SHADER_RESOURCE_VIEW_DESC* desc,
                                             ID3D11ShaderResourceView** view) = 0;
    GPU11_UNUSED_HR(CreateUnorderedAccessView)
    virtual HRESULT CreateRenderTargetView(ID3D11Resource* resource, const D3D11_RENDER_TARGET_VIEW_DESC* desc,
                                           ID3D11RenderTargetView** view) = 0;
    virtual HRESULT CreateDepthStencilView(ID3D11Resource* resource, const D3D11_DEPTH_STENCIL_VIEW_DESC* desc,
                                           ID3D11DepthStencilView** view) = 0;
    virtual HRESULT CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC* elements, UINT count, const void* vsBytecode,
                                      SIZE_T vsBytecodeLength, ID3D11InputLayout** layout) = 0;
    virtual HRESULT CreateVertexShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                                       ID3D11VertexShader** shader) = 0;
    virtual HRESULT CreateGeometryShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                                         ID3D11GeometryShader** shader) = 0;
    GPU11_UNUSED_HR(CreateGeometryShaderWithStreamOutput)
    virtual HRESULT CreatePixelShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                                      ID3D11PixelShader** shader) = 0;
    GPU11_UNUSED_HR(CreateHullShader)
    GPU11_UNUSED_HR(CreateDomainShader)
    // The kernel has a ComputeShader class but creates none: always fails (no SDL_GPU compute port yet).
    virtual HRESULT CreateComputeShader(const void* bytecode, SIZE_T length, ID3D11ClassLinkage* linkage,
                                        ID3D11ComputeShader** shader) = 0;
    GPU11_UNUSED_HR(CreateClassLinkage)
    virtual HRESULT CreateBlendState(const D3D11_BLEND_DESC* desc, ID3D11BlendState** state) = 0;
    virtual HRESULT CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC* desc, ID3D11DepthStencilState** state) = 0;
    virtual HRESULT CreateRasterizerState(const D3D11_RASTERIZER_DESC* desc, ID3D11RasterizerState** state) = 0;
    virtual HRESULT CreateSamplerState(const D3D11_SAMPLER_DESC* desc, ID3D11SamplerState** state) = 0;
    GPU11_UNUSED_HR(CreateQuery)
    GPU11_UNUSED_HR(CreatePredicate)
    GPU11_UNUSED_HR(CreateCounter)
    virtual HRESULT CreateDeferredContext(UINT contextFlags, ID3D11DeviceContext** context) = 0;
    GPU11_UNUSED_HR(OpenSharedResource)
    GPU11_UNUSED_HR(CheckFormatSupport)
    virtual HRESULT CheckMultisampleQualityLevels(DXGI_FORMAT format, UINT sampleCount, UINT* numQualityLevels) = 0;
    GPU11_UNUSED(CheckCounterInfo)
    GPU11_UNUSED_HR(CheckCounter)
    GPU11_UNUSED_HR(CheckFeatureSupport)
    virtual HRESULT GetPrivateData(REFGUID, UINT* size, void*)
    {
        if (size != nullptr)
            *size = 0;
        return E_FAIL;
    }
    virtual HRESULT SetPrivateData(REFGUID, UINT, const void*) { return S_OK; }
    virtual HRESULT SetPrivateDataInterface(REFGUID, const IUnknown11*) { return S_OK; }
    virtual D3D_FEATURE_LEVEL GetFeatureLevel() = 0;
    virtual UINT GetCreationFlags() { return 0; }
    virtual HRESULT GetDeviceRemovedReason() { return S_OK; }
    virtual void GetImmediateContext(ID3D11DeviceContext** context) = 0;
    GPU11_UNUSED_HR(SetExceptionMode)
    virtual UINT GetExceptionMode() { return 0; }
};

class ID3D11DeviceContext : public ID3D11DeviceChild {
public:
    virtual void VSSetConstantBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers) = 0;
    virtual void PSSetShaderResources(UINT startSlot, UINT count, ID3D11ShaderResourceView* const* views) = 0;
    virtual void PSSetShader(ID3D11PixelShader* shader, ID3D11ClassInstance* const* instances, UINT numInstances) = 0;
    virtual void PSSetSamplers(UINT startSlot, UINT count, ID3D11SamplerState* const* samplers) = 0;
    virtual void VSSetShader(ID3D11VertexShader* shader, ID3D11ClassInstance* const* instances, UINT numInstances) = 0;
    virtual void DrawIndexed(UINT indexCount, UINT startIndexLocation, INT baseVertexLocation) = 0;
    virtual void Draw(UINT vertexCount, UINT startVertexLocation) = 0;
    virtual HRESULT Map(ID3D11Resource* resource, UINT subresource, D3D11_MAP mapType, UINT mapFlags,
                        D3D11_MAPPED_SUBRESOURCE* mapped) = 0;
    virtual void Unmap(ID3D11Resource* resource, UINT subresource) = 0;
    virtual void PSSetConstantBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers) = 0;
    virtual void IASetInputLayout(ID3D11InputLayout* layout) = 0;
    virtual void IASetVertexBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers, const UINT* strides,
                                    const UINT* offsets) = 0;
    virtual void IASetIndexBuffer(ID3D11Buffer* buffer, DXGI_FORMAT format, UINT offset) = 0;
    GPU11_UNUSED(DrawIndexedInstanced)
    GPU11_UNUSED(DrawInstanced)
    virtual void GSSetConstantBuffers(UINT startSlot, UINT count, ID3D11Buffer* const* buffers) = 0;
    virtual void GSSetShader(ID3D11GeometryShader* shader, ID3D11ClassInstance* const* instances,
                             UINT numInstances) = 0;
    virtual void IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY topology) = 0;
    GPU11_UNUSED(VSSetShaderResources)
    GPU11_UNUSED(VSSetSamplers)
    GPU11_UNUSED(Begin)
    GPU11_UNUSED(End)
    GPU11_UNUSED_HR(GetData)
    GPU11_UNUSED(SetPredication)
    GPU11_UNUSED(GSSetShaderResources)
    GPU11_UNUSED(GSSetSamplers)
    virtual void OMSetRenderTargets(UINT count, ID3D11RenderTargetView* const* views,
                                    ID3D11DepthStencilView* depthStencilView) = 0;
    GPU11_UNUSED(OMSetRenderTargetsAndUnorderedAccessViews)
    virtual void OMSetBlendState(ID3D11BlendState* state, const FLOAT blendFactor[4], UINT sampleMask) = 0;
    virtual void OMSetDepthStencilState(ID3D11DepthStencilState* state, UINT stencilRef) = 0;
    GPU11_UNUSED(SOSetTargets)
    GPU11_UNUSED(DrawAuto)
    GPU11_UNUSED(DrawIndexedInstancedIndirect)
    GPU11_UNUSED(DrawInstancedIndirect)
    GPU11_UNUSED(Dispatch)
    GPU11_UNUSED(DispatchIndirect)
    virtual void RSSetState(ID3D11RasterizerState* state) = 0;
    virtual void RSSetViewports(UINT count, const D3D11_VIEWPORT* viewports) = 0;
    virtual void RSSetScissorRects(UINT count, const D3D11_RECT* rects) = 0;
    GPU11_UNUSED(CopySubresourceRegion)
    virtual void CopyResource(ID3D11Resource* dst, ID3D11Resource* src) = 0;
    virtual void UpdateSubresource(ID3D11Resource* dst, UINT dstSubresource, const D3D11_BOX* dstBox,
                                   const void* srcData, UINT srcRowPitch, UINT srcDepthPitch) = 0;
    GPU11_UNUSED(CopyStructureCount)
    virtual void ClearRenderTargetView(ID3D11RenderTargetView* view, const FLOAT color[4]) = 0;
    GPU11_UNUSED(ClearUnorderedAccessViewUint)
    GPU11_UNUSED(ClearUnorderedAccessViewFloat)
    virtual void ClearDepthStencilView(ID3D11DepthStencilView* view, UINT clearFlags, FLOAT depth, UINT8 stencil) = 0;
    GPU11_UNUSED(GenerateMips)
    GPU11_UNUSED(SetResourceMinLOD)
    GPU11_UNUSED(GetResourceMinLOD)
    GPU11_UNUSED(ResolveSubresource)
    // Deferred contexts record; the immediate context executes (FinishCommandList on it fails, as in D3D11).
    virtual void ExecuteCommandList(ID3D11CommandList* commandList, BOOL restoreContextState) = 0;
    GPU11_UNUSED(HSSetShaderResources)
    GPU11_UNUSED(HSSetShader)
    GPU11_UNUSED(HSSetSamplers)
    GPU11_UNUSED(HSSetConstantBuffers)
    GPU11_UNUSED(DSSetShaderResources)
    GPU11_UNUSED(DSSetShader)
    GPU11_UNUSED(DSSetSamplers)
    GPU11_UNUSED(DSSetConstantBuffers)
    GPU11_UNUSED(CSSetShaderResources)
    GPU11_UNUSED(CSSetUnorderedAccessViews)
    GPU11_UNUSED(CSSetShader)
    GPU11_UNUSED(CSSetSamplers)
    GPU11_UNUSED(CSSetConstantBuffers)
    GPU11_UNUSED(VSGetConstantBuffers)
    GPU11_UNUSED(PSGetShaderResources)
    GPU11_UNUSED(PSGetShader)
    GPU11_UNUSED(PSGetSamplers)
    GPU11_UNUSED(VSGetShader)
    GPU11_UNUSED(PSGetConstantBuffers)
    GPU11_UNUSED(IAGetInputLayout)
    GPU11_UNUSED(IAGetVertexBuffers)
    GPU11_UNUSED(IAGetIndexBuffer)
    GPU11_UNUSED(GSGetConstantBuffers)
    GPU11_UNUSED(GSGetShader)
    GPU11_UNUSED(IAGetPrimitiveTopology)
    GPU11_UNUSED(VSGetShaderResources)
    GPU11_UNUSED(VSGetSamplers)
    GPU11_UNUSED(GetPredication)
    GPU11_UNUSED(GSGetShaderResources)
    GPU11_UNUSED(GSGetSamplers)
    GPU11_UNUSED(OMGetRenderTargets)
    GPU11_UNUSED(OMGetRenderTargetsAndUnorderedAccessViews)
    GPU11_UNUSED(OMGetBlendState)
    GPU11_UNUSED(OMGetDepthStencilState)
    GPU11_UNUSED(SOGetTargets)
    GPU11_UNUSED(RSGetState)
    GPU11_UNUSED(RSGetViewports)
    GPU11_UNUSED(RSGetScissorRects)
    GPU11_UNUSED(HSGetShaderResources)
    GPU11_UNUSED(HSGetShader)
    GPU11_UNUSED(HSGetSamplers)
    GPU11_UNUSED(HSGetConstantBuffers)
    GPU11_UNUSED(DSGetShaderResources)
    GPU11_UNUSED(DSGetShader)
    GPU11_UNUSED(DSGetSamplers)
    GPU11_UNUSED(DSGetConstantBuffers)
    GPU11_UNUSED(CSGetShaderResources)
    GPU11_UNUSED(CSGetUnorderedAccessViews)
    GPU11_UNUSED(CSGetShader)
    GPU11_UNUSED(CSGetSamplers)
    GPU11_UNUSED(CSGetConstantBuffers)
    virtual void ClearState() = 0;
    virtual void Flush() = 0;
    virtual D3D11_DEVICE_CONTEXT_TYPE GetType() = 0;
    virtual UINT GetContextFlags() { return 0; }
    virtual HRESULT FinishCommandList(BOOL restoreDeferredContextState, ID3D11CommandList** commandList) = 0;
};


// ---- DXGI (the swap chain; slice 4) --------------------------------------------------------------------------------------
// The swap chain presents into an SDL window: OutputWindow is looked up among SDL windows (SetWindowForHandle, then
// windows whose native handle matches, then SDL wraps the foreign window). Outputs are SDL displays.

struct DXGI_RATIONAL {
    UINT Numerator;
    UINT Denominator;
};

enum DXGI_MODE_SCANLINE_ORDER {
    DXGI_MODE_SCANLINE_ORDER_UNSPECIFIED = 0,
    DXGI_MODE_SCANLINE_ORDER_PROGRESSIVE = 1,
    DXGI_MODE_SCANLINE_ORDER_UPPER_FIELD_FIRST = 2,
    DXGI_MODE_SCANLINE_ORDER_LOWER_FIELD_FIRST = 3
};

enum DXGI_MODE_SCALING {
    DXGI_MODE_SCALING_UNSPECIFIED = 0,
    DXGI_MODE_SCALING_CENTERED = 1,
    DXGI_MODE_SCALING_STRETCHED = 2
};

enum DXGI_MODE_ROTATION {
    DXGI_MODE_ROTATION_UNSPECIFIED = 0,
    DXGI_MODE_ROTATION_IDENTITY = 1,
    DXGI_MODE_ROTATION_ROTATE90 = 2,
    DXGI_MODE_ROTATION_ROTATE180 = 3,
    DXGI_MODE_ROTATION_ROTATE270 = 4
};

enum DXGI_SWAP_EFFECT {
    DXGI_SWAP_EFFECT_DISCARD = 0,
    DXGI_SWAP_EFFECT_SEQUENTIAL = 1,
    DXGI_SWAP_EFFECT_FLIP_SEQUENTIAL = 3,
    DXGI_SWAP_EFFECT_FLIP_DISCARD = 4
};

enum DXGI_SWAP_CHAIN_FLAG {
    DXGI_SWAP_CHAIN_FLAG_NONPREROTATED = 1,
    DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH = 2,
    DXGI_SWAP_CHAIN_FLAG_GDI_COMPATIBLE = 4
};

typedef UINT DXGI_USAGE;

struct DXGI_MODE_DESC {
    UINT Width;
    UINT Height;
    DXGI_RATIONAL RefreshRate;
    DXGI_FORMAT Format;
    DXGI_MODE_SCANLINE_ORDER ScanlineOrdering;
    DXGI_MODE_SCALING Scaling;
};

struct DXGI_SWAP_CHAIN_DESC {
    DXGI_MODE_DESC BufferDesc;
    DXGI_SAMPLE_DESC SampleDesc;
    DXGI_USAGE BufferUsage;
    UINT BufferCount;
    HWND OutputWindow;
    BOOL Windowed;
    DXGI_SWAP_EFFECT SwapEffect;
    UINT Flags;
};

struct DXGI_OUTPUT_DESC {
    WCHAR DeviceName[32];
    RECT DesktopCoordinates;
    BOOL AttachedToDesktop;
    DXGI_MODE_ROTATION Rotation;
    HMONITOR Monitor;
};

class IDXGIOutput;
class IDXGISwapChain;

class GPU11_UUID("aec22fb8-76f3-4639-9be0-28eb43a67a2e") IDXGIObject : public IUnknown11 {
public:
    virtual HRESULT GetParent(REFIID riid, void** parent) = 0;
};

class GPU11_UUID("ae02eedb-c735-4690-8d52-5a8dc20213aa") IDXGIOutput : public IDXGIObject {
public:
    virtual HRESULT GetDesc(DXGI_OUTPUT_DESC* desc) = 0;
    virtual HRESULT GetDisplayModeList(DXGI_FORMAT format, UINT flags, UINT* numModes, DXGI_MODE_DESC* desc) = 0;
    virtual HRESULT FindClosestMatchingMode(const DXGI_MODE_DESC* modeToMatch, DXGI_MODE_DESC* closestMatch,
                                            IUnknown11* concernedDevice) = 0;
};

class GPU11_UUID("2411e7e1-12ac-4ccf-bd14-9798e8534dc0") IDXGIAdapter : public IDXGIObject {
public:
    virtual HRESULT EnumOutputs(UINT output, IDXGIOutput** out) = 0;
};

class GPU11_UUID("7b7166ec-21c7-44ae-b21a-c9ae321ae369") IDXGIFactory : public IDXGIObject {
public:
    virtual HRESULT EnumAdapters(UINT adapter, IDXGIAdapter** out) = 0;
    virtual HRESULT MakeWindowAssociation(HWND window, UINT flags) = 0;
    virtual HRESULT CreateSwapChain(IUnknown11* device, DXGI_SWAP_CHAIN_DESC* desc, IDXGISwapChain** swapChain) = 0;
};

class GPU11_UUID("54ec77fa-1377-44e6-8c32-88fd5f44c84c") IDXGIDevice : public IDXGIObject {
public:
    virtual HRESULT GetAdapter(IDXGIAdapter** adapter) = 0;
};

class GPU11_UUID("77db970f-6276-48ba-ba28-070143b4392c") IDXGIDevice1 : public IDXGIDevice {};

class GPU11_UUID("310d36a0-d2e7-4c0a-aa04-6a9d23b8886a") IDXGISwapChain : public IDXGIObject {
public:
    virtual HRESULT Present(UINT syncInterval, UINT flags) = 0;
    virtual HRESULT GetBuffer(UINT buffer, REFIID riid, void** surface) = 0;
    virtual HRESULT SetFullscreenState(BOOL fullscreen, IDXGIOutput* target) = 0;
    virtual HRESULT GetFullscreenState(BOOL* fullscreen, IDXGIOutput** target) = 0;
    virtual HRESULT GetDesc(DXGI_SWAP_CHAIN_DESC* desc) = 0;
    virtual HRESULT ResizeBuffers(UINT bufferCount, UINT width, UINT height, DXGI_FORMAT newFormat,
                                  UINT swapChainFlags) = 0;
    virtual HRESULT ResizeTarget(const DXGI_MODE_DESC* newTargetParameters) = 0;
    virtual HRESULT GetContainingOutput(IDXGIOutput** output) = 0;
};

HRESULT CreateDXGIFactory(REFIID riid, void** factory);

// Interface ids (the SDK's GUIDs).
template <>
const GUID& uuidOf<IUnknown11>();
template <>
const GUID& uuidOf<ID3D11Device>();
template <>
const GUID& uuidOf<ID3D11Resource>();
template <>
const GUID& uuidOf<ID3D11Texture2D>();
template <>
const GUID& uuidOf<IDXGIObject>();
template <>
const GUID& uuidOf<IDXGIOutput>();
template <>
const GUID& uuidOf<IDXGIAdapter>();
template <>
const GUID& uuidOf<IDXGIFactory>();
template <>
const GUID& uuidOf<IDXGIDevice>();
template <>
const GUID& uuidOf<IDXGIDevice1>();
template <>
const GUID& uuidOf<IDXGISwapChain>();

// The kernel's Device::init calls D3D11CreateDevice(NULL, type, NULL, 0, levels, n, D3D11_SDK_VERSION, &device, &level,
// &context). Here the driver type is ignored: the device is an SDL_GPU device (backend from SetDriver or SDL's choice).
class IDXGIAdapter;
HRESULT D3D11CreateDevice(IDXGIAdapter* adapter, D3D_DRIVER_TYPE driverType, HMODULE software, UINT flags,
                          const D3D_FEATURE_LEVEL* featureLevels, UINT numFeatureLevels, UINT sdkVersion,
                          ID3D11Device** device, D3D_FEATURE_LEVEL* featureLevel, ID3D11DeviceContext** context);

// ---- gpu11 extensions (not D3D11) ---------------------------------------------------------------------------------------

// SDL_GPU driver name for devices created after this call ("vulkan", "direct3d12", NULL = SDL's default).
void SetDriver(const char* name);
// Enables SDL_GPU's debug mode for devices created after this call.
void SetDebug(bool enable);
// Name of the SDL_GPU backend of a gpu11 device ("vulkan", "direct3d12", ...).
const char* GetDriverName(ID3D11Device* device);
// The original kernel shader a DXBC blob is (by its DXBC checksum), or NULL if the blob is not in the build's blob map.
const char* IdentifyShader(const void* bytecode, SIZE_T length);
// Number of original shader blobs known to this build (0 when build/shaders was missing at configure time).
int KnownShaderBlobCount();
// Maps a native window handle (DXGI_SWAP_CHAIN_DESC::OutputWindow) to the SDL window a swap chain presents into.
// Optional: without it gpu11 finds an SDL window with that native handle, or has SDL wrap the foreign window.
void SetWindowForHandle(void* nativeHandle, ::SDL_Window* window);
// Frames a gpu11 swap chain presented, and how many of them reached a visible window (a hidden or minimised
// window gets no swapchain texture, so nothing is shown).
bool GetSwapChainStats(IDXGISwapChain* swapChain, unsigned* presented, unsigned* shown);
// Last error message of the layer (creation failures and unsupported paths); empty if none.
const char* GetLastErrorText();

} // namespace gpu11
