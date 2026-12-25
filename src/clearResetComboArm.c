#include "common.h"

extern s32 gResetComboArmed;

/** Disarms the soft-reset button combination. Nothing calls it. */
void clearResetComboArm(void) {
    gResetComboArmed = 0;
}
