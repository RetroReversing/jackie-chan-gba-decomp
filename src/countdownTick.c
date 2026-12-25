#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x18];
    void *target;
    s32 frames;
    s32 callback;
} CountdownObj;
typedef struct {
    char pad0[0xC];
    u8 flags;
} SpriteRef;

/*
 * Per-frame step for a countdown timer. Each call counts frames down by one.
 * When the count reaches zero, bit 0x10 is set on the linked sprite and the
 * callback is cleared. At 120 frames left, bit 0x40 is set on the sprite.
 */
void countdownTick(void *timer) {
    s32 remaining;
    void *sprite;
    void *sprite2;

    remaining = (((CountdownObj *) timer)->frames);
    remaining -= 1;
    (((CountdownObj *) timer)->frames) = remaining;
    if (remaining == 0) {
        sprite = (((CountdownObj *) timer)->target);
        (((SpriteRef *) sprite)->flags) = (u8) (0x10 | (((SpriteRef *) sprite)->flags));
        (((CountdownObj *) timer)->callback) = remaining;
        return;
    }
    if (remaining == 0x78) {
        sprite2 = (((CountdownObj *) timer)->target);
        (((SpriteRef *) sprite2)->flags) = (u8) (0x40 | (((SpriteRef *) sprite2)->flags));
    }
}
