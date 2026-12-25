#include "common.h"

typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 m28; u8 pad29[0x1B]; s32 m44; u8 pad48[0x20]; s32 m68; s32 m6C; s32 m70; };

void actorWanderPickTick(Obj *);
void objRunAltCallback(Obj *);

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

/* Enters the wander idle state: clears the motion fields, sets flag bits (bit 7 on, bit 0 off), plays anim 6 and starts a 0x30-tick timer before handing off to actorWanderPickTick. The per-frame callback, objRunAltCallback, runs once immediately. */
void actorBeginWanderIdle(Obj *actor) {
    int flags;

    actor->m68 = 0;
    actor->m6C = 0;
    actor->m70 = 0;
    flags = (0x80 | actor->m28) & ~1;
    actor->m28 = (u8) flags;
    set_anim(actor->m18, 6);
    actor->m44 = 0x30;
    actor->m24 = actorWanderPickTick;
    actor->m20 = objRunAltCallback;
    actor->m20(actor);
}
