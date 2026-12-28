// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/file_reader.h"

#include <SDL3/SDL.h>

#if defined(_WIN32) || defined(OPENKAMI_MSABI_ELF)
#include <windows.h>
#define OK_WIN32_FILES 1
#else
#include <stdio.h>
#endif

namespace ok {
// The game's paths go to the same file functions as the rest of the game. In the Linux image those are OpenKami's own,
// which find a file whatever the case of its name (src/linux/kernel/linux_kernel_win32.cpp).
#if OK_WIN32_FILES
OpenFile::OpenFile(const char* path)
    : m_file(CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr))
{
}
OpenFile::~OpenFile()
{
    if (valid())
        CloseHandle(m_file);
}
bool OpenFile::valid() const
{
    return m_file != INVALID_HANDLE_VALUE;
}
int64_t OpenFile::size() const
{
    LARGE_INTEGER n;
    return GetFileSizeEx(m_file, &n) ? n.QuadPart : -1;
}
bool OpenFile::seek(int64_t offset)
{
    LARGE_INTEGER to;
    to.QuadPart = offset;
    return SetFilePointerEx(m_file, to, nullptr, FILE_BEGIN) != 0;
}
int64_t OpenFile::readOn(uint8_t* out, uint32_t size)
{
    DWORD n = 0;
    return ReadFile(m_file, out, size, &n, nullptr) ? int64_t(n) : -1;
}
#else
OpenFile::OpenFile(const char* path) : m_file(fopen(path, "rb")) {}
OpenFile::~OpenFile()
{
    if (m_file)
        fclose(static_cast<FILE*>(m_file));
}
bool OpenFile::valid() const
{
    return m_file != nullptr;
}
int64_t OpenFile::size() const
{
    FILE* f = static_cast<FILE*>(m_file);
    const long at = ftell(f);
    const int64_t n = fseek(f, 0, SEEK_END) == 0 ? int64_t(ftell(f)) : -1;
    fseek(f, at, SEEK_SET);
    return n;
}
bool OpenFile::seek(int64_t offset)
{
    return fseek(static_cast<FILE*>(m_file), long(offset), SEEK_SET) == 0;
}
int64_t OpenFile::readOn(uint8_t* out, uint32_t size)
{
    const size_t n = fread(out, 1, size, static_cast<FILE*>(m_file));
    return n || !ferror(static_cast<FILE*>(m_file)) ? int64_t(n) : -1;
}
#endif

size_t OpenFile::read(int64_t offset, uint8_t* out, size_t size)
{
    if (offset != m_at && !seek(offset))
        return 0;
    size_t done = 0;
    while (done < size) {
        const int64_t n = readOn(out + done, uint32_t(size - done < 0x1000000 ? size - done : 0x1000000));
        if (n <= 0)
            break;
        done += size_t(n);
    }
    m_at = offset + int64_t(done);
    return done;
}

int64_t fileSize(const char* path)
{
    OpenFile f(path);
    return f.valid() ? f.size() : -1;
}

bool FileReader::init()
{
    if (m_thread)
        return true;
    if (!m_mutex)
        m_mutex = SDL_CreateMutex();
    if (!m_change)
        m_change = SDL_CreateCondition();
    if (m_mutex && m_change)
        m_thread = SDL_CreateThread(run, "OpenKami files", this);
    return m_thread != nullptr;
}

FileReader::~FileReader()
{
    if (m_thread) {
        SDL_LockMutex(m_mutex);
        m_quit = true;
        if (m_current)
            m_current->cancel = true;
        SDL_BroadcastCondition(m_change);
        SDL_UnlockMutex(m_mutex);
        SDL_WaitThread(m_thread, nullptr);
    }
    SDL_DestroyCondition(m_change);
    SDL_DestroyMutex(m_mutex);
}

bool FileReader::start(FileRead* read)
{
    read->done = 0;
    read->cancel = false;
    read->next = nullptr;
    if (!init()) {
        perform(*read);  // no thread: read now
        return read->state == FileRead::kDone;
    }
    SDL_LockMutex(m_mutex);
    read->state = FileRead::kWaiting;
    FileRead** at = &m_first;
    while (*at)
        at = &(*at)->next;
    *at = read;
    SDL_BroadcastCondition(m_change);
    SDL_UnlockMutex(m_mutex);
    return true;
}

void FileReader::cancel(FileRead* read)
{
    if (!m_thread)
        return;
    SDL_LockMutex(m_mutex);
    for (FileRead** at = &m_first; *at; at = &(*at)->next)
        if (*at == read) {
            *at = read->next;
            read->state = FileRead::kFailed;
            break;
        }
    if (m_current == read) {
        read->cancel = true;
        while (m_current == read)
            SDL_WaitCondition(m_change, m_mutex);
    }
    SDL_UnlockMutex(m_mutex);
}

int SDLCALL FileReader::run(void* self)
{
    static_cast<FileReader*>(self)->loop();
    return 0;
}

void FileReader::loop()
{
    SDL_LockMutex(m_mutex);
    while (!m_quit) {
        if (!m_first) {
            SDL_WaitCondition(m_change, m_mutex);
            continue;
        }
        m_current = m_first;
        m_first = m_current->next;
        FileRead* read = m_current;
        SDL_UnlockMutex(m_mutex);
        perform(*read);
        SDL_LockMutex(m_mutex);
        m_current = nullptr;
        SDL_BroadcastCondition(m_change);
    }
    SDL_UnlockMutex(m_mutex);
}

void FileReader::perform(FileRead& read)
{
    enum { kPiece = 1 << 20 };
    read.state = FileRead::kReading;
    OpenFile f(read.path);
    bool ok = f.valid() && f.seek(read.offset);
    while (ok && read.done < read.size && !read.cancel) {
        const int64_t left = read.size - read.done;
        const int64_t n = f.readOn(read.buffer + read.done, uint32_t(left < kPiece ? left : kPiece));
        if (n < 0)
            ok = false;
        if (n <= 0)
            break;
        read.done = read.done + n;
    }
    // The last access to `read`: its owner may let go of it now.
    read.state = ok && !read.cancel ? FileRead::kDone : FileRead::kFailed;
}

}  // namespace ok
