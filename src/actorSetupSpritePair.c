#include "common.h"

typedef struct { u8 pad0[2]; u8 frame; u8 pad3[9]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
u16 *spriteCreateAt(s32, s32, s32);
extern u32 gRelocBase;
extern u16 *gActorSpriteA;
extern u16 *gActorSpriteB;
#define ZX(v) if ((u16)(u32)(v) & 0x10000) v = 0;
#define KEEP(v) keep = keep2 + (u32)(v); keep2 = keep;
#define SPR(h) (((Obj *)(h))->sprite)
/* Creates the two sprites for the current actor and sets their flags and frames.
   Each sprite's data offset is relocated by gRelocBase before its Sprite is used. */
void actorSetupSpritePair(void) {
    u32 obj, tmp, flags, mask, relocAddr, zero;
    Sprite *sp, *sp2;
    u32 keep, keep2 = 0x5A5A;
    obj = (u32)spriteCreateAt(0x16, 0xD5, 0xC);
    tmp = (u32)&gActorSpriteA; *(u32 *)tmp = obj;
    relocAddr = (u32)&gRelocBase;
    tmp = *(u32 *)relocAddr;
    if (obj) { obj = *(u16 *)obj; ZX(obj) obj += tmp; }
    sp = SPR(obj); do { flags = 0x20; } while (0); do { zero = 0; } while (0);
    tmp = sp->flags; ZX(tmp) tmp |= flags; sp->flags = tmp;
    sp = SPR(obj); mask = 0x10;
    tmp = sp->flags; do { do { ZX(tmp) tmp |= mask; } while (0); } while (0); sp->flags = tmp;
    obj = (u32)SPR(obj); ((Sprite *)obj)->frame = zero;
    obj = (u32)spriteCreateAt(0x13, 0xBD, 0xC);
    tmp = (u32)&gActorSpriteB; *(u32 *)tmp = obj;
    relocAddr = *(u32 *)relocAddr;
    if (obj) { obj = *(u16 *)obj; ZX(obj) obj += relocAddr; }
    sp2 = SPR(obj); sp = (Sprite *)(u32)sp2->flags; ZX(sp) flags |= (u32)sp; sp2->flags = flags;
    sp = SPR(obj); tmp = sp->flags; ZX(tmp) tmp |= mask; sp->flags = tmp;
    sp2 = SPR(obj); obj = 1; sp2->frame = obj;
    KEEP(zero) KEEP(tmp) KEEP(relocAddr) KEEP(sp) KEEP(sp2) KEEP(obj)
}
