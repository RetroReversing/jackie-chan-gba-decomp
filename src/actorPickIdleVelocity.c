#include "common.h"

typedef struct { u16 xMin, xMax, yMin, yMax; } SpeedRange;
typedef struct {
    u8 pad0[5];
    u8 type;
    u8 pad6[0x1A];
    void *update;
    u8 pad24[4];
    u8 b0 : 1;
    u8 b1 : 6;
    u8 b7 : 1;
    u8 pad29[0x1B];
    s32 velX;
    s32 velY;
} SpeedObj;

extern SpeedRange gActorRangeTable[];
s32 randNext();
s32 randModulo(s32, s32);
s32 actorStartAnimByOrder();
void actorIdleStep();

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) {
        u32 d = b - a;
        return randModulo(randNext(), d) + a;
    } else if (b < a) {
        u32 d = a - b;
        return randModulo(randNext(), d) + b;
    } else
        return a;
}

static inline void SetAnim(SpeedObj *obj, void *fn) {
    if (actorStartAnimByOrder(obj, fn) == 0)
        obj->update = fn;
}

/**
 * Gives an object a random velocity drawn from its type's speed range (gActorRangeTable), then starts
 * the idle step. Clears the object's b0 flag and sets b7. Several walk and target routines call it when
 * an actor needs a new idle movement.
 */
void actorPickIdleVelocity(SpeedObj *obj) {
    u32 vx, vy;

    obj->b7 = 1;
    obj->b0 = 0;
    vx = RandRange(gActorRangeTable[obj->type > 5].xMin, gActorRangeTable[obj->type > 5].xMin);
    vy = RandRange(gActorRangeTable[obj->type > 5].yMin, gActorRangeTable[obj->type > 5].yMax);
    obj->velX = vx;
    obj->velY = vy;
    SetAnim(obj, actorIdleStep);
}
