#include "common.h"

typedef struct { u8 pad0[2]; u8 m2; u8 pad3[9]; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; } Obj;
typedef struct { u8 lo:4; u8 b4:1; u8 b5:1; u8 hi:2; } Bits;
extern u16 *gHeldActorHandle;
extern u32 gRelocBase;
extern void *gHeldObj;
extern u8 gCmdByte;
u16 *spriteCreateAt(s32, s32, s32);
void objClearUnkeptFlags(void *);
void blockPoolFree(void *);
/* Creates the held actor's sprite and records its handle in gHeldActorHandle.
   Sets the sprite's 0x20 and 0x10 flags, clears the old held object if there is one,
   and sets the command byte to 0xFF. */
void actorSetupHeldSprite(void) {
    Obj *spriteObj; Obj *prevObj; Obj *curObj; Sub *sub; u32 relocBase; u32 *relocPtr; u16 **slot; u16 *h; u8 bit; s32 y; s32 z;
    h = spriteCreateAt(0x12, 0, 8); slot = &gHeldActorHandle; *slot = h; relocPtr = &gRelocBase;
    spriteObj = (Obj *)h; relocBase = *relocPtr; if (spriteObj) { spriteObj = (Obj *)(u32)*(u16 *)spriteObj; if ((u32)spriteObj & 0x10000) spriteObj = 0; spriteObj = (Obj *)((u32)spriteObj + relocBase); }
    do { do { do { do { curObj = spriteObj; } while (0); } while (0); } while (0); } while (0); spriteObj = (Obj *)relocPtr; sub = curObj->m18; bit = 0x20; y = 0; z = 0;
    { u8 f = sub->mC; f |= bit; sub->mC = f; }
    curObj->m18->m2 = z;
    prevObj = (Obj *)*slot; relocPtr = (u32 *)*relocPtr; if (prevObj) { prevObj = (Obj *)(u32)*(u16 *)prevObj; if ((u32)prevObj & 0x10000) { y = 1; z = 1; } prevObj = (Obj *)((u32)prevObj + (u32)relocPtr); }

    do { do { if (!(gHeldObj)) goto guard_skip; } while (0); } while (0); {
        objClearUnkeptFlags(gHeldObj);
        blockPoolFree(gHeldObj);
        gHeldObj = (void *)z;
        if ((u16)y & 0x10000) prevObj = 0;
    }
    guard_skip:;
    if ((u16)z & 0x10000) prevObj = 0;
    prevObj->m18->mC |= 0x10;
    { u8 v = 0xFF; gCmdByte = v; }
}
