#include "common.h"

void *poolAllocRecord(s32, s32);                       /* extern */
u8 *blockPoolAlloc(u32);                              /* extern */

typedef struct {
    char pad0[0xC];
    u8 flags;
    char padD[0x1];
    s16 x;
    char pad10[0x2];
    s16 y;
} SpriteObj;

/* Builds a row of `count` sprite objects, 10 pixels apart from x = 240 leftwards, all at height y.
   Returns a block whose first byte is the count and whose words hold the object pointers. */
u8 *spawnSpriteRow(u8 count, u8 y) {
    s16 x;
    u8 *row;
    u8 i;
    SpriteObj *obj;
    int slot;

    x = 0xF0;
    row = blockPoolAlloc((u32)((count << 0x1A) + 0x04000000) >> 0x18);
    *row = count;
    for (i = 0; i < count; i++) {
        obj = (SpriteObj *)poolAllocRecord(0x23, 0x03004B20);
        obj->x = x;
        obj->y = (s16)y;
        obj->flags |= 0x20;
        x = (s16)(u8)(x - 0xA);
        slot = i << 2;
        { u8 *b = row + 4; *(void **)(b + slot) = obj; }
    }
    return row;
}
