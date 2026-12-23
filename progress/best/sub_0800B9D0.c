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

M2C_UNK actorHandOffPair(void *);                       /* extern */
M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */
M2C_UNK objClearSubState(u16 *);                        /* extern */
s32 anyMaskedSlotFlagged(void *, s32);                      /* extern */
s32 sub_0800B370(void *, s32, s32);                 /* extern */
M2C_UNK objInitCallbackState(void *);                       /* extern */
extern M2C_UNK sub_0800AB5C;
extern M2C_UNK sub_0800AE90;
extern M2C_UNK actorBeginTurn;
extern M2C_UNK sub_0800B96C;
extern M2C_UNK actorInitAnim;
extern M2C_UNK actorEnterHoldState;
extern M2C_UNK actorStartRandomWait;

void sub_0800B9D0(void *arg0) {
    s32 opk2_;
    s32 opk1_;
    s32 opk0_;
    u8 __repair_narrow_0;
    void *__repair_hdr_arg0 = arg0;
    M2C_UNK *var_r5_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r8;
    u16 *temp_r1;
    u16 *temp_r1_4;
    u16 *temp_r1_5;
    u16 *temp_r1_6;
    u16 *temp_r1_8;
    u16 *var_r2;
    u16 *var_r5;
    s32 temp_r0_2;
    u16 var_r0_4;
    u8 temp_r0;
    void *temp_r0_3;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_7;
    void *temp_r1_9;

    temp_r1 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
    if (temp_r1 != NULL) {
        var_r5 = temp_r1;
        if (var_r5 != NULL) {
            var_r5 = (*(s32 *)0x03000000) + (*var_r5);
        }
    } else {
        var_r5 = NULL;
    }
    if (var_r5 == NULL) {
        temp_r0 = M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18), u8 *, 8);
        if (temp_r0 == 0) {
            objInitCallbackState(arg0);
        } else if (temp_r0 == 0x43) {
            objInitCallbackState(arg0);
        }
    }
    temp_r1_2 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
    if ((8 & M2C_FIELD(temp_r1_2, u8 *, 0xC)) && (M2C_FIELD(temp_r1_2, u8 *, 8) == 0x4B)) {
        objInitCallbackState(arg0);
    }
    var_r8 = 0;
    if ((var_r5 != NULL) && (M2C_FIELD(var_r5, u8 *, 1) != 4)) {
        var_r8 = -1;
    }
    if ((var_r8 != 0) && (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 0x4000)) {
        sub_0800522C(arg0, 0, 0);
    }
    if (!(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 1)) {
        temp_r0_2 = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x30) + 1;
        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x30) = temp_r0_2;
        if ((u32) temp_r0_2 <= 0xAU) {

        } else {
            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &sub_0800AB5C;
        }
    } else if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x30) != 0) {
        M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28) = (u8) (-2 & M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28));
        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x30) = 0U;
        objInitCallbackState(arg0);
    } else if (sub_0800B370(arg0, -1, 0) != 0) {

    } else {
        temp_r1_2 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
        if (1 & M2C_FIELD(temp_r1_2, u8 *, 0xC)) {
            var_r0 = 0x20;
        } else {
            var_r0 = 0x10;
        }
        if ((u16) (var_r0 & *(u16 *)0x03004FD0) != 0) {
            var_r1 = 0x10;
            if (1 & M2C_FIELD(temp_r1_2, u8 *, 0xC)) {
                var_r1 = 0x20;
            }
            if ((anyMaskedSlotFlagged(arg0, var_r1) != 0) && (var_r5 == NULL)) {
                temp_r1_4 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
                var_r5_2 = (M2C_UNK *)0x0800AF15;
                if (temp_r1_4 != NULL) {
                    var_r2 = temp_r1_4;
                    if (var_r2 != NULL) {
                        var_r2 = *var_r2 + *(s32 *)0x03000000;
                    }
                } else {
                    var_r2 = NULL;
                }
                if (var_r2 == NULL) {

                } else if (M2C_FIELD(var_r2, u8 *, 1) != 4) {

                } else {
                    goto block_107;
                }
                goto block_108;
            }
            goto block_45;
        }
block_45:
        if ((0x40 & *(u16 *)0x03004FD4) && (anyMaskedSlotFlagged(arg0, 0x40) != 0) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 8) && (var_r5 == NULL)) {
            var_r5_2 = &actorInitAnim;
            temp_r1_5 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
            if (temp_r1_5 != NULL) {
                var_r2 = temp_r1_5;
                if (var_r2 != NULL) {
                    var_r2 = *var_r2 + *(s32 *)0x03000000;
                }
            } else {
                var_r2 = NULL;
            }
            if (var_r2 == NULL) {

            } else if (M2C_FIELD(var_r2, u8 *, 1) != 4) {

            } else {
                goto block_107;
            }
            goto block_108;
        }
        if ((0x80 & *(u16 *)0x03004FD4) && (anyMaskedSlotFlagged(arg0, 0x80) != 0) && !(opk0_ = 0x10, opk0_ &= M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58)) && (var_r5 == NULL)) {
            temp_r1_6 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
            var_r5_2 = &actorEnterHoldState;
            if (temp_r1_6 != NULL) {
                var_r2 = temp_r1_6;
                if (var_r2 != NULL) {
                    var_r2 = *var_r2 + *(s32 *)0x03000000;
                }
            } else {
                var_r2 = NULL;
            }
            if (var_r2 == NULL) {

            } else if (M2C_FIELD(var_r2, u8 *, 1) != 4) {

            } else {
                goto block_107;
            }
            goto block_108;
        }
        temp_r1_7 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
        if (1 & M2C_FIELD(temp_r1_7, u8 *, 0xC)) {
            var_r0_2 = 0x20;
        } else {
            var_r0_2 = 0x10;
        }
        if ((u16) (var_r0_2 & *(u16 *)0x03004FD4) != 0) {
            if (1 & M2C_FIELD(temp_r1_7, u8 *, 0xC)) {
                var_r0_3 = 4;
            } else {
                var_r0_3 = 2;
            }
            if (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & var_r0_3) {
                goto block_81;
            }
            goto block_90;
        }
block_81:
        if (1 & M2C_FIELD(temp_r1_7, u8 *, 0xC)) {
            var_r0_4 = 0x10 & *(u16 *)0x03004FD4;
        } else {
            var_r0_4 = 0x20 & *(u16 *)0x03004FD4;
        }
        if (var_r0_4 != 0) {
            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &actorBeginTurn;
        } else if (((opk1_ = 0x40, opk1_ &= *(u16 *)0x03004FD4) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 8)) || ((opk2_ = 0x80, opk2_ &= *(u16 *)0x03004FD4) && !(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & 0x10))) {
block_90:
            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &sub_0800B96C;
        } else if (((0x300 & *(u16 *)0x03004FD0) == 0x300) && (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x7C) != 0) && (var_r5 == NULL)) {
            actorHandOffPair(arg0);
        } else if ((0x100 & *(u16 *)0x03004FD0) && (var_r8 == 0)) {
            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &sub_0800AE90;
        } else if (((0x300 & *(u16 *)0x03004FD4) == 0x200) && (var_r5 == NULL)) {
            var_r5_2 = &actorStartRandomWait;
            temp_r1_8 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
            if (temp_r1_8 != NULL) {
                var_r2 = temp_r1_8;
                if (var_r2 != NULL) {
                    var_r2 = *var_r2 + *(s32 *)0x03000000;
                }
            } else {
                var_r2 = NULL;
            }
            if ((var_r2 != NULL) && (M2C_FIELD(var_r2, u8 *, 1) == 4)) {
block_107:
                temp_r0_3 = M2C_FIELD(var_r2, M2C_UNK **, 0x18);
                __repair_narrow_0 = (u8) (0x10 | M2C_FIELD(temp_r0_3, u8 *, 0xC));
                M2C_FIELD(temp_r0_3, u8 *, 0xC) = __repair_narrow_0;
                objClearSubState(var_r2);
            }
block_108:
            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = var_r5_2;
        } else if (((*(s32 *)0x03000C14 & 0x7FF) == 0x400) && (var_r5 == NULL)) {
            temp_r1_9 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1_9, u8 *, 8) = 0x4BU;
            M2C_FIELD(temp_r1_9, s8 *, 9) = (s8) var_r5;
            M2C_FIELD(temp_r1_9, s8 *, 0xB) = (s8) var_r5;
            M2C_FIELD(temp_r1_9, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_9, u8 *, 0xC));
        }
    }
    *(s32 *)0x03000C14 = (s32) (*(s32 *)0x03000C14 + 1);
}
