#include "common.h"

s32 randNext();
u32 randModulo(s32, s32);
void spawnSpriteAt(s32, u32, u32, u32);
extern u8 kSpawnChanceTable[];
typedef struct { u8 pad0[0xC]; u8 mC; } Spr;
typedef struct { u8 m0; u8 pad1[0x17]; Spr *m18; u8 pad1C[4]; s32 m20; u8 pad24[0x20]; s32 m44; u8 pad48[0x14]; s32 m5C; s32 m60; s32 m64; } Obj;

/**
 * Runs the timed wait for an object. While the wait counter is set, it updates the sprite's flag bits
 * each frame and counts it down. When the wait is first entered, it may spawn a particle sprite based
 * on a random roll against kSpawnChanceTable, then clears the wait value and sets the wait flags.
 */
void objRunTimedWait(Obj *arg0) {
    Obj *obj = arg0;
    s32 zeroVal;
    s32 flags;
    s32 t;

    if (arg0->m44 != 0) {
        for (;;) {
            if (obj->m44 & 2) {
                arg0->m18->mC = 0x10 | arg0->m18->mC;
            } else if (obj->m44 & 1) {
                arg0->m18->mC = 0xEF & arg0->m18->mC;
            }
            if (--obj->m44 != -1) {
                return;
            }
        }
    }
        if (randModulo(randNext(), 0xFF) < (u32) kSpawnChanceTable[*(u8 *)0x03003C88]) {
            spawnSpriteAt(0x2A, (u32) (obj->m5C << 8) >> 0x10, (u32) (obj->m60 << 8) >> 0x10, (u32) (obj->m64 << 8) >> 0x10);
        }
        zeroVal = 0;
        flags = 4;
        flags |= arg0->m0;
        arg0->m20 = zeroVal;
        flags |= 8;
        arg0->m0 = flags;
}
