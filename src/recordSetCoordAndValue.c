#include "common.h"

/**
 * Writes a coordinate and a value into a record called from actorInitRecord. The coordinate goes into
 * the two bytes at +0x03 and +0x04 as its low and high parts, and the value goes into the word at
 * +0x24.
 */
void recordSetCoordAndValue(u8 *rec, s32 coord, s32 value) {
    rec[3] = coord % 256;
    rec[4] = coord / 256;
    *(s32 *)(rec + 0x24) = value;
}
