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
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_08011800;
extern M2C_UNK sub_08011B30;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x3];
    u8 m2B;
    char pad2C[0x3C];
    s32 m68;
} Rec_sub_08010D20_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010D20_temp_r1;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010D20_temp_r2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010D20_temp_r2_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010D20_temp_r2_3;

struct FixedRec_030053A8 { u16 m0; u16 m2; u16 m4; u16 m6; };
void sub_08010D20(void *arg0) {
    u8 __repair_narrow_0;
char *__repair_addr;

    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_r5;
u16 __repair_result_temp_r5;
    u16 temp_r5_2;
    u16 temp_r6;
u16 __repair_result_temp_r6;
  u16 __repair_result_temp_r6_b1;
    u16 temp_r6_2;
    u16 var_r2;
    u16 var_r2_1;
    u16 var_r8;
    u8 temp_r0_3;
    
    u8 temp_r4;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    u8 temp;

    temp_r0 = (0x7F & (((Rec_sub_08010D20_arg0 *) arg0)->m5)) * 0xC;
__repair_addr = (char *)((temp_r0 + 0x03005370));

    temp = M2C_FIELD(__repair_addr, u8 *, 0xA);
    temp_r4 = temp;
    __repair_narrow_0 = (u8) *(s32 *)(0x03005374 + (s32) (*(u8 *)0x03003C88 + temp_r0));
    (((Rec_sub_08010D20_arg0 *) arg0)->m2B) = __repair_narrow_0;
    temp_r0_2 = sub_0800397C(sub_08003964(), 0xFF);
    if ((temp_r0_2 <= 0x27) && (temp_r4 & 1)) {
        temp_r1 = (((Rec_sub_08010D20_arg0 *) arg0)->m18);
        if ((((Rec_sub_08010D20_temp_r1 *) temp_r1)->m8) != 1) {
            (((Rec_sub_08010D20_temp_r1 *) temp_r1)->m8) = 1U;
            (((Rec_sub_08010D20_temp_r1 *) temp_r1)->m9) = 0;
            (((Rec_sub_08010D20_temp_r1 *) temp_r1)->mB) = 0;
            (((Rec_sub_08010D20_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08010D20_temp_r1 *) temp_r1)->mC));
        }
        {
(((Rec_sub_08010D20_arg0 *) arg0)->m24) = &sub_08011B30;
(((Rec_sub_08010D20_arg0 *) arg0)->m20) = &sub_08009A10;
((void (*)()) ((((Rec_sub_08010D20_arg0 *) arg0)->m20)))(arg0);
return;
}
    }
    if ((temp_r0_2 <= 0x59) && (2 & temp_r4)) {
        temp_r2 = (((Rec_sub_08010D20_arg0 *) arg0)->m18);
        if ((((Rec_sub_08010D20_temp_r2 *) temp_r2)->m8) != 0x13) {
            (((Rec_sub_08010D20_temp_r2 *) temp_r2)->m8) = 0x13U;
            (((Rec_sub_08010D20_temp_r2 *) temp_r2)->m9) = 0;
            (((Rec_sub_08010D20_temp_r2 *) temp_r2)->mB) = 0;
            (((Rec_sub_08010D20_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08010D20_temp_r2 *) temp_r2)->mC));
        }
        {
(((Rec_sub_08010D20_arg0 *) arg0)->m24) = &sub_08011B30;
(((Rec_sub_08010D20_arg0 *) arg0)->m20) = &sub_08009A10;
((void (*)()) ((((Rec_sub_08010D20_arg0 *) arg0)->m20)))(arg0);
return;
}
    }
    if ((temp_r0_2 <= 0x95) && (4 & temp_r4)) {
        temp_r2_2 = (((Rec_sub_08010D20_arg0 *) arg0)->m18);
        if ((((Rec_sub_08010D20_temp_r2_2 *) temp_r2_2)->m8) != 0x14) {
            (((Rec_sub_08010D20_temp_r2_2 *) temp_r2_2)->m8) = 0x14U;
            (((Rec_sub_08010D20_temp_r2_2 *) temp_r2_2)->m9) = 0;
            (((Rec_sub_08010D20_temp_r2_2 *) temp_r2_2)->mB) = 0;
            (((Rec_sub_08010D20_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_08010D20_temp_r2_2 *) temp_r2_2)->mC));
        }
        {
(((Rec_sub_08010D20_arg0 *) arg0)->m24) = &sub_08011B30;
(((Rec_sub_08010D20_arg0 *) arg0)->m20) = &sub_08009A10;
((void (*)()) ((((Rec_sub_08010D20_arg0 *) arg0)->m20)))(arg0);
return;
}
    }
    if ((temp_r0_2 <= 0xD1) && (8 & temp_r4)) {
        temp_r2_3 = (((Rec_sub_08010D20_arg0 *) arg0)->m18);
        if ((((Rec_sub_08010D20_temp_r2_3 *) temp_r2_3)->m8) != 0x1B) {
            (((Rec_sub_08010D20_temp_r2_3 *) temp_r2_3)->m8) = 0x1BU;
            (((Rec_sub_08010D20_temp_r2_3 *) temp_r2_3)->m9) = 0;
            (((Rec_sub_08010D20_temp_r2_3 *) temp_r2_3)->mB) = 0;
            (((Rec_sub_08010D20_temp_r2_3 *) temp_r2_3)->mC) = (u8) (0xF7 & (((Rec_sub_08010D20_temp_r2_3 *) temp_r2_3)->mC));
        }
        (((Rec_sub_08010D20_arg0 *) arg0)->m68) = 0x100;

        (((Rec_sub_08010D20_arg0 *) arg0)->m24) = &sub_08011B30;
        (((Rec_sub_08010D20_arg0 *) arg0)->m20) = &sub_08009A10;
        ((void (*)()) ((((Rec_sub_08010D20_arg0 *) arg0)->m20)))(arg0);
        return;
    }
    if ((temp_r0_2 <= 0xE5) && (0x20 & temp_r4)) {
        temp_r0_3 = *(u8 *)0x03005124;
        if (temp_r0_3 != 0) {
            *(u8 *)0x03005124 = temp_r0_3 - 1;
        }
        do { do { __repair_result_temp_r5 = (((struct FixedRec_030053A8 *)0x030053A8)->m0); } while (0); } while (0);
        __repair_result_temp_r6 = (((struct FixedRec_030053A8 *)0x030053A8)->m2);
        if ((u32) __repair_result_temp_r5 < (u32) __repair_result_temp_r6) {
            int temp2;
            temp2 = __repair_result_temp_r6 - __repair_result_temp_r5;
            var_r8 = sub_0800397C(sub_08003964(), temp2) + __repair_result_temp_r5;
        } else if ((u32) __repair_result_temp_r6 < (u32) __repair_result_temp_r5) {
            var_r8 = sub_0800397C(sub_08003964(), __repair_result_temp_r5 - __repair_result_temp_r6) + __repair_result_temp_r6;
        } else {
            var_r8 = __repair_result_temp_r5;
        }
        __repair_result_temp_r6_b1 = (((struct FixedRec_030053A8 *)0x030053A8)->m4);
        temp_r6 = (((struct FixedRec_030053A8 *)0x030053A8)->m6);
        if ((u32) __repair_result_temp_r6_b1 < (u32) temp_r6) {
            var_r2 = sub_0800397C(sub_08003964(), temp_r6 - __repair_result_temp_r6_b1) + __repair_result_temp_r6_b1;
        } else if ((u32) temp_r6 < (u32) __repair_result_temp_r6_b1) {
            do { do { var_r2_1 = sub_0800397C(sub_08003964(), __repair_result_temp_r6_b1 - temp_r6) + temp_r6; } while (0); } while (0);
        
        sub_0800FBD0(arg0, var_r8, var_r2_1);} else {
            var_r2 = __repair_result_temp_r6_b1;
        
        sub_0800FBD0(arg0, var_r8, var_r2);}
        return;
    }
    if (temp_r4 & 1) {
        temp = *(u8 *)0x03005124;
        if (temp != 0) {
            *(u8 *)0x03005124 = (u8) (temp - 1);
        }
        (((Rec_sub_08010D20_arg0 *) arg0)->m20) = &sub_08011800;
    }
}
