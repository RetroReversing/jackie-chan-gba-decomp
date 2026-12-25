#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 flags;
} Anim;
typedef struct {
    u8 pad0[0x18];
    Anim *anim;
    u8 pad1C[4];
    void (*cb)();
    s32 m24;
    u8 m28_lo:3; u8 m28_bit3:1; u8 m28_hi:4;
    u8 pad29[0x5B];
    u16 *link;
} Obj;
typedef struct {
    u8 pad0[0x18];
    Anim *anim;
} Sub;
extern u8 gRelocBase;
extern u8 gActorWanderAnims[];
void sub_08020D3C(void *);
extern void objRunAltCallback(void);

static inline u16 *resolveEntry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline void setAnimIfChanged(Anim *a, int n) {
    if (a->m8 != n) {
a->m8 = n;
a->m9 = 0;
do { do { do { a->mB = 0; } while (0); } while (0); } while (0);
do { do { do { a->flags &= 0xF7; } while (0); } while (0); } while (0);
    }
}
static inline void setAnimIfChangedPlain(Anim *a, int n) {
    if (a->m8 != n) {
a->m8 = n;
a->m9 = 0;
a->mB = 0;
a->flags &= 0xF7;
    }
}

/*
 * Starts the linked animation of an object. Does nothing and returns 0 unless
 * the object's flag bit 0 is set. Otherwise it clears that bit, picks the
 * object's anim from gActorWanderAnims depending on whether it has a link, resets
 * the linked child's anim, stores arg1 as the step counter, runs the step
 * callback (objRunAltCallback) and returns 1.
 */
s32 objStartLinkedAnim(Obj *obj, s32 arg1) {
    Sub *linked;
    u16 **linkSlot = &obj->link;
linked = (Sub *)resolveEntry(linkSlot, (u32 *)&gRelocBase);
do { do { do { { s32 m; *((u8 *)obj + 0x28) += 0; m = -9; m &= *((u8 *)obj + 0x28); *((u8 *)obj + 0x28) = m; } } while (0); } while (0); } while (0);
if (obj->anim->flags & 1) {
obj->anim->flags &= 0xFE;
do { do { setAnimIfChanged(obj->anim, gActorWanderAnims[*linkSlot ? 7 : 6]); } while (0); } while (0);
do { do { do { do { if (!*linkSlot) goto skip; } while (0); } while (0); } while (0); } while (0);
linked->anim->flags &= 0xFE;
setAnimIfChangedPlain(linked->anim, 8);
 skip:
obj->m24 = arg1;
do { do { do { do { obj->cb = objRunAltCallback;
obj->cb(obj); } while (0); } while (0); } while (0); } while (0);
return 1;
}
return 0;
}
