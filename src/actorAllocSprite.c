#include "common.h"

extern void *poolAllocRecord(s32, s32);
extern void actorSpriteCountdown(void);
struct Spr { u8 pad0[2]; u8 m2; u8 pad3[9]; u8 mC; u8 padD; s16 mE; s16 m10; s16 m12; u8 m14; u8 m15; };
struct Obj { u8 a:4; u8 b:1; u8 c:3; u8 pad1[3]; u8 m4; u8 pad5[0x13]; struct Spr *m18; u32 m1C; void (*m20)(void); };
/**
 * Allocates a sprite record from the object pool, sets its initial sprite fields (flag bit 0x20,
 * position-like values 0xB9 and 0x14, and frame 1), and points the actor at it. It also sets the
 * actor's state to 3, clears its bit 0, and installs actorSpriteCountdown as the update callback.
 */
void actorAllocSprite(struct Obj *actor) {
    actor->m18 = poolAllocRecord(0x2E, 0x03004B20);
    actor->m18->m15 = 0;
    actor->m18->mC |= 0x20;
    actor->m18->mE = 0xB9;
    actor->m18->m12 = 0x14;
    actor->m18->m2 = 1;
    actor->m4 = 3;
    actor->b = 0;
    actor->m20 = actorSpriteCountdown;
}
