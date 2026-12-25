#include "common.h"

struct Obj_0801A55C {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 mA;
    u8 mB;
    u8 flags;
};
struct Ent_0801A55C {
    u8 pad0[0x18];
    struct Obj_0801A55C *obj;
    u8 pad1C[4];
    void (*cb)(void);
    u8 pad24[4];
    u8 a0:3;
    u8 a3:1;
    u8 pad29[2];
    u8 m2B;
};
void actorCheckHoldFlag(void);

/**
 * Starts the hold state for an actor: sets its hold timer to 0xF, copies bit 0 of the object's flags
 * into the actor's flag bit 3, resets the object's counters and clears flag bit 3 of the object, then
 * installs actorCheckHoldFlag as the next callback. Called from actorChooseNextState when the actor should pause.
 */
void actorBeginHoldState(struct Ent_0801A55C *actor) {
    struct Obj_0801A55C *o;

    actor->m2B = 0xF;
    {
        u32 bit = actor->obj->flags & 1;
        actor->a3 = bit;
    }
    o = actor->obj;
    o->m8 = 0xF;
    o->m9 = 0;
    o->mB = 0;
    o->flags &= 0xF7;
    actor->cb = actorCheckHoldFlag;
}
