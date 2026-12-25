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

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline void set_anim(Anim *a, int n) {
    if (a->m8 != n) {
        a->m8 = n;
        do { do { do { a->m9 = 0; } while (0); } while (0); } while (0);do { do { do { a->mB = 0; } while (0); } while (0); } while (0);
        a->flags &= 0xF7;
    }
}

/**
 * Starts the paired animation for an actor and its linked partner. The first
 * call sets the actor's anim flag bit 0 and picks its animation from the table
 * (7 when the link resolves, else 6). If the link resolves, the partner gets
 * the same flag and animation 8. The actor then switches to objRunAltCallback with
 * the given state and runs it once. Returns 1 when the pair was started, or 0
 * if it was already running.
 */
s32 actorBeginLinkedAnim(Obj *actor, s32 state) {
    Sub *partner;
    u16 **linkSlot = &actor->link;

    partner = (Sub *)resolve_entry(linkSlot, (u32 *)&gRelocBase);
    do { do { do { do { do { actor->m28_bit3 = 1; } while (0); } while (0); } while (0); } while (0); } while (0);
    if (!(actor->anim->flags & 1)) {
        actor->anim->flags |= 1;
        do { set_anim(actor->anim, gActorWanderAnims[*linkSlot ? 7 : 6]); } while (0);
        do { do { do { do { do { if (!*linkSlot) goto skip; } while (0); } while (0); } while (0); } while (0); } while (0);
        partner->anim->flags |= 1;
        set_anim(partner->anim, 8);
skip:
        actor->m24 = state;
        do { do { do { do { do { do { actor->cb = objRunAltCallback;
        actor->cb(actor); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        return 1;
    }

    return 0;
}
