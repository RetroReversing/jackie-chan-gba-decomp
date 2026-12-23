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

M2C_UNK sub_08001088(s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK sub_08002004();                             /* extern */
M2C_UNK waitFrames(s32);                          /* extern */
M2C_UNK keyPollInput();                             /* extern */
M2C_UNK resetComboArm();                             /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
s32 sub_08019090(s32, u16, u16);                    /* extern */
s32 allocZeroedBlock108();                                 /* extern */
M2C_UNK releaseListNodeAlias2(void);                          /* extern */
M2C_UNK listAppendSeq(s32, s32);                     /* extern */
M2C_UNK sub_0801CCD6(M2C_UNK);                      /* extern */

struct FixedRec_03004AE0 { u8 m0; u8 pad1[0x1]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u16 m8; u8 padA[0x2]; u16 mC; s16 mE; s16 m10; u8 pad12[0x2]; s32 m14; u8 pad18[0x4]; s32 m1C; u8 pad20[0xC]; s32 m2C; };
extern s8 D_03003C84;
extern s8 D_03003DF8;
extern s32 D_03003E14;
extern s32 D_03004FC0;
extern s32 D_03004FC4;
extern s32 D_03004FC8;
extern s32 D_03004FCC;
extern u16 gKeysPressed;
extern u16 gKeysHeld;

s32 sub_080045F8(void) {
char *__repair_addr;

    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r7;
    s32 var_r8;
    s32 temp;
    u16 temp2;

    var_r7 = 0;
    var_r8 = 0x258;
    resetComboArm();
    D_03003E14 = 0;
    D_03003DF8 = 0;
    *(s16 *)0x04000008 = 0x1D00;
    *(s16 *)0x04000000 = 0x100;
    M2C_FIELD((void *)0x04000010, s16 *, 0) = 0;
    M2C_FIELD((void *)0x04000010, s16 *, 2) = 0;
    D_03004FC4 = 0;
    D_03004FCC = 0;
    D_03004FC8 = 0;
    D_03004FC0 = 0;
    D_03003C84 = 0x64;
    sub_08002004();
    sub_08001088(0xB, 0, 8, 0, 0, (((struct FixedRec_03004AE0 *)0x03004AE0)->m2C));
    temp = (((struct FixedRec_03004AE0 *)0x03004AE0)->m2C);
    temp_r0 = temp;
    if (temp_r0 != 0) {
        (((struct FixedRec_03004AE0 *)0x03004AE0)->m14) = temp_r0;
        (((struct FixedRec_03004AE0 *)0x03004AE0)->mC) = 0xFFFFU;
    }
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m3) = 0x1F;
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m6) = 1;
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m2) = 0x1F;
    sub_0801CCD6(0x03004AE0);
    temp_r0_2 = allocZeroedBlock108();
    listAppendSeq(temp_r0_2, 0x083C51FC);
    listAppendSeq(temp_r0_2, 0x083C521E);
    listAppendSeq(temp_r0_2, 0x083C5240);
    listAppendSeq(temp_r0_2, 0x083C520C);
    listAppendSeq(temp_r0_2, 0x083C522C);
    for (;;) {
        waitFrames(1);
        keyPollInput();
        if (gKeysHeld != 0) {
            var_r8 = 0x258;
        }
        var_r8 -= 1;
        if (var_r8 == 0) {
            var_r7 = 9;
        }
        temp_r0_3 = sub_08019090(temp_r0_2, gKeysPressed, gKeysHeld);
        if (temp_r0_3 == 0x083C51FC) {
            var_r7 = 5;
            objTryAllocSlot(0x36);
        } else if (temp_r0_3 == 0x083C5240) {
            objTryAllocSlot(0x30);
            var_r7 = 4;
        } else {
            if (temp_r0_3 == 0x083C520C) {
                s32 *var_r0_a1;
                objTryAllocSlot(0x39);
                var_r0_a1 = (s32 *)0x03004FC8;
                *var_r0_a1 = -1; goto block_17;
            }
            if (temp_r0_3 == 0x083C521E) {
                s32 *var_r0_a2;
                objTryAllocSlot(0x38);
                var_r0_a2 = (s32 *)0x03004FC0;
                *var_r0_a2 = -1; goto block_17;
            }
            if (temp_r0_3 == 0x083C522C) {
                s32 *var_r0_a3;
                objTryAllocSlot(0x37);
                var_r0_a3 = (s32 *)0x03004FC4;
*var_r0_a3 = -1;
block_17: ;
            }
            if (var_r7 == 0) {
                continue;
            }
        }
        break;
    }
    releaseListNodeAlias2();
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m2) = 0x1F;
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m3) = 0x1F;
    temp2 = (u16) ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC) | 0xFFFF);
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m10) = 0;
    (((struct FixedRec_03004AE0 *)0x03004AE0)->mC) = temp2;
    (((struct FixedRec_03004AE0 *)0x03004AE0)->mE) = 0;
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m6) = 9;
    sub_0801CCD6(0x03004AE0);
    sp8 = 0;
    M2C_FIELD((void *)0x040000D4, s32 **, 0) = &sp8;
__repair_addr = (char *)((void *)0x040000D4);

    M2C_FIELD(__repair_addr, s32 *, 4) = (s32) (((struct FixedRec_03004AE0 *)0x03004AE0)->m1C);
    M2C_FIELD((void *)0x040000D4, s32 *, 8) = (s32) (((((struct FixedRec_03004AE0 *)0x03004AE0)->m0) * 2) | 0x85000000);
    (((struct FixedRec_03004AE0 *)0x03004AE0)->m8) = (u16) (0xFFFF | (((struct FixedRec_03004AE0 *)0x03004AE0)->m8));
    return var_r7;
}
