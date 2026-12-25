#include "common.h"

/**
 * Arms the reset combo by setting gResetComboArmed (0x03000B3C) to -1. Called from titleMenuLoop.
 */
void resetComboArm(void) {
    *(s32 *)0x03000B3C = -1;
}
