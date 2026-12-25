#include "common.h"

typedef struct { u8 pad[8]; u8 anim; u8 animFrame; u8 unkA; u8 animTimer; u8 flags; } Spr;
typedef struct { u8 anim; u8 pad[11]; } AnimRow;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 kind; u8 pad6[0x12]; Spr *sprite; u8 pad1C[4]; void (*update)(Obj *); void (*altUpdate)(Obj *);
    u8 b0:1; u8 b1:2; u8 f3:1; u8 f4:1; u8 b5:2; u8 f7:1; u8 pad29[0x27]; s32 m50; u8 pad54[8]; u32 m5C; };
void objEnterKindIdle(Obj *);
void sub_08009A3C(Obj *);
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern AnimRow gObjAnimTable[];

static inline void sprSetAnim(Spr *s, u8 anim) {
    s->anim = anim;
    s->animFrame = 0;
    s->animTimer = 0;
    s->flags &= 0xF7;
}

/**
 * Puts a newly placed object into its spawn state. It sets the sprite to the kind's spawn animation,
 * faces the object by comparing its m5C with the current actor's m5C, and installs the idle callbacks.
 */
void objEnterSpawnState(Obj *spawned) {
    Obj *obj = spawned;
    u32 target;
    u32 relocBase;
    u32 *relocPtr;
    u16 **actorSlot;

    actorSlot = &gCurActorRef;
    relocPtr = &gRelocBase;
    target = (u32)*actorSlot;
    do { relocBase = *relocPtr; } while (0);
    if (target) { target = *(u16 *)target; if (target & 0x10000) target = 0; target += relocBase; }
    sprSetAnim(spawned->sprite, gObjAnimTable[spawned->kind].anim + 7);
    if (spawned->m5C < ((Obj *)target)->m5C) {
        spawned->f3 = 1;
        spawned->sprite->flags &= 0xFE;
    } else {
        spawned->f3 = 0;
        spawned->sprite->flags |= 1;
    }
    obj->f7 = 0;
    obj->b0 = 1;
    obj->f4 = 1;
    spawned->altUpdate = objEnterKindIdle;
    spawned->update = sub_08009A3C;
    spawned->m50 = 0xA0;
}
