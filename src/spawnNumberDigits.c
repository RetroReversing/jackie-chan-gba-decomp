#include "common.h"

typedef struct Sprite {
    u8 pad0[9];
    u8 digit;
    u8 padA[4];
    u16 x;
    u8 pad10[2];
    u16 y;
    u8 pad14;
    u8 unk15;
    u8 pad16[0xD];
    u8 unk23;
} Sprite;
typedef struct Actor {
    u8 pad0[0x18];
    Sprite *sprite;
    u32 value;
} Actor;
extern const u32 kDigitPlaceValues[];
extern u32 gRelocBase;
u16 *objSpawnEntity(s32);
void *memset(void *dst, int c, u32 n);

/**
 * Spawns one digit object for each digit of value, lined up centred above the owner's sprite. The
 * leading zeros are skipped. The last digit object carries the full value, and the others carry 0.
 * Each object copies the owner's unk23 flag.
 */
void spawnNumberDigits(Actor *self, u32 value) {
    u8 digits[4];
    u32 i;
    u32 count;
    u32 rest;
    u32 base;
    Sprite *src;
    u16 x;
    u16 y;
    u16 *h;
    Actor *actor;
    u8 c;
    Sprite *s;

    rest = value;
    count = -1;
    memset(digits, 0, 4);
    i = 0;
    src = self->sprite;
    for (; i <= 3; i++) {
        u32 d = kDigitPlaceValues[i];
        while (rest >= d) {
            rest -= d;
            digits[i]++;
            if (count == -1)
                count = 4 - i;
        }
    }
    x = src->x - (count >> 1) * 8;
    y = src->y - 0x4B;
    for (i = 4 - count; i <= 3; i++) {
        h = objSpawnEntity(0x1B);
        base = gRelocBase;
        if (h != NULL)
            { h = (u16 *)(u32)*h; if ((u32)h & 0x10000) base = 0; h = (u16 *)((u32)h + base); }
        if (i == 3)
            ((Actor *)h)->value = value;
        else
            ((Actor *)h)->value = 0;
        c = digits[i];
        ((Actor *)h)->sprite->digit = c;
        ((Actor *)h)->sprite->y = y;
        ((Actor *)h)->sprite->x = x;
        c = self->sprite->unk23;
        s = ((Actor *)h)->sprite;
        s->unk15 = c;
        s->unk23 = c;
        ((Actor *)h)->sprite->unk15 = 0;
        x += 8;
    }
}
