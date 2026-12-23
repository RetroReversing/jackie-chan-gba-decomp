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

s32 randNext();                                 /* extern */
u32 randModulo(void *, s32, s32);                         /* extern */
s32 motionPositionOutOfRange(void *);                           /* extern */
s32 spriteOffscreenX(void *);                           /* extern */
s32 sub_08014298(void *, M2C_UNK *);                /* extern */
s32 sub_08014354(void *, M2C_UNK *);                /* extern */
extern M2C_UNK actorTickStepTimer;
extern M2C_UNK sub_08012B5C;
extern M2C_UNK objPickIdleAction;
extern M2C_UNK sub_08013A0C;
extern M2C_UNK sub_08013C48;
extern M2C_UNK objStartTimedAnim;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x1B];
    s32 m44;
    s32 m48;
    char pad4C[0x4];
    s32 m50;
    char pad54[0x4];
    s32 m58;
    char pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_08014010_arg0;
typedef struct {
    char pad0[0xE0];
    s32 mE0;
} Rec_sub_08014010_var_r2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014010_temp_r1_3;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08014010_var_r6;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014010_temp_r1_4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014010_temp_r2_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014010_temp_r2_4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014010_temp_r1_8;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014010_temp_r1_9;

extern s32 gRelocBase;

extern u16 *curActorPtr;

extern s32 gObjAnimTable[][3];

void actorTargetUpdate(void *arg0) {
    M2C_UNK *var_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_2_own;
    
s32 __repair_phase_temp_r1_6;
    char temp_r2_2;
    s32 var_r0_2_a;
    
    s32 temp_r2;
    u16 *var_r2;
    u16 *var_r6;
    
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_8;
    void *temp_r1_9;
    void *temp_r2_3;
    void *temp_r2_4;

    var_r6 = (((Rec_sub_08014010_arg0 *) arg0)->m84);
    temp_r1 = gRelocBase;
    if (var_r6 != NULL) {
        var_r6 = *var_r6 + temp_r1;
    }
    var_r2 = curActorPtr;
    if (var_r2 != NULL) {
        var_r2 = *var_r2 + temp_r1;
    }
    temp_r1_2_own = (((Rec_sub_08014010_arg0 *) arg0)->m58) & 1;
    if (temp_r1_2_own == 0) {
        do { (((Rec_sub_08014010_arg0 *) arg0)->m68) = temp_r1_2_own;
        (((Rec_sub_08014010_arg0 *) arg0)->m6C) = temp_r1_2_own;
        (((Rec_sub_08014010_arg0 *) arg0)->m70) = temp_r1_2_own;
        (((Rec_sub_08014010_arg0 *) arg0)->m28) = (u8) ((0x7F & (((Rec_sub_08014010_arg0 *) arg0)->m28)) | 1);
        (((Rec_sub_08014010_arg0 *) arg0)->m24) = &sub_08013A0C;
        (((Rec_sub_08014010_arg0 *) arg0)->m20) = &actorTickStepTimer;
        (((Rec_sub_08014010_arg0 *) arg0)->m50) = 0xA0; } while (0);
        return;
    }
    if (((((Rec_sub_08014010_var_r2 *) var_r2)->mE0) != 0) && (spriteOffscreenX(arg0) != 0) && (randModulo(arg0, randNext(), 0xFF) <= 0x31U)) {
        var_r0 = &objStartTimedAnim;
        goto block_50;
    }
    temp_r1_2 = (((Rec_sub_08014010_arg0 *) arg0)->m4); temp_r2 = motionPositionOutOfRange(arg0) & temp_r1_2;
    if (temp_r2 == 0) {
        temp_r1_2 = gObjAnimTable[((Rec_sub_08014010_arg0 *) arg0)->m5][0];
        temp_r1_3 = (((Rec_sub_08014010_arg0 *) arg0)->m18);
        if ((((Rec_sub_08014010_temp_r1_3 *) temp_r1_3)->m8) != temp_r1_2) {
            (((Rec_sub_08014010_temp_r1_3 *) temp_r1_3)->m8) = temp_r1_2;
            (((Rec_sub_08014010_temp_r1_3 *) temp_r1_3)->m9) = temp_r2;
            (((Rec_sub_08014010_temp_r1_3 *) temp_r1_3)->mB) = temp_r2;
            (((Rec_sub_08014010_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_08014010_temp_r1_3 *) temp_r1_3)->mC));
        }
        if ((((Rec_sub_08014010_arg0 *) arg0)->m84) != NULL) {
            temp_r1_4 = (((Rec_sub_08014010_var_r6 *) var_r6)->m18);
            if ((((Rec_sub_08014010_temp_r1_4 *) temp_r1_4)->m8) != 7) {
                (((Rec_sub_08014010_temp_r1_4 *) temp_r1_4)->m8) = 7U;
                (((Rec_sub_08014010_temp_r1_4 *) temp_r1_4)->m9) = temp_r2;
                (((Rec_sub_08014010_temp_r1_4 *) temp_r1_4)->mB) = temp_r2;
                (((Rec_sub_08014010_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_08014010_temp_r1_4 *) temp_r1_4)->mC));
            }
        }
        var_r0 = &objPickIdleAction;
        goto block_50;
    }
    if ((1 & temp_r2) && !((((Rec_sub_08014010_arg0 *) arg0)->m58) & 0x808)) {
        (((Rec_sub_08014010_arg0 *) arg0)->m70) = (s32) (((Rec_sub_08014010_arg0 *) arg0)->m48);
        (((Rec_sub_08014010_arg0 *) arg0)->m4) = (u8) (0xFD & (((Rec_sub_08014010_arg0 *) arg0)->m4));
        (((Rec_sub_08014010_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_08014010_arg0 *) arg0)->m28));
        goto block_30;
    }
    if ((2 & temp_r2) && !((((Rec_sub_08014010_arg0 *) arg0)->m58) & 0x1010)) {
        (((Rec_sub_08014010_arg0 *) arg0)->m70) = (s32) (((Rec_sub_08014010_arg0 *) arg0)->m48);
        (((Rec_sub_08014010_arg0 *) arg0)->m4) = (u8) (0xFE & (((Rec_sub_08014010_arg0 *) arg0)->m4));
        ((struct { u8 lo_:5; u8 f_:1; u8 hi_:2; } *) &(((Rec_sub_08014010_arg0 *) arg0)->m28))->f_ = 0;
        goto block_30;
    }
    (((Rec_sub_08014010_arg0 *) arg0)->m70) = 0;
    if (4 & temp_r2) {
        s32 var_r0_2_arm;
        temp_r1 = (((Rec_sub_08014010_arg0 *) arg0)->m58) & 0x404;
        if (temp_r1 == 0) {
            (((Rec_sub_08014010_arg0 *) arg0)->m68) = temp_r1;
            (((Rec_sub_08014010_arg0 *) arg0)->m6C) = temp_r1;
            (((Rec_sub_08014010_arg0 *) arg0)->m70) = temp_r1;
            if (sub_08014298(arg0, &sub_08012B5C) != 0) {
                return;
            }
            var_r0_2_arm = (((Rec_sub_08014010_arg0 *) arg0)->m44);
            (((Rec_sub_08014010_arg0 *) arg0)->m68) = 0;
            goto block_30;
        }
    }
    if (temp_r2 & 8) {
        __repair_phase_temp_r1_6 = (((Rec_sub_08014010_arg0 *) arg0)->m58) & 0x202;
        if (__repair_phase_temp_r1_6 == 0) {
            (((Rec_sub_08014010_arg0 *) arg0)->m68) = __repair_phase_temp_r1_6;
            (((Rec_sub_08014010_arg0 *) arg0)->m6C) = __repair_phase_temp_r1_6;
            (((Rec_sub_08014010_arg0 *) arg0)->m70) = __repair_phase_temp_r1_6;
            if (sub_08014354(arg0, &sub_08012B5C) != 0) {
                return;
            }
            (((Rec_sub_08014010_arg0 *) arg0)->m68) = (((Rec_sub_08014010_arg0 *) arg0)->m44);
            goto block_30;
        }
    }
block_29:
    (((Rec_sub_08014010_arg0 *) arg0)->m68) = 0;
block_30:
    if (((((Rec_sub_08014010_arg0 *) arg0)->m68) != 0) || ((((Rec_sub_08014010_arg0 *) arg0)->m6C) != 0) || (temp_r2_2 = (((Rec_sub_08014010_arg0 *) arg0)->m70), (temp_r2_2 != 0))) {
        var_r0_2_a = gObjAnimTable[((Rec_sub_08014010_arg0 *) arg0)->m5][0];
        var_r0_2_a += 4;
        temp_r2_3 = (((Rec_sub_08014010_arg0 *) arg0)->m18);
        if ((((Rec_sub_08014010_temp_r2_3 *) temp_r2_3)->m8) != var_r0_2_a) {
            (((Rec_sub_08014010_temp_r2_3 *) temp_r2_3)->m8) = var_r0_2_a;
            (((Rec_sub_08014010_temp_r2_3 *) temp_r2_3)->m9) = 0;
            (((Rec_sub_08014010_temp_r2_3 *) temp_r2_3)->mB) = 0;
            (((Rec_sub_08014010_temp_r2_3 *) temp_r2_3)->mC) = (u8) (0xF7 & (((Rec_sub_08014010_temp_r2_3 *) temp_r2_3)->mC));
        }
        if ((((Rec_sub_08014010_arg0 *) arg0)->m84) != NULL) {
            temp_r2_4 = (((Rec_sub_08014010_var_r6 *) var_r6)->m18);
            if ((((Rec_sub_08014010_temp_r2_4 *) temp_r2_4)->m8) != 1) {
                (((Rec_sub_08014010_temp_r2_4 *) temp_r2_4)->m8) = 1U;
                (((Rec_sub_08014010_temp_r2_4 *) temp_r2_4)->m9) = 0;
                (((Rec_sub_08014010_temp_r2_4 *) temp_r2_4)->mB) = 0;
                (((Rec_sub_08014010_temp_r2_4 *) temp_r2_4)->mC) = (u8) (0xF7 & (((Rec_sub_08014010_temp_r2_4 *) temp_r2_4)->mC));
            }
        }
    } else {
        do { temp_r1 = gObjAnimTable[((Rec_sub_08014010_arg0 *) arg0)->m5][0]; } while (0);
        temp_r1_8 = (((Rec_sub_08014010_arg0 *) arg0)->m18);
        if ((((Rec_sub_08014010_temp_r1_8 *) temp_r1_8)->m8) != temp_r1) {
            (((Rec_sub_08014010_temp_r1_8 *) temp_r1_8)->m8) = temp_r1;
            (((Rec_sub_08014010_temp_r1_8 *) temp_r1_8)->m9) = (s8) temp_r2_2;
            (((Rec_sub_08014010_temp_r1_8 *) temp_r1_8)->mB) = (s8) temp_r2_2;
            (((Rec_sub_08014010_temp_r1_8 *) temp_r1_8)->mC) = (u8) (0xF7 & (((Rec_sub_08014010_temp_r1_8 *) temp_r1_8)->mC));
        }
        if ((((Rec_sub_08014010_arg0 *) arg0)->m84) != NULL) {
            temp_r1_9 = (((Rec_sub_08014010_var_r6 *) var_r6)->m18);
            if ((((Rec_sub_08014010_temp_r1_9 *) temp_r1_9)->m8) != 7) {
                (((Rec_sub_08014010_temp_r1_9 *) temp_r1_9)->m8) = 7U;
                (((Rec_sub_08014010_temp_r1_9 *) temp_r1_9)->m9) = (s8) temp_r2_2;
                (((Rec_sub_08014010_temp_r1_9 *) temp_r1_9)->mB) = (s8) temp_r2_2;
                (((Rec_sub_08014010_temp_r1_9 *) temp_r1_9)->mC) = (u8) (0xF7 & (((Rec_sub_08014010_temp_r1_9 *) temp_r1_9)->mC));
            }
        }
        var_r0 = &sub_08013C48;
block_50:
        (((Rec_sub_08014010_arg0 *) arg0)->m20) = var_r0;
    }
}
