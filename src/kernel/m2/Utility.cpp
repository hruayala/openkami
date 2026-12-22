#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "hx/GXPacket.h"
#include "hx/RefCounter.h"
#include "m2/System.h"
#include "m2/Utility.h"
#include "m2/render/Texture2D.h"
#include "wk/mem/New.h"

namespace m2 {

// FUNCTION: KERNEL 0x18001e620
bool OutputBMP(const char* path, const unsigned char* data, unsigned int width, unsigned int height)
{
    BITMAPFILEHEADER fileHeader;
    BITMAPINFOHEADER infoHeader;
    fileHeader.bfType = 0x4D42; // 'BM'
    fileHeader.bfSize = sizeof(BITMAPFILEHEADER) + sizeof(BITMAPINFOHEADER) + width * height * 4;
    fileHeader.bfReserved1 = 0;
    fileHeader.bfReserved2 = 0;
    fileHeader.bfOffBits = sizeof(BITMAPFILEHEADER) + sizeof(BITMAPINFOHEADER);
    infoHeader.biSize = sizeof(BITMAPINFOHEADER);
    infoHeader.biWidth = width;
    infoHeader.biHeight = height;
    infoHeader.biPlanes = 1;
    infoHeader.biBitCount = 32;
    infoHeader.biCompression = BI_RGB;
    infoHeader.biSizeImage = width * height * 4;
    infoHeader.biXPelsPerMeter = 0;
    infoHeader.biYPelsPerMeter = 0;
    infoHeader.biClrUsed = 0;
    infoHeader.biClrImportant = 0;

    // BMP rows are stored bottom-up.
    unsigned int* pixels = HX_NEW unsigned int[width * height];
    memset(pixels, 0, width * height * 4);
    for (unsigned int y = 0; y < height; y++) {
        for (unsigned int x = 0; x < width; x++)
            pixels[(height - y) * width + x] = *(const unsigned int*)&data[(y * width + x) * 4];
    }

    FILE* fp;
    if (fopen_s(&fp, path, "wb") != 0)
        return false;
    fileHeader.bfSize = sizeof(BITMAPFILEHEADER) + sizeof(BITMAPINFOHEADER) + width * height * 4;
    infoHeader.biSizeImage = width * height * 4;
    fwrite(&fileHeader, sizeof(fileHeader), 1, fp);
    fwrite(&infoHeader, sizeof(infoHeader), 1, fp);
    fwrite(pixels, sizeof(unsigned int), width * height, fp);
    fclose(fp);
    delete[] pixels;
    return true;
}

// FUNCTION: KERNEL 0x18001e840
void ResizeWindow(HWND hWnd, unsigned short width, unsigned short height)
{
    RECT windowRect;
    RECT clientRect;
    GetWindowRect(hWnd, &windowRect);
    GetClientRect(hWnd, &clientRect);
    clientRect.left += windowRect.left;
    clientRect.right += windowRect.left;
    clientRect.top += windowRect.top;
    clientRect.bottom += windowRect.top;
    SetWindowPos(hWnd, NULL, CW_USEDEFAULT, CW_USEDEFAULT,
                 width - clientRect.left - clientRect.right + windowRect.right + windowRect.left,
                 height - clientRect.bottom - clientRect.top + windowRect.bottom + windowRect.top,
                 SWP_NOMOVE | SWP_NOZORDER);
}

// FUNCTION: KERNEL 0x18001e940
bool SaveTextureToBMP(const char* path, render::Texture2D* texture)
{
    int width = texture->getWidth();
    int height = texture->getHeight();
    if (texture->getFormat() != hx::render::FORMAT_B8G8R8A8_UNORM)
        return false;
    render::Texture2D* readable =
        M2Render_()->getDevice()->createReadableTexture2D(width, height, hx::render::FORMAT_B8G8R8A8_UNORM);
    if (readable == NULL)
        return false;
    M2Render_()->getDevice()->getImmediateContext()->copyTexture2DFromRenderTarget(readable, texture);
    render::SubResource mapped = {};
    hx::b32 result =
        M2Render_()->getDevice()->getImmediateContext()->map(readable, 0, hx::render::MAP_READ, true, &mapped);
    if (!result)
        return false;
    unsigned int size = mapped.rowPitch * height;
    unsigned char* pixels = HX_NEW unsigned char[size];
    memcpy(pixels, mapped.data, size);
    M2Render_()->getDevice()->getImmediateContext()->unmap(readable, 0);
    hx::safeRelease(readable);
    if (!OutputBMP(path, pixels, width, height)) {
        delete[] pixels;
        return false;
    }
    delete[] pixels;
    return true;
}

// FUNCTION: KERNEL 0x18001eb60
bool ScreenCapture(const char* path, unsigned int renderTarget)
{
    return SaveTextureToBMP(path,
                            hx::GetGlobalGxPacket().getRenderTargetTexture((hx::GXPacket::RENDER_TARGET)renderTarget));
}

// FUNCTION: KERNEL 0x18001eba0
int charToWchar(const char* src, wchar_t* dst, size_t size)
{
    size_t converted;
    setlocale(LC_ALL, "japanese");
    return mbstowcs_s(&converted, dst, size, src, _TRUNCATE);
}

// FUNCTION: KERNEL 0x18001ec10
int wcharToChar(const wchar_t* src, char* dst, size_t size)
{
    size_t converted;
    setlocale(LC_ALL, "japanese");
    return wcstombs_s(&converted, dst, size, src, _TRUNCATE);
}

} // namespace m2
