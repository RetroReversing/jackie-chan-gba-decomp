#include "common.h"

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[0x12];
    void *f14;
    void *f18;
    u8 pad1C[0x20];
} S;
typedef struct {
    u16 id;
    u16 value;
} Entry;
extern u8 nameLetters[];
extern u8 D_080223CC[];
extern S gScreen;
extern u8 gRecordPool[];
extern u8 D_03000B30;
#define D_03000B32 (*(u16 *)0x03000B32)
extern s32 D_03003E60;
extern u8 gSequenceStage;
extern s32 gSequenceJumpPending;
extern s32 D_03004FC0;
extern Entry D_080223C0[];

void systemHardwareInit(void);
void initTableAndTimerChannel(void);
void saveSlotCheckIfEnabled(void);
s32 vcountIrqSetup(void);
void screenRunUntilBPressed(void *);
void paletteFadeInit(S *);
void spriteSystemInit(s32, void *, S *, s32);
void setSharedWord(void *);
void initMainSlotBuf(void);
void resetObjListAndInit(void);
void runFrameHousekeeping(void);
u16 runSequenceFromStart(void);
s32 titleMenuLoop(void);
s32 showIntroSequence(void);
s32 menuRunSelectScreen(void);
s32 advanceSequenceStage(void);
s32 stageRun(void *, s32);
s32 sequenceRunAttractScene(void);
s32 screenRunIntro(void);
void *romEntryLookup(u16);

/**
 * Top-level game loop: clears state, boots the video and sound setup, then runs forever dispatching on
 * the current game state each frame (menus, play, and the state machine transitions). Never returns.
 */
void gameMainLoop(void) {
    u8 idx;
    u8 savedValue;
    void *entryData;

    systemHardwareInit();
    for (idx = 0; idx < 3; idx++) {
        nameLetters[idx] = 0;
    }
    initTableAndTimerChannel();
    saveSlotCheckIfEnabled();
    if (vcountIrqSetup() == 0) {
        screenRunUntilBPressed(D_080223CC);
        for (;;) {
        }
    }
    gScreen.b0 = 0x10;
    gScreen.b1 = 0x10;
    gScreen.f14 = (void *)0x05000000;
    gScreen.f18 = (void *)0x05000200;
    paletteFadeInit(&gScreen);
    spriteSystemInit(0x1C, gRecordPool, &gScreen, 0);
    setSharedWord(gRecordPool);
    initMainSlotBuf();
    D_03000B30 = 0;
    D_03000B32 = 3;
    D_03003E60 = -1;
    for (;;) {
        resetObjListAndInit();
        switch (D_03000B32) {
        case 4:
            gSequenceStage = 0;
            D_03000B32 = runSequenceFromStart();
            break;
        case 1:
            gSequenceJumpPending = 0;
            D_03000B32 = titleMenuLoop();
            break;
        case 3:
            D_03000B32 = showIntroSequence();
            break;
        case 5:
            D_03000B32 = menuRunSelectScreen();
            break;
        case 6:
            D_03000B32 = advanceSequenceStage();
            break;
        case 2:
            D_03000B32 = stageRun(0, 0);
            break;
        case 9:
            savedValue = gSequenceStage;
            entryData = romEntryLookup(D_080223C0[D_03000B30].id);
            gSequenceStage = D_080223C0[D_03000B30].value;
            stageRun(entryData, 0);
            gSequenceStage = savedValue;
            D_03000B32 = 1;
            D_03000B30++;
            if (D_03000B30 > 2) {
                D_03000B30 = 0;
            }
            break;
        case 7:
            savedValue = gSequenceStage;
            D_03004FC0 = -1;
            gSequenceStage = 0xE;
            D_03000B32 = stageRun(0, 0);
            D_03004FC0 = 0;
            gSequenceStage = savedValue;
            break;
        case 8:
            D_03000B32 = sequenceRunAttractScene();
            break;
        case 10:
            D_03000B32 = screenRunIntro();
            break;
        }
        runFrameHousekeeping();
    }
}
