#include "common.h"

extern u8 gSpriteStripTable[];

typedef struct
{
    u8 pad0[0x3];
    u8 m3[16];
} View_D_03000BF0;
/**
 * Returns the byte stored for one slot (0 to 15) of the sprite strip table at gSpriteStripTable.
 * spawnSpriteStrip uses it to set each strip sprite's info byte, where 0xFF means no override.
 */
u8 spriteStripSlotByte(u8 slot) {
    return ((View_D_03000BF0 *) gSpriteStripTable)->m3[slot];
}
