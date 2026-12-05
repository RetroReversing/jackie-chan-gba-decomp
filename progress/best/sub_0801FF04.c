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

s8 sub_0802030C(void *, s32, void *);               /* extern */
M2C_UNK sub_080203D8(void *);                       /* extern */
M2C_UNK sub_08020418(void *);                       /* extern */

typedef struct {
    char pad0[0x15];
    u8 m15;
    s8 m16;
    u8 m17;
    char pad18[0x2];
    s16 m1A;
    s16 m1C;
    char pad1E[0x8];
    u16 m26;
    u16 m28;
    u16 m2A;
    u16 m2C;
    char pad2E[0x2];
    s16 m30;
    u16 m32;
    char pad34[0x8];
    void *m3C;
} Rec_sub_0801FF04_arg0;
typedef struct {
    char pad0[0x7C];
    s32 m7C;
} Rec_sub_0801FF04_temp_r0;

void sub_0801FF04(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = (((Rec_sub_0801FF04_arg0 *) arg0)->m3C);
    if (temp_r0 != NULL) {
        (((Rec_sub_0801FF04_arg0 *) arg0)->m16) = sub_0802030C(arg0, (((Rec_sub_0801FF04_temp_r0 *) temp_r0)->m7C), arg0 + 0x38);
        sub_080203D8(arg0);
        sub_08020418(arg0);
    }
    var_r0 = (((Rec_sub_0801FF04_arg0 *) arg0)->m1A) + (((Rec_sub_0801FF04_arg0 *) arg0)->m15);
    if (var_r0 > 0xFF) {
        var_r0 = 0xFF;
    }
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    (((Rec_sub_0801FF04_arg0 *) arg0)->m15) = (u8) var_r0;
    var_r0_2 = (((Rec_sub_0801FF04_arg0 *) arg0)->m1C) + (((Rec_sub_0801FF04_arg0 *) arg0)->m17);
    if (var_r0_2 > 0xFF) {
        var_r0_2 = 0xFF;
    }
    if (var_r0_2 < 0) {
        var_r0_2 = 0;
    }
    (((Rec_sub_0801FF04_arg0 *) arg0)->m17) = (u8) var_r0_2;
    (void)&temp_r5;
    temp_r5 = ((((Rec_sub_0801FF04_arg0 *) arg0)->m26)) + ((((Rec_sub_0801FF04_arg0 *) arg0)->m28));
    (((Rec_sub_0801FF04_arg0 *) arg0)->m26) = temp_r5;
    (((Rec_sub_0801FF04_arg0 *) arg0)->m2A) = (u16) ((((Rec_sub_0801FF04_arg0 *) arg0)->m2C) + (((Rec_sub_0801FF04_arg0 *) arg0)->m2A));
    if ((s16) (((Rec_sub_0801FF04_arg0 *) arg0)->m32) != 0) {
      s32 temp_r2;
        temp_r2 = ((((Rec_sub_0801FF04_arg0 *) arg0)->m30) - (s16) (((Rec_sub_0801FF04_arg0 *) arg0)->m26)) & 0x80000000;
        (((Rec_sub_0801FF04_arg0 *) arg0)->m26) = (u16) (temp_r5 + (((Rec_sub_0801FF04_arg0 *) arg0)->m32));
        if (temp_r2 != (((((Rec_sub_0801FF04_arg0 *) arg0)->m30) - (s16) (((Rec_sub_0801FF04_arg0 *) arg0)->m26)) & 0x80000000)) {
            (((Rec_sub_0801FF04_arg0 *) arg0)->m32) = 0U;
            (((Rec_sub_0801FF04_arg0 *) arg0)->m26) = (u16) (((Rec_sub_0801FF04_arg0 *) arg0)->m30);
            (((Rec_sub_0801FF04_arg0 *) arg0)->m30) = 0;
        }
    }
}
