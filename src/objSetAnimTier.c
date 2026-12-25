#include "common.h"

struct AnimRec { u8 pad0[8]; u8 unk8; u8 unk9; u8 padA; u8 unkB; u8 flags; };
struct ObjRec { u8 pad0[0x18]; struct AnimRec *anim; u8 pad1C[4]; void (*cb)(void); };

extern u16 *gCurObjRef;
extern u8 gRelocBase[];
void actorStartCountdown(void);

/**
 * Sets the animation tier of the current object. Values up to 9 give tier 1,
 * which only sets flag 0x10 on the anim record. Values up to 0x13 give tier 2
 * and anything larger gives tier 3; both reset the anim record and load
 * animation id 0x15 or 0x16. Returns the tier so the caller can scale by it.
 * Also installs the reset callback on the object.
 */
s32 objSetAnimTier(u32 value) {
    u16 **slot = &gCurObjRef;
    u8 **bp = (u8 **) gRelocBase;
    struct ObjRec *obj;
    u8 *base;
    s32 tier;
    struct AnimRec *anim;

    obj = (struct ObjRec *) *slot;
    do { base = *bp; } while (0);

    if (obj != 0) {
        obj = (struct ObjRec *) (u32) *(u16 *) obj;
        if ((u32) obj & 0x10000) obj = 0;
        obj = (struct ObjRec *) ((u8 *) obj + (u32) base);
    }
    if (value <= 9) {
        obj->anim->flags |= 0x10;
        tier = 1;
    } else if (value <= 0x13) {
        obj->anim->flags &= 0xEF;
        anim = obj->anim;
        anim->unk8 = 0x15;
        anim->unk9 = 0;
        anim->unkB = 0;
        anim->flags &= 0xF7;
        tier = 2;
    } else {
        obj->anim->flags &= 0xEF;
        anim = obj->anim;
        anim->unk8 = 0x16;
        anim->unk9 = 0;
        anim->unkB = 0;
        anim->flags &= 0xF7;
        tier = 3;
    }
    obj->cb = actorStartCountdown;
    return tier;
}
