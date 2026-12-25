#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
void actorLaunchLinkedPartner(void *, s16, s16);
extern u32 gRelocBase;
typedef struct {
    u8 m0; u8 m1; u8 pad2[0x26];
    u8 f0:1; u8 f1:1; u8 f2:1; u8 f3:1; u8 f4:1; u8 f5:1; u8 f6:1; u8 f7:1;
    u8 g0:1; u8 g1:1; u8 g2:1; u8 g3:1; u8 g4:1; u8 g5:3;
} Spr;
typedef struct { u8 pad0[0x84]; u16 *h; } Obj;
/* Starts the actor's linked sprite at (x, y): resolves the sprite handle through
   gRelocBase, starts the linked partner, then sets the sprite's state bits. */
void actorSetupLinkedSprite(Obj *actor, u16 x, u16 y) {
    Spr *spr;

    if (actor->h) {
        u32 *relocPtr = &gRelocBase;
        u32 relocBase;
        spr = (Spr *)actor->h;
        do { relocBase = *relocPtr; } while (0);
        if ((u16)(u32)spr & 0x10000) spr = 0;
        if (spr) {
            spr = (Spr *)(u32)*(u16 *)spr;
            if ((u16)(u32)spr & 0x10000) spr = 0;
            spr = (Spr *)((u32)spr + relocBase);
        }
        if ((u16)relocBase & 0x20000) ((DeadEnd *)relocBase)();
    } else
        spr = 0;
    actorLaunchLinkedPartner(actor, x, y);
    spr->f7 = 1;
    spr->g0 = 1;
    if (spr->m1 == 1) {
        spr->f1 = 1;
        spr->g4 = 1;
    } else {
        spr->f1 = 0;
    }
}
