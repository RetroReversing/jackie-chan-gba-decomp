#include "common.h"

typedef struct Sprite {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sprite;
typedef struct Obj {
    u8 pad0[0x18];
    Sprite *sprite;
    u8 pad1C[4];
    void (*update)();
    u8 pad24[5];
    u8 flags29;
    u8 pad2A;
    u8 m2B;
    u8 pad2C[0x10];
    void (*hit)();
    u8 pad40[4];
    s32 timer;
    u8 pad48[4];
    s32 state;
} Obj;
extern void actorSetFacingFromTarget(Obj *);
extern s32 actorTargetSensor(Obj *);
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern s32 D_03002C60;
extern u8 sub_080181F4(Obj *, void *, s32, s32, s32, s32);
extern void actorSpawnAttackSprites(Obj *, s32);
extern void objTryHitTarget();
extern void objCooldownTick();
extern void actorFaceAndResume();
extern void objBeginCooldown();

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;
    h = *slot;
    do { base = *anchor; } while (0);
    if (h) {
        h = (u16 *)(u32)*h;
        if ((u32)h & 0x10000)
            h = 0;
        h = (u16 *)((u32)h + base);
    }
    return h;
}

/**
 * Per-frame attack logic for an actor. The first call (state 0) arms the attack sprite and starts
 * the cooldown. After that it reads the target sensor: if the target is gone it faces the actor
 * and resumes. Otherwise it counts down the fire timer, fires a new attack when that runs out, and
 * begins cooldown once the attack sprite has finished.
 */
void actorAttackTick(Obj *obj) {
    Obj *self = obj;
    void *targetHandle = resolve(&gCurActorRef, &gRelocBase);
    s32 sensor;

    if (obj->state == 0) {
        obj->flags29 |= 4;
        obj->hit = objTryHitTarget;
        {
            Sprite *sprite = obj->sprite;
            sprite->m8 = 5;
            sprite->m9 = 0;
            sprite->mB = 0;
            sprite->mC &= ~8;
        }
        obj->update = objCooldownTick;
        obj->m2B = 8;
        actorSetFacingFromTarget(obj);
        obj->state = 4;
        return;
    }
    sensor = actorTargetSensor(obj);
    if (sensor == 0) {
        Sprite *sprite = obj->sprite;
        sprite->m8 = 8;
        sprite->m9 = sensor;
        sprite->mB = sensor;
        sprite->mC &= ~8;
        obj->update = actorFaceAndResume;
        return;
    }
    if (obj->timer != 0) {
        if (obj->sprite->mC & 8) {
            obj->timer--;
            if (obj->state == 0 || !sub_080181F4(obj, targetHandle, 0x50, 0xA, 0xA, 0))
                obj->update = objBeginCooldown;
        }
    } else {
        actorSpawnAttackSprites(self, ++D_03002C60 & 3);
        obj->timer = 0xA;
    }
}
