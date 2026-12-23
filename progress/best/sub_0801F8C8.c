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

typedef struct {
    void *m0;
    char pad4[0x8];
    s32 mC;
    s32 m10;
    u16 m14;
    u16 m16;
    u8 m18;
    char pad19[0x1];
    u8 m1A;
    u8 m1B;
    u8 m1C;
    s8 m1D;
    s8 m1E;
    char pad1F[0x1];
    u8 m20;
    s8 m21;
    u8 m22;
    char pad23[0x1];
    s16 m24;
} Rec_sub_0801F8C8_arg0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0801F8C8_temp_r2_2;

s32 sub_0801F8C8(void *arg0, f32 unused_parameter, s32 arg2) {
    s32 opk0_;
    s32 temp_r2;
    u16 var_r0;
    u8 temp_r1;

    if (((((Rec_sub_0801F8C8_arg0 *) arg0)->mC) != arg2) && ((((Rec_sub_0801F8C8_arg0 *) arg0)->m1A) != 0)) {
        do { temp_r1 = (((Rec_sub_0801F8C8_arg0 *) arg0)->m1C); } while (0);
        if (((((Rec_sub_0801F8C8_arg0 *) arg0)->m18) != 0) && (temp_r1 == 0)) {
            if ((((Rec_sub_0801F8C8_arg0 *) arg0)->m22) != 0) {
  u16 var_r0_1;
do {
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m22) = temp_r1;
                do { var_r0_1 = M2C_FIELD(M2C_FIELD((((Rec_sub_0801F8C8_arg0 *) arg0)->m0), M2C_UNK **, 0x18), u16 *, 2); } while (0);
} while (0);
  (((Rec_sub_0801F8C8_arg0 *) arg0)->m16) = var_r0_1;
} else {
              u16 var_r0_2;
                var_r0_2 = (((Rec_sub_0801F8C8_arg0 *) arg0)->m16) + 1;
              (((Rec_sub_0801F8C8_arg0 *) arg0)->m16) = var_r0_2;
            }
            
            do { temp_r2 = (u16) (((Rec_sub_0801F8C8_arg0 *) arg0)->m18); } while (0);
            if ((temp_r2 >> 8) != 0) {
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m18) = (s16) ((temp_r2 >> 8) | ((0xFF & temp_r2) << 8));
            }
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m1C) = (u8) ((((Rec_sub_0801F8C8_arg0 *) arg0)->m18) - 1);
            do { if ((s32) (s16) (((Rec_sub_0801F8C8_arg0 *) arg0)->m16) >= (s32) M2C_FIELD((((Rec_sub_0801F8C8_temp_r2_2 *) (((Rec_sub_0801F8C8_arg0 *) arg0)->m0))->m18), u16 *, 2)) {
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m16) = 0U;
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m24) = 0;
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m1E) = 1;
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m14) = (u16) ((((Rec_sub_0801F8C8_arg0 *) arg0)->m14) + 1);
                if ((s32) (s16) (((Rec_sub_0801F8C8_arg0 *) arg0)->m14) >= (s32) M2C_FIELD((((Rec_sub_0801F8C8_temp_r2_2 *) (((Rec_sub_0801F8C8_arg0 *) arg0)->m0))->m18), u16 *, 4)) {
                    if ((((Rec_sub_0801F8C8_arg0 *) arg0)->m20) != 0) {
do {
                        (((Rec_sub_0801F8C8_arg0 *) arg0)->m1A) = 0U;
                        (((Rec_sub_0801F8C8_arg0 *) arg0)->m18) = 0;
} while (0);
}
                    (((Rec_sub_0801F8C8_arg0 *) arg0)->m21) = 1;
                    (((Rec_sub_0801F8C8_arg0 *) arg0)->m14) = (u16) M2C_FIELD(M2C_FIELD((((Rec_sub_0801F8C8_arg0 *) arg0)->m0), M2C_UNK **, 0x18), u16 *, 6);
                }
            } else {
                (((Rec_sub_0801F8C8_arg0 *) arg0)->m1E) = 0;
            } } while (0);
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m1D) = 1;
        } else {
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m1C) = (u8) (temp_r1 - 1);
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m1D) = 0;
        }
        if (!(opk0_ = 0xFF, opk0_ &= (u16) (((Rec_sub_0801F8C8_arg0 *) arg0)->m18))) {
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m21) = 1;
        }
        (((Rec_sub_0801F8C8_arg0 *) arg0)->mC) = arg2;
        if ((((Rec_sub_0801F8C8_arg0 *) arg0)->m10) == 0) {
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m10) = arg2;
        }
        if ((((Rec_sub_0801F8C8_arg0 *) arg0)->m1B) != 0) {
            (((Rec_sub_0801F8C8_arg0 *) arg0)->m1B) = (u8) ((((Rec_sub_0801F8C8_arg0 *) arg0)->m1B) - 1);
        }
    }
    return 0;
}
