#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
s32 saveSlotTransfer(s32);                              /* extern */

/**
 * Runs the save-slot check saveSlotTransfer in mode 0 at boot, unless the flag at 0x03004FC4 is set.
 * Returns the check's result, or -1 when the check is skipped. Called by gameMainLoop.
 */
s32 saveSlotCheckIfEnabled(void) {
    if (*(s32 *)0x03004FC4 == 0) {
        return saveSlotTransfer(0);
    }
    return -1;
}
