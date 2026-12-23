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

s32 sub_08003964();                                 /* extern */
s32 sub_0800397C(s32, s32);                         /* extern */
M2C_UNK sub_0800FBD0(void *, u16, u16);             /* extern */
extern M2C_UNK sub_080116FC;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x8];
    u8 m2C;
    char pad2D[0x17];
    s32 m44;
    s32 m48;
} Rec_sub_08010808_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010808_temp_r2;

void sub_08010808(void *arg0) {
char *__repair_addr;

    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r5_4;
    u16 temp_r6;
    u16 temp_r6_2;
    u16 temp_r6_3;
    u16 temp_r6_4;
    u16 var_r0;
    u16 var_r2;
    u16 var_r7;
    void *temp_r2;
    int temp;

    if ((sub_0800397C(sub_08003964(), 0xFF) <= 0x31) && ((u32) (((Rec_sub_08010808_arg0 *) arg0)->m2C) <= 9U)) {
        u16 temp_r6_2_a1;
        temp_r6 = M2C_FIELD((void *)0x030053A0, u16 *, 2);
        temp_r5 = M2C_FIELD((void *)0x030053A0, u16 *, 0);
        if ((u32) temp_r5 < (u32) temp_r6) {
            var_r7 = sub_0800397C(sub_08003964(), temp_r6 - temp_r5) + temp_r5;
        } else if ((u32) temp_r6 < (u32) temp_r5) {
            temp = temp_r5 - temp_r6;
            var_r7 = sub_0800397C(sub_08003964(), temp) + temp_r6;
        } else {
            var_r7 = temp_r5;
        }
__repair_addr = (char *)((void *)0x030053A0);

        temp_r5_2 = M2C_FIELD(__repair_addr, u16 *, 4);
        temp_r6_2_a1 = M2C_FIELD((void *)0x030053A0, u16 *, 6);
        if ((u32) temp_r5_2 < (u32) temp_r6_2_a1) {
            var_r2 = sub_0800397C(sub_08003964(), temp_r6_2_a1 - temp_r5_2) + temp_r5_2;
          sub_0800FBD0(arg0, var_r7, var_r2);
        } else if ((u32) temp_r6_2_a1 < (u32) temp_r5_2) {
            var_r2 = sub_0800397C(sub_08003964(), temp_r5_2 - temp_r6_2_a1) + temp_r6_2_a1;
          sub_0800FBD0(arg0, var_r7, var_r2);
        } else {
            var_r2 = temp_r5_2;
          sub_0800FBD0(arg0, var_r7, var_r2);
        }
        return;
    }
    temp_r2 = (((Rec_sub_08010808_arg0 *) arg0)->m18);
    if ((((Rec_sub_08010808_temp_r2 *) temp_r2)->m8) != 0xE) {
        (((Rec_sub_08010808_temp_r2 *) temp_r2)->m8) = 0xEU;
        (((Rec_sub_08010808_temp_r2 *) temp_r2)->m9) = 0;
        (((Rec_sub_08010808_temp_r2 *) temp_r2)->mB) = 0;
        (((Rec_sub_08010808_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08010808_temp_r2 *) temp_r2)->mC));
    }
    temp_r5_3 = M2C_FIELD((void *)0x030053A8, u16 *, 0);
    temp_r6_2 = M2C_FIELD((void *)0x030053A8, u16 *, 2);
    if ((u32) temp_r5_3 < (u32) temp_r6_2) {
        var_r2 = sub_0800397C(sub_08003964(), temp_r6_2 - temp_r5_3) + temp_r5_3;
    } else if ((u32) temp_r6_2 < (u32) temp_r5_3) {
        var_r2 = sub_0800397C(sub_08003964(), temp_r5_3 - temp_r6_2) + temp_r6_2;
    } else {
        var_r2 = temp_r5_3;
    }
    temp_r5_4 = M2C_FIELD((void *)0x030053A8, u16 *, 4);
    temp_r5_3 = M2C_FIELD((void *)0x030053A8, u16 *, 6);
    if ((u32) temp_r5_4 < (u32) temp_r5_3) {
        var_r0 = sub_0800397C(sub_08003964(), temp_r5_3 - temp_r5_4) + temp_r5_4;
    } else if ((u32) temp_r5_3 < (u32) temp_r5_4) {
        var_r0 = sub_0800397C(sub_08003964(), temp_r5_4 - temp_r5_3) + temp_r5_3;
    } else {
        var_r0 = temp_r5_4;
    }
    (((Rec_sub_08010808_arg0 *) arg0)->m44) = (s32) var_r2;
    (((Rec_sub_08010808_arg0 *) arg0)->m48) = (s32) var_r0;
    (((Rec_sub_08010808_arg0 *) arg0)->m20) = &sub_080116FC;
}
