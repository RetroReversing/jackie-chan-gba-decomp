#include "common.h"

extern u32 sTierThresholds[][5];
/**
 * Returns how high a value ranks in one row of sTierThresholds: 4 if it reaches the first threshold,
 * down to 1 for the fourth, and 0 if it is below all four.
 */
u32 tierForValue(u8 row, u32 value) {
    u32 tier = 0;
    if (value >= sTierThresholds[row][0]) tier = 4;
    else if (value >= sTierThresholds[row][1]) tier = 3;
    else if (value >= sTierThresholds[row][2]) tier = 2;
    else if (value >= sTierThresholds[row][3]) tier = 1;
    return tier;
}
