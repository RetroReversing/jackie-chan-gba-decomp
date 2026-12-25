#include "common.h"

typedef struct { u8 pad0[2]; u8 m2; u8 pad3[5]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD[8]; u8 m15; u8 pad16[0xD]; u8 m23; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Ent;
extern u32 gRelocBase;
extern u8 muzzleFlashAssertMsg[];
u16 *sub_08004550(s32 id, int a, int b);
void screenRunUntilBPressed(void *msg);

/* Spawns a muzzle flash effect at (x, y) with sequence index n (0 to 3) and returns its
   handle. The flash copies the owner's m15 and m23 fields. Asserts on an invalid n. */
u16 *muzzleFlashSpawn(Ent *owner, u8 n, u16 x, u16 y) {
    u16 *handle;
    u16 *result;
    Ent *ent;
    Spr *spr;
    u32 relocBase;

    if (n > 3) {
        screenRunUntilBPressed(muzzleFlashAssertMsg);
        for (;;) {
        }
    }
    handle = sub_08004550(0x17, x, y);
    relocBase = (u32)&gRelocBase;
    ent = (Ent *)handle;
    relocBase = *(u32 *)relocBase;
    if (ent) {
        ent = (Ent *)(u32)*(u16 *)ent;
        if ((u32)ent & 0x10000) ent = 0;
        ent = (Ent *)((u32)ent + relocBase);
    }
    result = handle; handle = (u16 *)ent;
    spr = ent->m18;
    spr->m8 = n;
    spr->m9 = 0;
    spr->mB = 0;
    spr->mC &= 0xF7;
    ent->m18->m2 = 0;
    ent->m18->m15 = owner->m18->m15;
    ent->m18->m23 = owner->m18->m23;
    return result;
}
