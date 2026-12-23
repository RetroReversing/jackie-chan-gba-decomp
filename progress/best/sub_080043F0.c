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

M2C_UNK sub_0800063A(u16 *);                        /* extern */
M2C_UNK sub_080006FC(u16 *);                        /* extern */
M2C_UNK sub_08020D3C(u16 *);                        /* extern */

typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x6];
    u16 m8;
    char padA[0xE];
    void *m18;
} Rec_sub_080043F0_var_r4;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_sub_080043F0_temp_r2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080043F0_temp_r1;

extern s32 D_03004BC0[];

void sub_080043F0(u16 *arg0) {
    u16 *temp_r5;
    u16 *var_r4;
    void *temp_r1;
    void *temp_r2;

    var_r4 = arg0;
    temp_r5 = var_r4;
    if (var_r4 != NULL) {
        var_r4 = (*(s32 *)0x03000000) + (*var_r4);
    }
    if (*(s32 *)(0x080229B4 + ((((Rec_sub_080043F0_var_r4 *) var_r4)->m1) * 0x1C)) != 0) {
        ((void (*)()) (*(s32 *)(0x080229B4 + ((((Rec_sub_080043F0_var_r4 *) var_r4)->m1) * 0x1C))))(var_r4);
    }
    sub_080006FC(temp_r5);
    *(u16 *)0x03004BB0 -= 1;
    temp_r2 = D_03004BC0[*(u16 *)0x03004BB0];
    D_03004BC0[((Rec_sub_080043F0_var_r4 *) var_r4)->m8] = temp_r2;
    (((Rec_sub_080043F0_temp_r2 *) temp_r2)->m8) = (u16) (((Rec_sub_080043F0_var_r4 *) var_r4)->m8);
    temp_r1 = (((Rec_sub_080043F0_var_r4 *) var_r4)->m18);
    if (temp_r1 != NULL) {
        (((Rec_sub_080043F0_temp_r1 *) temp_r1)->mC) = (u8) (0x80 | (((Rec_sub_080043F0_temp_r1 *) temp_r1)->mC));
    }
    sub_0800063A(var_r4);
}
