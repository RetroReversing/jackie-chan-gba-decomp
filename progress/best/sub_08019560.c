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

extern M2C_UNK sub_080198B4;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x20];
    void *m3C;
    char pad40[0x4];
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
    char pad54[0x8];
    s32 m5C;
    char pad60[0x4];
    s32 m64;
} Rec_sub_08019560_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08019560_temp_r2_2;

extern u8 D_083C52D4[];
extern u8 D_083C54D4[];

void sub_08019560(void *arg0) {
    s32 opk0_;
    s32 temp_r1;
    u8 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;
    u8 temp_r3_2;
    void *temp_r2_2;

    temp_r4 = (((Rec_sub_08019560_arg0 *) arg0)->m48);
    temp_r3 = -((((Rec_sub_08019560_arg0 *) arg0)->m4C)) + (((Rec_sub_08019560_arg0 *) arg0)->m5C);
    (((Rec_sub_08019560_arg0 *) arg0)->m5C) = temp_r3;
    temp_r2 = (((Rec_sub_08019560_arg0 *) arg0)->m64) - (((Rec_sub_08019560_arg0 *) arg0)->m50);
    temp_r1 = temp_r4 * 4;
    (((Rec_sub_08019560_arg0 *) arg0)->m64) = temp_r2;
    temp_r7 = *(s32 *)(D_083C52D4 + temp_r1) << 5;
    temp_r6 = ((s32) *(s32 *)(D_083C54D4 + temp_r1) >> 1) << 5;
    (((Rec_sub_08019560_arg0 *) arg0)->m5C) = (s32) (temp_r3 + temp_r7);
    (((Rec_sub_08019560_arg0 *) arg0)->m64) = (s32) (temp_r2 + temp_r6);
    temp_r4_2 = temp_r4 + 1;
    temp_r1_2 = 0x7F & temp_r4_2;
    if (temp_r1_2 < temp_r4_2) {
        (((Rec_sub_08019560_arg0 *) arg0)->m44) = (s32) ((((Rec_sub_08019560_arg0 *) arg0)->m44) - 1);
    }
    (((Rec_sub_08019560_arg0 *) arg0)->m48) = temp_r1_2;
    (((Rec_sub_08019560_arg0 *) arg0)->m4C) = temp_r7;
    (((Rec_sub_08019560_arg0 *) arg0)->m50) = temp_r6;
    temp_r2_2 = (((Rec_sub_08019560_arg0 *) arg0)->m18);
    temp_r3_2 = (((Rec_sub_08019560_temp_r2_2 *) temp_r2_2)->mC);
    if (8 & temp_r3_2) {
        if ((((Rec_sub_08019560_temp_r2_2 *) temp_r2_2)->m8) != 1) {
            (((Rec_sub_08019560_temp_r2_2 *) temp_r2_2)->m8) = 1U;
            (((Rec_sub_08019560_temp_r2_2 *) temp_r2_2)->m9) = 0;
            (((Rec_sub_08019560_temp_r2_2 *) temp_r2_2)->mB) = 0;
            (((Rec_sub_08019560_temp_r2_2 *) temp_r2_2)->mC) = (u8) (opk0_ = 0xF7, opk0_ &= temp_r3_2);
        }
        (((Rec_sub_08019560_arg0 *) arg0)->m3C) = &sub_080198B4;
    }
}
