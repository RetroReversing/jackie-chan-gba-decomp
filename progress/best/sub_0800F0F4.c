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

M2C_UNK sub_0800311C(u8);                           /* extern */
M2C_UNK sub_080099DC(s32);                          /* extern */
M2C_UNK sub_08018F94(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_0800F188;

typedef struct {
    char pad0[0x14];
    s32 m14;
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x1C];
    s32 m44;
    char pad48[0x1C];
    s32 m64;
} Rec_sub_0800F0F4_arg0;
typedef struct {
    char pad0[0x64];
    s32 m64;
    char pad68[0x71];
    u8 mD9;
} Rec_sub_0800F0F4_var_r5;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F0F4_temp_r1;

extern u16 D_03000000;

void sub_0800F0F4(void *arg0) {
    s32 lit0_;
    s32 temp_r0;
    u16 *var_r5;
    u8 temp_r0_2;
    void *temp_r1;
    u16 *temp;

    temp = *(u16 **)0x03003E1C;
    var_r5 = temp;
    if (var_r5 != NULL) {
        var_r5 = *(s8 *)var_r5 + D_03000000;
    }
    temp_r0 = (((Rec_sub_0800F0F4_arg0 *) arg0)->m14);
    if (temp_r0 == 0x29) {
        sub_08018F94(0x37);
        temp_r0_2 = (((Rec_sub_0800F0F4_var_r5 *) var_r5)->mD9);
        if ((u32) temp_r0_2 <= 4U) {
            (((Rec_sub_0800F0F4_var_r5 *) var_r5)->mD9) = (u8) (temp_r0_2 + 1);
            sub_0800311C((((Rec_sub_0800F0F4_var_r5 *) var_r5)->mD9));
        }
    } else {
        if (temp_r0 == 0x2B) {
            sub_08018F94(0x37);
        } else {
            sub_08018F94(0x38);
        }
        sub_080099DC((((Rec_sub_0800F0F4_arg0 *) arg0)->m44));
    }
    (((Rec_sub_0800F0F4_arg0 *) arg0)->m64) = (s32) ((((Rec_sub_0800F0F4_var_r5 *) var_r5)->m64) + 0xFFFFFF00);
    temp_r1 = (((Rec_sub_0800F0F4_arg0 *) arg0)->m18);
    lit0_ = 1;
    (((Rec_sub_0800F0F4_temp_r1 *) temp_r1)->m8) = lit0_;
    (((Rec_sub_0800F0F4_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_0800F0F4_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_0800F0F4_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800F0F4_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_0800F0F4_arg0 *) arg0)->m24) = &sub_0800F188;
    (((Rec_sub_0800F0F4_arg0 *) arg0)->m20) = &sub_08009A10;
    ((void (*)()) ((((Rec_sub_0800F0F4_arg0 *) arg0)->m20)))(arg0);
}
