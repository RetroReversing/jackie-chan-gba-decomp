#include "common.h"

typedef struct { u8 bits; u8 dataLen; u8 checkLen; u8 slots[16]; } StripTable;
extern u8 gSpriteStripTable[];

/** Stores the byte of one slot of the sprite strip table (the password's symbols). */
void spriteStripSetSlotByte(u8 slot, u8 value) {
    ((StripTable *)gSpriteStripTable)->slots[slot] = value;
}
