#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD; u16 mE; u8 pad10[2]; u16 m12; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; };
u16 *objSpawnEntity(s32);
void objUpdateAll(void);
void waitFrames(s32);
void keyPollInput(void);
void nameEntryScreen(void);
void captureSaveSnapshot(void);
void insertHighScore(void);
s32 stageTimeExpired(void);
void spriteUpdateAll(void *, s32);
extern u32 gRelocBase;
extern u8 gRecordPool;
extern u16 gKeysPressed;
extern u8 gSequenceStage;
extern s32 gSequenceJumpPending;

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void tick(void) {
    waitFrames(1);
    keyPollInput();
    objUpdateAll();
    spriteUpdateAll(&gRecordPool, 0);
}

/**
 * Runs the two-option choice prompt: it plays a short intro animation when the prompt object is active, then lets the player move between the two options with Left/Right and confirm with A or Start. The chosen option decides whether the follow-up action (captureSaveSnapshot) runs before the prompt closes.
 */
void runChoicePrompt(void) {
    Obj *promptObj;
    Obj *optionA;
    Obj *optionB;
    u32 objBase;
    s32 choice;
    s32 confirmed;
    s32 stillHeld;

    promptObj = (Obj *)objSpawnEntity(0xD);
    { u32 *baseSlot; u16 *ref; u32 slotBase; if ((u16)(u32)promptObj & 0x10000) promptObj = 0; baseSlot = &gRelocBase; ref = (u16 *)promptObj; do { slotBase = *baseSlot; } while (0); if (ref) { ref = (u16 *)(u32)*ref; if ((u16)(u32)ref & 0x10000) ref = 0; ref = (u16 *)((u32)ref + slotBase); } promptObj = (Obj *)ref; }
    promptObj->m18->mE = 0x28;
    promptObj->m18->m12 = 0x69;
    promptObj->m18->m9 = 0;
    if (stageTimeExpired() != 0) {
        set_anim(promptObj->m18, 2);
        promptObj->m18->mC &= 0xEF;
        stillHeld = -1;
        do {
            tick();
            if ((gKeysPressed & 1) || (gKeysPressed & 8))
                stillHeld = 0;
        } while (stillHeld);
        set_anim(promptObj->m18, 0);
        nameEntryScreen();
        insertHighScore();
    }
    if (gSequenceStage == 0xD)
        return;
    if (gSequenceStage == 0 && gSequenceJumpPending != 0)
        return;
    choice = 0;
    confirmed = 0;
    optionA = (Obj *)objSpawnEntity(0xD);
    optionB = (Obj *)objSpawnEntity(0xD);
    objBase = gRelocBase;
    if (optionA) { optionA = (Obj *)(u32)*(u16 *)optionA; if ((u16)(u32)optionA & 0x10000) optionA = 0; optionA = (Obj *)((u32)optionA + objBase); }
    if (optionB) { optionB = (Obj *)(u32)*(u16 *)optionB; if ((u16)(u32)optionB & 0x10000) optionB = 0; optionB = (Obj *)((u32)optionB + objBase); }
    optionA->m18->mE = 0x1E;
    optionA->m18->m12 = 0x78;
    optionA->m18->m9 = 0;
    set_anim(optionA->m18, 9);
    optionA->m18->mC &= 0xEF;
    optionB->m18->mE = 0x32;
    optionB->m18->m12 = 0x78;
    optionB->m18->m9 = 0;
    set_anim(optionB->m18, 0xA);
    optionB->m18->mC &= 0xEF;
    set_anim(promptObj->m18, 7);
    promptObj->m18->mC &= 0xEF;
    do {
        tick();
        if (gKeysPressed & 0x20) {
            choice = -1;
            set_anim(optionA->m18, 8);
            set_anim(optionB->m18, 0xB);
        }
        if (gKeysPressed & 0x10) {
            choice = 0;
            set_anim(optionA->m18, 9);
            set_anim(optionB->m18, 0xA);
        }
        if ((gKeysPressed & 1) || (gKeysPressed & 8))
            confirmed = -1;
    } while (confirmed == 0);
    optionA->m18->mC |= 0x10;
    optionB->m18->mC |= 0x10;
    if (choice) {
        captureSaveSnapshot();
        set_anim(promptObj->m18, 3);
        stillHeld = -1;
        do {
            tick();
            if ((gKeysPressed & 1) || (gKeysPressed & 8))
                stillHeld = 0;
        } while (stillHeld);
    }
}
