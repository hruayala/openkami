// SPDX-License-Identifier: GPL-3.0-or-later
// Linux self-test of the POSIX OS layer (pshim_os_posix.cpp): the behaviour the shims rely on, checked directly (no
// Windows to compare with here). Run in a fresh folder by tools/testbox.py. Exit code 0 = every expectation met.
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <thread>
#include <vector>

#include "../pshim_os.h"

using namespace pel::os;

namespace {
int g_fail, g_checks;
void check(bool ok, const std::string& what) {
    g_checks++;
    if (!ok && g_fail++ < 40) printf("  FAILED %s (errno %d)\n", what.c_str(), errno);
}

void test_files() {
    Err e;
    bool existed;
    check(path_mkdir("ostest", &e), "mkdir");
    check(!path_mkdir("ostest", &e) && e == Err::exists, "mkdir twice");
    void* f = file_open("ostest\\Data.BIN", true, true, 3, 1, &existed, &e);
    check(f && !existed, "create new");
    uint32_t n;
    check(file_write(f, "hello world", 11, &n, &e) && n == 11, "write");
    uint64_t pos;
    check(file_seek(f, 6, 0, &pos, &e) && pos == 6, "seek set");
    char buf[16] = {};
    check(file_read(f, buf, 16, &n, &e) && n == 5 && !strcmp(buf, "world"), "read rest");
    check(file_seek(f, 5, 0, &pos, &e) && file_truncate(f, &e), "truncate");
    FileInfo fi;
    check(file_info(f, &fi, &e) && fi.size == 5 && !fi.dir && (fi.attributes & 0x20), "info");
    file_close(f);
    check(!file_open("ostest\\data.bin", true, false, 3, 1, &existed, &e) && e == Err::exists, "create new on existing");
    f = file_open("OSTEST/DATA.bin", true, false, 3, 3, &existed, &e);  // case-insensitive lookup
    check(f && existed, "open without case");
    if (f) file_close(f);
    check(!file_open("ostest/none.bin", true, false, 3, 3, &existed, &e) && e == Err::not_found, "missing file");
    check(!file_open("nodir/none.bin", true, false, 3, 3, &existed, &e) && e == Err::path_not_found, "missing dir");
    f = file_open("ostest\\data.bin", true, true, 3, 2, &existed, &e);
    check(f && existed, "create always on existing");
    check(file_info(f, &fi, &e) && fi.size == 0, "create always truncates");
    file_write(f, "abc", 3, &n, &e);
    void* v = map_file(f, 3, &e);
    file_close(f);
    check(v && !memcmp(v, "abc", 3), "mapping outlives the file");
    if (v) unmap_file(v, 3);
    check(path_copy("ostest/data.bin", "ostest/copy.bin", true, &e), "copy");
    check(!path_copy("ostest/data.bin", "ostest/copy.bin", true, &e) && e == Err::exists, "copy refuses");
    check(!path_rename("ostest/data.bin", "ostest/copy.bin", false, false, &e) && e == Err::exists, "rename refuses");
    check(path_rename("ostest/data.bin", "ostest/moved.bin", false, false, &e), "rename");
    std::vector<DirEntry> list;
    check(dir_list("OsTest", &list, &e) && list.size() == 4, "listing with . and ..");
    check(path_info("ostest", &fi, &e) && fi.dir && (fi.attributes & 0x10), "dir info");
    check(!path_rmdir("ostest", &e) && e == Err::not_empty, "rmdir non-empty");
    check(!path_delete("ostest", &e) && e == Err::access, "delete a directory");
    check(path_delete("ostest/moved.bin", &e) && path_delete("ostest/copy.bin", &e) && path_rmdir("ostest", &e), "cleanup");
    uint64_t a, t, fr;
    check(disk_space(".", &a, &t, &fr, &e) && t > 0 && a <= fr, "disk space");
    void* out = std_stream(1);
    check(out && file_write(out, "", 0, &n, &e), "stdout");
}

void test_threads_time() {
    int64_t c0 = counter();
    sleep_ms(20);
    int64_t dt = (counter() - c0) * 1000 / counter_frequency();
    check(dt >= 19 && dt < 500, "counter and sleep");
    check(realtime_filetime() > 133000000000000000ull, "wall clock");
    std::atomic<int> ran{0};
    void* th = thread_create(0, [](void* p) { static_cast<std::atomic<int>*>(p)->store(42); }, &ran);
    check(th && thread_wait_finished(th, 2000) && ran == 42, "thread runs and finishes");
    void* blocker = thread_create(0, [](void*) { sleep_ms(300); }, nullptr);
    check(!thread_wait_finished(blocker, 10) && thread_wait_finished(blocker, 2000), "wait timeout then finish");
    void* exiter = thread_create(0, [](void*) { thread_exit(7); }, nullptr);
    check(thread_wait_finished(exiter, 2000), "thread_exit finishes");
    uint64_t pm, sm;
    check(process_affinity(&pm, &sm) && pm && (pm & sm) == pm, "affinity masks");
    check(thread_self() && thread_id() != 0 && process_id() != 0, "ids");
    set_last_error(1234);
    uint32_t other = 0;
    std::thread([&] { other = last_error(); }).join();
    check(last_error() == 1234 && other == 0, "last error per thread");
    // the word lock under contention
    void* word = nullptr;
    long sum = 0;
    std::vector<std::thread> ts;
    for (int i = 0; i < 4; i++)
        ts.emplace_back([&] {
            for (int k = 0; k < 100000; k++) word_lock(&word), sum++, word_unlock(&word);
        });
    for (auto& x : ts) x.join();
    check(sum == 400000 && word == nullptr, "word lock");
}

void test_memory() {
    struct Mbi {
        uint64_t base, alloc_base;
        uint32_t alloc_protect;
        uint16_t partition, pad1;
        uint64_t size;
        uint32_t state, protect, type, pad2;
    } m{};
    char* r = static_cast<char*>(vm_alloc(nullptr, 1 << 20, 0x2000, 0x01));
    check(r && (reinterpret_cast<uintptr_t>(r) & 0xFFFF) == 0, "reserve, 64 KB aligned");
    check(vm_query(r, &m, sizeof m) == 48 && m.state == 0x2000 && m.size == (1 << 20), "query reserved");
    char* c = static_cast<char*>(vm_alloc(r + 0x10000, 0x8000, 0x1000, 0x04));
    check(c == r + 0x10000, "commit inside");
    c[0] = 1, c[0x7FFF] = 2;
    check(vm_query(c + 5, &m, sizeof m) && m.state == 0x1000 && m.protect == 0x04 && m.size == 0x8000 &&
              m.alloc_base == uint64_t(uintptr_t(r)), "query committed");
    uint32_t old = 0;
    check(vm_protect(c, 0x1000, 0x02, &old) && old == 0x04, "protect");
    check(!vm_protect(r, 0x1000, 0x02, &old) && last_error() == 487, "protect reserved fails");
    check(vm_free(c, 0x1000, 0x4000), "decommit");
    check(vm_query(c, &m, sizeof m) && m.state == 0x2000, "decommitted");
    check(!vm_free(r, 0x1000, 0x8000) && last_error() == 87, "release with a size");
    check(vm_free(r, 0, 0x8000), "release");
    check(!vm_alloc(nullptr, 0, 0x1000, 0x04) && last_error() == 87, "zero size");
    void* rc = vm_alloc(nullptr, 5000, 0x3000, 0x40);
    check(rc && vm_query(rc, &m, sizeof m) && m.size == 8192 && m.protect == 0x40, "reserve+commit rounds to pages");
    vm_free(rc, 0, 0x8000);
    int stack_var;
    check(vm_query(&stack_var, &m, sizeof m) && m.state == 0x1000, "query outside the table");
}

void test_system() {
    SystemInfo s = system_info();
    check(s.page_size == 4096 && s.alloc_granularity == 65536 && s.cpus >= 1, "system info");
    check(cpu_feature(10) && cpu_feature(23) && !cpu_feature(1), "cpu features");
    check(!debugger_present() || true, "debugger query runs");
    check(user_geo_id(16) != 0 && user_geo_id(14) == 0xFFFFFFFF, "geo id");
    int64_t off = local_offset();
    check(off % 10000000 == 0 && off > -14 * 36000000000ll && off < 15 * 36000000000ll, "local offset");
    std::string p;
    check(special_folder(0x1a, false, &p) && !p.empty(), "AppData folder " + p);
    check(ansi_code_page() == 65001, "UTF-8 code page");
    std::u16string cl = command_line();
    check(!cl.empty(), "command line");
    bool existed1 = true, existed2 = false;
    void* m1 = named_mutex_create(u"pel_ostest", false, nullptr, &existed1);
    check(m1 && !existed1 && last_error() == 0, "named mutex created");
    check(!mutex_release(m1) && last_error() == 288, "release unowned");
    check(host_wait(m1, 0) == 0 && mutex_release(m1), "wait and release");
    void* m2 = named_mutex_create(u"pel_ostest_owned", true, nullptr, &existed2);
    check(m2 && mutex_release(m2), "initially owned");
    check(host_close_handle(m1) && host_close_handle(m2) && !host_close_handle(m1), "close");
}
}  // namespace

int main() {
    setvbuf(stdout, nullptr, _IONBF, 0);
    const struct {
        const char* name;
        void (*fn)();
    } parts[] = {{"files", test_files}, {"threads", test_threads_time}, {"memory", test_memory}, {"system", test_system}};
    for (const auto& p : parts) {
        int before = g_fail;
        p.fn();
        printf("  %-8s %s\n", p.name, g_fail == before ? "OK" : "FAIL");
    }
    printf("os-test (posix): %d checks, %d failed\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
