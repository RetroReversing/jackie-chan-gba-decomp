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

M2C_UNK sub_08003210();                             /* extern */
s32 sub_0801C34E(s32);                              /* extern */

typedef struct {
    char pad0[0x3];
    s8 m3;
    s8 m4;
    char pad5[0x13];
    void *m18;
} Rec_sub_080032A0_var_r5;

void sub_080032A0(void) {
    s32 lit0_;
    s32 lit1_;
    u16 *var_r5;
    s32 temp_r4 ;

    var_r5 = *(u16 **)0x03000A58;
    if (var_r5 != NULL) {
        var_r5 = (void *)(*var_r5); var_r5 = (void *)((char *)var_r5 + (s32)(*(s32 *)0x03000000));
    }
    do
    {
      temp_r4 = M2C_FIELD((((Rec_sub_080032A0_var_r5 *) var_r5)->m18), u8 *, 9);
    }
    while (0);
    if ((u32) (sub_0801C34E(0x03004B20) << 0x18) > (u32) (((s32) (temp_r4 + 1)) << 0x18)) {
        M2C_FIELD((((Rec_sub_080032A0_var_r5 *) var_r5)->m18), u8 *, 9) = ((s32) (temp_r4 + 1));
        lit0_ = 1;
        lit1_ = 0xC2;
        (((Rec_sub_080032A0_var_r5 *) var_r5)->m3) = lit1_;
        (((Rec_sub_080032A0_var_r5 *) var_r5)->m4) = lit0_;
        M2C_FIELD(var_r5, void (**)(), 0x24) = sub_080032A0;
        return;
    }
    sub_08003210();
}
