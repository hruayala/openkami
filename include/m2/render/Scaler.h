#pragma once

#include "flower_api.h"
#include "hx/Rect.h"
#include "hx/Size.h"
#include "hx/b32.h"
#include "hx/render/Format.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

class PixelShader;
class Texture2D;

// Full-screen copy/resolve/resample helper owned by Device (bilinear, Lanczos3, MSAA resolves, FXAA,
// depth reload). Its shaders, vertex buffer and constant buffers are file statics in Scaler.cpp.
class KERNEL_API Scaler : public RenderBase {
public:
    // TODO(names): only the shader each value selects is known.
    enum FILTER_TYPE {
        FILTER_TYPE_LINEAR,      // SHADER_TYPE_STRETCH
        FILTER_TYPE_LANCZOS3_H,  // SHADER_TYPE_LANCZOS3_H
        FILTER_TYPE_LANCZOS3_V,  // SHADER_TYPE_LANCZOS3_V
        FILTER_TYPE_MSAA4_SSAA4, // SHADER_TYPE_MSAA4_SSAA4
    };

    Scaler();
    virtual ~Scaler();
    virtual void cleanup();

    hx::b32 copy(Texture2D* dst, Texture2D* src);
    void fxaa2(Texture2D* dst, Texture2D* src);
    hx::b32 init();
    void reloadZCull(float depth);
    void resolve(Texture2D* dst, int dstSubresource, Texture2D* src, int srcSubresource, hx::render::FORMAT format,
                 Texture2D* dstDepth, int dstDepthSubresource, Texture2D* srcDepth, int srcDepthSubresource);
    hx::b32 stretchRect(Texture2D* dst, const hx::RectF* dstRect, Texture2D* src, const hx::RectF* srcRect,
                        FILTER_TYPE filter);

private:
    void setLanczosParameter(PixelShader* shader, float scale, const hx::Size& size);
};

} // namespace render
} // namespace m2
