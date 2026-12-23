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

s32 objOutsideCamera(void *, s32);                      /* extern */

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    char pad3[0x15];
    void *m18;
    char pad1C[0xC];
    u8 m28;
    char pad29[0x2F];
    s32 m58;
    u32 m5C;
    s32 m60;
    s32 m64;
    char pad68[0x1C];
    void *m84;
    char pad88[0x50];
    u8 mD8;
} Rec_sub_0800912C_arg0;
typedef struct {
    char pad0[0xD];
    s8 mD;
    s16 mE;
    char pad10[0x1];
    s8 m11;
    s16 m12;
} Rec_sub_0800912C_temp_r3;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
    char pad1C[0x40];
    u32 m5C;
    s32 m60;
    s32 m64;
} Rec_sub_0800912C_var_r2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800912C_temp_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800912C_temp_r1_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800912C_temp_r0_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800912C_temp_r1_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800912C_temp_r0_4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800912C_temp_r1_4;

extern s32 gRelocBase;
extern f32 gMotionLimit;

void objSyncSprite(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;
    s8 var_r0;
    u16 *temp_r1;
    u16 *var_r2;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r3;

    temp_r3 = (((Rec_sub_0800912C_arg0 *) arg0)->m18);
    (((Rec_sub_0800912C_temp_r3 *) temp_r3)->mE) = (s16) ((u32) (((Rec_sub_0800912C_arg0 *) arg0)->m5C) >> 8);
    (((Rec_sub_0800912C_temp_r3 *) temp_r3)->mD) = (s8) (((Rec_sub_0800912C_arg0 *) arg0)->m5C);
    temp_r2 = gMotionLimit;
    (((Rec_sub_0800912C_temp_r3 *) temp_r3)->m12) = (s16) ((u32) ((temp_r2 - (((Rec_sub_0800912C_arg0 *) arg0)->m64)) - (((Rec_sub_0800912C_arg0 *) arg0)->m60)) >> 8);
    (((Rec_sub_0800912C_temp_r3 *) temp_r3)->m11) = (s8) ((temp_r2 - (((Rec_sub_0800912C_arg0 *) arg0)->m64)) - (((Rec_sub_0800912C_arg0 *) arg0)->m60));
    ((struct { u8 lo_:2; u8 f_:1; u8 hi_:5; } *) &(((Rec_sub_0800912C_arg0 *) arg0)->m28))->f_ = 0;
    temp_r1 = (((Rec_sub_0800912C_arg0 *) arg0)->m84);
    if (temp_r1 != NULL) {
        var_r2 = temp_r1;
        if (var_r2 != NULL) {
            temp_r2 = *(s8 *)var_r2; var_r2 = (temp_r2) + (gRelocBase);
        }
        if ((var_r2 != NULL) && ((((Rec_sub_0800912C_var_r2 *) var_r2)->m1) == 4)) {
            (((Rec_sub_0800912C_var_r2 *) var_r2)->m5C) = (u32) (((Rec_sub_0800912C_arg0 *) arg0)->m5C);
            (((Rec_sub_0800912C_var_r2 *) var_r2)->m60) = (s32) (((Rec_sub_0800912C_arg0 *) arg0)->m60);
            temp_r0 = (((Rec_sub_0800912C_arg0 *) arg0)->m64);
            if (temp_r0 != 0) { (((Rec_sub_0800912C_var_r2 *) var_r2)->m64) = temp_r0 - 1; } else { (((Rec_sub_0800912C_var_r2 *) var_r2)->m64) = 0; }
            if (1 & (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0xC))) {
                temp_r0_2 = (((Rec_sub_0800912C_var_r2 *) var_r2)->m18);
                (((Rec_sub_0800912C_temp_r0_2 *) temp_r0_2)->mC) = (u8) (1 | (((Rec_sub_0800912C_temp_r0_2 *) temp_r0_2)->mC));
            } else {
                temp_r1_2 = (((Rec_sub_0800912C_var_r2 *) var_r2)->m18);
                (((Rec_sub_0800912C_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xFE & (((Rec_sub_0800912C_temp_r1_2 *) temp_r1_2)->mC));
            }
            if (2 & (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0xC))) {
                temp_r0_3 = (((Rec_sub_0800912C_var_r2 *) var_r2)->m18);
                (((Rec_sub_0800912C_temp_r0_3 *) temp_r0_3)->mC) = (u8) (2 | (((Rec_sub_0800912C_temp_r0_3 *) temp_r0_3)->mC));
            } else {
                temp_r1_3 = (((Rec_sub_0800912C_var_r2 *) var_r2)->m18);
                (((Rec_sub_0800912C_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xFD & (((Rec_sub_0800912C_temp_r1_3 *) temp_r1_3)->mC));
            }
            if (4 & (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0xC))) {
                temp_r0_4 = (((Rec_sub_0800912C_var_r2 *) var_r2)->m18);
                (((Rec_sub_0800912C_temp_r0_4 *) temp_r0_4)->mC) = (u8) (4 | (((Rec_sub_0800912C_temp_r0_4 *) temp_r0_4)->mC));
            } else {
                temp_r1_4 = (((Rec_sub_0800912C_var_r2 *) var_r2)->m18);
                (((Rec_sub_0800912C_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xFB & (((Rec_sub_0800912C_temp_r1_4 *) temp_r1_4)->mC));
            }
            if ((((Rec_sub_0800912C_arg0 *) arg0)->m1) == 3) {
                if (((((Rec_sub_0800912C_arg0 *) arg0)->mD8) << 0x1F) != 0) {
                    if (!(0x10 & (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0xC)))) {
                        var_r0 = 0xEF & (*(u8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0xC));
                    } else {
                        goto block_22;
                    }
                    (*(s8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0xC)) = var_r0;
                }
            } else {
                if (!(0x10 & (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0xC)))) {
                    (*(s8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0xC)) = (0xEF & (*(u8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0xC)));
                } else {
                    block_22:
                    (*(s8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0xC)) = (0x10 | (*(u8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0xC)));
                }
            }
            (*(u8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0x23)) = (u8) (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0x23));
            (*(u8 *)((s8 *)(((Rec_sub_0800912C_var_r2 *) var_r2)->m18) + 0x15)) = (u8) (*(u8 *)((s8 *)(((Rec_sub_0800912C_arg0 *) arg0)->m18) + 0x15));
        }
    }
    if (((((Rec_sub_0800912C_arg0 *) arg0)->m2) != *(u8 *)0x08022A97) && ((s32) ((((Rec_sub_0800912C_arg0 *) arg0)->m0) << 0x1B) < 0) && (objOutsideCamera(arg0, 0x03003E30) != 0) && ((((((Rec_sub_0800912C_arg0 *) arg0)->m28) << 0x1F) == 0) || ((((Rec_sub_0800912C_arg0 *) arg0)->m58) & 1))) {
        (((Rec_sub_0800912C_arg0 *) arg0)->m0) = (u8) (4 | (((Rec_sub_0800912C_arg0 *) arg0)->m0));
    }
}
