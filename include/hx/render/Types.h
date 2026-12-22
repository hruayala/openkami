#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/Size.h"
#include "hx/render/Format.h"

namespace hx {
namespace render {

enum USAGE {
    USAGE_DEFAULT,
    USAGE_IMMUTABLE,
    USAGE_DYNAMIC,
    USAGE_STAGING,
    USAGE_NUM,
};

enum INPUT_CLASS {
    INPUT_CLASS_PER_VERTEX,
    INPUT_CLASS_PER_INSTANCE,
    INPUT_CLASS_NUM,
};

enum PRIMITIVE_TYPE {
    PRIMITIVE_TYPE_UNKNOWN,
    PRIMITIVE_TYPE_POINTLIST,
    PRIMITIVE_TYPE_LINELIST,
    PRIMITIVE_TYPE_LINESTRIP,
    PRIMITIVE_TYPE_TRIANGLELIST,
    PRIMITIVE_TYPE_TRIANGLESTRIP,
    PRIMITIVE_TYPE_LINELIST_ADJ,
    PRIMITIVE_TYPE_LINESTRIP_ADJ,
    PRIMITIVE_TYPE_TRIANGLELIST_ADJ,
    PRIMITIVE_TYPE_TRIANGLESTRIP_ADJ,
};

enum BIND_FLAG {
    BIND_VERTEX_BUFFER = 0x1,
    BIND_INDEX_BUFFER = 0x2,
    BIND_CONSTANT_BUFFER = 0x4,
    BIND_SHADER_RESOURCE = 0x8,
    BIND_STREAM_OUTPUT = 0x10,
    BIND_RENDER_TARGET = 0x20,
    BIND_DEPTH_STENCIL = 0x40,
    BIND_UNORDERED_ACCESS = 0x80,
};

// TODO(names): only "1 = 16-bit indices" is known (Device::_createIndexBuffer).
enum INDEX_TYPE {
    INDEX_TYPE_32BIT,
    INDEX_TYPE_16BIT,
};

enum MAP {
    MAP_READ = 1,
    MAP_WRITE,
    MAP_READ_WRITE,
    MAP_WRITE_DISCARD,
    MAP_WRITE_NO_OVERWRITE,
};

// GX compare functions (GXCompare order).
enum COMPARISON {
    COMPARISON_NEVER,
    COMPARISON_LESS,
    COMPARISON_EQUAL,
    COMPARISON_LESS_EQUAL,
    COMPARISON_GREATER,
    COMPARISON_NOT_EQUAL,
    COMPARISON_GREATER_EQUAL,
    COMPARISON_ALWAYS,
};

enum CPU_ACCESS_FLAG {
    CPU_ACCESS_READ = 0x1,
    CPU_ACCESS_WRITE = 0x2,
};

// Render states set through m2::render::Context::setRenderState (values are the switch cases).
// TODO(names): 15 and 21..32 are accepted but ignored (stencil states?).
enum RENDER_STATE {
    RENDER_STATE_BLEND_ENABLE,
    RENDER_STATE_SRC_BLEND,
    RENDER_STATE_DEST_BLEND,
    RENDER_STATE_BLEND_OP,
    RENDER_STATE_SRC_BLEND_ALPHA,
    RENDER_STATE_DEST_BLEND_ALPHA,
    RENDER_STATE_BLEND_OP_ALPHA,
    RENDER_STATE_COLOR_WRITE_ENABLE0,
    RENDER_STATE_COLOR_WRITE_ENABLE1,
    RENDER_STATE_COLOR_WRITE_ENABLE2,
    RENDER_STATE_COLOR_WRITE_ENABLE3,
    RENDER_STATE_FILL_MODE,
    RENDER_STATE_CULL_MODE,
    RENDER_STATE_SCISSOR_ENABLE,
    RENDER_STATE_MULTISAMPLE_ENABLE,
    RENDER_STATE_15,
    RENDER_STATE_DEPTH_BIAS,
    RENDER_STATE_SLOPE_SCALED_DEPTH_BIAS,
    RENDER_STATE_DEPTH_ENABLE,
    RENDER_STATE_DEPTH_WRITE_ENABLE,
    RENDER_STATE_DEPTH_FUNC,
    RENDER_STATE_ALPHA_TEST_ENABLE = 33,
    RENDER_STATE_ALPHA_REF,
    RENDER_STATE_ALPHA_FUNC,
    RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE,
};

// D3D11_VIEWPORT equivalent.
struct Viewport {
    float x;
    float y;
    float width;
    float height;
    float minDepth;
    float maxDepth;
};

// Layout of one mip level of a (possibly block-compressed) surface.
struct SurfaceInfo {
    unsigned int size;  // pitch * rows
    unsigned int pitch; // bytes per row of blocks
    int rows;           // rows of blocks
    Size blockSize;
};

KERNEL_API SurfaceInfo calcSurfaceInfo(int width, int height, FORMAT format);
KERNEL_API unsigned int getBitsPerTextelFromFormat(FORMAT format);
KERNEL_API Size getBlockSizeFromFormat(FORMAT format);

KERNEL_API DXGI_FORMAT getDXGI_FORMAT(FORMAT format);
KERNEL_API FORMAT getHX_FORMAT(DXGI_FORMAT format);
KERNEL_API D3D11_USAGE getD3D_USAGE(USAGE usage);
KERNEL_API USAGE getHX_USAGE(D3D11_USAGE usage);
KERNEL_API unsigned int getD3D_BIND_FLAG(unsigned int flags);
KERNEL_API unsigned int getHX_BIND_FLAG(unsigned int flags);
KERNEL_API unsigned int getDefaultCpuAccessFlags(USAGE usage);
KERNEL_API D3D11_INPUT_CLASSIFICATION getINPUT_CLASSIFICATION(INPUT_CLASS inputClass);
KERNEL_API INPUT_CLASS getHX_INPUT_CLASS(D3D11_INPUT_CLASSIFICATION classification);
KERNEL_API D3D_PRIMITIVE_TOPOLOGY getPRIMITIVE_TOPOLOGY(PRIMITIVE_TYPE type);
KERNEL_API PRIMITIVE_TYPE getHX_PRIMITIVE_TYPE(D3D_PRIMITIVE_TOPOLOGY topology);

} // namespace render
} // namespace hx
