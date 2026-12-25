#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA[2]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[4]; s32 update; u8 pad24[4]; u8 bitsA:1; u8 bitsB:3; u8 active:1; u8 pad29[0x33]; u32 x; u8 pad60[8]; s32 unk68; s32 unk6C; s32 unk70; } Enemy;
typedef struct { u8 pad0[0x20]; void *update; u8 pad24[0x20]; s32 started; u8 pad48[0x14]; u32 x; } Arg80;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
void actorJumpStep(Arg80 *);
void actorChaseTargetTick(void);

/**
 * Sets an enemy up to move toward the current actor. Its sprite's facing bit is set when the
 * actor is to the right and cleared otherwise. The enemy then goes active, starts its sprite
 * at animation 0x15, and installs actorChaseTargetTick as its update.
 */
void objSetupTowardActor(Arg80 *arg0) {
    u16 **slot = &gCurActorRef;
    u32 *bp = &gRelocBase;
    u32 obj = (u32) *slot;
    u32 base = *bp;
    if (obj != 0) {
        obj = *(u16 *) obj;
        if (obj & 0x10000) obj = 0;
        obj += base;
    }
    actorJumpStep(arg0);
    if (arg0->started == 0) {
        arg0->started = 1;
    }
    if (((Enemy *) obj)->x > arg0->x) {
        ((Enemy *) obj)->sprite->flags |= 1;
    } else {
        ((Enemy *) obj)->sprite->flags &= 0xFE;
    }
    ((Enemy *) obj)->active = 1;
    ((Enemy *) obj)->unk68 = 0;
    ((Enemy *) obj)->unk70 = 0;
    ((Enemy *) obj)->unk6C = 0x200;
    ((Enemy *) obj)->bitsA = 0;
    ((Enemy *) obj)->update = 0;
    ((Enemy *) obj)->sprite->anim = 0x15;
    ((Enemy *) obj)->sprite->frame = 0;
    arg0->update = actorChaseTargetTick;
}
