#include "common.h"

/** Returns value limited to the range low to high. Nothing calls it. */
s32 clampValue(s32 value, s32 low, s32 high) {
    if (value > high)
        value = high;
    else if (value < low)
        value = low;
    return value;
}
