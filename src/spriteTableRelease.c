#include "common.h"

void mapFreeLayers(void);
void tileAnimFree(s32);
void mapCollisionFree(u8 *);
void blockAnimFree(s32);
extern u8 D_03003854;

/**
 * Releases the lists held by a sprite table, called from stageTeardown on gSpriteTable. It clears the
 * global at 0x03003854, frees the lists at table entries 8 and 9 through tileAnimFree and
 * blockAnimFree, and finishes with mapFreeLayers for the sprite slots.
 */
void spriteTableRelease(s32 *table) {
    D_03003854 = 0;
    mapCollisionFree(&D_03003854);
    tileAnimFree(table[8]);
    blockAnimFree(table[9]);
    mapFreeLayers();
}
