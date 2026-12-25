#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[8]; u8 m2C; u8 pad2D[0x17]; s32 m44; s32 m48; };
typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
u32 randNext(void);
u32 randModulo(u32, u32);
void wanderStartMove(Obj *, u32, u32);
void actorLinkedAnimGate(Obj *);
extern Range D_030053A0;
extern Range wanderRange;

static inline u32 RandN(u32 n) { return randModulo(randNext(), n); }

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) return RandN(b - a) + a;
    if (b < a) return RandN(a - b) + b;
    return a;
}

static inline void set_anim(Spr *s, u8 v) {
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

/**
 * Chooses where a wandering object goes next. Most of the time (when a 0-255 roll is at most 0x31 and the object's counter is 9 or less) it picks a random point in the first wander area and moves there. Otherwise it switches to animation 0xE, picks a point in the second area and stores it as the target, with actorLinkedAnimGate as the follow-up callback.
 */
void chooseWanderTarget(Obj *o) {
    u32 targetX, targetY;

    if ((s32)RandN(0xFF) <= 0x31 && o->m2C <= 9) {
        targetX = RandRange(D_030053A0.m0, D_030053A0.m2);
        targetY = RandRange(D_030053A0.m4, D_030053A0.m6);
        wanderStartMove(o, targetX, targetY);
    } else {
        set_anim(o->m18, 0xE);
        {
        u32 x2 = RandRange(wanderRange.m0, wanderRange.m2);
        u32 y2 = RandRange(wanderRange.m4, wanderRange.m6);
        o->m44 = x2;
        o->m48 = y2;
        o->m20 = actorLinkedAnimGate;
        }
    }
}
