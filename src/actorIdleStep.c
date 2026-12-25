#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[0x5C]; u16 *m84; };
typedef struct { u8 pad0[0xE0]; s32 mE0; } Def;
typedef struct { u8 m0; u8 pad[11]; } Anim;
extern u32 gRelocBase;
extern u8 idleRateShift;
extern u16 *gCurActorRef;
extern Anim gObjAnimTable[];
extern u8 idleAltChanceTable[];
s32 randNext(void);
u32 randModulo(s32, s32);
s32 objActorOutOfRange(Obj *, s32, s32);
s32 spriteOffscreenX(Obj *);
void objRunAltCallback(Obj *);
void actorIdleStep(Obj *);
void actorStepTowardTarget(Obj *);
void sub_08014B08(Obj *);
void sub_08014A9C(Obj *);

static inline u16 *resolve(u16 **slot, u32 *anchor)
{
    u32 base = *anchor;
    u16 *e = *slot;
    if (e) {
        e = (u16 *)(u32)*(vu16 *)e;
        e = (u16 *)((u32)e + base);
    }
    return e;
}
static inline void setAnim(Spr *s, s32 v)
{
    if (s->m8 != v) {
        s->m8 = v;
        s->m9 = 0;
        s->mB = 0;
        s->mC &= 0xF7;
    }
}

/**
 * Per-frame idle callback for an object. It sets the idle animation on the object and its linked
 * sprite, then picks the next callback: a fallback when the object is off screen or out of range, a
 * walk toward a target, or a timed alternate animation. Installed by objPickIdleAction.
 */
void actorIdleStep(Obj *o)
{
    Obj *self;
    Obj *child;
    Def *actorDef;
    s32 outOfRange;
    u32 roll;
    s32 animId;
    u16 **childSlot;

    do { self = o; } while (0);
    childSlot = &self->m84;
    child = (Obj *)resolve(childSlot, &gRelocBase);
    actorDef = (Def *)gCurActorRef;
    if (actorDef) {
        actorDef = (Def *)(u32)*(u16 *)actorDef;
        if ((u32)actorDef & 0x10000)
            actorDef = 0;
        actorDef = (Def *)((u32)actorDef + gRelocBase);
    }
    setAnim(o->m18, gObjAnimTable[o->m5].m0);
    if (*childSlot)
        setAnim(child->m18, 7);
    do { do { do { outOfRange = objActorOutOfRange(self, 0x2D, 3); } while (0); } while (0); } while (0);
    if (spriteOffscreenX(o) != 0 && outOfRange == 0) {
        if (actorDef->mE0 != 0)
            o->m20 = sub_08014B08;
        else
            o->m20 = sub_08014A9C;
    } else if (randModulo(randNext(), 0xFF) < (0xFA >> idleRateShift)) {
        roll = randModulo(randNext(), 0xFF);
        if (outOfRange == 0) {
            if (actorDef->mE0 != 0) { do { do { do { do { if ((s32)roll < idleAltChanceTable[idleRateShift])
                o->m20 = sub_08014B08; } while (0); } while (0); } while (0); } while (0); }
        } else if ((s32)roll <= 9 && randModulo(randNext(), 0xFF) <= 9) {
            animId = gObjAnimTable[o->m5].m0 + 0xD;
            setAnim(o->m18, animId);
            if (self->m84)
                setAnim(child->m18, 6);
            o->m24 = actorIdleStep;
            o->m20 = objRunAltCallback;
            o->m20(o);
        }
    } else {
        o->m20 = actorStepTowardTarget;
    }
}
