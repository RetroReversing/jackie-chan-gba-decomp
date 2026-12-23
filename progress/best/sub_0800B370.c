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

M2C_UNK objClearSubState(u16 *);                        /* extern */
M2C_UNK sub_0800D504(void *, s32);                  /* extern */
extern M2C_UNK initTaskChain;
extern M2C_UNK scriptCursorReset;
extern M2C_UNK actorInitScriptCursorAlt;
extern M2C_UNK scriptCursorResetAlt;
extern M2C_UNK initTaskChainAlt;
extern M2C_UNK actorStartScript;
extern M2C_UNK actorStartScriptAlt;
extern M2C_UNK actorStartScriptB;
extern M2C_UNK actorInitScriptCursor;
extern M2C_UNK actorInitScriptCursorB;
extern M2C_UNK scriptCursorInit;
extern M2C_UNK objEnterTimedState;

extern s32 gRelocBase;
extern u16 gKeysPressed;
extern u16 gKeysHeld;

s32 sub_0800B370(void *arg0, s32 arg2) {
    void *__repair_hdr_arg0 = arg0;
    s32 opk0_;
    s32 held0_ = 0;
    M2C_UNK *var_r5;
    s32 var_r0;
    
    s32 var_r7;
    u16 *shared_result;
    
    u16 *var_r2;
    s32 temp_r1_5;
    u16 temp_r3_2;
    u16 var_r0_2;
    u16 var_r0_4;
    u16 var_r0_5;
    void *temp_r0;
    void *temp_r1_3;

    var_r7 = 0;
    shared_result = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
    if (shared_result != NULL) {
        if (shared_result != NULL) {
            shared_result = *shared_result + gRelocBase;
        }
    } else {
        shared_result = NULL;
    }
    if (shared_result == NULL) {
        u16 temp_r3_2_arm;
        if ((1 & (gKeysPressed)) && (2 & (gKeysPressed)) && (0x20 & M2C_FIELD(__repair_hdr_arg0, u16 *, 0xE4))) {
            var_r7 = -1;
            var_r5 = &actorInitScriptCursorB;
            goto block_11;
        }
        if (arg2 != 0) {
            goto block_58;
        }
        if (((0x42 & gKeysHeld) == 0x42) && (2 & M2C_FIELD(__repair_hdr_arg0, u16 *, 0xE4))) {
            var_r7 = -1;
            var_r5 = &actorInitScriptCursor;
            shared_result = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
            if (shared_result != NULL) {
                
                if ((shared_result) != NULL) {
                    var_r2 = *var_r2 + gRelocBase;
                }
            } else {
                var_r2 = NULL;
            }
            if (var_r2 == NULL) {

            } else if (M2C_FIELD(var_r2, u8 *, 1) != 4) {

            } else {
                { long long phantom_wide = arg2; }
                goto block_80;
            }
            goto block_81;
        }
        if (arg2 != 0) {
            goto block_58;
        }
        if ((0x40 & (gKeysHeld)) && (1 & (gKeysHeld)) && (4 & M2C_FIELD(__repair_hdr_arg0, u16 *, 0xE4))) {
            var_r7 = -1;
            var_r5 = &scriptCursorResetAlt;
            goto block_11;
        }
        if (arg2 == 0) {
            temp_r3_2_arm = gKeysHeld;
            if ((opk0_ = 0x182, opk0_ &= temp_r3_2_arm) == 0x182) {
                var_r7 = -1;
                var_r5 = &actorStartScriptB;
                goto block_11;
            }
            temp_r1_3 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
            if (1 & M2C_FIELD(temp_r1_3, u8 *, 0xC)) {
                var_r0 = 0x20;
            } else {
                var_r0 = 0x10;
            }
            if (((u16) (var_r0 & temp_r3_2_arm) != 0) && (1 & gKeysPressed)) {
                var_r7 = -1;
                M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &actorInitScriptCursorAlt;
            } else if (arg2 == 0) {
                if (1 & M2C_FIELD(temp_r1_3, u8 *, 0xC)) {
                    var_r0_2 = 0x20 & gKeysHeld;
                } else {
                    var_r0_2 = 0x10 & gKeysHeld;
                }
                if ((var_r0_2 != 0) && (2 & gKeysPressed)) {
                    var_r7 = -1;
                    M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &actorStartScriptAlt;
                } else {
                    if ((arg2 == 0) && ((0x142 & gKeysHeld) == 0x142)) {
                        if (1 & M2C_FIELD(temp_r1_3, u8 *, 0xC)) {
                            arg2 = 4;
                        } else {
                            arg2 = 2;
                        }
                        if ((M2C_FIELD(__repair_hdr_arg0, s32 *, 0x58) & arg2) && (0x40 & M2C_FIELD(__repair_hdr_arg0, u16 *, 0xE4))) {
                            var_r7 = -1;
                            var_r5 = &objEnterTimedState;
                            goto block_11;
                        }
                        goto block_58;
                    }
                    goto block_58;
                }
            } else {
                goto block_58;
            }
        } else {
block_58:
            temp_r1_3 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
            if (1 & M2C_FIELD(temp_r1_3, u8 *, 0xC)) {
                var_r0_4 = 0x10 & gKeysHeld;
            } else {
                var_r0_4 = 0x20 & gKeysHeld;
            }
            if ((var_r0_4 != 0) && (2 & gKeysHeld)) {
                M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &actorStartScript;
            } else {
                if (1 & M2C_FIELD(temp_r1_3, u8 *, 0xC)) {
                    var_r0_5 = 0x10 & gKeysHeld;
                } else {
                    var_r0_5 = 0x20 & gKeysHeld;
                }
                if ((var_r0_5 != 0) && (1 & gKeysHeld)) {
                    M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &scriptCursorReset;
                } else {
                    temp_r1_5 = gKeysPressed;
                    if (2 & ((u16) temp_r1_5)) {
                        var_r7 = -1;
                        var_r5 = &initTaskChainAlt;
block_11:
                        shared_result = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
                        if (shared_result != NULL) {
                            { u16 *__fence_shared_result; do { __fence_shared_result = shared_result; } while (0); var_r2 = __fence_shared_result; }
                            shared_result = var_r2; goto block_74;
                        }
                        goto block_77;
                        goto block_78;
                    }
                    if (1 & ((u16) temp_r1_5)) {
                        var_r7 = -1;
                        var_r5 = &initTaskChain;
                        shared_result = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
                        if (shared_result != NULL) {
var_r2 = shared_result;
block_74:
                            if (var_r2 != NULL) {
                                var_r2 = *var_r2 + gRelocBase;
                            }
                        } else {
block_77:
                            var_r2 = NULL;
                        }
block_78:
                        if ((var_r2 != NULL) && (M2C_FIELD(var_r2, u8 *, 1) == 4)) {
block_80:
                            temp_r0 = M2C_FIELD(var_r2, M2C_UNK **, 0x18);
                            M2C_FIELD(temp_r0, u8 *, 0xC) = (u8) (0x10 | M2C_FIELD(temp_r0, u8 *, 0xC));
                            objClearSubState(var_r2);
                        }
block_81:
                        M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = var_r5;
                    }
                }
            }
        }
    } else {
        if (1 & (gKeysPressed)) {
            temp_r3_2 = 4;
            if (M2C_FIELD(shared_result, u8 *, 1) == temp_r3_2) {
                M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &scriptCursorInit;
            } else {
                sub_0800D504(arg0, 0);
                M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) = held0_;
                M2C_FIELD(__repair_hdr_arg0, s32 *, 0x6C) = held0_;
                M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) = held0_;
            }
            var_r7 = -1;
        } else if (2 & (gKeysPressed)) {
            var_r7 = -1;
            sub_0800D504(arg0, 0);
        }
    }
    return var_r7;
}
