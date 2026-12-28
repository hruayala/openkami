// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/usm.h"

#include <stdlib.h>
#include <string.h>

namespace ok {
namespace {

uint32_t be16(const uint8_t* p) { return uint32_t(p[0]) << 8 | p[1]; }
uint32_t be32(const uint8_t* p) { return be16(p) << 16 | be16(p + 2); }

// ---- "@UTF" tables ---------------------------------------------------------------------------------------------------
// "@UTF"; size of the rest; then, counted from there: version (2), rows (2), names (4), data (4), name of the table (4),
// columns (2), bytes per row (2), rows (4); the columns: flags (1), name (4), a constant value when flag 0x20 is set.
// Values with flag 0x40 are in the rows. The low four bits are the type.

size_t valueSize(uint8_t type)
{
    static const uint8_t kSize[12] = {1, 1, 2, 2, 4, 4, 8, 8, 4, 8, 4, 8};
    return type < 12 ? kSize[type] : 0;
}

// The number in the first row under `column`, or `missing`.
uint32_t number(const uint8_t* table, size_t size, const char* column, uint32_t missing)
{
    if (size < 32 || memcmp(table, "@UTF", 4) != 0)
        return missing;
    const uint8_t* t = table + 8;
    size_t n = be32(table + 4);
    if (n > size - 8)
        n = size - 8;
    if (n < 24)
        return missing;
    const size_t rows = be16(t + 2), names = be32(t + 4), columns = be16(t + 16);
    size_t at = 24, inRow = rows;
    const size_t want = strlen(column) + 1;
    for (size_t c = 0; c < columns && at < n; c++) {
        const uint8_t flags = t[at++];
        const size_t bytes = valueSize(flags & 15);
        bool match = false;
        if (flags & 0x10) {
            if (at + 4 > n)
                return missing;
            const uint64_t name = uint64_t(names) + be32(t + at);
            at += 4;
            match = name + want <= n && memcmp(t + name, column, want) == 0;
        }
        size_t value = 0;
        if (flags & 0x20) {
            value = at;
            at += bytes;
        } else if (flags & 0x40) {
            value = inRow;
            inRow += bytes;
        }
        if (!bytes)
            return missing;
        if (match)
            return !value || value + bytes > n ? missing : bytes == 1 ? t[value] : bytes == 2 ? be16(t + value) : be32(t + value);
    }
    return missing;
}

}  // namespace

// ---- scrambling ------------------------------------------------------------------------------------------------------
// The first 0x40 bytes of a video chunk stay readable. Of the rest, bytes from 0x100 on are chained with the bytes
// before them, and the first 0x100 with those that follow. Chunks with less than 0x200 such bytes are not scrambled.

UsmKey usmKey(uint64_t key)
{
    UsmKey k;
    const uint32_t lo = uint32_t(key), hi = uint32_t(key >> 32);
    uint8_t t[32];
    const auto set = [&t](int i, uint32_t v) { t[i] = uint8_t(v); };
    set(0, lo);
    set(1, lo >> 8);
    set(2, lo >> 16);
    set(3, (lo >> 24) - 0x34);
    set(4, hi + 0xF9);
    set(5, (hi >> 8) ^ 0x13);
    set(6, (hi >> 16) + 0x61);
    set(7, t[0] ^ 0xFF);
    set(8, t[2] + t[1]);
    set(9, t[1] - t[7]);
    set(10, t[2] ^ 0xFF);
    set(11, t[1] ^ 0xFF);
    set(12, t[11] + t[9]);
    set(13, t[8] - t[3]);
    set(14, t[13] ^ 0xFF);
    set(15, t[10] - t[11]);
    set(16, t[8] - t[15]);
    set(17, t[16] ^ t[7]);
    set(18, t[15] ^ 0xFF);
    set(19, t[3] ^ 0x10);
    set(20, t[4] - 0x32);
    set(21, t[5] + 0xED);
    set(22, t[6] ^ 0xF3);
    set(23, t[19] - t[15]);
    set(24, t[21] + t[7]);
    set(25, 0x21 - t[19]);
    set(26, t[20] ^ t[23]);
    set(27, t[22] * 2);
    set(28, t[23] + 0x44);
    set(29, t[3] + t[4]);
    set(30, t[5] - t[22]);
    set(31, t[29] ^ t[19]);
    static const uint8_t kText[4] = {'U', 'R', 'U', 'C'};
    for (int i = 0; i < 32; i++) {
        k.video[0][i] = t[i];
        k.video[1][i] = uint8_t(t[i] ^ 0xFF);
        k.sound[i] = i & 1 ? kText[i >> 1 & 3] : uint8_t(t[i] ^ 0xFF);
    }
    k.valid = true;
    return k;
}

void usmUnmaskVideo(const UsmKey& key, uint8_t* data, size_t size)
{
    if (!key.valid || size < 0x240)
        return;
    data += 0x40;
    size -= 0x40;
    uint8_t mask[32];
    memcpy(mask, key.video[1], 32);
    for (size_t i = 0x100; i < size; i++) {
        data[i] ^= mask[i & 31];
        mask[i & 31] = uint8_t(data[i] ^ key.video[1][i & 31]);
    }
    memcpy(mask, key.video[0], 32);
    for (size_t i = 0; i < 0x100; i++) {
        mask[i & 31] ^= data[0x100 + i];
        data[i] ^= mask[i & 31];
    }
}

void usmUnmaskSound(const UsmKey& key, uint8_t* data, size_t size)
{
    if (!key.valid)
        return;
    for (size_t i = 0x140; i < size; i++)
        data[i] ^= key.sound[i & 31];
}

// ---- chunks ----------------------------------------------------------------------------------------------------------
// Name (4), bytes that follow (4), 0, where the content starts, counted from here (1, 0x18), bytes of padding at the
// end (2), track (1), 0 (2), type (1): 0 content, 1 header table, 2 a text that ends a section, 3 table of positions;
// time (4), time units (4), 0 (8).

UsmReader::~UsmReader()
{
    free(m_buffer);
}

bool UsmReader::load(uint64_t offset, size_t size)
{
    if (size > m_capacity) {
        uint8_t* p = static_cast<uint8_t*>(realloc(m_buffer, size + size / 4));
        if (!p)
            return false;
        m_buffer = p;
        m_capacity = size + size / 4;
    }
    return size <= m_size && offset <= m_size - size && m_read(m_user, offset, m_buffer, size) == size;
}

bool UsmReader::open(Read read, void* user, uint64_t fileSize, const UsmKey& key)
{
    m_read = read;
    m_user = user;
    m_size = fileSize;
    m_key = key;
    m_info = UsmInfo();
    m_at = m_first = 0;
    uint8_t h[kHeader];
    if (fileSize < kHeader || m_read(m_user, 0, h, kHeader) != kHeader || memcmp(h, "CRID", 4) != 0)
        return false;
    for (uint64_t at = 0; at + kHeader <= fileSize; at += 8 + uint64_t(be32(h + 4))) {
        if (m_read(m_user, at, h, kHeader) != kHeader)
            return false;
        const bool video = memcmp(h, "@SFV", 4) == 0, sound = memcmp(h, "@SFA", 4) == 0;
        const uint32_t type = h[15] & 3, size = be32(h + 4), skip = h[9] + be16(h + 10);
        if (h[12] != 0 || !(video || sound))
            continue;
        if (type == 0) {
            m_first = m_at = at;
            return m_info.width && m_info.height && m_info.rateNumerator && m_info.rateDenominator;
        }
        if (type != 1)
            continue;
        if (size < skip || size - skip > 0x100000 || !load(at + 8 + h[9], size - skip))
            return false;
        const uint8_t* t = m_buffer;
        const size_t n = size - skip;
        if (video) {
            if (number(t, n, "mpeg_codec", 0) != 1)
                return false;
            m_info.width = number(t, n, "width", 0);
            m_info.height = number(t, n, "height", 0);
            m_info.pictures = number(t, n, "total_frames", 0);
            m_info.rateNumerator = number(t, n, "framerate_n", 0);
            m_info.rateDenominator = number(t, n, "framerate_d", 0);
            m_info.dcBits = number(t, n, "mpeg_dcprec", 8);
            if (m_info.width > 4096 || m_info.height > 2800 || m_info.dcBits < 8 || m_info.dcBits > 11)
                return false;
        } else if (number(t, n, "audio_codec", 0) == 2) {
            m_info.channels = number(t, n, "num_channels", 0);
            m_info.sampleRate = number(t, n, "sampling_rate", 0);
            m_info.frames = number(t, n, "total_samples", 0);
        }
    }
    return false;
}

UsmChunk UsmReader::next()
{
    UsmChunk c;
    uint8_t h[kHeader];
    while (m_at + kHeader <= m_size) {
        if (m_read(m_user, m_at, h, kHeader) != kHeader) {
            c.kind = UsmChunk::kDamaged;
            return c;
        }
        const uint64_t at = m_at;
        const uint32_t size = be32(h + 4), skip = h[9] + be16(h + 10);
        m_at += 8 + uint64_t(size);
        const bool video = memcmp(h, "@SFV", 4) == 0, sound = memcmp(h, "@SFA", 4) == 0;
        if (h[12] != 0 || (h[15] & 3) != 0 || !(video || (sound && m_info.channels)))
            continue;
        if (size < skip || size - skip > 0x2000000 || !load(at + 8 + h[9], size - skip)) {
            c.kind = UsmChunk::kDamaged;
            m_at = m_size;
            return c;
        }
        c.size = size - skip;
        c.kind = video ? UsmChunk::kVideo : UsmChunk::kSound;
        if (video)
            usmUnmaskVideo(m_key, m_buffer, c.size);
        else
            usmUnmaskSound(m_key, m_buffer, c.size);
        return c;
    }
    return c;
}

}  // namespace ok
