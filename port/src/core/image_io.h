// SPDX-License-Identifier: GPL-3.0-or-later
// Minimal image output for tests and screenshots (no third-party code).
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

namespace ok {

uint32_t crc32(const uint8_t* data, size_t size, uint32_t crc = 0);
uint32_t adler32(const uint8_t* data, size_t size, uint32_t adler = 1);

// Writes 8-bit RGBA pixels (top row first, `stride` bytes per row) as a PNG with stored (uncompressed) deflate blocks.
bool writePngRgba(const std::string& path, int width, int height, const uint8_t* rgba, size_t stride);

} // namespace ok
