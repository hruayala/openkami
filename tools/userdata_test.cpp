// SPDX-License-Identifier: GPL-3.0-or-later
// Driver for tools/userdata_test.py: calls m2::userdata (src/kernel/m2/UserData.cpp) on given folders.
//   userdata_test select <exeDir> <appData>   -> "<kind>|<root>|<why>"  (kind: portable / standard)
//   userdata_test migrate <root> <appData>    -> "<files copied, -1 = already migrated>"
#include <stdio.h>
#include <string.h>

#include "m2/UserData.h"

int main(int argc, char** argv)
{
    if (argc == 4 && strcmp(argv[1], "select") == 0) {
        char root[260], why[512];
        const m2::userdata::RootKind kind = m2::userdata::SelectRoot(root, sizeof(root), argv[2], argv[3], why,
                                                                     sizeof(why));
        printf("%s|%s|%s\n", kind == m2::userdata::kPortable ? "portable" : "standard", root, why);
        return 0;
    }
    if (argc == 4 && strcmp(argv[1], "migrate") == 0) {
        printf("%d\n", m2::userdata::Migrate(argv[2], argv[3]));
        return 0;
    }
    fprintf(stderr, "usage: userdata_test select <exeDir> <appData> | migrate <root> <appData>\n");
    return 2;
}
