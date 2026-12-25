#include "common.h"

struct S {
    u32 pad0;
    u8 flags;
    u8 xLo;
    u16 xHi;
    u8 pad8;
    u8 yLo;
    u16 yHi;
};

/**
 * Reads the sprite table entry at 0x03003E30 and writes its signed x and y offsets to outX and outY.
 * Bit 0 of the flags byte negates x, and bit 1 negates y. It is called by actorWaitSettled.
 */
void spriteReadOffset(s32 *outX, s32 *outY) {
struct S *spriteTable = (struct S *)0x03003E30; s32 tmp; s32 offX; u32 entryBits;
do {
tmp = spriteTable->xHi;
offX = tmp << 8;
do {
entryBits = spriteTable->xLo;
offX |= entryBits;
entryBits = spriteTable->flags;
} while (0);
} while (0);
tmp = entryBits << 31;
entryBits = (u32)spriteTable;
if (tmp)
 *outX = -offX;
 else
 *outX = offX;
tmp = (((struct S *)entryBits)->yHi << 8) | ((struct S *)entryBits)->yLo;
if ((s32)(((struct S *)entryBits)->flags << 30) < 0)
 *outY = -tmp;
 else
 *outY = tmp;
}
