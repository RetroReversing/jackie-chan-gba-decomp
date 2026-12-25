#include "common.h"

extern u8 D_08022B74[];

void loadRomEntryToBg(s32, s32, s32, s32, s32, s32);
void objUpdateAll(void);
void sub_08004594(void);
void waitFrames(s32);
void keyPollInput(void);
void hudBuildPanelSprites(u8, s32);
void sub_08008B78(void);
void spritePaletteResetSlots(s32);
void spriteUpdateAll(s32, s32);

typedef struct {
    u8 m0; u8 m1; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u16 m8; u8 padA[2];
    u16 mC; u16 mE; u16 m10; u8 pad12[2]; s32 m14; s32 m18; u8 pad1C[0x10]; s32 m2C; s32 m30;
} Screen;

void paletteObjCopyBuffer(Screen *);
void paletteFadeStart(Screen *);
extern Screen gScreen;
extern u8 gSequenceStage;
extern u8 gRecordPool[];
extern u16 gKeysPressed;

/**
 * Stage title screen: loads the stage art and HUD, fades the screen in, then loops until a button
 * is pressed. It then fades out, tears down the sprites and returns control to the caller.
 */
void stageWaitForButton(void) {
    s32 running;

    loadRomEntryToBg(0x17, 0, 1, 0, 0, gScreen.m2C);
    loadRomEntryToBg(0x1A, 1, 4, 1, 0, gScreen.m2C);
    spritePaletteResetSlots((s32)gRecordPool);
    hudBuildPanelSprites(gSequenceStage, ((u32)D_08022B74));
    spriteUpdateAll((s32)gRecordPool, 0);
    paletteObjCopyBuffer(&gScreen);
    {
        u8 fadeColour = 0x1F;
        s32 savedM2C = gScreen.m2C;
        s32 savedM30 = gScreen.m30;

        if (savedM2C != 0) {
            gScreen.m14 = savedM2C;
            gScreen.mC = 0xFFFF;
        }
        if (savedM30 != 0) {
            gScreen.m18 = savedM30;
            gScreen.mE = 0xFFFF;
        }
        gScreen.m2 = fadeColour;
        gScreen.m3 = fadeColour;
    }
    gScreen.m6 = 1;
    paletteFadeStart(&gScreen);
    running = -1;
    do {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        spriteUpdateAll((s32)gRecordPool, 0);
        if ((gKeysPressed & 1) || (gKeysPressed & 8))
            running = 0;
    } while (running);
    if (running)
        running = 0;
    {
        Screen *screen = &gScreen;
        u8 fadeColour = 0x1F;
        u16 zero = 0;
        screen->m10 = zero;
        screen->m2 = fadeColour;
        screen->m3 = fadeColour;
    }
    gScreen.mC |= 0xFFFF;
    gScreen.mE |= 0xFFFF;
    gScreen.m6 = 9;
    paletteFadeStart(&gScreen);
    sub_08008B78();
    sub_08004594();
    spriteUpdateAll((s32)gRecordPool, 0);
}
