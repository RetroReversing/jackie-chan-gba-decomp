#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 flags4;
    u8 pad5[0x7B];
    s32 m80;
} Other;

typedef struct {
    u8 flags0;
    u8 pad1[0x1F];
    s32 state;
    u8 pad24[5];
    u8 flags29;
    u8 pad2A[0x5A];
    u16 *handle;
} Obj;

extern u32 gRelocBase;
extern u8 gLinkedStateCountdown;

static inline u32 resolve_entry(u16 *h, u32 *anchor) {
    u32 p;
    u32 base;
    p = (u32)h;
    do { base = *anchor; } while (0);
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
    return p;
}

/**
 * Breaks the link between an actor and its partner. If a partner is linked it marks the partner
 * as unlinked and clears its m80 value, then clears the actor's handle and sets its link flag.
 * It also resets the global countdown and sets the actor's state to zero with flag bits 2 and 3.
 */
void actorClearLink(Obj *obj) {
    u16 **linkSlot = &obj->handle;
    u16 *link = *linkSlot;
    Other *partner = (Other *)resolve_entry(link, &gRelocBase);
    u8 flags;
    s32 zero;
    if (link) {
        partner->flags4 |= 2;
        partner->m80 = 0;
        *linkSlot = 0;
        obj->flags29 |= 8;
    }
    gLinkedStateCountdown = 0;
    zero = 0;
    flags = 4;
    flags |= obj->flags0;
    obj->state = zero;
    flags |= 8;
    obj->flags0 = flags;
}
