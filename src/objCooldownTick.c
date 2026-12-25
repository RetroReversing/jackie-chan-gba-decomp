#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 padA;
    u8 unkB;
    u8 flags;
} Sub;
typedef struct {
    u8 pad0[0x18];
    Sub *unk18;
    u8 pad1c[4];
    void (*unk20)(void);
    u8 pad24[5];
    u8 b0 : 2;
    u8 b2 : 1;
    u8 pad2a[0x12];
    s32 unk3C;
    u8 pad40[4];
    s32 unk44;
} Obj;

void actorAttackTick(void);

/**
 * Per-frame callback that runs while the cooldown flag (bit 3 of the sub-struct flags) is set. It
 * counts the cooldown at +0x44 down, clears the sub-struct's fields and flag, and hands the object
 * back to the state chooser actorAttackTick.
 */
void objCooldownTick(Obj *actor) {
    Obj *obj = actor;

    if (actor->unk18->flags & 8) {
        if (actor->unk44 != 0) {
            actor->unk44--;
        }
        {
            Sub *s = obj->unk18;
            s->unk8 = 0;
            s->unk9 = 0;
            s->unkB = 0;
            s->flags &= 0xF7;
        }
        obj->unk3C = 0;
        obj->unk20 = actorAttackTick;
        obj->b2 = 0;
    }
}
