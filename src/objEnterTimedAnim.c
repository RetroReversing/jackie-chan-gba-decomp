#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
} Anim;
typedef struct {
    u8 pad0[4];
    u8 flags;
    u8 pad5[0x13];
    Anim *sprite;
} TimedChild;
typedef struct TimedObj {
    u8 pad0[5];
    u8 animIndex;
    u8 pad6[0x12];
    Anim *sprite;
    u8 pad1C[4];
    void (*update)(struct TimedObj *);
    void (*altUpdate)(void);
    u8 pad28[0x5C];
    u16 *child;
} TimedObj;

extern u8 gObjAnimTable[][12];
extern u32 gRelocBase;
extern void objRunAltCallback(TimedObj *);
extern void objTimedAnimAltTick(void);

/**
 * Second phase of a timed-animation object. It sets the object's animation from
 * gObjAnimTable[animIndex] plus 6, sets the linked child's animation to 5 and flags the child,
 * then installs objTimedAnimAltTick as the alternate callback and runs objRunAltCallback once.
 */
void objEnterTimedAnim(TimedObj *a)
{
    TimedChild *obj;
    Anim *anim;
    Anim *anim2;
    u32 p;
    u32 base;

    {
        u16 **slot = &a->child;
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
    obj = (TimedChild *)p;
    {
        s32 n = gObjAnimTable[a->animIndex][0];
        n += 6;
        do {
            anim = a->sprite;
            if (anim->anim != n) {
                anim->anim = n;
                anim->frame = 0;
                anim->timer = 0;
                anim->flags &= 0xF7;
            }
        } while (0);
    }
    anim2 = ((TimedChild *)p)->sprite;
    if (anim2->anim != 5) {
        anim2->anim = 5;
        anim2->frame = 0;
        anim2->timer = 0;
        anim2->flags &= 0xF7;
    }
    obj->flags |= 4;
    do {
    a->altUpdate = objTimedAnimAltTick;
    } while (0);
    do {
    do {
    a->update = objRunAltCallback;
    } while (0);
    } while (0);
    do {
    do {
    a->update(a);
    } while (0);
    } while (0);
}
