#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 mA;
    u8 mB;
    u8 mC;
} Sub15C34;
typedef struct Obj15C34 {
    u8 f0_0 : 4;
    u8 f0_4 : 1;
    u8 pad1[0x17];
    Sub15C34 *sub;
    u8 pad1C[4];
    void (*func20)(struct Obj15C34 *);
    void (*func24)(struct Obj15C34 *);
} Obj15C34;
extern u8 gCreatureCount;
s32 actorTickMove(Obj15C34 *);
void objRunAltCallback(Obj15C34 *);
void objSpawnEffectOnce(Obj15C34 *);

/**
 * Runs the actor's per-frame move tick while the shared gate at 0x03005128 is 0x18 or lower. When the
 * tick reports a new action, it clears the actor's flag, sets its anim to state 1, and switches the
 * actor to objRunAltCallback, then runs that once at once. The spawn-effect callback is installed as
 * the second hook.
 */
void actorTickAndArm(Obj15C34 *obj) {
    if (gCreatureCount <= 0x18 && actorTickMove(obj)) {
        Sub15C34 *sub;
        obj->f0_4 = 0;
        sub = obj->sub;
        { u8 one = 1; sub->m8 = one; sub->m9 = 0; sub->mB = 0; }
        sub->mC &= 0xF7;
        obj->func24 = objSpawnEffectOnce;
        obj->func20 = objRunAltCallback;
        obj->func20(obj);
    }
}
