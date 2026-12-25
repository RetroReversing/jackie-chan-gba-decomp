#include "common.h"

typedef struct { u8 pad0[0xE]; u16 mE; u8 pad10[0x13]; u8 m23; } Spr;
typedef struct { u8 pad0[0x16]; u16 m16; } Ent;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4];
    u8 f0:1; u8 f1:2; u8 f3:1; u8 f4:1; u8 f5:1;
    u8 pad29[0x3F]; s32 m68; s32 m6C; s32 m70;
};
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern struct { u8 pad0[0xC]; Ent *t[1]; } gSpriteTable;
extern u8 gSequenceStage;
void setCmdByte(u32);
static inline s32 InRange(u16 v, u16 lo, u16 hi) {
    s32 r = 0;
    if (v > lo && v < hi)
        r--;
    return r;
}
u8 actorCompareTarget(Obj *, u16 *, u32, u32, u32, u32);
void actorStartAnimWait(Obj *);
void actorInitTrackAnim(Obj *);

/**
 * Per-frame update for an actor that tracks a target sprite. When the sprite
 * is inside the tracking window, it queues the chase sound (0x1E or 0x1F, by
 * the mode flag) and switches the actor to the matching update handler. Then it
 * steers the actor: actorCompareTarget reports which side of the actor the
 * target is on, and the facing and velocity fields are set to follow it.
 */
void actorUpdateTrackTarget(Obj *actor) {
    u16 **entrySlot = &gCurActorRef;
    u32 *baseAnchor = &gRelocBase;
    u16 *target = *entrySlot;
    u32 base;
    Spr *sprite;
    u16 winLo, winHi;
    u32 bearing;

    do { base = *baseAnchor; } while (0);
    if (target) {
        target = (u16 *)(u32)*target;
        if ((u32)target & 0x10000)
            target = 0;
        target = (u16 *)((u32)target + base);
    }
    sprite = actor->m18;
    winLo = gSpriteTable.t[sprite->m23]->m16 + 0xF;
    winHi = winLo + 0xD2;
    do {
    if (InRange(sprite->mE, winLo, winHi)) {
        if (gSequenceStage == 1) {
            setCmdByte(0x1E);
            actor->m20 = actorStartAnimWait;
        } else {
            setCmdByte(0x1F);
            actor->m20 = actorInitTrackAnim;
        }
    }
    actor->m68 = 0;
    actor->m70 = 0;
    bearing = actorCompareTarget(actor, target, 0x1E, 4, 0, 0);
    if (bearing & 1) {
        actor->f3 = 1;
        actor->m68 = 0x80;
    } else if (bearing & 2) {
        actor->f3 = 0;
        actor->m68 = 0x80;
    }
    if (bearing & 8) {
        actor->f5 = 0;
        actor->m70 = 0x80;
    } else if (bearing & 4) {
        actor->f5 = 1;
        actor->m70 = 0x80;
    }
    } while (0);
}
