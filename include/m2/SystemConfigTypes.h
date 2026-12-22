// Enums of m2::SystemConfig, shared with WindowControl.h / PCGraphicsSettings.h. Those headers must not
// include SystemConfig.h: the original emits SingletonObject<SystemConfig>'s implicit members in run 4
// (0x180152780..), not in run 3's cOptionCalibration object, the first includer of WindowControl.h.
#pragma once

namespace m2 {

// The enum names come from the export signatures. The enumerator names are not known; only the
// value ranges (from the clamps in the getters) are. Those enumerators are named by value.
enum RESOLUTION_ID {
    RESOLUTION_ID_0,
    RESOLUTION_ID_1,
    RESOLUTION_ID_2,
    RESOLUTION_ID_3,  // default
    RESOLUTION_ID_4,
    RESOLUTION_ID_5,
    RESOLUTION_ID_6,
    RESOLUTION_ID_7,
    RESOLUTION_ID_8,
    RESOLUTION_ID_9,
    RESOLUTION_ID_MAX,
};

enum WINDOW_TYPE {
    WINDOW_TYPE_0,    // default
    WINDOW_TYPE_1,
    WINDOW_TYPE_2,
    WINDOW_TYPE_MAX,
};

enum AA_MODE {
    AA_MODE_0,
    AA_MODE_1,
    AA_MODE_2,
    AA_MODE_3,        // default
};

enum AF_MODE {
    AF_MODE_0,
    AF_MODE_1,
    AF_MODE_2,
    AF_MODE_3,
    AF_MODE_4,        // default
};

enum PPAA_MODE {
    PPAA_MODE_0,      // default
    PPAA_MODE_1,
};

enum TQ_MODE {
    TQ_MODE_0,        // default
    TQ_MODE_1,
    TQ_MODE_2,
};

enum ENTER_BUTTON_ASSIGN {
    ENTER_BUTTON_ASSIGN_0,  // default
    ENTER_BUTTON_ASSIGN_1,
};

} // namespace m2
