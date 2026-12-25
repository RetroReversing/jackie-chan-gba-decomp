#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Anim;
typedef struct Obj { u8 pad0[4]; u8 countdown; u8 animIndex; u8 pad6[0x12]; Anim *sprite; u8 pad1C[4]; void (*func)(struct Obj *);
 u8 pad24[5]; u8 flagsLo:2; u8 active:1; u8 flagsHi:5; u8 pad2A[0x5A]; u16 *child; } Obj;
extern u32 gRelocBase;
extern u8 gObjAnimTable[][12];
extern void objFinishTimedAnim(Obj *);

/**
 * Per-frame update for a timed-animation object. It sets the object's animation from
 * gObjAnimTable[animIndex], and sets its linked child to animation 3 when there is one.
 * It counts down, and when the countdown reaches zero it clears the active flag and
 * switches the object's func to objFinishTimedAnim.
 */
void objTickTimedAnim(Obj *obj) {
    Obj *self = obj;
    Obj *child;
    u32 p;
    u32 base;
    u16 **slot = &obj->child;
    {
        u32 *anchor = &gRelocBase;
        p = (u32)*slot;
        do { base = *anchor; } while (0);
    }
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000)
            base = 0;
        p += base;
    }
    child = (Obj *)p;
    {
        s32 n = gObjAnimTable[obj->animIndex][0];
        n += 9;
        do {
            Anim *anim = obj->sprite;
            if (anim->anim != n) {
                anim->anim = n;
                anim->frame = 0;
                anim->timer = 0;
                anim->flags &= 0xF7;
            }
        } while (0);
    }
    { u16 *linked; do { do { do { do { linked = *slot; } while (0); } while (0); } while (0); } while (0); if (linked) {
        Anim *anim = child->sprite;
        if (anim->anim != 3) {
            anim->anim = 3;
            anim->frame = 0;
            anim->timer = 0;
            anim->flags &= 0xF7;
        }
    }
    }
    if (--obj->countdown == 0) {
        self->active = 0;
        obj->func = objFinishTimedAnim;
    }
}
