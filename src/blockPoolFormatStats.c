#include "common.h"

s32 blockPoolGetStats(s32);
void u32ToDecimalStr(u32, u8 *);

/**
 * Formats three values of the block pool (queries 0, 1 and 2) as decimal text into one local buffer and
 * discards it: what is left of a debug print. Nothing calls it.
 */
void blockPoolFormatStats(void) {
    u8 buf[0x20];

    u32ToDecimalStr(blockPoolGetStats(0), buf);
    u32ToDecimalStr(blockPoolGetStats(1), buf);
    u32ToDecimalStr(blockPoolGetStats(2), buf);
}
