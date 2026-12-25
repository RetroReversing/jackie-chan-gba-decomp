#include "common.h"

typedef struct {
    u8 pad00[9];
    u8 frame;
    u8 pad0A[2];
    u8 flags;
    u8 pad0D;
    u16 tile;
} DigitSprite;

typedef struct {
    u8 pad00[0x18];
    DigitSprite *sprite;
} DigitObj;

extern u16 *digitSpriteSlots[];
extern u8 digitQuotient;
extern u32 gRelocBase;

s32 spriteCreateAt(s32, s32, u8);
u32 __udivsi3(u32, s32);

/**
 * Draws a decimal value as six digit sprites, one per place value (100000 down to 1). Each digit is
 * found by repeated subtraction. Leading zeros are hidden, and the last digit is always shown. The
 * digit sprites are kept in digitSpriteSlots.
 */
void digitsDrawValue(u32 value, u8 firstTile, u8 palette)
{
    s32 started = 0;
    u32 place;
    u8 pos;
    DigitObj *digitObj;
    u8 *digitCount;
    u32 base;
    u16 **slots;

    for (pos = 0; pos < 6; pos++)
        digitSpriteSlots[pos] = (u16 *)spriteCreateAt(0xB, 0, palette);
    place = 100000;
    for (pos = 0; pos < 6; pos++) {
        slots = digitSpriteSlots;
        digitCount = &digitQuotient;
        if (pos == 5)
            started = -1;
        digitObj = (DigitObj *)slots[pos];
        base = (u32)&gRelocBase;
        base = *(u32 *)base;
        if (digitObj != 0) {
            digitObj = (DigitObj *)(u32)*(u16 *)digitObj;
            if ((u32)digitObj & 0x10000)
                digitObj = 0;
            digitObj = (DigitObj *)((u8 *)digitObj + base);
        }
        digitObj->sprite->tile = firstTile;
        *digitCount = 0;
        while (value >= place) {
            value -= place;
            base = (u32)&digitQuotient;
            (*(u8 *)base)++;
        }
        if ((u16)base & 0x10000)
            base = 0;
        if (*digitCount != 0 || started != 0) {
            digitObj->sprite->flags &= ~0x10;
            {
                u8 d = *digitCount;
                digitObj->sprite->frame = d;
            }
            started = -1;
            firstTile += 10;
        } else {
            digitObj->sprite->flags |= 0x10;
        }
        place = __udivsi3(place, 10);
    }
}
