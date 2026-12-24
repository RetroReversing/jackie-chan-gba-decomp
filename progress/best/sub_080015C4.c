/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_08001B50(s32);                          /* extern */
M2C_UNK stageTeardown();                             /* extern */
M2C_UNK blendQueueUpdate();                             /* extern */
s32 sub_08003E1C();                                 /* extern */
M2C_UNK objSpawnEntity(s32);                          /* extern */
M2C_UNK objUpdateAll();                             /* extern */
M2C_UNK waitFrames(u8);                           /* extern */
M2C_UNK keyPollInput();                             /* extern */
s32 objGetFlag43C(u16 *);                            /* extern */
M2C_UNK objAssignSpritePriorities();                             /* extern */
M2C_UNK sub_0800A098(s32, s32);                     /* extern */
s32 recordInputFrame(s32);                              /* extern */
s32 allocZeroedBlock16();                                 /* extern */
M2C_UNK demoPlaybackInit(s32, s32);                     /* extern */
s32 demoPlaybackStep(s32);                              /* extern */
void releaseListNodeAlt(s32);
M2C_UNK objInitWorkBuffer();                             /* extern */
s32 recordAppendEntry(s32);                              /* extern */
M2C_UNK flushPendingNumber();                             /* extern */
M2C_UNK counterStart();               /* extern */
M2C_UNK sub_0801A124();                             /* extern */
M2C_UNK screenRunMenu();                             /* extern */
M2C_UNK sub_0801B8B4(u16);                          /* extern */
M2C_UNK resetSceneState();                             /* extern */
M2C_UNK sceneSetStatus2();                             /* extern */
M2C_UNK sub_0801BE90(M2C_UNK, M2C_UNK);             /* extern */
M2C_UNK sub_0801CCD6();                             /* extern */
M2C_UNK sub_0801D60C(s32);                          /* extern */
M2C_UNK sub_0801DDC0(s32);                          /* extern */
extern M2C_UNK sceneRestartCurrent;

struct FixedRec_03004AE0 { u8 pad0[0x2]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u8 pad8[0x4]; u16 mC; u16 mE; s16 m10; };
struct FixedRec_03004B20 { s8 m0; u8 m1; };
extern u8 gRelocBase;
extern u16 D_03000A40;
extern u8 gPhaseStarted;
extern u8 D_03003C84;
extern s8 D_03003DF8;
extern s32 gSequenceEnabled;
extern s32 D_03003E08;
extern s32 D_03003E0C;
extern u8 D_03003E10;
extern s32 D_03003E14;
extern s32 D_03003E6C;
extern s32 D_03003E78;
extern u8 gSequenceStage;
extern u16 D_03003E88;
extern s32 D_03003E8C;
extern s32 gSequenceJumpPending;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern u16 *D_03005040;
extern u16 *curActorPtr;
struct R4AE0 { u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4]; u16 mC; u16 mE; u16 m10; };
extern struct R4AE0 D_03004AE0;

static inline u16 *res0(u16 **slot, u32 *anchor) {
    u16 *entry; u32 base;
    entry = *slot; do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline u16 *res1(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline u16 *res2(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

s32 sub_080015C4(s32 arg0, s32 arg1) {
    s32 held1_ = 0;
    u16 __repair_narrow_0;
    s32 held0_ = 0x1F;
    s32 lit0_;
char *__repair_addr;

    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 var_r10;
    s32 var_r5;
    s32 var_r7;
    s32 var_r9;
    u16 *var_r0;
    u16 *var_r0_2;
    u16 *var_r2;
    
    u16 temp_r1_2;
    int temp;
    u32 *bank;

    var_r7 = 0;
    if (arg0 != 0) {
        var_r7 = -1;
    }
    var_r10 = 0;
    sp0 = 0;
    D_03003E8C = var_r7;
    D_03003E78 = arg1;
    counterStart(7);
    if ((var_r7 == 0) && (gSequenceStage == 0) && (gSequenceJumpPending == 0)) {
        sub_0801A124();
    }
    D_03003E0C = 0;
    var_r9 = 6;
    D_03003E88 = 0;
    gPhaseStarted = 1;
    sub_08001B50(0);
    do { resetSceneState(); } while (0);
    if (var_r7 != 0) {
        temp_r0 = allocZeroedBlock16();
        var_r10 = temp_r0;
        demoPlaybackInit(temp_r0, arg0);
        objSpawnEntity(0x99);
    }
    if (arg1 != 0) {
        sp0 = allocZeroedBlock16();
        objInitWorkBuffer();
    }
    var_r5 = -1;
    D_03003E6C = 0;
    for (;;) {
        waitFrames(gPhaseStarted);
        if (var_r7 != 0) {
            temp = (*(volatile u16 *)0x04000130 ^ 0x3FF) & 0x3FF;
            if (temp) {
                var_r5 = 0;
            }
            if (var_r5 != 0) {
                
                if (demoPlaybackStep(var_r10) == 0) {
                    var_r5 = 1;
                } else { var_r5=0; }
            }
        } else {
            keyPollInput();
        }
        if ((arg1 != 0) && (var_r5 != 0)) {
            
            if (recordInputFrame(sp0) == 0) {
                var_r5 = 1;
            } else { var_r5=0; }
        }
        D_03003E88 = (u16) (D_03003E88 + 1);
        if (0xC & (gKeysPressed)) {
            if (sub_08003E1C() == 0) {
                counterStart(7, NULL);
                var_r5 = 0;
                do { var_r9 = 1; } while (0);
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
        sub_0800A098(D_03003E08, 0x03003E30);
        objUpdateAll();
        objAssignSpritePriorities();
        flushPendingNumber();
        sub_0801D60C(0x03003E30);
        sub_0801B8B4(D_03003E88);
        blendQueueUpdate();
__repair_addr = (char *)((void *)0x03003E30);

        sub_0801DDC0(M2C_FIELD(__repair_addr, s32 *, 0x20));
        (((struct FixedRec_03004B20 *)0x03004B20)->m0) = (s8) ((((struct FixedRec_03004B20 *)0x03004B20)->m1) + 1);
        sub_0801BE90(0x03004B20, 0x03003E30);
        { u16 *e; u32 base; u16 **anchor = (u16 **)&D_03005040; bank = (u32 *)&gRelocBase; e = *anchor; do { base = *bank; } while (0); if (e) { e = (u16 *)((u32)*e + base); } temp_r0_4 = objGetFlag43C(e); }
        if (temp_r0_4 != 0) {
            gSequenceEnabled = -1;
        } else {
            { u16 *e; e = curActorPtr; bank = (u32 *)*bank; if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) e = 0; e = (u16 *)((u32)bank + (u32)e); } var_r0_2 = e; }
            if ((s32) (*(u8 *)var_r0_2 << 0x1C) < 0) {
                do { do { gSequenceEnabled = temp_r0_4; } while (0); } while (0);
                var_r5 = 0;
                var_r9 = 0xA;
            }
            if ((var_r5 != 0) && (D_03003E6C == 0)) {
                continue;
            }
        }
        break;
    }
    if (var_r7 != 0) {
        releaseListNodeAlt(var_r10);
    }
    if (arg1 != 0) {
        D_03003E0C = recordAppendEntry(sp0);
    }
    {
    s32 *flagp = &D_03003E6C;
    if (*flagp == 0) {
        var_r2 = res2(&curActorPtr, (u32 *)&gRelocBase);
        D_03003E14 = M2C_FIELD(var_r2, s32 *, 0xE8);
        D_03003E10 = M2C_FIELD(var_r2, u8 *, 0xD9);
        D_03003C84 = M2C_FIELD(var_r2, u8 *, 0x2C);
        D_03003DF8 = (s8) M2C_FIELD(var_r2, s32 *, 0xFC);
    }
    counterStart(7, NULL);
    sceneSetStatus2();
    { struct R4AE0 *f = &D_03004AE0; u8 lv = 0x1F; u16 z = 0;
    do { f->m10 = z;
    f->m2 = lv;
    f->m3 = lv; } while (0);
    f->mC |= 0xFFFF;
    f->mE |= 0xFFFF;
    f->m6 = 9; }
    sub_0801CCD6();
    stageTeardown();
    if (*flagp != 0) {
        var_r9 = 2;
        D_03003E10 = 3U;
        D_03003C84 = 0x64U;
    }
    }
    return var_r9;
}


