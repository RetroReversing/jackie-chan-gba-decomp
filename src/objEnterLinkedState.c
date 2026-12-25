#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct { u8 pad0[4]; u8 m4; u8 pad5[0x13]; Anim *m18; } Obj;
typedef struct Arg { u8 pad0[0x18]; Anim *m18; u8 pad1C[4]; void (*m20)(struct Arg *); void (*m24)(void); u8 pad28[0x5C]; u16 *m84; } Arg;
extern u32 gRelocBase;
extern void objRunAltCallback(Arg *);
extern void objLinkedStateAltTick(void);

/**
 * Puts this object into its linked state and sets up the object it is linked to. It resets both
 * animation records to their state values, sets bit 2 in the target's flag byte, then installs
 * objLinkedStateAltTick and objRunAltCallback as the callbacks and runs the alt callback.
 */
void objEnterLinkedState(Arg *self)
{
    Obj *target;
    Anim *anim;
    Anim *anim2;
    u32 p;
    u32 base;

    {
        u16 **slot = &self->m84;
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
    target = (Obj *)p;
    do {
        anim = self->m18;
        if (anim->m8 != 0x23) {
            anim->m8 = 0x23;
            anim->m9 = 0;
            anim->mB = 0;
            anim->mC &= 0xF7;
        }
    } while (0);
    anim2 = ((Obj *)p)->m18;
    if (anim2->m8 != 4) {
        anim2->m8 = 4;
        anim2->m9 = 0;
        anim2->mB = 0;
        anim2->mC &= 0xF7;
    }
    target->m4 |= 4;
    do { do { do {
    self->m24 = objLinkedStateAltTick;
    self->m20 = objRunAltCallback;
    self->m20(self);
    } while (0); } while (0); } while (0);
}
