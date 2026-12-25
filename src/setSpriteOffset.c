#include "common.h"

struct Voice {
    u8 pad0[4];
    u8 negX : 1;
    u8 negY : 1;
    u8 b5;
    s16 x;
    u8 pad8;
    u8 b9;
    s16 y;
};
extern struct Voice gSpriteTable;

/**
 * Stores a signed fixed-point x/y offset in gSpriteTable. Each value is split into a sign flag and a
 * whole-pixel magnitude rounded to the nearest pixel (the +0x7F before the >>8 shift), and the two
 * unused bytes are cleared. cameraUpdateScroll calls it to update the sprite's offset.
 */
void setSpriteOffset(s32 offX, s32 offY) {

    if (offX < 0) {
        gSpriteTable.negX = 1;
        offX = -offX;
    } else {
        gSpriteTable.negX = 0;
    }
    gSpriteTable.b5 = 0;
    gSpriteTable.x = (offX + 0x7F) >> 8;
    if (offY < 0) {
        gSpriteTable.negY = 1;
        offY = -offY;
    } else {
        gSpriteTable.negY = 0;
    }
    gSpriteTable.b9 = 0;
    gSpriteTable.y = (offY + 0x7F) >> 8;
}
