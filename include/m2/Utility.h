#pragma once

#include <stddef.h>
#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"

namespace m2 {

namespace render {
class Texture2D;
}

// Writes a bottom-up 32-bit BMP from width*height BGRA pixels.
KERNEL_API bool OutputBMP(const char* path, const unsigned char* data, unsigned int width, unsigned int height);
// Resizes the window so that its client area becomes width x height.
KERNEL_API void ResizeWindow(HWND hWnd, unsigned short width, unsigned short height);
// Reads back a B8G8R8A8 texture and writes it as a BMP.
KERNEL_API bool SaveTextureToBMP(const char* path, render::Texture2D* texture);
// Saves one of the GX render targets (hx::GXPacket::RENDER_TARGET) as a BMP.
KERNEL_API bool ScreenCapture(const char* path, unsigned int renderTarget);
// Shift-JIS ("japanese" locale) <-> UTF-16 conversion; returns the errno_t of the CRT call.
int charToWchar(const char* src, wchar_t* dst, size_t size);
KERNEL_API int wcharToChar(const wchar_t* src, char* dst, size_t size);

} // namespace m2
