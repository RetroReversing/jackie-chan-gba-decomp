/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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
extern s32 sub_080116FC;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x20];
    s32 m44;
    s32 m48;
} Rec_sub_08010FFC_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08010FFC_temp_r1;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010FFC_temp_r1_2;

struct FixedRec_030053A8 { u16 m0; u16 m2; u16 m4; u16 m6; };
void sub_08010FFC(void *arg0) {

    u16 carry;
    s32 temp_r5;
s32 __repair_phase_temp_r5;
    u16 temp_r5_2;
    
    u16 temp_r6_2;
    
    s32 var_r7;
    void *temp_r1;
    void *temp_r1_2;

    temp_r1 = (((Rec_sub_08010FFC_arg0 *) arg0)->m18);
    (((Rec_sub_08010FFC_temp_r1 *) temp_r1)->mC) = (u8) (0x40 | (((Rec_sub_08010FFC_temp_r1 *) temp_r1)->mC));
    temp_r1_2 = (((Rec_sub_08010FFC_arg0 *) arg0)->m18);
    (((Rec_sub_08010FFC_temp_r1_2 *) temp_r1_2)->m8) = 0xF;
    (((Rec_sub_08010FFC_temp_r1_2 *) temp_r1_2)->m9) = 0;
    (((Rec_sub_08010FFC_temp_r1_2 *) temp_r1_2)->mB) = 0;
    (((Rec_sub_08010FFC_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xF7 & (((Rec_sub_08010FFC_temp_r1_2 *) temp_r1_2)->mC));
    do { do { carry = ((((struct FixedRec_030053A8 *)0x030053A8)->m0)); } while (0); } while (0);
    __repair_phase_temp_r5 = carry;

    temp_r5_2 = ((((struct FixedRec_030053A8 *)0x030053A8)->m2));
    if ((u32) __repair_phase_temp_r5 < (u32) temp_r5_2) {
        int temp3;
        temp3 = temp_r5_2 - __repair_phase_temp_r5;
        var_r7 = sub_0800397C(sub_08003964(), temp3) + __repair_phase_temp_r5;
    } else if ((u32) temp_r5_2 < (u32) __repair_phase_temp_r5) {
        int temp;
        temp = __repair_phase_temp_r5 - temp_r5_2;
        var_r7 = sub_0800397C(sub_08003964(), temp) + temp_r5_2;
    } else {
        var_r7 = __repair_phase_temp_r5;
    }
    temp_r5_2 = ((((struct FixedRec_030053A8 *)0x030053A8)->m4));
    temp_r6_2 = ((((struct FixedRec_030053A8 *)0x030053A8)->m6));
    if ((u32) temp_r5_2 < (u32) temp_r6_2) {
        temp_r5 = sub_0800397C(sub_08003964(), temp_r6_2 - temp_r5_2) + temp_r5_2;
    } else if ((u32) temp_r6_2 < (u32) temp_r5_2) {
        int temp2;
        temp2 = temp_r5_2 - temp_r6_2;
        temp_r5 = sub_0800397C(sub_08003964(), temp2) + temp_r6_2;
    } else {
        temp_r5 = temp_r5_2;
    }
    (((Rec_sub_08010FFC_arg0 *) arg0)->m44) = (s32) var_r7;
    (((Rec_sub_08010FFC_arg0 *) arg0)->m48) = (s32) temp_r5;
    (((Rec_sub_08010FFC_arg0 *) arg0)->m20) = &sub_080116FC;
}
