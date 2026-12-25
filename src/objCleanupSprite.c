#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; u8 padD[3]; u8 m10; } Spr;
typedef struct { u8 pad0[4]; u8 m4; u8 pad5[0x13]; Spr *m18; u8 pad1C[0x64]; s32 m80; } Ent;
typedef struct { u8 m0; u8 pad1[0x1F]; s32 m20; u8 pad24[0x60]; u16 *m84; } Obj;
extern u32 gRelocBase;
extern u8 gLinkedStateCountdown;
/**
 * Cleanup callback, installed as f94 by objInitByKind, that releases the object's sprite link. If the
 * link is set, it clears the sprite's 0x08 flag, moves the sprite to animation 8 when it isn't already
 * there, sets bit 2 of the entry's flags and clears the entry's m80 field, then clears the link. It
 * finally clears gLinkedStateCountdown and the object's m20 field, and sets bits 0x0C of the object's flag byte.
 */
void objCleanupSprite(Obj *obj) {
    u16 **slot = &obj->m84;
    u16 *e = *slot;
    u16 *handle = e;
    u32 base;
    Ent *ent;
    Spr *spr;
    s32 zero;
    u8 k;
    base = gRelocBase;
    if (e) {
        e = (u16 *)(u32)*e;
        if ((u32)e & 0x10000)
            e = 0;
        e = (u16 *)((u32)e + base);
    }
    ent = (Ent *)e;
    if (handle) {
        ent->m18->m10 &= 0xF7;
        spr = ent->m18;
        e = (u16 *)(u32)spr->m8;
        if ((u32)e != 8) {
            spr->m8 = 8;
            spr->m9 = 0;
            spr->mB = 0;
            spr->mC &= 0xF7;
        }
        ent->m4 |= 2;
        ent->m80 = 0;
        *slot = 0;
    }
    gLinkedStateCountdown = 0;
    zero = 0;
    e = (u16 *)(u32)obj->m0;
    k = 4;
    k |= (u32)e;
    obj->m20 = zero;
    obj->m0 = k | 8;
}
