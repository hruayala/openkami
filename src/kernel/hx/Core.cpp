// hx::Core (reference-counted base) and the byte streams: StreamBuffer (memory) and StreamFile (Win32).
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

#include "hx/Core.h"
#include "hx/Storage.h"
#include "hx/Stream.h"
#include "wk/mem/New.h"

namespace hx {

// FUNCTION: KERNEL 0x1800153c0 ??$safeDeleteArray@E@hx@@YAXAEAPEAE@Z

// FUNCTION: KERNEL 0x1800153f0 ??0Core@hx@@QEAA@XZ

// FUNCTION: KERNEL 0x180015420 ??0RefCounter@hx@@QEAA@XZ

// FUNCTION: KERNEL 0x180015440
Stream::Stream()
{
}

// FUNCTION: KERNEL 0x180015470
StreamBuffer::StreamBuffer(unsigned __int64 size) : m_buffer(NULL), m_bufferSize(0), m_size(0), m_position(0)
{
    expandSlack(size, false);
}

// FUNCTION: KERNEL 0x180015560
StreamFile::StreamFile() : m_isOpen(false), m_handle(INVALID_HANDLE_VALUE)
{
}

// FUNCTION: KERNEL 0x1800155a0 ??1Core@hx@@UEAA@XZ

// FUNCTION: KERNEL 0x1800155b0 ??1Stream@hx@@UEAA@XZ

// FUNCTION: KERNEL 0x1800155c0
StreamBuffer::~StreamBuffer()
{
    cleanup();
}

// FUNCTION: KERNEL 0x180015620
StreamFile::~StreamFile()
{
    cleanup();
}

// FUNCTION: KERNEL 0x180015680 ??_ECore@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180015730 ??_EStream@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x1800157e0 ??_EStreamBuffer@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x1800158d0 ??_EStreamFile@hx@@UEAAPEAXI@Z

// FUNCTION: KERNEL 0x1800159c0
void StreamBuffer::cleanup()
{
    safeDeleteArray(m_buffer);
    m_bufferSize = 0;
    m_size = 0;
    m_position = 0;
}

// FUNCTION: KERNEL 0x180015a10
void StreamFile::cleanup()
{
    close();
}

// FUNCTION: KERNEL 0x180015a50
void StreamFile::close()
{
    if (m_handle != INVALID_HANDLE_VALUE) {
        CloseHandle(m_handle);
        m_handle = INVALID_HANDLE_VALUE;
    }
    m_isOpen = false;
}

// FUNCTION: KERNEL 0x180015a90
void StreamBuffer::contract()
{
    m_size = m_position;
}

// FUNCTION: KERNEL 0x180015aa0
bool StreamBuffer::expandSlack(unsigned __int64 size, bool grow)
{
    if (m_bufferSize < size) {
        if (grow) {
            unsigned __int64 newSize = m_bufferSize * 4 + 4;
            if (newSize < size)
                newSize = size * 4;
            if (newSize < m_bufferSize)
                newSize = size;
            size = newSize;
        }
        unsigned char* buffer = HX_NEW unsigned char[size];
        if (buffer == NULL)
            return false;
        if (m_buffer != NULL) {
            memcpy(buffer, m_buffer, m_bufferSize);
            memset(buffer + m_bufferSize, 0, size - m_bufferSize);
        }
        unsigned char* old = m_buffer;
        m_buffer = buffer;
        safeDeleteArray(old);
        m_bufferSize = size;
    }
    return true;
}

// FUNCTION: KERNEL 0x180015b90
void StreamBuffer::flush()
{
}

// FUNCTION: KERNEL 0x180015ba0
void StreamFile::flush()
{
    FlushFileBuffers(m_handle);
}

// FUNCTION: KERNEL 0x180015bb0 ?getBuffer@StreamBuffer@hx@@QEBAPEAEXZ

// FUNCTION: KERNEL 0x180015bc0
unsigned __int64 StreamBuffer::getPosition()
{
    return m_position;
}

// FUNCTION: KERNEL 0x180015bd0
unsigned __int64 StreamFile::getPosition()
{
    return seek(0, SEEK_TYPE_CURRENT);
}

// FUNCTION: KERNEL 0x180015be0
unsigned __int64 StreamBuffer::getSize() const
{
    return m_size;
}

// FUNCTION: KERNEL 0x180015bf0
unsigned __int64 StreamFile::getSize() const
{
    if (!m_isOpen)
        return (unsigned __int64)-1;
    LARGE_INTEGER size;
    GetFileSizeEx(m_handle, &size);
    return size.QuadPart;
}

// FUNCTION: KERNEL 0x180015c30
b32 StreamFile::open(const char* path, unsigned int mode)
{
    int size = (int)(strlen(storage::getRootPath()) + strlen(path) + 1);
    char* fullPath = HX_NEW char[size];
    if (fullPath == NULL)
        return false;
    strcpy_s(fullPath, size, storage::getRootPath());
    strcat_s(fullPath, size, path);

    DWORD access = 0;
    DWORD disposition = 0;
    switch (mode & (OPEN_READ | OPEN_WRITE)) {
    case OPEN_READ:
        access = GENERIC_READ;
        disposition = OPEN_EXISTING;
        break;
    case OPEN_WRITE:
        access = GENERIC_WRITE;
        disposition = (mode & OPEN_CREATE) ? CREATE_ALWAYS : 7;
        break;
    case OPEN_READ | OPEN_WRITE:
        access = GENERIC_READ | GENERIC_WRITE;
        disposition = CREATE_ALWAYS;
        break;
    }
    m_handle = CreateFileA(fullPath, access, 0, NULL, disposition, FILE_ATTRIBUTE_NORMAL, NULL);
    if (m_handle != INVALID_HANDLE_VALUE)
        m_isOpen = true;
    b32 result = m_isOpen;
    delete[] fullPath;
    return result;
}

// FUNCTION: KERNEL 0x180015dc0
unsigned __int64 StreamBuffer::read(void* buffer, unsigned __int64 size)
{
    if (m_position < m_size) {
        unsigned __int64 n = m_size - m_position;
        if (n > size)
            n = size;
        memcpy(buffer, m_buffer + m_position, n);
        m_position += n;
        return n;
    }
    return 0;
}

// FUNCTION: KERNEL 0x180015e30
unsigned __int64 StreamFile::read(void* buffer, unsigned __int64 size)
{
    DWORD read = 0;
    ReadFile(m_handle, buffer, (DWORD)size, &read, NULL);
    return read;
}

// FUNCTION: KERNEL 0x180015e60
unsigned __int64 StreamBuffer::seek(__int64 offset, SEEK_TYPE type)
{
    switch (type) {
    case SEEK_TYPE_BEGIN:
        m_position = offset;
        break;
    case SEEK_TYPE_END:
        m_position = m_size + offset;
        break;
    default:
        m_position += offset;
        break;
    }
    if (expandSlack(m_position, true)) {
        m_size = m_size > m_position ? m_size : m_position;
        return m_position;
    }
    return (unsigned __int64)-1;
}

// FUNCTION: KERNEL 0x180015ee0
unsigned __int64 StreamFile::seek(__int64 offset, SEEK_TYPE type)
{
    DWORD method;
    switch (type) {
    case SEEK_TYPE_BEGIN:
        method = FILE_BEGIN;
        break;
    case SEEK_TYPE_END:
        method = FILE_END;
        break;
    case SEEK_TYPE_CURRENT:
        method = FILE_CURRENT;
        break;
    default:
        return (unsigned __int64)-1;
    }
    LARGE_INTEGER distance;
    LARGE_INTEGER position;
    distance.QuadPart = offset;
    SetFilePointerEx(m_handle, distance, &position, method);
    return position.QuadPart;
}

// FUNCTION: KERNEL 0x180015f40
unsigned __int64 StreamBuffer::write(void* buffer, unsigned __int64 size)
{
    unsigned __int64 end = m_position + size;
    if (m_position + size >= m_position && expandSlack(end, true)) {
        memcpy(m_buffer + m_position, buffer, size);
        m_position = end;
        m_size = m_size > end ? m_size : end;
        return size;
    }
    return 0;
}

// FUNCTION: KERNEL 0x180015fe0
unsigned __int64 StreamFile::write(void* buffer, unsigned __int64 size)
{
    DWORD written = 0;
    WriteFile(m_handle, buffer, (DWORD)size, &written, NULL);
    return written;
}

// FUNCTION: KERNEL 0x180016010
unsigned __int64 StreamBuffer::writeFormat(const char* format, ...)
{
    va_list args;
    va_start(args, format);
    unsigned __int64 written = 0;
    int len = _vscprintf(format, args);
    if (len >= 0) {
        len++;
        unsigned __int64 position = seek(0, SEEK_TYPE_CURRENT);
        if (position + len == seek(len, SEEK_TYPE_CURRENT)) {
            seek(position, SEEK_TYPE_BEGIN);
            int n = vsnprintf((char*)m_buffer + position, len, format, args);
            if (n >= 0) {
                written = n;
                seek(written, SEEK_TYPE_CURRENT);
            }
            contract();
        }
    }
    return written;
}

// FUNCTION: KERNEL 0x180016150
unsigned __int64 StreamBuffer::writeString(const char* str)
{
    size_t len = strlen(str);
    return write((void*)str, len);
}

// FUNCTION: KERNEL 0x180016170 vsnprintf

} // namespace hx
