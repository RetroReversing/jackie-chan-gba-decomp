#include "common.h"

typedef struct { u8 pad[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[7]; u8 m2B; u8 pad2C[0x3C]; s32 m68; u8 pad6C[0x74]; s32 mE0; u8 padE4[0x14]; s32 mF8; };
typedef struct { u8 b0; u8 b1; } Pair;
extern Pair D_0300502C;
extern u16 D_08022658;
void objTickFlagWait(Obj *);

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void set_state(Obj *o, s32 v) { o->mE0 = v; }

/* Puts an actor into state 0x13 with the 0x2C animation, copies a config byte, bumps the counter and installs objTickFlagWait as the next per-frame callback. */
void actorInitIdleState(Obj *obj) {
    Pair *cfg = &D_0300502C;
    set_anim(obj->m18, 0x2C);
    obj->m2B = cfg->b1;
    set_state(obj, 0x13);
    obj->mF8++;
    obj->m68 = D_08022658;
    obj->m20 = objTickFlagWait;
}
