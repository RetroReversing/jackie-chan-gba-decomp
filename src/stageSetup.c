#include "common.h"

typedef struct { u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4]; u16 mC; u16 mE; u16 m10; u8 pad12[2]; s32 m14; s32 m18; u8 pad1C[0x10]; s32 m2C; s32 m30; } Ctl;
typedef struct { u8 pad0[0x2C]; u8 ease; u8 pad2D[0x2F]; s32 x; s32 y; s32 z; u8 pad68[0x71]; u8 step; u8 padDA[0xE]; s32 pending; } Stage;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern u8 D_03005124;
extern u8 gType3ActorCount;
extern Ctl gScreen;
extern u8 gRecordPool[];
extern u8 gSequenceStage;
extern s32 D_03003E58;
extern s32 D_03003E84;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern s32 gSequenceEnabled;
void sub_08007D54(void);
void paletteFadeStart(Ctl *);
void paletteObjCopyBuffer(Ctl *);
void spritePaletteResetSlots(u8 *);
void spriteUpdateAll(u8 *, s32);
void stageLoadLevel(u8);
void objSpawnEntity(s32);
void flagSavedObjRefs(void);
void setEaseTarget(u8);
void setEntryStepLevel(u8);
void setPendingValue(s32);
s32 spawnSpriteAt(s32, u16, u16, u16);
void setCurrentEntryValue(s32);
void spriteSelectSlot(s32);
void actorCacheSpriteSlot(u16 *);
void cameraHandleInput(void);
void updateTrackedObjPos(void);

static inline Stage *resolveStage(u16 **slot, u32 *anchor) {
    u16 *entry = *slot;
    u32 base = *anchor;
    if (entry) {
        entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base);
    }
    slot = (u16 **)entry;
    return (Stage *)slot;
}

/**
 * Sets up a stage before it runs. It clears the display and control registers, spawns the stage's
 * fixed entities, applies the ease, step and pending values, and spawns the stage sprite. It then
 * clears the key state and sets gSequenceEnabled to -1.
 */
void stageSetup(void) {
    Stage *stage;
    u8 fullLevel;
    u8 zero;
    Ctl *ctl;
    s32 initX;
    s32 initY;
    s32 allBits;
    u16 **stageSlot;

    sub_08007D54();
    D_03005124 = 0;
    *(vu16 *)0x04000000 = 0x1F40;
    ctl = &gScreen;
    fullLevel = 0x1F;
    zero = 0;
    ctl->m10 = 0;
    ctl->m2 = fullLevel;
    ctl->m3 = fullLevel;
    ctl->mC |= (allBits = 0xFFFF);
    ctl->mE = 0;
    ctl->m6 = 9;
    paletteFadeStart(ctl);
    *(vu16 *)0x04000050 = 0x1F40;
    *(vu16 *)0x04000052 = 0x908;
    gType3ActorCount = zero;
    spritePaletteResetSlots(gRecordPool);
    spriteUpdateAll(gRecordPool, 0);
    paletteObjCopyBuffer(ctl);
    stageLoadLevel(gSequenceStage);
    objSpawnEntity(0x96);
    objSpawnEntity(0x97);
    flagSavedObjRefs();
    stageSlot = &gCurActorRef;
    *&stage = resolveStage(stageSlot, &gRelocBase);
    setEaseTarget(stage->ease);
    setEntryStepLevel(stage->step);
    setPendingValue(stage->pending);
    initX = ctl->m2C;
    initY = ctl->m30;
    if (initX != 0) {
        ctl->m14 = initX;
        ctl->mC |= allBits;
    }
    if (initY != 0) {
        ctl->m18 = initY;
        ctl->mE |= allBits;
    }
    ctl->m2 = fullLevel;
    ctl->m3 = fullLevel;
    ctl->m6 = 1;
    paletteFadeStart(ctl);
    D_03003E58 = spawnSpriteAt(0x11, stage->x, stage->y, stage->z);
    if (D_03003E84 != 0) {
        setCurrentEntryValue((s32)cameraHandleInput);
        spriteSelectSlot(1);
    } else {
        setCurrentEntryValue((s32)updateTrackedObjPos);
        actorCacheSpriteSlot(*stageSlot);
    }
    gKeysPressed = 0;
    gKeysHeld = 0;
    gSequenceEnabled = -1;
}
