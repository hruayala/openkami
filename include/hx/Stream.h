#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"
#include "hx/RefCounter.h"
#include "hx/b32.h"

namespace hx {

// Abstract byte stream.
class KERNEL_API Stream : public RefCounter {
public:
    enum SEEK_TYPE {
        SEEK_TYPE_BEGIN,
        SEEK_TYPE_END,
        SEEK_TYPE_CURRENT,
    };

    Stream();
    // The destructor is implicit (virtual through RefCounter): the original has Stream's move members.

    virtual unsigned __int64 getSize() const = 0;
    virtual unsigned __int64 getPosition() = 0;
    virtual unsigned __int64 seek(__int64 offset, SEEK_TYPE type) = 0;
    virtual unsigned __int64 read(void* buffer, unsigned __int64 size) = 0;
    virtual unsigned __int64 write(void* buffer, unsigned __int64 size) = 0;
    virtual void flush() = 0;
};

// Growable in-memory stream.
class KERNEL_API StreamBuffer : public Stream {
public:
    StreamBuffer(unsigned __int64 size = 0);
    virtual ~StreamBuffer();

    virtual void cleanup();
    virtual unsigned __int64 getSize() const;
    virtual unsigned __int64 getPosition();
    virtual unsigned __int64 seek(__int64 offset, SEEK_TYPE type);
    virtual unsigned __int64 read(void* buffer, unsigned __int64 size);
    virtual unsigned __int64 write(void* buffer, unsigned __int64 size);
    virtual void flush();

    KERNEL_INLINE unsigned char* getBuffer() const { return m_buffer; }
    unsigned __int64 getBufferSize() const { return m_bufferSize; }
    bool expandSlack(unsigned __int64 size, bool grow);
    void contract();
    unsigned __int64 writeFormat(const char* format, ...);
    unsigned __int64 writeString(const char* str);

private:
    unsigned char* m_buffer;      // +0x10
    unsigned __int64 m_bufferSize; // +0x18
    unsigned __int64 m_size;      // +0x20
    unsigned __int64 m_position;  // +0x28
};

// Stream on a Win32 file (paths are relative to hx::storage::getRootPath()).
class KERNEL_API StreamFile : public Stream {
public:
    enum {
        OPEN_READ = 0x1,
        OPEN_WRITE = 0x2,
        OPEN_CREATE = 0x4,
    };

    StreamFile();
    virtual ~StreamFile();

    virtual void cleanup();
    virtual unsigned __int64 getSize() const;
    virtual unsigned __int64 getPosition();
    virtual unsigned __int64 seek(__int64 offset, SEEK_TYPE type);
    virtual unsigned __int64 read(void* buffer, unsigned __int64 size);
    virtual unsigned __int64 write(void* buffer, unsigned __int64 size);
    virtual void flush();

    b32 open(const char* path, unsigned int mode);
    void close();

private:
    b32 m_isOpen;    // +0x10
    HANDLE m_handle; // +0x18
};

} // namespace hx
