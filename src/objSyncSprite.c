#include "common.h"

extern u8 D_08022A97[];

typedef struct { u8 pad0[0xC]; u8 flags; u8 mD; u16 mE; u8 pad10; u8 m11; u16 m12; u8 pad14; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct Obj {
    u8 b0 : 2; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 3;
    u8 kind;
    u8 m2;
    u8 pad3[0x15];
    Spr *spr;
    u8 pad1C[0xC];
    u8 c0 : 1; u8 c1 : 1; u8 c2 : 1; u8 c3 : 5;
    u8 pad29[0x2F];
    u32 m58;
    u32 m5C;
    u32 m60;
    u32 m64;
    u8 pad68[0x1C];
    u16 *link;
    u8 pad88[0x50];
    u8 mD8;
} Obj;
extern u32 gRelocBase;
extern u32 gRoomMotionLimit;
extern u8 gSpriteTable[];
s32 objOutsideCamera(Obj *, void *);

/**
 * Copies an object's motion values and draw flags into its sprite. If the object has a linked partner
 * of kind 4, the partner's timing and flip flags are updated to match. The object is then marked (bit
 * b2) when it has drifted outside its camera window.
 */
void objSyncSprite(Obj *o) {
    Spr *spr = o->spr;
    u32 motionLimit;
    Obj *linked;
    u32 base;
    u32 *anchor;

    spr->mE = o->m5C >> 8;
    spr->mD = o->m5C;
    motionLimit = gRoomMotionLimit;
    spr->m12 = (motionLimit - o->m64 - o->m60) >> 8;
    spr->m11 = motionLimit - o->m64 - o->m60;
    o->c2 = 0;
    if (o->link) {
        anchor = &gRelocBase; linked = (Obj *)o->link; do { base = *anchor; } while (0); if ((u16)(u32)linked & 0x10000) linked = 0; if (linked) { linked = (Obj *)(u32)*(u16 *)linked; if ((u16)(u32)linked & 0x10000) linked = 0; linked = (Obj *)((u32)linked + base); }
        if ((u16)(u32)linked & 0x10000) linked = 0;
        if (linked && linked->kind == 4) {
            linked->m5C = o->m5C;
            linked->m60 = o->m60;
            linked->m64 = o->m64 ? o->m64 - 1 : 0;
            if (o->spr->flags & 1)
                linked->spr->flags |= 1;
            else
                linked->spr->flags &= 0xFE;
            if (o->spr->flags & 2)
                linked->spr->flags |= 2;
            else
                linked->spr->flags &= 0xFD;
            if (o->spr->flags & 4)
                linked->spr->flags |= 4;
            else
                linked->spr->flags &= 0xFB;
            if (o->kind == 3) {
                if ((u32)o->mD8 << 31) {
                    if (!(o->spr->flags & 0x10))
                        linked->spr->flags &= 0xEF;
                    else
                        linked->spr->flags |= 0x10;
                }
            } else {
                if (!(o->spr->flags & 0x10))
                    linked->spr->flags &= 0xEF;
                else
                    linked->spr->flags |= 0x10;
            }
            linked->spr->m23 = o->spr->m23;
            linked->spr->m15 = o->spr->m15;
        }
    }
    if (o->m2 != *(u8 *)((u32)D_08022A97) && (s32)(*(u8 *)o << 27) < 0 && objOutsideCamera(o, (void *)gSpriteTable) && (!(u32)(*((u8 *)o + 0x28) << 31) || (o->m58 & 1)))
        o->b2 = 1;
}
