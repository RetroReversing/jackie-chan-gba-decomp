typedef struct {
    u16 map;
    u16 m2;
    u16 m4;
    u16 m6;
    u8 m8;
    s32 entity;
} StageDef;

void sceneSelectTable(void);
void objSpawnEntity(s32);
s32 sub_08009F78(u8, void *);
void sub_0800A1C8(s32, void *);
void forEachItemHandle(s32, void *);
void clearPendingNumber(void);
void seqStopIfActive(void);
void setSceneMode(s32);
u8 *romEntryLookup(u16);
void sub_0801CFE0(void *, void *, s32, u8);
void memCopy(void *, const void *, s32);

extern s32 gRelocBase;
extern u16 D_03003DEC;
extern u16 D_03003DF4;
extern s32 D_03003E08;
extern u16 D_03003E5C;
extern u16 D_03003E64;
extern s32 D_03003E84;
extern s32 gMotionLimit;
extern u8 D_03004BB8;
extern s32 D_03004FCC;

typedef struct { u8 pad[0xE4]; u16 mE4; } Obj;
extern u16 *curActorPtr;
void sub_08001A3C(u8 arg0) {
    StageDef stages[15];
    u8 m8;

    memCopy(stages, (void *)0x080220D4, 0xF0);
    D_03003E64 = stages[arg0].map;
    D_03003DF4 = stages[arg0].m2;
    D_03003E5C = stages[arg0].m4;
    D_03003DEC = stages[arg0].m6;
    m8 = stages[arg0].m8;
    {
        u8 *e = romEntryLookup(D_03003E64);
        gMotionLimit = (*e << 11) - 0x100;
    }
    D_03004BB8 = m8;
    D_03003E08 = sub_08009F78(arg0, (void *)0x03003E30);
    seqStopIfActive();
    sub_0801CFE0((void *)0x03003E30, (void *)0x03004AE0, 0x1B, arg0);
    if (D_03003E84 == 0) {
        objSpawnEntity(stages[arg0].entity);
    }
    forEachItemHandle(D_03003E08, (void *)0x03003E30);
    sub_0800A1C8(D_03003E08, (void *)0x03003E30);
    memCopy((void *)0x03004FE0, (void *)0x0802268C, 0x5C);
    setSceneMode(4);
    sceneSelectTable();
    clearPendingNumber();
    if (D_03004FCC != 0) {
        s32 *bp = &gRelocBase;
        u16 **pp = &curActorPtr;
        u16 *p = *pp;
        s32 base = *bp;

        if (p != NULL)
            p = (u16 *)(*p + base);
        ((Obj *)p)->mE4 = 0xFFFF;
    }
}
