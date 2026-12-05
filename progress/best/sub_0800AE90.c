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

M2C_UNK sub_08018F94(s32);                          /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x43];
    s32 m6C;
    char pad70[0x14];
    void *m84;
    char pad88[0x58];
    s32 mE0;
} Rec_sub_0800AE90_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800AE90_temp_r0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800AE90_var_r2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800AE90_temp_r1_2;

extern s32 D_03000000;

void sub_0800AE90(void *arg0) {
    s32 lit0_;
    s32 opk0_;
    u16 *temp_r1;
    u16 *var_r2;
    void *temp_r0;
    void *temp_r1_2;

    temp_r1 = (((Rec_sub_0800AE90_arg0 *) arg0)->m84);
    if (temp_r1 != NULL) {
        var_r2 = temp_r1;
        if (var_r2 != NULL) {
            var_r2 = (D_03000000) + (*var_r2);
        }
    } else {
        var_r2 = NULL;
    }
    do { do { temp_r0 = (((Rec_sub_0800AE90_arg0 *) arg0)->m18); } while (0); } while (0);
    lit0_ = 0xB;
    (((Rec_sub_0800AE90_temp_r0 *) temp_r0)->m8) = lit0_;
    (((Rec_sub_0800AE90_temp_r0 *) temp_r0)->m9) = 0;
    (((Rec_sub_0800AE90_temp_r0 *) temp_r0)->mB) = 0;
    (((Rec_sub_0800AE90_temp_r0 *) temp_r0)->mC) = (u8) (0xF7 & (((Rec_sub_0800AE90_temp_r0 *) temp_r0)->mC));
    if (var_r2 != NULL) {
        temp_r1_2 = (((Rec_sub_0800AE90_var_r2 *) var_r2)->m18);
        (((Rec_sub_0800AE90_temp_r1_2 *) temp_r1_2)->m8) = 6;
        (((Rec_sub_0800AE90_temp_r1_2 *) temp_r1_2)->m9) = 0;
        (((Rec_sub_0800AE90_temp_r1_2 *) temp_r1_2)->mB) = 0;
        (((Rec_sub_0800AE90_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_0800AE90_temp_r1_2 *) temp_r1_2)->mC));
    }
    (((Rec_sub_0800AE90_arg0 *) arg0)->m6C) = (s32) *(u16 *)0x0802265A;
    (((Rec_sub_0800AE90_arg0 *) arg0)->m28) = (u8) ((opk0_ = 0x10, opk0_ |= (((Rec_sub_0800AE90_arg0 *) arg0)->m28)) & ~1);
    (((Rec_sub_0800AE90_arg0 *) arg0)->mE0) = 0;
    sub_08018F94(0x2B);
    (((Rec_sub_0800AE90_arg0 *) arg0)->m20) = 0x0800ABE9;
}
