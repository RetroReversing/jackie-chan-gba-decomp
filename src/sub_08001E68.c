#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
s32 sub_08001CD0(s32);                              /* extern */

s32 sub_08001E68(void) {
    if (*(s32 *)0x03004FC4 == 0) {
        return sub_08001CD0(0);
    }
    return -1;
}
