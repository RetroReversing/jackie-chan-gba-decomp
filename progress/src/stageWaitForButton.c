void loadRomEntryToBg(s32, s32, s32, s32, s32, s32);
void objUpdateAll(void);
void sub_08004594(void);
void waitFrames(s32);
void keyPollInput(void);
void hudBuildPanelSprites(u8, s32);
void sub_08008B78(void);
void sub_0801BBBA(s32);
void sub_0801BE90(s32, s32);

typedef struct {
    u8 m0; u8 m1; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u16 m8; u8 padA[2];
    u16 mC; u16 mE; u16 m10; u8 pad12[2]; s32 m14; s32 m18; u8 pad1C[0x10]; s32 m2C; s32 m30;
} Screen;

void sub_0801CCBC(Screen *);
void sub_0801CCD6(Screen *);
extern Screen gScreen;

void stageWaitForButton(void) {
    s32 running;

    loadRomEntryToBg(0x17, 0, 1, 0, 0, gScreen.m2C);
    loadRomEntryToBg(0x1A, 1, 4, 1, 0, gScreen.m2C);
    sub_0801BBBA(0x03004B20);
    hudBuildPanelSprites(*(u8 *)0x03003E80, 0x08022B74);
    sub_0801BE90(0x03004B20, 0);
    sub_0801CCBC(&gScreen);
    {
        u8 v = 0x1F;
        s32 a = gScreen.m2C;
        s32 b = gScreen.m30;

        if (a != 0) {
            gScreen.m14 = a;
            gScreen.mC = 0xFFFF;
        }
        if (b != 0) {
            gScreen.m18 = b;
            gScreen.mE = 0xFFFF;
        }
        gScreen.m2 = v;
        gScreen.m3 = v;
    }
    gScreen.m6 = 1;
    sub_0801CCD6(&gScreen);
    running = -1;
    do {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        sub_0801BE90(0x03004B20, 0);
        if ((*(u16 *)0x03004FD0 & 1) || (*(u16 *)0x03004FD0 & 8))
            running = 0;
    } while (running);
    if (running)
        running = 0;
    {
        Screen *p = &gScreen;
        u8 v = 0x1F;
        u16 z = 0;
        p->m10 = z;
        p->m2 = v;
        p->m3 = v;
    }
    gScreen.mC |= 0xFFFF;
    gScreen.mE |= 0xFFFF;
    gScreen.m6 = 9;
    sub_0801CCD6(&gScreen);
    sub_08008B78();
    sub_08004594();
    sub_0801BE90(0x03004B20, 0);
}
