#include "common.h"

typedef struct {
    u8 pad00[8];
    u8 b8, b9, bA, bB;
    u8 flagsC;
} PoolRecord;
typedef struct Actor Actor;
struct Actor {
    u8 b0_lo : 4;
    u8 airborne : 1;
    u8 b0_hi : 3;
    u8 pad01[0x13];
    s32 state;
    PoolRecord *record;
    u8 pad1C[4];
    void (*update)(Actor *);
    void (*alt)(Actor *);
    u8 pad28[0x58];
    s32 field80;
};
void emitObjSprite(Actor *);
void objRunAltCallback(Actor *);
void objTryAllocSlot(s32);

/**
 * Enters the actor's current state, once its field80 is zero. It clears the airborne flag, resets the
 * pool record, installs the sprite callbacks and runs the update once. Then it allocates the slot
 * type that matches the state number, so the object gets the right pool slot.
 */
void objEnterActorState(Actor *actor)
{
    PoolRecord *rec;

    if (actor->field80 == 0) {
        actor->airborne = 0;
        rec = actor->record;
        rec->b8 = 1;
        rec->b9 = 0;
        rec->bB = 0;
        rec->flagsC &= ~8;
        actor->alt = emitObjSprite;
        actor->update = objRunAltCallback;
        actor->update(actor);
        switch (actor->state) {
        case 0x1e:
            objTryAllocSlot(0xb);
            break;
        case 0x22: case 0x25: case 0x26: case 0x2f: case 0x36:
        case 0x3c: case 0x3d: case 0x40: case 0x42: case 0x4d:
            objTryAllocSlot(8);
            break;
        case 0x23: case 0x24: case 0x27: case 0x28: case 0x3e: case 0x41: case 0x4e:
            objTryAllocSlot(9);
            break;
        case 0x1c: case 0x1d: case 0x1f: case 0x45: case 0x4a:
            objTryAllocSlot(0xa);
            break;
        default:
            objTryAllocSlot(0xb);
            break;
        }
    }
}
