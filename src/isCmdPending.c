#include "common.h"

/** Returns -1 for any command byte but 0xFF (no command), for which it returns 0. */
s32 isCmdPending(u8 cmd) {
    s32 pending = 0;

    if (cmd != 0xFF)
        pending = -1;
    return pending;
}
