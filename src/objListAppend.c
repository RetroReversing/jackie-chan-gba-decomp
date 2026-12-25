#include "common.h"

extern s32 *gBlockTable[];

/**
 * Appends an object pointer to the block list selected by the object's block index at +0x15 (1-based
 * into gBlockTable). The list's first word is its element count, which the function bumps before
 * storing the pointer.
 */
void objListAppend(u8 *obj) {
    s32 *blockList = gBlockTable[obj[0x15] - 1];
    s32 oldCount = (*blockList)++;
    blockList++;
    blockList += oldCount;
    *blockList = (s32)obj;
}
