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
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    u16 m4;
} Rec_sub_0802030C_arg1;
typedef struct {
    char pad0[0x22];
    u8 m22;
    char pad23[0x7];
    s16 m2A;
    s16 m2C;
    char pad2E[0x1E];
    s32 m4C;
} Rec_sub_0802030C_arg0;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x2];
    u8 m8;
} Rec_sub_0802030C_temp_r0_3;
typedef struct {
    char pad0[0x4];
    u16 m4;
} Rec_sub_0802030C_var_r2;
typedef struct {
    char pad0[0x4];
    u16 m4;
    s16 m6;
    u8 m8;
} Rec_sub_0802030C_temp_r0;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x2];
    u8 m8;
} Rec_sub_0802030C_temp_r1;

u8 sub_0802030C(void *arg0_in, void *arg1, u16 *arg2) {
int __repair_literal;

  void * arg0;
    s32 temp_r2;
    s32 var_r1;
    u16 temp_r0_2;
    u16 temp_r4;
    s32 temp_r0_4 ;
    s32 temp_r0_5 ;
    s32 temp_r1_2 ;
    s32 temp_r1_2_b1 ;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r1;
    void *var_r2;
  arg0 = arg0_in;

    do {
    *arg2 = (*arg2) + 1;
    temp_r4 = (*arg2);
    } while (0);
__repair_literal = 8;

    if (((((Rec_sub_0802030C_arg1 *) arg1)->m1) != 0xFF) && ((((Rec_sub_0802030C_arg0 *) arg0)->m22) == 0) && (temp_r4 == M2C_FIELD((arg1 + ((((Rec_sub_0802030C_arg1 *) arg1)->m1) * __repair_literal)), u16 *, 4))) {
        *arg2 = temp_r4;
    }
    temp_r2 = (((Rec_sub_0802030C_arg1 *) arg1)->m0) - 1;
    temp_r0_3 = arg1 + (temp_r2 * 8);
    if ((u32) temp_r4 >= (u32) (((Rec_sub_0802030C_temp_r0_3 *) temp_r0_3)->m4)) {
        temp_r1_2 = (((Rec_sub_0802030C_temp_r0_3 *) temp_r0_3)->m8);
        if ((temp_r1_2 == 0) && ((temp_r0_4 = (((Rec_sub_0802030C_arg1 *) arg1)->m3), (temp_r0_4 == 0xFF)) || ((s32) temp_r0_4 < temp_r2))) {
            (((Rec_sub_0802030C_arg0 *) arg0)->m2A) = 0x8AD0;
            (((Rec_sub_0802030C_arg0 *) arg0)->m2C) = (s16) temp_r1_2;
            (((Rec_sub_0802030C_arg0 *) arg0)->m4C) = 0x80000000;
        }
        *arg2 = temp_r4;
    }
    if (((((Rec_sub_0802030C_arg0 *) arg0)->m22) == 0) && ((((Rec_sub_0802030C_arg1 *) arg1)->m2) != 0xFF)) {
        temp_r1_2_b1 = (((Rec_sub_0802030C_arg1 *) arg1)->m3);
        if ((temp_r1_2_b1 != 0xFF) && (temp_r4 == M2C_FIELD((arg1 + ((temp_r1_2_b1 *= 8))), u16 *, 4))) {
            *arg2 = M2C_FIELD((arg1 + ((((Rec_sub_0802030C_arg1 *) arg1)->m2) * 8)), u16 *, 4);
        }
    }
    var_r1 = 0;
    if ((u32) (((Rec_sub_0802030C_arg1 *) arg1)->m4) < (u32) temp_r4) {
        var_r2 = arg1;
        do {
            var_r2 += 8;
            var_r1 += 1;
        } while ((u32) (((Rec_sub_0802030C_var_r2 *) var_r2)->m4) < (u32) temp_r4);
    }
    temp_r0 = arg1 + (var_r1 * 8);
    if (temp_r4 == (((Rec_sub_0802030C_temp_r0 *) temp_r0)->m4)) {
        return (((Rec_sub_0802030C_temp_r0 *) temp_r0)->m8);
    }
    temp_r1 = arg1 + ((var_r1 - 1) * 8);
    return (u8) (((s32) ((temp_r4 - (((Rec_sub_0802030C_temp_r1 *) temp_r1)->m4)) * (((Rec_sub_0802030C_temp_r0 *) temp_r0)->m6)) >> 8) + (((Rec_sub_0802030C_temp_r1 *) temp_r1)->m8));
}
