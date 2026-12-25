#include "common.h"

struct Obj;
struct Sub18 { u8 pad0[0xC]; u8 mC; u8 padD; u16 mE; u8 pad10[2]; u16 m12; };
struct Arg { u8 pad0[0x10]; u16 *m10; u8 pad14[4]; struct Sub18 *m18; u8 pad1C[4]; s32 m20; u8 pad24[4]; u16 m28; u16 m2A; u8 pad2C[8]; s32 m34; u8 pad38[4]; s32 m3C; u8 m40; };
extern u16 *gCurEntryRef;
extern u32 gRelocBase;
extern s32 gBlockTable[];
extern u8 gRecordPool;
struct Sub18 *poolAllocRecord(s32, void *);
void objRegisterSlot(void *, u16 *, u8);

/**
 * Sets up a new sprite for an actor: it allocates a sprite entry from the shared pool, copies the
 * actor's position and size into it, and marks the actor as having a sprite. Called once when the
 * actor is created.
 */
void actorSetupSprite(struct Arg *actor) {
    u32 p;
    u32 base;
    s32 zero;
    u32 *bp;
    u16 **pp;

    pp = &gCurEntryRef;
    bp = &gRelocBase;
    p = (u32)*pp;
    do { base = *bp; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    actor->m3C = gBlockTable[actor->m34];
    actor->m18 = poolAllocRecord(0x13, &gRecordPool);
    { u16 x = actor->m28; struct Sub18 *q = actor->m18; do { do { do { zero = 0; } while (0); } while (0); } while (0); q->mE = x; }
    { u32 h = *(u16 *)actor->m10; if (h & 0x10000) h = 0; }
    actor->m18->m12 = actor->m2A;
    actor->m18->mC |= 0x10;
    objRegisterSlot((void *)p, actor->m10, actor->m34);
    actor->m40 |= 2;
    do { do { do { actor->m20 = zero; } while (0); } while (0); } while (0);
}
