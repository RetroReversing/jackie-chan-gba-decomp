typedef struct { u8 pad0[9]; u8 m9; u8 padA[4]; u16 mE; u8 pad10[2]; u16 m12; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
typedef struct {
    u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4];
    u16 mC; u16 mE; u16 m10; u8 pad12[2]; u32 m14; u32 m18; u8 pad1C[0x10]; u32 m2C; u32 m30;
} Screen;

void sub_08001088(s32, s32, s32, s32, s32, u32);
void sub_0801BBBA(void *);
void sub_0800E25C(u32, s32, s32);
u16 *objSpawnEntity(s32);
u8 tierForValue(u8, u32);
void sub_0801BE90(void *, s32);
void sub_0801CCBC(Screen *);
void sub_0801CCD6(Screen *);
void runChoicePrompt(void);
void objDestroyAll(void);

extern u8 D_03004B20;
extern Screen D_03004AE0;
extern u32 D_03003E14;
extern u8 D_03003E80;
extern u8 D_03003E10;
extern u32 gRelocBase;

static inline Obj *resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h)
        h = (u16 *)(*h + base);
    return (Obj *)h;
}

static inline void spawnTier(u32 score) {
    Obj *obj = resolve(objSpawnEntity(7));
    obj->m18->m9 = tierForValue(D_03003E80, score);
    obj->m18->mE = 0x90;
    obj->m18->m12 = 0x55;
}
void loadSequenceStage(void) {
    Screen *__base_D_03004AE0;
    u32 a, b;
    u8 pos;

    *(vu16 *)0x04000050 = 0;
    *(vu16 *)0x04000052 = 0;
    *(vu16 *)0x04000000 = 0x1340;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x0400000A = 0x1604;
    *(vu16 *)0x04000010 = 0;
    *(vu16 *)0x04000012 = 0;
    *(vu16 *)0x04000014 = 0;
    *(vu16 *)0x04000016 = 0;
    sub_08001088(0x17, 0, 1, 0, 0, (*(__base_D_03004AE0 = &D_03004AE0)).m2C);
    sub_08001088(0x19, 1, 7, 1, 0, (*__base_D_03004AE0).m2C);
    sub_0801BBBA(&D_03004B20);
do {
do {
do {
do {
do {
do {
    sub_0800E25C(D_03003E14, 0x98, 0x35);
} while (0);
} while (0);
} while (0);
} while (0);
} while (0);
} while (0);
    { u32 s;
do {
    s = D_03003E14;
} while (0);
    spawnTier(s); }
    if (tierForValue(D_03003E80, D_03003E14) == 4)
        D_03003E10++;
    sub_0801BE90(&D_03004B20, 0);
    sub_0801CCBC(__base_D_03004AE0);
    pos = 0x1F;
do {
    a = (*__base_D_03004AE0).m2C;
    b = (*__base_D_03004AE0).m30;
} while (0);
    if (a) {
        (*__base_D_03004AE0).m14 = a;
        (*__base_D_03004AE0).mC = 0xFFFF;
    }
    if (b) {
        (*__base_D_03004AE0).m18 = b;
        (*__base_D_03004AE0).mE = 0xFFFF;
    }
    (*__base_D_03004AE0).m2 = pos;
    (*__base_D_03004AE0).m3 = pos;
    (*__base_D_03004AE0).m6 = 1;
    sub_0801CCD6(__base_D_03004AE0);
    runChoicePrompt();
    (*__base_D_03004AE0).m10 = 0;
    (*__base_D_03004AE0).m2 = pos;
    (*__base_D_03004AE0).m3 = pos;
    (*__base_D_03004AE0).mC |= 0xFFFF;
    (*__base_D_03004AE0).mE |= 0xFFFF;
    (*__base_D_03004AE0).m6 = 9;
    sub_0801CCD6(__base_D_03004AE0);
    objDestroyAll();
    sub_0801BE90(&D_03004B20, 0);
}

