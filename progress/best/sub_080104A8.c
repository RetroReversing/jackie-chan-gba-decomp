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

s32 randNext();                                 /* extern */
s32 randModulo(s32, s32);                         /* extern */
s32 objActorOutOfRange(void *);                 /* extern */
M2C_UNK objBeginInRangeState(void *);                       /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0xC];
    u8 m28;
    char pad29[0x2F];
    s32 m58;
    char pad5C[0x14];
    s32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_080104A8_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080104A8_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080104A8_var_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080104A8_temp_r2_2;

struct FixedRec_030053A8 { u8 pad0[0x4]; u16 m4; u16 m6; };
void sub_080104A8(void *arg0_in) {
  void * arg0;

    s32 temp_r0;
    s8 *var_r1_2;
    s32 var_r0_2;
    u16 *var_r1;
    s32 temp_r5;
    s32 temp_r5_2;
s32 __repair_result_temp_r5_2;
    s32 temp_r6;
    u16 temp_r6_2;
    s32 var_r0;
    void *temp_r2;
    void *temp_r2_2;

    var_r1 = (((Rec_sub_080104A8_arg0 *) arg0_in)->m84);
  arg0 = arg0_in;
    if (var_r1 != NULL) {
        var_r1 = *var_r1 + *(s32 *)0x03000000;
    }
    temp_r0 = objActorOutOfRange(arg0);
    if (!(3 & temp_r0)) {
        objBeginInRangeState(arg0);
    } else {
        if ((1 & temp_r0) && !((((Rec_sub_080104A8_arg0 *) arg0)->m58) & 0x808)) {
            s32 temp_r5_a1;

            temp_r5_a1 = (((struct FixedRec_030053A8 *)0x030053A8)->m4);
            temp_r6 = (((struct FixedRec_030053A8 *)0x030053A8)->m6);
            if ((u32) temp_r5_a1 < (u32) temp_r6) {
                var_r0 = randModulo(randNext(), temp_r6 - temp_r5_a1) + temp_r5_a1;
            } else if ((u32) temp_r6 < (u32) temp_r5_a1) {
                s32 temp;
                temp = temp_r5_a1 - temp_r6;
                var_r0 = randModulo(randNext(), temp) + temp_r6;
            } else {
                var_r0 = temp_r5_a1;
            }
            (((Rec_sub_080104A8_arg0 *) arg0)->m70) = (s32) var_r0;
            var_r1_2 = arg0 + 0x28;
            var_r0_2 = 0x20 | (((Rec_sub_080104A8_arg0 *) arg0)->m28);
            goto block_20;
        }
        if ((2 & temp_r0) && !((((Rec_sub_080104A8_arg0 *) arg0)->m58) & 0x1010)) {
            (void)&temp_r5;
            temp_r5 = (((struct FixedRec_030053A8 *)0x030053A8)->m4);
            temp_r6_2 = (((struct FixedRec_030053A8 *)0x030053A8)->m6);
            if ((u32) ((((struct FixedRec_030053A8 *)0x030053A8)->m4)) < (u32) temp_r6_2) {
                temp_r6 = randModulo(randNext(), temp_r6_2 - temp_r5) + temp_r5;
            } else if ((u32) temp_r6_2 < (u32) temp_r5) {
                temp_r6 = randModulo(randNext(), temp_r5 - temp_r6_2) + temp_r6_2;
            } else {
                temp_r6 = temp_r5;temp_r5_2=0;
            }
            (((Rec_sub_080104A8_arg0 *) arg0)->m70) = (s32) temp_r6;
            var_r1_2 = arg0 + 0x28;
            var_r0_2 = -0x21 & (((Rec_sub_080104A8_arg0 *) arg0)->m28);
block_20:
            *var_r1_2 = var_r0_2;
        }
        temp_r2 = (((Rec_sub_080104A8_arg0 *) arg0)->m18);
        if ((((Rec_sub_080104A8_temp_r2 *) temp_r2)->m8) != 2) {
            (((Rec_sub_080104A8_temp_r2 *) temp_r2)->m8) = 2U;
            (((Rec_sub_080104A8_temp_r2 *) temp_r2)->m9) = 0;
            (((Rec_sub_080104A8_temp_r2 *) temp_r2)->mB) = 0;
            (((Rec_sub_080104A8_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_080104A8_temp_r2 *) temp_r2)->mC));
        }
        if ((((Rec_sub_080104A8_arg0 *) arg0)->m84) != NULL) {
            temp_r2_2 = (((Rec_sub_080104A8_var_r1 *) var_r1)->m18);
            if ((((Rec_sub_080104A8_temp_r2_2 *) temp_r2_2)->m8) != 3) {
                (((Rec_sub_080104A8_temp_r2_2 *) temp_r2_2)->m8) = 3U;
                (((Rec_sub_080104A8_temp_r2_2 *) temp_r2_2)->m9) = 0;
                (((Rec_sub_080104A8_temp_r2_2 *) temp_r2_2)->mB) = 0;
                (((Rec_sub_080104A8_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_080104A8_temp_r2_2 *) temp_r2_2)->mC));
            }
        }
    }
}
