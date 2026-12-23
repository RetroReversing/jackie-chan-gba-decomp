/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

M2C_UNK maybeRunSceneReset();                             /* extern */
M2C_UNK seqStopIfActive();                             /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */

typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x3];
    void *m8;
} Rec_sub_08003998_temp_r1_4;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003998_var_r0_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003998_temp_r1_5;
typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x2];
    void *m8;
} Rec_sub_08003998_temp_r1_6;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003998_var_r0_4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003998_temp_r0;
typedef struct {
    char pad0[0x4];
    s8 m4;
    u8 m5;
    char pad6[0x2];
    void *m8;
    char padC[0x4];
    u8 m10;
} Rec_sub_08003998_arg0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08003998_var_r7;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08003998_temp_r1_8;

s32 sub_08003998(void *arg0) {
    s32 opk1_;
    s32 opk0_;
    s32 var_r0_2;
    u16 *var_r0_3;
    
    u16 *var_r7;
    u16 temp_r1;
    s32 temp_r0_2 ;
    u8 temp_r1_2;
    u8 temp_r1_7;
    u8 var_r0;
    
    void *temp_r0;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r1_8;

    temp_r1 = *(u16 *)0x03004FD0;
    if (0x40 & temp_r1) {
        s32 var_r0_2_arm;
        temp_r1_2 = *(u8 *)0x03000B38;
        if (temp_r1_2 == 0) {
            var_r0 = 2;
        } else {
            var_r0 = temp_r1_2 - 1;
        }
        temp_r1_2 = var_r0;
        var_r0_2_arm = *(u8 *)0x03000B38 * 4;
        goto block_10;
    }
    if (opk0_ = 0x80, opk0_ &= temp_r1) {
        int temp;
        temp_r1_7 = *(u8 *)0x03000B38;
        if (temp_r1_7 == 2) {
            temp_r1_2 = 0;
        } else {
            temp_r1_2 = temp_r1_7 + 1;
        }
        block_10:
        temp = (((*(u8 *)0x03000B38 * 4) + *(u8 *)0x03000B38) * 4) + 0x03004B70;
        temp_r1_4 = temp;
        var_r0_3 = (((Rec_sub_08003998_temp_r1_4 *) temp_r1_4)->m8);
        if (var_r0_3 != NULL) {
            var_r0_3 = *var_r0_3 + *(s32 *)0x03000000;
        }
        temp_r1_5 = (((Rec_sub_08003998_var_r0_3 *) var_r0_3)->m18);
        (((Rec_sub_08003998_temp_r1_5 *) temp_r1_5)->m8) = (u8) (((Rec_sub_08003998_temp_r1_4 *) temp_r1_4)->m4);
        (((Rec_sub_08003998_temp_r1_5 *) temp_r1_5)->m9) = 0;
        (((Rec_sub_08003998_temp_r1_5 *) temp_r1_5)->mB) = 0;
        (((Rec_sub_08003998_temp_r1_5 *) temp_r1_5)->mC) = (u8) (0xF7 & (((Rec_sub_08003998_temp_r1_5 *) temp_r1_5)->mC));
        *(u8 *)0x03000B38 = temp_r1_2;
        do { do { do { do { do { temp_r1_6 = (((temp_r1_2 * 4) + *(u8 *)0x03000B38) * 4) + 0x03004B70; } while (0); } while (0); } while (0); } while (0); } while (0);
        var_r0_3 = (((Rec_sub_08003998_temp_r1_6 *) temp_r1_6)->m8);
        if (var_r0_3 != NULL) {
            { temp_r1_5 = (void *) *(s32 *)0x03000000; var_r0_3 = *var_r0_3 + (u32) temp_r1_5; }
        }
        do { temp_r0 = (((Rec_sub_08003998_var_r0_4 *) var_r0_3)->m18); } while (0);
        (((Rec_sub_08003998_temp_r0 *) temp_r0)->m9) = 0;
        (((Rec_sub_08003998_temp_r0 *) temp_r0)->m8) = (u8) (((Rec_sub_08003998_temp_r1_6 *) temp_r1_6)->m5);
        (((Rec_sub_08003998_temp_r0 *) temp_r0)->mB) = 0;
        (((Rec_sub_08003998_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_08003998_temp_r0 *) temp_r0)->mC));
        objTryAllocSlot(0x32);
    } else if (opk1_ = 1, opk1_ &= temp_r1) {
        
        do { do { (((Rec_sub_08003998_arg0 *) arg0)->m10) = (1 - (((Rec_sub_08003998_arg0 *) arg0)->m10));
        temp_r1_7 = (1 - (((Rec_sub_08003998_arg0 *) arg0)->m10));
        if (temp_r1_7 != 0) {
            (((Rec_sub_08003998_arg0 *) arg0)->m4) = 1;
            (((Rec_sub_08003998_arg0 *) arg0)->m5) = 2U;
            *(s32 *)0x03003E60 = -1;
            maybeRunSceneReset();
        } else {
            (((Rec_sub_08003998_arg0 *) arg0)->m4) = 3;
            (((Rec_sub_08003998_arg0 *) arg0)->m5) = 4U;
            *(s32 *)0x03003E60 = (s32) temp_r1_7;
            seqStopIfActive();
        }
        var_r7 = (((Rec_sub_08003998_arg0 *) arg0)->m8);
        if (var_r7 != NULL) {
            var_r0_3 = (void *) *(s32 *)0x03000000; var_r7 = *var_r7 + (u32) var_r0_3;
        }
        temp_r1_8 = (((Rec_sub_08003998_var_r7 *) var_r7)->m18);
        (((Rec_sub_08003998_temp_r1_8 *) temp_r1_8)->m8) = (u8) (((Rec_sub_08003998_arg0 *) arg0)->m5);
        (((Rec_sub_08003998_temp_r1_8 *) temp_r1_8)->m9) = 0;
        (((Rec_sub_08003998_temp_r1_8 *) temp_r1_8)->mB) = 0; } while (0);
        (((Rec_sub_08003998_temp_r1_8 *) temp_r1_8)->mC) = (u8) (0xF7 & (((Rec_sub_08003998_temp_r1_8 *) temp_r1_8)->mC)); } while (0);
        objTryAllocSlot(0x30);
    }
    return 0;
}
