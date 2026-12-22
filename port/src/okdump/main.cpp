// SPDX-License-Identifier: GPL-3.0-or-later
// okdump: canonical listing of a data_pc file (entry tree with CRC32, model summaries), for comparison with the
// Python oracle (tools/assets/oracle_check.py).   okdump <data_pc> <main.dll> <relative path>...
#include <cmath>
#include <cstdio>
#include <string>

#include "core/image_io.h"
#include "formats/formats.h"

static void listEntries(const ok::Bytes& buf, const std::vector<ok::Entry>& es, const std::string& path)
{
    for (const ok::Entry& e : es) {
        const std::string p = path + "/" + std::to_string(e.slot);
        std::printf("entry %s %s off=%zx size=%zx crc=%08x\n", p.c_str(), e.type.c_str(), e.offset, e.size,
                    ok::crc32(buf.data() + e.offset, e.size));
        if (e.type == "MD" || e.type == "SCR") {
            ok::Model m;
            std::string err;
            if (!ok::parseModel(buf.data() + e.offset, e.size, m, err)) {
                std::printf("model %s error %s\n", p.c_str(), err.c_str());
            } else {
                for (size_t mi = 0; mi < m.meshes.size(); mi++)
                    for (size_t si = 0; si < m.meshes[mi].subs.size(); si++) {
                        const ok::SubMesh& sm = m.meshes[mi].subs[si];
                        double sx = 0, su = 0;
                        long sc = 0;
                        for (const ok::ModelVertex& v : sm.vertices) {
                            sx += double(v.pos[0]) + double(v.pos[1]) + double(v.pos[2]);
                            su += double(v.uv[0]) + double(v.uv[1]);
                            sc += v.color[0] + v.color[1] + v.color[2] + v.color[3];
                        }
                        std::printf("model %s m%zu s%zu type=%u verts=%zu idx=%zu tex=%u possum=%.3f uvsum=%.4f colsum=%ld\n",
                                    p.c_str(), mi, si, m.fileType, sm.vertices.size(), sm.indices.size(), sm.textureIndex,
                                    sx, su, sc);
                    }
            }
        }
        if (e.type == "DDS") {
            ok::Texture t;
            if (ok::parseDds(buf.data() + e.offset, e.size, t))
                std::printf("dds %s fmt=%d %ux%u mips=%u\n", p.c_str(), int(t.format), t.width, t.height, t.mips);
            else
                std::printf("dds %s unsupported\n", p.c_str());
        }
        listEntries(buf, e.children, p);
    }
}

int main(int argc, char** argv)
{
    if (argc < 4) {
        std::fprintf(stderr, "usage: okdump <data_pc> <main.dll> <relative path>...\n");
        return 2;
    }
    std::string key, err;
    if (!ok::deriveDataKey(argv[2], argv[1], key, err)) {
        std::fprintf(stderr, "key: %s\n", err.c_str());
        return 1;
    }
    ok::Blowfish bf(reinterpret_cast<const uint8_t*>(key.data()), key.size());
    for (int i = 3; i < argc; i++) {
        ok::Bytes buf;
        if (!ok::loadDataFile(std::string(argv[1]) + "/" + argv[i], bf, buf)) {
            std::fprintf(stderr, "cannot read %s\n", argv[i]);
            return 1;
        }
        std::printf("file %s size=%zx crc=%08x\n", argv[i], buf.size(), ok::crc32(buf.data(), buf.size()));
        listEntries(buf, ok::parseContainer(buf.data(), 0, buf.size()), "");
    }
    return 0;
}
