// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/adx.h"

#include <math.h>
#include <string.h>

namespace ok {
namespace {

uint32_t be16(const uint8_t* p) { return uint32_t(p[0]) << 8 | p[1]; }
uint32_t be32(const uint8_t* p) { return be16(p) << 16 | be16(p + 2); }

uint32_t little(const uint8_t* p, uint32_t bytes)
{
    uint32_t v = 0;
    for (uint32_t i = 0; i < bytes; i++)
        v |= uint32_t(p[i]) << (8 * i);
    return v;
}

bool isPrime(uint32_t n)
{
    for (uint32_t d = 3; d * d <= n; d += 2)
        if (n % d == 0)
            return false;
    return (n & 1) != 0;
}

// Overdriven sounds may leave the 16-bit range; this only stops damaged data from running away.
float bounded(float v) { return v < -1e8f ? -1e8f : v > 1e8f ? 1e8f : v; }

}  // namespace

// ---- the scrambling sequence ----------------------------------------------------------------------------------------

AdxKey adxKeyFromText(const char* text, size_t length)
{
    AdxKey key;
    if (!text || !length)
        return key;
    const uint32_t kCount = 1024;
    uint16_t primes[kCount];  // the first 1024 primes above 0x4000
    uint32_t n = 0x4001;
    for (uint32_t i = 0; i < kCount; n += 2)
        if (isPrime(n))
            primes[i++] = uint16_t(n);
    uint32_t start = primes[0x100], mult = primes[0x200], add = primes[0x300];
    for (size_t i = 0; i < length; i++) {
        const uint32_t p = primes[uint8_t(text[i]) + 0x80];
        start = primes[start * p % kCount];
        mult = primes[mult * p % kCount];
        add = primes[add * p % kCount];
    }
    key.start = uint16_t(start);
    key.mult = uint16_t(mult);
    key.add = uint16_t(add);
    key.valid = true;
    return key;
}

// ---- header ---------------------------------------------------------------------------------------------------------

AdxResult parseAdxHeader(const uint8_t* data, size_t size, AdxInfo& info)
{
    info = AdxInfo();
    if (!data || size < 20 || be16(data) != 0x8000)
        return AdxResult::NotAdx;
    const uint32_t dataOffset = be16(data + 2) + 4;
    if (dataOffset < 26)
        return AdxResult::NotAdx;
    if (dataOffset > size)
        return AdxResult::Damaged;
    if (memcmp(data + dataOffset - 6, "(c)CRI", 6) != 0)
        return AdxResult::NotAdx;

    const uint32_t encoding = data[4], blockBytes = data[5], bits = data[6], channels = data[7];
    const uint32_t version = data[18], flags = data[19];
    if (encoding != 3 || blockBytes != kAdxBlockBytes || bits != 4 || (version != 3 && version != 4) ||
        (flags != 0 && flags != 8))
        return AdxResult::Unsupported;
    if (channels == 0 || channels > kAdxMaxChannels)
        return AdxResult::Unsupported;

    info.dataOffset = dataOffset;
    info.channels = channels;
    info.sampleRate = be32(data + 8);
    info.frames = be32(data + 12);
    info.highpass = be16(data + 16);
    info.scrambled = flags == 8;
    if (info.sampleRate == 0 || info.sampleRate > 192000 || info.highpass * 2 > info.sampleRate)
        return AdxResult::Damaged;

    // The loop block follows the common part; version 4 has 4 unused bytes and 4 bytes per channel (at least two) before it.
    const uint32_t loop = version == 3 ? 20 : 24 + 4 * (channels < 2 ? 2 : channels);
    if (loop + 24 <= dataOffset - 6 && be32(data + loop + 4) != 0) {
        const uint32_t start = be32(data + loop + 8), end = be32(data + loop + 16);
        if (start >= end || end > info.frames)
            return AdxResult::Damaged;
        info.loops = true;
        info.loopStart = start;
        info.loopEnd = end;
    }
    return AdxResult::Ok;
}

// ---- decoder --------------------------------------------------------------------------------------------------------

size_t AdxDecoder::readMemory(void* user, uint64_t offset, uint8_t* out, size_t size)
{
    const AdxDecoder* self = static_cast<const AdxDecoder*>(user);
    if (offset >= self->m_memorySize)
        return 0;
    const size_t left = self->m_memorySize - size_t(offset);
    const size_t n = size < left ? size : left;
    memcpy(out, self->m_memory + offset, n);
    return n;
}

AdxResult AdxDecoder::openMemory(const uint8_t* data, size_t size, const AdxKey& key, uint32_t loopFrames)
{
    m_ended = true;
    AdxInfo info;
    const AdxResult r = parseAdxHeader(data, size, info);
    if (r != AdxResult::Ok)
        return r;
    if (loopFrames) {
        info.loops = true;
        info.loopStart = 0;
        info.loopEnd = loopFrames < info.frames ? loopFrames : info.frames;
    }
    m_memory = data;
    m_memorySize = size;
    return open(info, nullptr, nullptr, key);
}

AdxResult AdxDecoder::open(const AdxInfo& info, AdxReadFn read, void* user, const AdxKey& key)
{
    m_ended = true;
    if (info.channels == 0 || info.channels > kAdxMaxChannels || info.sampleRate == 0)
        return AdxResult::Damaged;
    if (info.scrambled && !key.valid)
        return AdxResult::Unsupported;
    m_info = info;
    m_key = key;
    m_read = read;  // null: the memory given to openMemory
    m_user = user;

    // The predictor is a high-pass filter; its two factors (12 fractional bits) follow from the cutoff frequency.
    const double pi = 3.14159265358979323846;
    const double a = sqrt(2.0) - cos(2.0 * pi * info.highpass / info.sampleRate);
    const double b = sqrt(2.0) - 1.0;
    const double c = (a - sqrt((a + b) * (a - b))) / b;
    m_coef1 = float(int32_t(c * 8192.0)) / 4096.0f;
    m_coef2 = float(int32_t(c * c * -4096.0)) / 4096.0f;
    rewind();
    return AdxResult::Ok;
}

void AdxDecoder::rewind()
{
    memset(&m_state, 0, sizeof m_state);
    m_state.mask = m_key.start;
    m_haveLoopState = false;
    m_damaged = false;
    m_ended = false;
    m_position = 0;
    m_pcmBlock = 0xFFFFFFFFu;
}

bool AdxDecoder::nextBlock()
{
    const uint32_t channels = m_info.channels;
    if (m_info.loops && !m_haveLoopState && m_state.block == m_info.loopStart / kAdxBlockFrames) {
        m_loopState = m_state;
        m_haveLoopState = true;
    }
    uint8_t raw[kAdxMaxChannels * kAdxBlockBytes];
    const size_t bytes = channels * kAdxBlockBytes;
    const uint64_t offset = m_info.dataOffset + uint64_t(m_state.block) * bytes;
    if ((m_read ? m_read(m_user, offset, raw, bytes) : readMemory(this, offset, raw, bytes)) != bytes)
        return false;

    for (uint32_t ch = 0; ch < channels; ch++) {
        const uint8_t* p = raw + ch * kAdxBlockBytes;
        uint32_t scale = be16(p);
        if (m_info.scrambled) {
            scale = (scale ^ m_state.mask) & 0x1FFF;
            m_state.mask = uint16_t((uint32_t(m_state.mask) * m_key.mult + m_key.add) & 0x7FFF);
        } else if (scale & 0x8000) {
            return false;  // the mark behind the last block
        }
        const int32_t step = int32_t(scale) + 1;
        float s1 = m_state.history[ch][0], s2 = m_state.history[ch][1];
        for (uint32_t i = 0; i < kAdxBlockFrames; i++) {
            const uint8_t byte = p[2 + i / 2];
            const int32_t nibble = i & 1 ? byte & 15 : byte >> 4;
            const int32_t delta = (nibble ^ 8) - 8;
            const float s = bounded(float(delta * step) + (m_coef1 * s1 + m_coef2 * s2));
            m_pcm[i * channels + ch] = s * (1.0f / 32768.0f);
            s2 = s1;
            s1 = s;
        }
        m_state.history[ch][0] = s1;
        m_state.history[ch][1] = s2;
    }
    m_pcmBlock = m_state.block++;
    return true;
}

void AdxDecoder::startLoop()
{
    // Back to exactly the state the first pass had there, so every pass sounds the same.
    m_state = m_loopState;
    m_position = m_info.loopStart;
    m_pcmBlock = 0xFFFFFFFFu;
}

size_t AdxDecoder::decode(float* out, size_t frames, bool loop)
{
    size_t done = 0;
    while (done < frames && !m_ended) {
        const bool looping = loop && m_info.loops && m_position <= m_info.loopEnd;
        const uint32_t end = looping ? m_info.loopEnd : m_info.frames;
        if (m_position >= end) {
            if (!looping || !m_haveLoopState) {
                m_ended = true;
                break;
            }
            startLoop();
            continue;
        }
        if (m_pcmBlock != m_position / kAdxBlockFrames && !nextBlock()) {
            m_damaged = true;
            m_ended = true;
            break;
        }
        const uint32_t at = m_position % kAdxBlockFrames;
        size_t n = kAdxBlockFrames - at;
        if (n > end - m_position)
            n = end - m_position;
        if (n > frames - done)
            n = frames - done;
        memcpy(out + done * m_info.channels, m_pcm + at * m_info.channels, n * m_info.channels * sizeof(float));
        done += n;
        m_position += uint32_t(n);
    }
    return done;
}

// ---- AFS2 archives --------------------------------------------------------------------------------------------------
// "AFS2"; version; bytes per offset; bytes per number; 0; count (4 bytes); alignment (2); subkey (2); the numbers;
// count + 1 offsets (each entry starts at the next multiple of the alignment and ends at the following offset).

size_t Afs2Table::tableSize(const uint8_t* head, size_t size)
{
    if (!head || size < 16 || memcmp(head, "AFS2", 4) != 0)
        return 0;
    const uint32_t offsetBytes = head[5], idBytes = head[6], count = little(head + 8, 4);
    if ((offsetBytes != 2 && offsetBytes != 4) || (idBytes != 2 && idBytes != 4) || count > 0x10000)
        return 0;
    return 16 + size_t(count) * idBytes + (size_t(count) + 1) * offsetBytes;
}

bool Afs2Table::open(const uint8_t* table, size_t size, uint64_t fileSize)
{
    m_count = 0;
    const size_t need = tableSize(table, size);
    const uint32_t alignment = need ? little(table + 12, 2) : 0;
    if (!need || need > size || need > fileSize || alignment == 0)
        return false;
    m_table = table;
    m_offsetBytes = table[5];
    m_idBytes = table[6];
    m_alignment = alignment;
    m_fileSize = fileSize;
    m_count = little(table + 8, 4);
    return true;
}

uint32_t Afs2Table::idAt(uint32_t index) const
{
    return index < m_count ? little(m_table + 16 + size_t(index) * m_idBytes, m_idBytes) : 0xFFFFFFFFu;
}

uint64_t Afs2Table::offsetAt(uint32_t index) const
{
    return little(m_table + 16 + size_t(m_count) * m_idBytes + size_t(index) * m_offsetBytes, m_offsetBytes);
}

bool Afs2Table::entryAt(uint32_t index, Afs2Entry& entry) const
{
    if (index >= m_count)
        return false;
    const uint64_t start = (offsetAt(index) + m_alignment - 1) / m_alignment * m_alignment, end = offsetAt(index + 1);
    if (start > end || end > m_fileSize)
        return false;
    entry.offset = start;
    entry.size = end - start;
    return true;
}

bool Afs2Table::find(uint32_t id, Afs2Entry& entry) const
{
    for (uint32_t i = 0; i < m_count; i++)
        if (idAt(i) == id)
            return entryAt(i, entry);
    return false;
}

}  // namespace ok
