// SPDX-License-Identifier: GPL-3.0-or-later
#include "formats/formats.h"

#include <algorithm>
#include <cstdio>
#include <cctype>
#include <cstring>

namespace ok {

#include "formats/blowfish_pi.inc"

namespace {

uint32_t rd32(const uint8_t* p) { uint32_t v; std::memcpy(&v, p, 4); return v; }
uint16_t rd16(const uint8_t* p) { uint16_t v; std::memcpy(&v, p, 2); return v; }
int16_t rds16(const uint8_t* p) { int16_t v; std::memcpy(&v, p, 2); return v; }
float rdf(const uint8_t* p) { float v; std::memcpy(&v, p, 4); return v; }

} // namespace

bool readFile(const std::string& path, Bytes& out)
{
    FILE* f = std::fopen(path.c_str(), "rb");
    if (!f)
        return false;
    std::fseek(f, 0, SEEK_END);
    long n = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    out.resize(n > 0 ? size_t(n) : 0);
    bool ok = out.empty() || std::fread(out.data(), 1, out.size(), f) == out.size();
    std::fclose(f);
    return ok;
}

// ---- Blowfish -----------------------------------------------------------------------------------

Blowfish::Blowfish(const uint8_t* key, size_t keyLen)
{
    std::memcpy(m_p, kBlowfishP, sizeof(m_p));
    std::memcpy(m_s, kBlowfishS, sizeof(m_s));
    size_t k = 0;
    for (int i = 0; i < 18; i++) {
        uint32_t d = 0;
        for (int j = 0; j < 4; j++)
            d = (d << 8) | key[k++ % keyLen];
        m_p[i] ^= d;
    }
    uint32_t l = 0, r = 0;
    for (int i = 0; i < 18; i += 2) {
        encryptBlock(l, r);
        m_p[i] = l;
        m_p[i + 1] = r;
    }
    for (auto& box : m_s)
        for (int i = 0; i < 256; i += 2) {
            encryptBlock(l, r);
            box[i] = l;
            box[i + 1] = r;
        }
}

uint32_t Blowfish::f(uint32_t x) const
{
    return ((m_s[0][x >> 24] + m_s[1][(x >> 16) & 255]) ^ m_s[2][(x >> 8) & 255]) + m_s[3][x & 255];
}

void Blowfish::encryptBlock(uint32_t& l, uint32_t& r) const
{
    for (int i = 0; i < 16; i++) {
        l ^= m_p[i];
        r ^= f(l);
        std::swap(l, r);
    }
    std::swap(l, r);
    r ^= m_p[16];
    l ^= m_p[17];
}

void Blowfish::decryptBlock(uint32_t& l, uint32_t& r) const
{
    for (int i = 17; i > 1; i--) {
        l ^= m_p[i];
        r ^= f(l);
        std::swap(l, r);
    }
    std::swap(l, r);
    r ^= m_p[1];
    l ^= m_p[0];
}

void Blowfish::decrypt(uint8_t* data, size_t size) const
{
    for (size_t i = 0; i + 8 <= size; i += 8) {
        uint32_t l = rd32(data + i), r = rd32(data + i + 4);
        decryptBlock(l, r);
        std::memcpy(data + i, &l, 4);
        std::memcpy(data + i + 4, &r, 4);
    }
}

void Blowfish::encrypt(uint8_t* data, size_t size) const
{
    for (size_t i = 0; i + 8 <= size; i += 8) {
        uint32_t l = rd32(data + i), r = rd32(data + i + 4);
        encryptBlock(l, r);
        std::memcpy(data + i, &l, 4);
        std::memcpy(data + i + 4, &r, 4);
    }
}

bool deriveDataKey(const std::string& mainDll, const std::string& dataDir, std::string& key, std::string& error)
{
    Bytes dll, cip;
    if (!readFile(mainDll, dll)) {
        error = "cannot read " + mainDll;
        return false;
    }
    static const char marker[] = "config/flower.cip";   // includes the terminating NUL in the search below
    auto it = std::search(dll.begin(), dll.end(), marker, marker + sizeof(marker));
    if (it == dll.end()) {
        error = "main.dll: 'config/flower.cip' not found (unsupported version?)";
        return false;
    }
    // The password is the last NUL-terminated alphanumeric string (8..56 chars) in the 128 bytes before it.
    size_t end = size_t(it - dll.begin());
    size_t lo = end > 128 ? end - 128 : 0;
    std::string pw;
    for (size_t i = lo; i < end; i++) {
        size_t j = i;
        while (j < end && std::isalnum(dll[j]))
            j++;
        if (j < end && dll[j] == 0 && j - i >= 8 && j - i <= 56 && (i == 0 || !std::isalnum(dll[i - 1])))
            pw.assign(reinterpret_cast<const char*>(&dll[i]), j - i);
        i = j;
    }
    if (pw.empty()) {
        error = "main.dll: password not found";
        return false;
    }
    if (!readFile(dataDir + "/config/flower.cip", cip) || cip.size() < 8) {
        error = "cannot read config/flower.cip";
        return false;
    }
    Blowfish(reinterpret_cast<const uint8_t*>(pw.data()), pw.size()).decrypt(cip.data(), cip.size());
    key.assign(reinterpret_cast<const char*>(cip.data()), strnlen(reinterpret_cast<const char*>(cip.data()), cip.size()));
    if (key.size() < 8 || key.size() > 56) {
        error = "flower.cip did not decrypt to a key";
        return false;
    }
    return true;
}

// ---- containers ---------------------------------------------------------------------------------

std::vector<Entry> parseContainer(const uint8_t* data, size_t base, size_t size, bool recursive)
{
    std::vector<Entry> out;
    if (size < 16)
        return out;
    const uint32_t n = rd32(data + base);
    if (n < 1 || n > 0x10000 || 4 + 8 * size_t(n) > size)
        return out;
    struct Slot { uint32_t off; std::string type; uint32_t index; };
    std::vector<Slot> used;
    for (uint32_t i = 0; i < n; i++) {
        const uint32_t off = rd32(data + base + 4 + 4 * i);
        const uint8_t* t = data + base + 4 + 4 * n + 4 * i;
        size_t len = 0;
        while (len < 4 && t[len])
            len++;
        if (len == 0 && off == 0)
            continue;   // empty slot
        if (len == 0)
            return {};
        for (size_t k = 0; k < len; k++)
            if (t[k] <= 0x20 || t[k] >= 0x7F)
                return {};
        for (size_t k = len; k < 4; k++)
            if (t[k])
                return {};
        used.push_back({off, std::string(reinterpret_cast<const char*>(t), len), i});
    }
    if (used.empty() || used[0].off < 4 + 8 * n)
        return {};
    for (size_t k = 1; k < used.size(); k++)
        if (used[k].off < used[k - 1].off)
            return {};
    if (used.back().off > size)
        return {};
    for (size_t k = 0; k < used.size(); k++) {
        Entry e;
        e.type = used[k].type;
        e.slot = used[k].index;
        e.offset = base + used[k].off;
        e.size = (k + 1 < used.size() ? used[k + 1].off : size) - used[k].off;
        if (recursive && e.type != "ROF" && e.size >= 16)
            e.children = parseContainer(data, e.offset, e.size, true);
        out.push_back(std::move(e));
    }
    return out;
}

bool loadDataFile(const std::string& path, const Blowfish& cipher, Bytes& out)
{
    if (!readFile(path, out))
        return false;
    if (out.size() >= 4 && (!std::memcmp(out.data(), "AFS2", 4) || !std::memcmp(out.data(), "CRID", 4)))
        return true;
    cipher.decrypt(out.data(), out.size());
    return true;
}

// ---- DDS ----------------------------------------------------------------------------------------

bool parseDds(const uint8_t* d, size_t size, Texture& t)
{
    if (size < 128 || std::memcmp(d, "DDS ", 4))
        return false;
    t.height = rd32(d + 12);
    t.width = rd32(d + 16);
    t.mips = std::max<uint32_t>(1, rd32(d + 28));
    const uint32_t pfFlags = rd32(d + 80);
    const uint32_t fourcc = rd32(d + 84);
    // Direct3D's largest texture is 16384 texels a side; this also keeps the sizes below in range.
    if (t.width == 0 || t.height == 0 || t.width > 65536 || t.height > 65536)
        return false;
    size_t off = 128;
    auto cc = [](const char* s) { return uint32_t(s[0]) | uint32_t(s[1]) << 8 | uint32_t(s[2]) << 16 | uint32_t(s[3]) << 24; };
    if ((pfFlags & 4) && fourcc == cc("DX10")) {
        if (size < 148)
            return false;
        const uint32_t dxgi = rd32(d + 128);
        off = 148;
        switch (dxgi) {
        case 71: case 72: t.format = TexFormat::BC1; break;
        case 74: case 75: t.format = TexFormat::BC2; break;
        case 77: case 78: t.format = TexFormat::BC3; break;
        case 98: case 99: t.format = TexFormat::BC7; break;
        case 28: case 29: t.format = TexFormat::RGBA8; break;
        default: return false;
        }
    } else if (pfFlags & 4) {
        if (fourcc == cc("DXT1")) t.format = TexFormat::BC1;
        else if (fourcc == cc("DXT3")) t.format = TexFormat::BC2;
        else if (fourcc == cc("DXT5")) t.format = TexFormat::BC3;
        else return false;
    } else if (rd32(d + 88) == 32) {
        t.format = TexFormat::RGBA8;   // assumes R,G,B,A byte order (checked by the caller if it matters)
    } else {
        return false;
    }
    uint32_t w = t.width, h = t.height;
    t.mipData.clear();
    t.mipSize.clear();
    for (uint32_t m = 0; m < t.mips; m++) {
        size_t bytes;
        if (t.format == TexFormat::RGBA8)
            bytes = size_t(w) * h * 4;
        else
            bytes = size_t((w + 3) / 4) * ((h + 3) / 4) * (t.format == TexFormat::BC1 ? 8 : 16);
        if (off + bytes > size) {
            t.mips = m;
            break;
        }
        t.mipData.push_back(d + off);
        t.mipSize.push_back(bytes);
        off += bytes;
        w = std::max<uint32_t>(1, w / 2);
        h = std::max<uint32_t>(1, h / 2);
    }
    return t.mips > 0;
}

// ---- models -------------------------------------------------------------------------------------

bool parseModel(const uint8_t* d, size_t size, Model& m, std::string& error)
{
    auto fail = [&](const char* why) { error = why; return false; };
    if (size < 16 || std::memcmp(d, "scr\0", 4))
        return fail("no scr header");
    m.fileType = rd32(d + 4);
    const uint32_t nmesh = rd32(d + 8);
    if (nmesh > 4096 || 16 + 4 * size_t(nmesh) > size)
        return fail("bad mesh count");
    std::vector<uint32_t> toffs(nmesh);
    for (uint32_t i = 0; i < nmesh; i++)
        toffs[i] = rd32(d + 16 + 4 * i);
    size_t pos = (16 + 4 * size_t(nmesh) + 15) & ~size_t(15);
    const bool md = m.fileType == 0;
    m.meshes.resize(nmesh);
    for (uint32_t mi = 0; mi < nmesh; mi++) {
        if (pos + 32 > size || std::memcmp(d + pos, "mdb\0", 4))
            return fail("missing mdb block");
        Mesh& mesh = m.meshes[mi];
        const size_t ms = pos;
        mesh.type = rd32(d + ms + 4);
        mesh.id = rd16(d + ms + 8);
        const uint16_t nsub = rd16(d + ms + 10);
        size_t end = ms + 32 + 4 * size_t(nsub);
        mesh.subs.resize(nsub);
        for (uint16_t si = 0; si < nsub; si++) {
            const size_t s0 = ms + rd32(d + ms + 32 + 4 * si);
            if (s0 + 24 > size)
                return fail("submesh out of range");
            const uint32_t voff = rd32(d + s0), tmoff = rd32(d + s0 + 8), coff = rd32(d + s0 + 12), uvoff = rd32(d + s0 + 16);
            const uint16_t nv = rd16(d + s0 + 20);
            SubMesh& sm = mesh.subs[si];
            sm.textureIndex = rd16(d + s0 + 22);
            const size_t vstride = md ? 16 : 8;
            if (!voff || s0 + voff + vstride * nv > size)
                return fail("vertices out of range");
            if ((tmoff && s0 + tmoff + 4 * size_t(nv) > size) || (coff && s0 + coff + 4 * size_t(nv) > size))
                return fail("vertex attributes out of range");
            sm.vertices.resize(nv);
            std::vector<uint16_t> conn(nv);
            for (uint16_t k = 0; k < nv; k++) {
                ModelVertex& v = sm.vertices[k];
                const uint8_t* p = d + s0 + voff + vstride * k;
                if (md) {
                    v.pos[0] = rdf(p); v.pos[1] = rdf(p + 4); v.pos[2] = rdf(p + 8);
                    conn[k] = rd16(p + 12);
                } else {
                    v.pos[0] = rds16(p); v.pos[1] = rds16(p + 2); v.pos[2] = rds16(p + 4);
                    conn[k] = rd16(p + 6);
                }
                // UVs: signed 16-bit, 4096 = 1.0; v is stored negated ([-1, 0]).
                if (tmoff) {
                    v.uv[0] = rds16(d + s0 + tmoff + 4 * k) / 4096.0f;
                    v.uv[1] = -rds16(d + s0 + tmoff + 4 * k + 2) / 4096.0f;
                } else {
                    v.uv[0] = v.uv[1] = 0.0f;
                }
                if (coff)
                    std::memcpy(v.color, d + s0 + coff + 4 * k, 4);
                else
                    v.color[0] = v.color[1] = v.color[2] = v.color[3] = 128;
            }
            for (uint32_t k = 2; k < nv; k++) {
                if (conn[k] == 0x8000)
                    continue;
                if (conn[k]) {
                    sm.indices.insert(sm.indices.end(), {k - 2, k - 1, k});
                } else {
                    sm.indices.insert(sm.indices.end(), {k - 1, k - 2, k});
                }
            }
            end = std::max({end, s0 + voff + vstride * nv, tmoff ? s0 + tmoff + 4 * size_t(nv) : 0,
                            coff ? s0 + coff + 4 * size_t(nv) : 0, uvoff ? s0 + uvoff + (md ? 8 : 4) * size_t(nv) : 0});
        }
        pos = (end + 15) & ~size_t(15);
        if (mi + 1 < nmesh)
            while (pos + 4 <= size && std::memcmp(d + pos, "mdb\0", 4))
                pos += 16;
    }
    for (uint32_t mi = 0; mi < nmesh; mi++) {
        const size_t t = toffs[mi];
        Mesh& mesh = m.meshes[mi];
        if (md && t + 44 <= size) {
            for (int k = 0; k < 3; k++) {
                mesh.scale[k] = rdf(d + t + 8 + 4 * k);
                mesh.rot[k] = rdf(d + t + 20 + 4 * k);
                mesh.pos[k] = rdf(d + t + 32 + 4 * k);
            }
        } else if (!md && t + 52 <= size) {
            // [C] Nippon ScrTransform: u16 scale[3] at +34 (4096 = 1.0), i16 rot[3] at +40, i16 pos[3] at +46.
            for (int k = 0; k < 3; k++) {
                mesh.scale[k] = rd16(d + t + 34 + 2 * k) / 4096.0f;
                mesh.rot[k] = rds16(d + t + 40 + 2 * k) * (6.2831853f / 4096.0f);   // [H] 4096 = one turn
                mesh.pos[k] = rds16(d + t + 46 + 2 * k);
            }
        }
    }
    return true;
}

} // namespace ok
