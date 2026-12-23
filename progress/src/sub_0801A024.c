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

extern void sub_0801CFE0(Pos *, Screen *, int, int);
extern void sceneSelectTable(void);
extern void objSpawnEntity(int);
extern void sub_0800099C(void);
extern void setCurrentEntryValue(void *);
extern void spriteSelectSlot(int);
extern void sub_0801CCD6(Screen *);
extern void waitFrames(int);
extern void keyPollInput(void);
extern void sub_0801D60C(Pos *);
extern int spriteBeyondLimit(void);
extern void counterStart(int, int);
extern void objUpdateAll(void);
extern void objDestroyAll(void);
extern void sub_0801D044(Pos *);
extern void spriteTableRelease(Pos *);
extern void sub_080009B0(void);

extern u8 D_03003E80;
extern Pos D_03003E30;
extern Screen D_03004AE0;
extern u16 D_03004FD0;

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

int sub_0801A024(void)
{
    u8 saved;
    int running;

    saved = D_03003E80;
    D_03003E80 = 0xF;
    D_03003E30.x = 0;
    D_03003E30.y = 0;
    sub_0801CFE0(&D_03003E30, &D_03004AE0, 0x1B, 0xF);
    sceneSelectTable();
    objSpawnEntity(0x96);
    sub_0800099C();
    setCurrentEntryValue(sub_080009B0);
    spriteSelectSlot(0);
    restore(&D_03004AE0, 0x1F, D_03004AE0.m2C, D_03004AE0.m30);
    D_03004AE0.mode = 1;
    sub_0801CCD6(&D_03004AE0);
    running = -1;
    do {
            waitFrames(1);
        keyPollInput();
        if (D_03004FD0 & 0xC || D_03004FD0 & 1 || D_03004FD0 & 2)
            running = 0;
        objUpdateAll();
        sub_0801D60C(&D_03003E30);
        if (spriteBeyondLimit() != 0)
            running = 0;
    } while (running != 0);
    if (running)
        running = 0;
    counterStart(7, 0);
    fadeSet(&D_03004AE0, 0x1F, 0);
    D_03004AE0.mC |= 0xFFFF;
    D_03004AE0.mE |= 0xFFFF;
    D_03004AE0.mode = 9;
    sub_0801CCD6(&D_03004AE0);
    objDestroyAll();
    sub_0801D044(&D_03003E30);
    D_03003E80 = saved;
    return 1;
}
