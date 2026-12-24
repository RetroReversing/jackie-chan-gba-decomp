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
extern Screen D_03004AE0;

void stageWaitForButton(void) {
    s32 running;

    loadRomEntryToBg(0x17, 0, 1, 0, 0, D_03004AE0.m2C);
    loadRomEntryToBg(0x1A, 1, 4, 1, 0, D_03004AE0.m2C);
    sub_0801BBBA(0x03004B20);
    hudBuildPanelSprites(*(u8 *)0x03003E80, 0x08022B74);
    sub_0801BE90(0x03004B20, 0);
    sub_0801CCBC(&D_03004AE0);
    {
        u8 v = 0x1F;
        s32 a = D_03004AE0.m2C;
        s32 b = D_03004AE0.m30;

        if (a != 0) {
            D_03004AE0.m14 = a;
            D_03004AE0.mC = 0xFFFF;
        }
        if (b != 0) {
            D_03004AE0.m18 = b;
            D_03004AE0.mE = 0xFFFF;
        }
        D_03004AE0.m2 = v;
        D_03004AE0.m3 = v;
    }
    D_03004AE0.m6 = 1;
    sub_0801CCD6(&D_03004AE0);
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
        Screen *p = &D_03004AE0;
        u8 v = 0x1F;
        u16 z = 0;
        p->m10 = z;
        p->m2 = v;
        p->m3 = v;
    }
    D_03004AE0.mC |= 0xFFFF;
    D_03004AE0.mE |= 0xFFFF;
    D_03004AE0.m6 = 9;
    sub_0801CCD6(&D_03004AE0);
    sub_08008B78();
    sub_08004594();
    sub_0801BE90(0x03004B20, 0);
}
