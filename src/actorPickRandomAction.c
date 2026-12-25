#include "common.h"

typedef struct { u8 pad0[0x23]; u8 m23; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[0x12]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 f28_0:5; u8 f28_5:1; u8 f28_6:2; u8 pad29[0x1B]; s32 m44; s32 m48; u8 pad4C[0x10]; u32 m5C; u8 pad60[0x24]; u16 *m84; };
typedef struct { u8 pad0[0xE0]; s32 mE0; } Def;
typedef struct { u16 m0; u16 m2; u16 m4; u16 m6; } Range;
typedef struct { u8 m0; u8 pad[6]; u8 m7[5]; } Kind;
typedef struct { u8 pad0[0x16]; u16 m16; } Info;
struct Table { u8 pad0[0xC]; Info *m[1]; };
extern u32 gRelocBase;
extern u8 idleRateShift;
extern u16 *gCurActorRef;
extern struct Table gSpriteTable;
extern u8 gLinkedStateCountdown;
extern Range gActorRangeTable[];
extern Kind gObjAnimTable[];
extern u8 D_080229A3[];
extern u8 idleAltChanceTable[];
u32 randNext(void);
u32 randModulo(u32, u32);
s32 actorInTargetBox(Obj *, s32, s32);
s32 sub_08009798(Obj *);
s32 sub_08009834(Obj *, s32, s32);
void actorBeginPursuit(Obj *);
s32 actorStartLinkedAnim(Obj *, void (*)(Obj *));
s32 actorRestartLinkedAnim(Obj *, void (*)(Obj *));
s32 sub_08014B34(Obj *, void (*)(Obj *));
void actorIdleStep(Obj *);
void actorUpdateWalk(Obj *);
void sub_08013AE4(Obj *);
void actorPickIdleAnim(Obj *);
void actorStartWalk(Obj *);
void sub_08014B08(Obj *);

static inline u32 RandN(u32 n) { return randModulo(randNext(), n); }

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) return RandN(b - a) + a;
    if (b < a) return RandN(a - b) + b;
    return a;
}

/**
 * Picks an actor's next random action each frame. If the target is in the actor's pursuit box it
 * starts a pursuit; otherwise it rolls for a random walk, an idle animation, or an idle step. It is
 * installed as the per-frame callback once a timed animation ends.
 */
void actorPickRandomAction(Obj *obj) {
    Obj *self = obj;
    s32 *target;
    s32 roll;
    s32 speed;
    u32 rangeX, rangeY;
    s32 boxBits;
    u16 **targetSlot;

    { u16 **p = &gCurActorRef; u32 *an = &gRelocBase; u32 b; target = (s32 *)*p; do { b = *an; } while (0); if (target) { target = (s32 *)(u32)*(u16 *)target; if ((u32)target & 0x10000) target = 0; target = (s32 *)((u32)target + b); } }
    roll = RandN(0xFF);
    target += 0x38;
    if (*target != 0 && roll < idleAltChanceTable[idleRateShift]) {
        obj->m20 = sub_08014B08;
        return;
    }
    if (roll <= 0) {
        rangeX = RandRange(gActorRangeTable[obj->m5 > 5].m0, gActorRangeTable[obj->m5 > 5].m0);
        rangeY = RandRange(gActorRangeTable[obj->m5 > 5].m4, gActorRangeTable[obj->m5 > 5].m6);
        self = obj;
        speed = gSpriteTable.m[obj->m18->m23]->m16 << 8;
        obj->m44 = rangeX;
        obj->m48 = rangeY;
        obj->m4 = 0x78;
        if (RandN(0xFF) <= 0x7E)
            obj->f28_5 = 1;
        else
            obj->f28_5 = 0;
        { s32 animRes;
        if (RandN(0xFF) <= 0x7E || self->m5C > speed + 0xD000)
            animRes = actorStartLinkedAnim(obj, actorUpdateWalk);
        else
            animRes = actorRestartLinkedAnim(obj, actorUpdateWalk);
        if (animRes == 0)
            actorUpdateWalk(obj); }
        return;
    }
    { u16 **p = &self->m84; u16 *hh = *p; targetSlot = p;
    if (hh)
        boxBits = actorInTargetBox(self, 0x20, 3);
    else
        boxBits = actorInTargetBox(self, 0x18, 3); }
    if ((boxBits & 4) && sub_08009798(obj) != 0) {
        actorBeginPursuit(obj);
        return;
    }
    if (gLinkedStateCountdown < D_080229A3[idleRateShift]) {
        if (*targetSlot) {
            if (roll < gObjAnimTable[obj->m5].m7[idleRateShift] + 6) {
                gLinkedStateCountdown++;
                obj->m20 = sub_08013AE4;
                return;
            }
        } else if (roll < gObjAnimTable[obj->m5].m7[idleRateShift] + 1) {
            gLinkedStateCountdown++;
            obj->m20 = actorPickIdleAnim;
            return;
        }
    }
    if (roll < idleAltChanceTable[idleRateShift] + 0x15)
        obj->m20 = actorStartWalk;
    if (sub_08009834(self, 0x2D, 3) != 0) {
        { u32 x2, y2; x2 = RandRange(gActorRangeTable[obj->m5 > 5].m0, gActorRangeTable[obj->m5 > 5].m0);
        y2 = RandRange(gActorRangeTable[obj->m5 > 5].m4, gActorRangeTable[obj->m5 > 5].m6);
        obj->m44 = x2;
        obj->m48 = y2; }
        if (sub_08014B34(obj, actorIdleStep) == 0)
            obj->m20 = actorIdleStep;
    }
}
