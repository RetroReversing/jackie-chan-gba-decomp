#include "common.h"

typedef struct { u16 x; u16 y; } Pos;
typedef struct {
    u8 pad0[2];
    u8 b2;
    u8 b3;
    u8 pad4[2];
    u16 mode;
    u8 pad8[4];
    u16 mC;
    u16 mE;
    u16 m10;
    u8 pad12[2];
    s32 m14;
    s32 m18;
    u8 pad1C[0x10];
    s32 m2C;
    s32 m30;
} Screen;

extern void mapLoad(Pos *, Screen *, int, int);
extern void sceneSelectTable(void);
extern void objSpawnEntity(int);
extern void cameraReset(void);
extern void setCurrentEntryValue(void *);
extern void spriteSelectSlot(int);
extern void paletteFadeStart(Screen *);
extern void waitFrames(int);
extern void keyPollInput(void);
extern void mapUpdateScroll(Pos *);
extern int spriteBeyondLimit(void);
extern void counterStart(int, int);
extern void objUpdateAll(void);
extern void objDestroyAll(void);
extern void sub_0801D044(Pos *);
extern void spriteTableRelease(Pos *);
extern void attractScrollStep(void);

extern u8 gSequenceStage;
extern Pos gSpriteTable;
extern Screen gScreen;
extern u16 gKeysPressed;

static inline void setColour(Screen *s, int v)
{
    s->b2 = v;
    s->b3 = v;
}

static inline void restore(Screen *s, int v, s32 a, s32 b)
{
    if (a != 0) {
        s->m14 = a;
        s->mC = 0xFFFF;
    }
    if (b != 0) {
        s->m18 = b;
        s->mE = 0xFFFF;
    }
    setColour(s, v);
}

static inline void fadeSet(Screen *s, int v, int z)
{
    s->m10 = z;
    setColour(s, v);
}

/**
 * Runs one attract-style scene: sets up the sprite and screen, fades in, then loops until a key is
 * pressed or the sprite passes its limit. It then fades out, clears the objects and restores the
 * previous sequence stage. Returns 1, which hands control back to the sequence state machine.
 */
int sequenceRunAttractScene(void)
{
    u8 savedStage;
    int running;

    savedStage = gSequenceStage;
    gSequenceStage = 0xF;
    gSpriteTable.x = 0;
    gSpriteTable.y = 0;
    mapLoad(&gSpriteTable, &gScreen, 0x1B, 0xF);
    sceneSelectTable();
    objSpawnEntity(0x96);
    cameraReset();
    setCurrentEntryValue(attractScrollStep);
    spriteSelectSlot(0);
    restore(&gScreen, 0x1F, gScreen.m2C, gScreen.m30);
    gScreen.mode = 1;
    paletteFadeStart(&gScreen);
    running = -1;
    do {
            waitFrames(1);
        keyPollInput();
        if (gKeysPressed & 0xC || gKeysPressed & 1 || gKeysPressed & 2)
            running = 0;
        objUpdateAll();
        mapUpdateScroll(&gSpriteTable);
        if (spriteBeyondLimit() != 0)
            running = 0;
    } while (running != 0);
    if (running)
        running = 0;
    counterStart(7, 0);
    fadeSet(&gScreen, 0x1F, 0);
    gScreen.mC |= 0xFFFF;
    gScreen.mE |= 0xFFFF;
    gScreen.mode = 9;
    paletteFadeStart(&gScreen);
    objDestroyAll();
    sub_0801D044(&gSpriteTable);
    gSequenceStage = savedStage;
    return 1;
}
