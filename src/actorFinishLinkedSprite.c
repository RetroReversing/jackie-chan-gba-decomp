#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
extern u32 gRelocBase;
typedef struct { u8 pad0[0x10]; u8 flags; } Spr;
typedef struct { u8 pad0[0x18]; Spr *spr; u8 pad1C[0x84-0x1C]; u16 *h; u8 pad88[0xE0-0x88]; s32 mE0; } Obj;
void actorLaunchLinkedPartner(void *, s32, s32);
s32 sub_08003964(void);
s32 sub_0800397C(s32, s32);
void sub_0800C31C(void *);
void sub_0800C188(void *);
/**
 * Finishes an actor's linked-sprite state: it resolves the actor's link through the relocation base,
 * launches the linked partner if one exists, and clears the sprite's busy flag. It then hands the
 * actor to one of two follow-up handlers based on a check against 10.
 */
void actorFinishLinkedSprite(Obj *actor) {
    Obj *owner = actor;
    u16 *link;

    if (actor->h) { u32 *relocRef = &gRelocBase; u32 relocBase; link = actor->h; do { relocBase = *relocRef; } while (0); if ((u16)(u32)link & 0x10000) link = 0; if (link) { link = (u16 *)(u32)*link; if ((u16)(u32)link & 0x10000) link = 0; link = (u16 *)((u32)link + relocBase); }
        if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)(); }
    else
        link = 0;
    actor->mE0 = 0;
    owner->spr->flags &= 0xFD;
    if (link)
        actorLaunchLinkedPartner(actor, 0, 0);
    if (sub_0800397C(sub_08003964(), 10) == 0)
        sub_0800C31C(owner);
    else
        sub_0800C188(actor);
}
