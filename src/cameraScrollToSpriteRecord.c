#include "common.h"

typedef struct { u8 pad00[0x15]; u8 xLow; u16 xHigh; u8 pad18; u8 yLow; u16 yHigh; } SpriteRecord;
extern SpriteRecord *gCurSpriteRecord;
void setSpriteOffset(s32, s32);

/**
 * Sets the sprite-layer offset to the distance between a position and the current sprite record's
 * position (24 bits per axis). Does nothing when there is no current record. Nothing calls it.
 */
void cameraScrollToSpriteRecord(s32 x, s32 y) {
    SpriteRecord *rec = gCurSpriteRecord;

    if (rec) {
        s32 recX = (rec->xHigh << 8) | rec->xLow;
        s32 recY = (rec->yHigh << 8) | rec->yLow;

        setSpriteOffset(x - recX, y - recY);
    }
}
