#include "common.h"

extern u8 D_083C51FC[];
extern u8 D_083C520C[];
extern u8 D_083C521E[];
extern u8 D_083C522C[];
extern u8 D_083C5240[];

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

M2C_UNK loadRomEntryToBg(s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK startIntroIfPending();                             /* extern */
M2C_UNK waitFrames(s32);                          /* extern */
M2C_UNK keyPollInput();                             /* extern */
M2C_UNK resetComboArm();                             /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
s32 comboCheckInput(s32, u16, u16);                    /* extern */
s32 allocZeroedBlock108();                                 /* extern */
M2C_UNK releaseListNodeAlias2(s32);                          /* extern */
M2C_UNK listAppendSeq(s32, s32);                     /* extern */
M2C_UNK paletteFadeStart(M2C_UNK);                      /* extern */

struct FixedRec_03004AE0 { u8 m0; u8 pad1[0x1]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u16 m8; u8 padA[0x2]; u16 mC; s16 mE; s16 m10; u8 pad12[0x2]; s32 m14; u8 pad18[0x4]; s32 m1C; u8 pad20[0xC]; s32 m2C; };
extern s8 D_03003C84;
extern s8 D_03003DF8;
extern s32 gNewScore;
extern s32 D_03004FC0;
extern s32 D_03004FC4;
extern s32 gSndMuteFlag;
extern s32 D_03004FCC;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
typedef struct { u8 m0; u8 pad1; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u16 m8; u8 padA[2]; u16 mC; u16 mE; u16 m10; u8 pad12[2]; u32 m14; u8 pad18[4]; u32 m1C; u8 pad20[0xC]; u32 m2C; } Screen;
extern Screen gScreen;

static inline void setLevel(Screen *p, u8 level) {
    p->m10 = 0;
    p->m2 = level;
    p->m3 = level;
}
/**
 * Sets up the video registers and screen record, builds the five-entry menu list, and polls input
 * until a menu choice is made or the idle countdown (600 frames) expires. Returns the chosen code (4
 * or 5, or 9 on timeout) for the main loop.
 */
s32 titleMenuLoop(void) {
char *__repair_addr;

    s32 sp8;
    s32 temp_r0;
    s32 menuList;
    s32 choice;
    s32 result;
    s32 idleFrames;
    s32 temp;
    u16 temp2;
    u16 t8;

    result = 0;
    idleFrames = 0x258;
    resetComboArm();
    gNewScore = 0;
    D_03003DF8 = 0;
    *(s16 *)0x04000008 = 0x1D00;
    *(s16 *)0x04000000 = 0x100;
    M2C_FIELD((void *)0x04000010, s16 *, 0) = 0;
    M2C_FIELD((void *)0x04000010, s16 *, 2) = 0;
    D_03004FC0 = 0;
    gSndMuteFlag = 0;
    D_03004FCC = 0;
    D_03004FC4 = 0;
    D_03003C84 = 0x64;
    startIntroIfPending();
    loadRomEntryToBg(0xB, 0, 8, 0, 0, (gScreen.m2C));
    {
        s32 level = 0x1F;
        if ((gScreen.m2C) != 0) {
            (gScreen.m14) = (gScreen.m2C);
            (gScreen.mC) = 0xFFFF;
        }
        (gScreen.m2) = level;
        (gScreen.m3) = level;
        (gScreen.m6) = 1;
    }
    paletteFadeStart(&gScreen);
    menuList = allocZeroedBlock108();
    listAppendSeq(menuList, ((u32)D_083C51FC));
    listAppendSeq(menuList, ((u32)D_083C521E));
    listAppendSeq(menuList, ((u32)D_083C5240));
    listAppendSeq(menuList, ((u32)D_083C520C));
    listAppendSeq(menuList, ((u32)D_083C522C));
    for (;;) {
        waitFrames(1);
        keyPollInput();
        if (gKeysHeld != 0) {
            idleFrames = 0x258;
        }
        idleFrames -= 1;
        if (idleFrames == 0) {
            result = 9;
        }
        choice = comboCheckInput(menuList, gKeysPressed, gKeysHeld);
        if (choice == ((u32)D_083C51FC)) {
            objTryAllocSlot(0x36);
            result = 5;
        } else if (choice == ((u32)D_083C5240)) {
            objTryAllocSlot(0x30);
            result = 4;
        } else {
            if (choice == ((u32)D_083C520C)) {
                s32 *var_r0_a1;
                objTryAllocSlot(0x39);
                var_r0_a1 = (s32 *)0x03004FC8;
                *var_r0_a1 = -1; goto block_17;
            }
            if (choice == ((u32)D_083C521E)) {
                s32 *var_r0_a2;
                objTryAllocSlot(0x38);
                var_r0_a2 = (s32 *)0x03004FC0;
                *var_r0_a2 = -1; goto block_17;
            }
            if (choice == ((u32)D_083C522C)) {
                s32 *var_r0_a3;
                objTryAllocSlot(0x37);
                var_r0_a3 = (s32 *)0x03004FC4;
*var_r0_a3 = -1;
block_17: ;
            }
            if (result == 0) {
                continue;
            }
        }
        break;
    }
    releaseListNodeAlias2(menuList);
    setLevel(&gScreen, 0x1F);
    (gScreen.mC) |= 0xFFFF;
    (gScreen.mE) = 0;
    (gScreen.m6) = 9;
    paletteFadeStart(&gScreen);
    {
        vu32 tmp = 0;
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)&tmp;
        dma[1] = (gScreen.m1C);
        dma[2] = ((gScreen.m0) * 2) | 0x85000000;
        dma[2];
    }
    (gScreen.m8) |= 0xFFFF;
    return result;
}
