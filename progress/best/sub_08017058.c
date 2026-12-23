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

s32 sub_08017D68(s32, void *, s32, s32, s32);       /* extern */
M2C_UNK sub_08018F94(s32);                          /* extern */
extern M2C_UNK sub_08017494;
extern M2C_UNK sub_080175FC;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x20];
    s32 m44;
    char pad48[0x14];
    u32 m5C;
} Rec_sub_08017058_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_08017058_var_r2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08017058_temp_r1;

void sub_08017058(void *arg0) {
    s32 lit0_;
    M2C_UNK *var_r0;
    u16 *var_r2;
    void *temp_r1;
    M2C_UNK *__base_sub_08017494;
    u16 *temp;

    temp = *(u16 **)0x03003E1C;
    __base_sub_08017494 = &sub_08017494;

    var_r2 = temp;
    if (var_r2 != NULL) {
        var_r2 = (*(s32 *)0x03000000) + (*var_r2);
    }
    if (((u32) (((Rec_sub_08017058_arg0 *) arg0)->m5C) < (u32) (((Rec_sub_08017058_var_r2 *) var_r2)->m5C)) && (1 & M2C_FIELD((((Rec_sub_08017058_arg0 *) arg0)->m18), u8 *, 0xC))) {
        var_r0 = sub_080175FC;
    } else if (((u32) (((Rec_sub_08017058_arg0 *) arg0)->m5C) > (u32) (((Rec_sub_08017058_var_r2 *) var_r2)->m5C)) && !(1 & M2C_FIELD((((Rec_sub_08017058_arg0 *) arg0)->m18), u8 *, 0xC))) {
        var_r0 = &sub_080175FC;
    } else {
        (((Rec_sub_08017058_arg0 *) arg0)->m44) = sub_08017D68(0x74, arg0, 0x41, 0x4B, -1);
        temp_r1 = (((Rec_sub_08017058_arg0 *) arg0)->m18);
        lit0_ = 2;
        (((Rec_sub_08017058_temp_r1 *) temp_r1)->m8) = lit0_;
        (((Rec_sub_08017058_temp_r1 *) temp_r1)->m9) = 0;
        (((Rec_sub_08017058_temp_r1 *) temp_r1)->mB) = 0;
        (((Rec_sub_08017058_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08017058_temp_r1 *) temp_r1)->mC));
        sub_08018F94(0x4B);
        var_r0 = __base_sub_08017494;
    }
    (((Rec_sub_08017058_arg0 *) arg0)->m20) = var_r0;
}
