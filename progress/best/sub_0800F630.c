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
u16 *sub_0800950C(s32, u32, u32, u32);              /* extern */
M2C_UNK sub_0800F53C();                             /* extern */
M2C_UNK sub_08010FFC(void *);                       /* extern */
M2C_UNK sub_080116EC(void *, u16, u16);             /* extern */
s32 sub_0801BDEC(s32, s32);                         /* extern */
M2C_UNK sub_0801BE48(s32, s32, u8);                 /* extern */
extern M2C_UNK sub_080106C4;
extern M2C_UNK sub_08011A68;
extern M2C_UNK sub_08011BA0;
extern M2C_UNK sub_08011C2C;
extern M2C_UNK sub_08011C30;
extern M2C_UNK sub_08011C34;
extern M2C_UNK sub_08011C38;
extern M2C_UNK sub_08011CA0;

typedef struct {
    u8 m0;
    char pad1[0x4];
    u8 m5;
    char pad6[0xA];
    s32 m10;
    u32 m14;
    s32 m18;
    char pad1C[0xD];
    u8 m29;
    char pad2A[0x1];
    u8 m2B;
    u8 m2C;
    char pad2D[0x7];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    char pad44[0x18];
    s32 m5C;
    s32 m60;
    s32 m64;
    char pad68[0x1C];
    void *m84;
    char pad88[0x8];
    void *m90;
} Rec_sub_0800F630_arg0;
typedef struct {
    void *m0;
    char pad4[0x8];
    void *mC;
} Rec_sub_0800F630_temp_r1_2;
typedef struct {
    char pad0[0x80];
    s32 m80;
} Rec_sub_0800F630_var_r0;

extern s32 D_03000000;
extern u8 D_03003C88;

struct FixedRec_030053A8 { u16 m0; u16 m2; u16 m4; u16 m6; };
extern u8 D_03005370[];
extern u8 D_03005371[];
extern u8 D_03005374[];

void sub_0800F630(void *arg0_in_in) {
    u8 __repair_narrow_0;
    u8 *__base_D_03005374;
    u8 *__base_D_03005371;
    u8 *__base_D_03005370;
  void * arg0_in;
  void * arg0;
    s32 opk0_;
    M2C_UNK **temp_r1;
    u16 *var_r0;
    s32 temp_r5;
    u16 __repair_temp_r5_1;
    u16 temp_r5_2;
    u16 temp_r6;
    u16 temp_r6_2;
    u16 var_r2;
    u16 var_r8;
    u32 temp_r0;
    u8 var_r0_2;
    void *temp_r1_2;
  arg0_in = arg0_in_in;
  arg0_in_in = 0;
  arg0 = arg0_in;
  arg0_in = 0;

    sub_0800F53C(arg0_in_in);
    (((Rec_sub_0800F630_arg0 *) arg0)->m34) = &sub_08011BA0;
    (((Rec_sub_0800F630_arg0 *) arg0)->m38) = &sub_08011C2C;
    (((Rec_sub_0800F630_arg0 *) arg0)->m3C) = &sub_08011C30;
    (((Rec_sub_0800F630_arg0 *) arg0)->m40) = &sub_08011C34;
    (((Rec_sub_0800F630_arg0 *) arg0)->m90) = &sub_080106C4;
    temp_r1 = (arg0 + 0x90) - 4;
    *temp_r1 = &sub_08011C38;
    temp_r1_2 = temp_r1;
    temp_r1_2 -= 4;
    (((Rec_sub_0800F630_temp_r1_2 *) temp_r1_2)->m0) = &sub_08011CA0;
    (((Rec_sub_0800F630_temp_r1_2 *) temp_r1_2)->mC) = &sub_08011A68;
    (((Rec_sub_0800F630_arg0 *) arg0)->m29) = (u8) ((opk0_ = 8, opk0_ |= (((Rec_sub_0800F630_arg0 *) arg0)->m29)) & ~0x10);
    (((Rec_sub_0800F630_arg0 *) arg0)->m18) = sub_0801BDEC(0x60, 0x03004B20);
    temp_r0 = (((Rec_sub_0800F630_arg0 *) arg0)->m14);
    temp_r5 = 0x6B;
    if (temp_r0 != temp_r5) {
        u8 var_r0_2_arm;
        if (temp_r0 > 0x6BU) {
            u8 var_r0_2_arm;
            if (temp_r0 != 0x6C) {
                if (temp_r0 != 0x6D) {
                    var_r0_2_arm = 0;
                    (((Rec_sub_0800F630_arg0 *) arg0)->m5) = var_r0_2_arm;
                } else {
                    (((Rec_sub_0800F630_arg0 *) arg0)->m5) = 3U;
                    do
                    {
                      var_r0 = sub_0800950C(0x58, (u32) ((((Rec_sub_0800F630_arg0 *) arg0)->m5C) << 8) >> 0x10, (u32) ((((Rec_sub_0800F630_arg0 *) arg0)->m60) << 8) >> 0x10, (u32) ((((Rec_sub_0800F630_arg0 *) arg0)->m64) << 8) >> 0x10);
                    }
                    while (0);
                    (((Rec_sub_0800F630_arg0 *) arg0)->m84) = var_r0;
                    if (var_r0 != NULL) {
                        var_r0 = *var_r0 + D_03000000;
                    }
                    (((Rec_sub_0800F630_var_r0 *) var_r0)->m80) = (s32) (((Rec_sub_0800F630_arg0 *) arg0)->m10);
                    ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_0800F630_arg0 *) arg0)->m29))->f_ = 0;
                }
            } else {
                var_r0_2_arm = 2;
                (((Rec_sub_0800F630_arg0 *) arg0)->m5) = var_r0_2_arm;
            }
        } else {
            u8 var_r0_2_arm;
            var_r0_2_arm = 0;
            (((Rec_sub_0800F630_arg0 *) arg0)->m5) = var_r0_2_arm;
        }
    } else {
        u8 var_r0_2;
        var_r0_2 = 1;
        (((Rec_sub_0800F630_arg0 *) arg0)->m5) = var_r0_2;
    }
    __base_D_03005371 = D_03005371;
    __repair_narrow_0 = (u8) *(s32 *)(__base_D_03005371 + (s32) (D_03003C88 + ((0x7F & (((Rec_sub_0800F630_arg0 *) arg0)->m5)) * 0xC)));
    (((Rec_sub_0800F630_arg0 *) arg0)->m2C) = __repair_narrow_0;
    __base_D_03005374 = D_03005374;
    (((Rec_sub_0800F630_arg0 *) arg0)->m2B) = (u8) *(s32 *)(__base_D_03005374 + (s32) (D_03003C88 + ((0x7F & (((Rec_sub_0800F630_arg0 *) arg0)->m5)) * 0xC)));
    ((struct { u8 lo_:4; u8 f_:1; u8 hi_:3; } *) &(((Rec_sub_0800F630_arg0 *) arg0)->m0))->f_ = 0;
    ((struct { u8 lo_:1; u8 f_:1; u8 hi_:6; } *) &(((Rec_sub_0800F630_arg0 *) arg0)->m29))->f_ = 1;
    if ((((Rec_sub_0800F630_arg0 *) arg0)->m84) == NULL) {
        sub_08010FFC(arg0);
        return;
    }
    __base_D_03005370 = D_03005370;
    sub_0801BE48(0x03004B20, (((Rec_sub_0800F630_arg0 *) arg0)->m18), *(s32 *)(__base_D_03005370 + ((0x7F & (((Rec_sub_0800F630_arg0 *) arg0)->m5)) * 0xC)));
    __repair_temp_r5_1 = (((struct FixedRec_030053A8 *)0x030053A8)->m0);
    temp_r6 = (((struct FixedRec_030053A8 *)0x030053A8)->m2);
    if ((u32) __repair_temp_r5_1 < (u32) temp_r6) {
        var_r8 = sub_0800397C(sub_08003964(), temp_r6 - __repair_temp_r5_1) + __repair_temp_r5_1;
    } else if ((u32) temp_r6 < (u32) __repair_temp_r5_1) {
        int temp;
        temp = __repair_temp_r5_1 - temp_r6;
        var_r8 = sub_0800397C(sub_08003964(), temp) + temp_r6;
    } else {
        var_r8 = __repair_temp_r5_1;
    }
    temp_r5 = (((struct FixedRec_030053A8 *)0x030053A8)->m4);
    temp_r6_2 = (((struct FixedRec_030053A8 *)0x030053A8)->m6);
    if ((u32) temp_r5 < (u32) temp_r6_2) {
        u16 var_r2;
        var_r2 = sub_0800397C(sub_08003964(), temp_r6_2 - temp_r5) + temp_r5;
      sub_080116EC(arg0, var_r8, var_r2);
    } else if ((u32) temp_r6_2 < (u32) temp_r5) {
        u16 var_r2;
        var_r2 = sub_0800397C(sub_08003964(), temp_r5 - temp_r6_2) + temp_r6_2;
      sub_080116EC(arg0, var_r8, var_r2);
    } else {
        u16 var_r2;
        var_r2 = temp_r5;
      sub_080116EC(arg0, var_r8, var_r2);
    }
}
