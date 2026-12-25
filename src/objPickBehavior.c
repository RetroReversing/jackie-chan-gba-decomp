#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[3]; u8 m2B; u8 pad2C[0x3C]; s32 m68; };
typedef struct { u8 m0[4]; u8 m4[6]; u8 mA; u8 mB; } Kind;
typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
u32 randNext(void);
u32 randModulo(u32, u32);
void wanderStartMove(Obj *, u32, u32);
void objRunAltCallback(Obj *);
void objStartIdleState(Obj *);
void objLinkedStateAltTick(Obj *);
extern Kind creatureVariantTable[];
extern u8 idleRateShift;
extern u8 gLinkedStateCountdown;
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

static inline void start(Obj *o) {
    o->m24 = objLinkedStateAltTick;
    o->m20 = objRunAltCallback;
    o->m20(o);
}

/**
 * Chooses a new behaviour for an object of the given kind, using a random roll weighted by the kind's
 * allowed-behaviour flags: idle animations, a jump-style move, or a walk to a random point in the
 * spawn range. Falls back to the flag-only path when no roll matches.
 */
void objPickBehavior(Obj *o) {
    u32 kindIdx = 0x7F & o->m5;
    u8 behaviorFlags = creatureVariantTable[kindIdx].mA;
    Obj *a = o;
    u32 roll;

    o->m2B = creatureVariantTable[kindIdx].m4[idleRateShift];
    roll = RandN(0xFF);
    if ((s32)roll <= 0x27 && (behaviorFlags & 1)) {
        set_anim(o->m18, 1);
        start(o);
    } else if ((s32)roll <= 0x59 && (behaviorFlags & 2)) {
        set_anim(o->m18, 0x13);
        start(o);
    } else if ((s32)roll <= 0x95 && (behaviorFlags & 4)) {
        set_anim(o->m18, 0x14);
        start(o);
    } else if ((s32)roll <= 0xD1 && (behaviorFlags & 8)) {
        set_anim(o->m18, 0x1B);
        a->m68 = 0x100;
        start(o);
    } else if ((s32)roll <= 0xE5 && (behaviorFlags & 0x20)) {
        u32 x, y;
        if (gLinkedStateCountdown != 0)
            gLinkedStateCountdown--;
        x = RandRange(wanderRange.m0, wanderRange.m2);
        y = RandRange(wanderRange.m4, wanderRange.m6);
        wanderStartMove(o, x, y);
    } else if (behaviorFlags & 1) {
        if (gLinkedStateCountdown != 0)
            gLinkedStateCountdown--;
        o->m20 = objStartIdleState;
    }
}
