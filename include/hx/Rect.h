#pragma once

namespace hx {

// Float rectangle (position and size). Not exported; the layout comes from m2::render::Scaler::stretchRect,
// which builds them through an inline constructor (arguments evaluated right to left).
// TODO(names): member names are not known.
struct RectF {
    float x; // +0x00
    float y; // +0x04
    float w; // +0x08
    float h; // +0x0C

    RectF() {}
    RectF(float x, float y, float w, float h) : x(x), y(y), w(w), h(h) {}
};

} // namespace hx
