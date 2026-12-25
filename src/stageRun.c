#include "common.h"

typedef s32 M2C_UNK;
M2C_UNK stageSetup(s32);
M2C_UNK stageTeardown();
M2C_UNK blendQueueUpdate();
s32 runTitleSelect();
M2C_UNK objSpawnEntity(s32);
M2C_UNK objUpdateAll();
M2C_UNK waitFrames(u8);
M2C_UNK keyPollInput();
s32 objGetFlag43C(u16 *);
M2C_UNK objAssignSpritePriorities();
M2C_UNK mapStreamEdges(s32, s32);
s32 recordInputFrame(s32);
s32 allocZeroedBlock16();
M2C_UNK demoPlaybackInit(s32, s32);
s32 demoPlaybackStep(s32);
void releaseListNodeAlt(s32);
void objInitWorkBuffer(void *);
s32 recordAppendEntry(s32);
M2C_UNK flushPendingNumber();
void counterStart(s8, void *);
M2C_UNK creatureListScreen();
M2C_UNK screenRunMenu();
M2C_UNK sub_0801B8B4(u16);
M2C_UNK resetSceneState();
M2C_UNK sceneSetStatus2();
M2C_UNK spriteUpdateAll(M2C_UNK, M2C_UNK);
M2C_UNK mapUpdateScroll(s32);
M2C_UNK tileAnimUpdate(s32);
extern M2C_UNK sceneRestartCurrent;
struct FixedRec_03004B20 { s8 m0; u8 m1; };
extern u8 gRelocBase;
extern u16 D_03000A40;
extern u8 gPhaseStarted;
extern u8 D_03003C84;
extern s8 D_03003DF8;
extern s32 gSequenceEnabled;
extern s32 gLevelGrid;
extern s32 D_03003E0C;
extern u8 D_03003E10;
extern s32 gNewScore;
extern s32 D_03003E6C;
extern s32 D_03003E78;
extern u8 gSequenceStage;
extern u16 D_03003E88;
extern s32 D_03003E8C;
extern s32 gSequenceJumpPending;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern u16 *D_03005040;
extern u16 *gCurActorRef;
struct R4AE0 { u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4]; u16 mC; u16 mE; u16 m10; };
extern struct R4AE0 gScreen;
void paletteFadeStart(struct R4AE0 *);
static inline u16 *resolveEntry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u16)(u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

/**
 * Runs one stage from start to finish. Sets the stage up, then once per frame reads input (or plays a recorded
 * demo when demoInput is given), handles the title and menu keys, and updates the map, objects and screen until the
 * stage ends. If recording is set, the player's input is recorded as well. Afterwards it saves the score and
 * player values, fades the screen, tears the stage down and returns how the stage ended (gameMainLoop reads it).
 */
s32 stageRun(s32 demoInput, s32 recording) {
    s32 recorder;
    s32 player;
    s32 actorFlag;
    s32 demoPlayer;
    s32 keepRunning;
    s32 playingDemo;
    s32 outcome;
    u16 *actorEntry;
    u16 *actor;
    int buttons;
    u32 *bank;
    u8 *view;

    playingDemo = 0;
    if (demoInput != 0) {
        playingDemo = -1;
    }
    demoPlayer = 0;
    recorder = 0;
    D_03003E8C = playingDemo;
    D_03003E78 = recording;
    counterStart(7, NULL);
    if ((playingDemo == 0) && (gSequenceStage == 0) && (gSequenceJumpPending == 0)) {
        creatureListScreen();
    }
    D_03003E0C = 0;
    outcome = 6;
    D_03003E88 = 0;
    if ((u8)(u32)playingDemo & 0x10000) { demoPlayer = 0; }
    gPhaseStarted = 1;
    stageSetup(0);
    resetSceneState();
    if (playingDemo != 0) {
        player = allocZeroedBlock16();
        demoPlayer = player;
        demoPlaybackInit(player, demoInput);
        objSpawnEntity(0x99);
    }
    if (recording != 0) {
        recorder = allocZeroedBlock16();
        objInitWorkBuffer((void *)recorder);
    }
    keepRunning = -1;
    D_03003E6C = 0;
    for (;;) {
        waitFrames(gPhaseStarted);
        if (playingDemo != 0) {
            buttons = (*(volatile u16 *)0x04000130 ^ 0x3FF) & 0x3FF;
            if (buttons) {
                keepRunning = 0;
            }
            if (keepRunning != 0) {
                if (demoPlaybackStep(demoPlayer) == 0) {
                    keepRunning = 1;
                } else {
                    keepRunning = 0;
                }
            }
        } else {
            keyPollInput();
        }
        if ((recording != 0) && (keepRunning != 0)) {
            if (recordInputFrame(recorder) == 0) {
                keepRunning = 1;
            } else {
                keepRunning = 0;
            }
        }
        D_03003E88 = (u16) (D_03003E88 + 1);
        if (0xC & (gKeysPressed)) {
            if (runTitleSelect() == 0) {
                counterStart(7, NULL);
                keepRunning = 0;
                outcome = 1;
            } else {
                counterStart(7, &sceneRestartCurrent);
                D_03000A40 = gKeysHeld;
            }
        } else if (8 & (gKeysPressed)) {
            screenRunMenu();
        }
        {
            u16 k = D_03000A40;
            if (k != 0) {
                k &= gKeysHeld;
                if (k != 0) {
                    D_03000A40 = gKeysHeld;
                    gKeysHeld = 0U;
                    gKeysPressed = 0U;
                } else {
                    D_03000A40 = k;
                }
            }
        }
        mapStreamEdges(gLevelGrid, 0x03003E30);
        objUpdateAll();
        objAssignSpritePriorities();
        flushPendingNumber();
        mapUpdateScroll(0x03003E30);
        sub_0801B8B4(D_03003E88);
        blendQueueUpdate();
        view = (u8 *)0x03003E30;
        tileAnimUpdate(*(s32 *)(view + 0x20));
        ((struct FixedRec_03004B20 *)0x03004B20)->m0 = ((struct FixedRec_03004B20 *)0x03004B20)->m1 + 1;
        spriteUpdateAll(0x03004B20, 0x03003E30);
        {
            u16 *e;
            u32 base;
            u16 **anchor = (u16 **)&D_03005040;
            bank = (u32 *)&gRelocBase;
            e = *anchor;
            base = *bank;
            if (e) {
                e = (u16 *)(u32)*e;
                if ((u16)(u32)e & 0x10000) {
                    u32 a = ((u32 *)&gScreen)[1];
                    u32 b = ((u32 *)&gScreen)[2];
                    e = (u16 *)(a + b);
                }
                e = (u16 *)((u32)e + base);
            }
            actorFlag = objGetFlag43C(e);
        }
        if (actorFlag != 0) {
            gSequenceEnabled = -1;
        } else {
            {
                u16 *e;
                e = gCurActorRef;
                bank = (u32 *)*bank;
                if (e) {
                    e = (u16 *)(u32)*e;
                    if ((u32)e & 0x10000) e = 0;
                    if ((u16)(u32)recording & 0x40000) { demoPlayer = 0; }
                    e = (u16 *)((u32)bank + (u32)e);
                }
                actorEntry = e;
            }
            if ((s32) (*(u8 *)actorEntry << 0x1C) < 0) {
                gSequenceEnabled = actorFlag;
                keepRunning = 0;
                outcome = 0xA;
            }
            if ((keepRunning != 0) && (D_03003E6C == 0)) {
                continue;
            }
        } break;
    }
    if (playingDemo != 0) {
        releaseListNodeAlt(demoPlayer);
    }
    if (recording != 0) {
        D_03003E0C = recordAppendEntry(recorder);
    }
    {
        s32 *flagp = &D_03003E6C;
        if (*flagp == 0) {
            actor = resolveEntry(&gCurActorRef, (u32 *)&gRelocBase);
            gNewScore = *(s32 *)((u8 *)actor + 0xE8);
            D_03003E10 = *(u8 *)((u8 *)actor + 0xD9);
            D_03003C84 = *(u8 *)((u8 *)actor + 0x2C);
            D_03003DF8 = (s8) *(s32 *)((u8 *)actor + 0xFC);
        }
        counterStart(7, NULL);
        sceneSetStatus2();
        {
            struct R4AE0 *f = &gScreen;
            u8 lv = 0x1F;
            u16 z = 0;
            do {
                f->m10 = z;
                f->m2 = lv;
                f->m3 = lv;
            } while (0);
            f->mC |= 0xFFFF;
            f->mE |= 0xFFFF;
            f->m6 = 9;
        }
        paletteFadeStart(&gScreen);
        stageTeardown();
        if (*flagp != 0) {
            do { outcome = 2; } while (0);
            D_03003E10 = 3U;
            D_03003C84 = 0x64U;
        }
    }
    return outcome;
}
