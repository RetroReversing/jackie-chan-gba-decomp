/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */
M2C_UNK objClearSubState(void *, u16 *);                        /* extern */
M2C_UNK sub_0800D504(void *, s32);                  /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK scriptCursorResetAlt;
extern M2C_UNK sub_0800C820;
extern M2C_UNK actorRunScriptStep;
extern M2C_UNK actorTickScriptCounter;
extern M2C_UNK actorStartScriptB;
extern M2C_UNK actorInitScriptCursor;
extern M2C_UNK actorInitScriptCursorB;
extern M2C_UNK objEnterTimedState;
extern M2C_UNK actorInitIdleState;

extern s32 gRelocBase;
extern u8 D_03000C24;
extern s32 scriptCountEnabled;
extern u16 gKeysPressed;
extern u16 gKeysHeld;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x2F];
    s32 m58;
    char pad5C[0x28];
    void *m84;
    char pad88[0x5C];
    u16 mE4;
} Rec_sub_0800CA7C_arg0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
    char pad3[0x9];
    s32 mC;
    s32 m10;
    char pad14[0xC];
    u8 m20;
    char pad21[0x7];
    void *m28;
} Rec_sub_0800CA7C_temp_r2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 mC;
} Rec_sub_0800CA7C_temp_r1;
typedef struct {
    char pad0[0x2A];
    u8 m2A;
} Rec_sub_0800CA7C_var_r0;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
} Rec_sub_0800CA7C_var_r2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800CA7C_temp_r0_2;

void sub_0800CA7C(void *arg0) {
    s32 opk1_;
    s32 opk0_;
    M2C_UNK *var_r5;
    s32 var_r0_3;
    u16 *temp_r1_3;
    u16 *temp_r1_4;
    u16 *temp_r1_5;
    u16 *var_r0;
    u16 *var_r0_2;
    u16 *var_r1;
    u16 *var_r1_2;
    
    u8 temp_r0;
    s32 temp_r3 ;
    u8 temp_r5;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r2;

    if ((s32) ((((Rec_sub_0800CA7C_arg0 *) arg0)->m28) << 0x1D) < 0) {
        D_03000C24 = M2C_FIELD((((Rec_sub_0800CA7C_arg0 *) arg0)->m18), u8 *, 9);
        (((Rec_sub_0800CA7C_arg0 *) arg0)->m20) = &sub_0800C820;
        return;
    }
    do { do { temp_r3 = gKeysPressed & (((Rec_sub_0800CA7C_temp_r2 *) (temp_r2 = *(void **)0x0300531C))->m2); } while (0); } while (0);
    if (temp_r3 != 0) {
        (((Rec_sub_0800CA7C_arg0 *) arg0)->m20) = &actorRunScriptStep;
        return;
    }
    temp_r1 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m18);
    temp_r5 = (((Rec_sub_0800CA7C_temp_r1 *) temp_r1)->mC);
    if (opk1_ = 8, opk1_ &= temp_r5) {
        (void)&temp_r0;
        temp_r0 = (((Rec_sub_0800CA7C_temp_r2 *) temp_r2)->m1);
        if (temp_r0 != 0) {
            (((Rec_sub_0800CA7C_temp_r1 *) temp_r1)->m9) = temp_r3;
            (((Rec_sub_0800CA7C_temp_r1 *) temp_r1)->m8) = temp_r0;
            (((Rec_sub_0800CA7C_temp_r1 *) temp_r1)->mB) = temp_r3;
            (((Rec_sub_0800CA7C_temp_r1 *) temp_r1)->mC) = (u8) (opk0_ = 0xF7, opk0_ &= temp_r5);
            (((Rec_sub_0800CA7C_arg0 *) arg0)->m24) = &actorTickScriptCounter;
            (((Rec_sub_0800CA7C_arg0 *) arg0)->m20) = &objRunAltCallback;
            ((void (*)()) ((((Rec_sub_0800CA7C_arg0 *) arg0)->m20)))(arg0);
            return;
        }
        (((Rec_sub_0800CA7C_arg0 *) arg0)->m20) = (M2C_UNK *) (((Rec_sub_0800CA7C_temp_r2 *) temp_r2)->m28);
        if (scriptCountEnabled == 0) {
            return;
        }
        if ((((Rec_sub_0800CA7C_temp_r2 *) temp_r2)->m20) == 0) {
            return;
        }
        var_r1 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
        if (var_r1 != NULL) {
            temp_r1_3 = var_r1;
            if (var_r1 != NULL) {
                var_r1 = *var_r1 + gRelocBase;
            }
            var_r0 = temp_r1_3;
            (((Rec_sub_0800CA7C_var_r0 *) var_r0)->m2A) = (u8) ((((Rec_sub_0800CA7C_var_r0 *) var_r0)->m2A) + 1);
        } else {
            var_r0 = NULL;
            (((Rec_sub_0800CA7C_var_r0 *) var_r0)->m2A) = (u8) ((((Rec_sub_0800CA7C_var_r0 *) var_r0)->m2A) + 1);
        }
        if ((u32) *(u16 *)0x08022686 > (u32) (((Rec_sub_0800CA7C_var_r0 *) var_r0)->m2A)) {
            return;
        }
        sub_0800522C(arg0, 0, 0);
        return;
    }
    if ((((Rec_sub_0800CA7C_temp_r2 *) temp_r2)->mC) != 0) {
        if (1 & (gKeysHeld)) {
            if (2 & (gKeysHeld)) {
                if (0x20 & (((Rec_sub_0800CA7C_arg0 *) arg0)->mE4)) {
                    var_r5 = &actorInitScriptCursorB;
                    temp_r1_3 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
                    if (temp_r1_3 != NULL) {
                        var_r0 = temp_r1_3;
                        if (var_r0 != NULL) {
                            var_r0 = gRelocBase + *(s8 *)var_r0;
                        }
                    } else {
                        var_r0 = NULL;
                    }
                    if (var_r0 == NULL) {

                    } else if ((((Rec_sub_0800CA7C_var_r2 *) var_r0)->m1) != 4) {

                    } else {
                        goto block_100;
                    }
                    goto block_101;
                }
                goto block_34;
            }
            goto block_53;
        }
block_34:
        if (2 & gKeysHeld) {
            if ((0x40 & gKeysPressed) && (2 & (((Rec_sub_0800CA7C_arg0 *) arg0)->mE4))) {
                var_r5 = &actorInitScriptCursor;
                temp_r1_4 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
                if (temp_r1_4 != NULL) {
                    var_r0 = temp_r1_4;
                    if (var_r0 != NULL) {
                        var_r0 = *var_r0 + gRelocBase;
                    }
                } else {
                    var_r0 = NULL;
                }
                if (var_r0 == NULL) {

                } else if ((((Rec_sub_0800CA7C_var_r2 *) var_r0)->m1) != 4) {

                } else {
                    goto block_100;
                }
                goto block_101;
            }
            if ((2 & gKeysHeld) && ((0x140 & gKeysPressed) == 0x140)) {
                var_r5 = &actorStartScriptB;
                temp_r1_4 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
block_50:
                if (temp_r1_4 != NULL) {
var_r0 = temp_r1_4;
block_94:
                    if (var_r0 != NULL) {
                        var_r0 = *var_r0 + gRelocBase;
                    }
                } else {
block_97:
                    var_r0 = NULL;
                }
block_98:
                if ((var_r0 != NULL) && ((((Rec_sub_0800CA7C_var_r2 *) var_r0)->m1) == 4)) {
                    goto block_100;
                }
                goto block_101;
            }
            goto block_53;
        }
block_53:
        if ((0x142 & gKeysHeld) != 0x142) {
            return;
        }
        if (1 & (((Rec_sub_0800CA7C_temp_r1 *) temp_r1)->mC)) {
            var_r0_3 = 4;
        } else {
            var_r0_3 = 2;
        }
        if (!((((Rec_sub_0800CA7C_arg0 *) arg0)->m58) & var_r0_3)) {
            return;
        }
        if (!(0x40 & (((Rec_sub_0800CA7C_arg0 *) arg0)->mE4))) {
            return;
        }
        var_r5 = &objEnterTimedState;
        temp_r1_5 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
        if (temp_r1_5 != NULL) {
            var_r0 = temp_r1_5;
            if (var_r0 != NULL) {
                var_r0 = *var_r0 + gRelocBase;
            }
        } else {
            var_r0 = NULL;
        }
        if (var_r0 == NULL) {

        } else if ((((Rec_sub_0800CA7C_var_r2 *) var_r0)->m1) != 4) {

        } else {
block_100:
            temp_r0_2 = (((Rec_sub_0800CA7C_var_r2 *) var_r0)->m18);
            (((Rec_sub_0800CA7C_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0x10 | (((Rec_sub_0800CA7C_temp_r0_2 *) temp_r0_2)->mC));
            objClearSubState(arg0, var_r0);
        }
block_101:
        (((Rec_sub_0800CA7C_arg0 *) arg0)->m20) = var_r5;
    } else {
        if ((((Rec_sub_0800CA7C_temp_r2 *) temp_r2)->m10) == 0) {
            return;
        }
        var_r1_2 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
        if (var_r1_2 != NULL) {
            temp_r1_3 = var_r1_2;
            if (var_r1_2 != NULL) {
                var_r1_2 = *var_r1_2 + gRelocBase;
            }
            var_r0_2 = temp_r1_3;
        } else {
            var_r0_2 = NULL;
        }
        if (var_r0_2 != NULL) {
            if (2 & gKeysPressed) {
                sub_0800D504(arg0, 0);
            }
        } else if (1 & gKeysHeld) {
            if ((0x40 & gKeysPressed) && (4 & (((Rec_sub_0800CA7C_arg0 *) arg0)->mE4))) {
                var_r5 = &scriptCursorResetAlt;
                temp_r1_4 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
                goto block_50;
            }
            if (1 & gKeysHeld) {
                if ((0x100 & gKeysPressed) && (0x100 & (((Rec_sub_0800CA7C_arg0 *) arg0)->mE4))) {
                    (((Rec_sub_0800CA7C_arg0 *) arg0)->m20) = &actorInitIdleState;
                    return;
                }
                if ((1 & (gKeysHeld)) && (2 & (gKeysHeld))) {
                    if ((0x20 & (((Rec_sub_0800CA7C_arg0 *) arg0)->mE4))) {
                        var_r5 = &actorInitScriptCursorB;
                        temp_r1_4 = (((Rec_sub_0800CA7C_arg0 *) arg0)->m84);
                        var_r0 = temp_r1_4; if (temp_r1_4 != NULL) {
                            goto block_94;
                        }
                        goto block_97;
                        goto block_98;
                    }
                }
            }
        }
    }
}
