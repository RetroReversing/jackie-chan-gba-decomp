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

M2C_UNK actorStartInit(u16 *);                        /* extern */
M2C_UNK actorStartTimedAnim(void *);                       /* extern */
s32 sub_0800D3BC(void *);                           /* extern */
M2C_UNK sub_0800D504(void *, s32);                  /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK objInitCallbackState;
extern M2C_UNK sub_0800C390;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x7];
    u16 m30;
    char pad32[0x26];
    s32 m58;
    char pad5C[0x4];
    s32 m60;
    char pad64[0x4];
    u32 m68;
    s32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
    char pad88[0x50];
    u8 mD8;
    char padD9[0x7];
    s32 mE0;
} Rec_sub_0800A800_arg0;
typedef struct {
    char pad0[0x20];
    void *m20;
} Rec_sub_0800A800_var_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800A800_temp_r1_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800A800_temp_r0_4;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x16];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_0800A800_var_r4_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800A800_temp_r1_6;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800A800_temp_r1_7;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800A800_temp_r1_8;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800A800_var_r9;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800A800_temp_r2_3;

void sub_0800A800(void *arg0_in) {
    u8 __repair_narrow_0;
  u32 lit_3004FD4;
  void * arg0;
    u8 *sp0;
    u8 *sp0_entry;
    s32 temp_r1;
    s32 var_r0_2;
    s32 var_r2;
    u16 *temp_r1_5;
    u16 *var_r1;
    u16 *var_r4;
    u16 *var_r4_2;
    u16 *var_r9;
    u16 temp_r0;
    u16 temp_r1_4;
    u16 temp_r2;
    u16 temp_r2_2;
    
    u16 var_r0;
    u16 var_r0_5;
    u32 temp_r0_3;
    u32 temp_r1_3;
    u32 var_r0_4;
    u8 temp_r1_10;
    u8 temp_r1_9;
    s32 temp_r3 ;
    s32 temp_r3_2 ;
    u8 temp_r4;
    u8 var_r0_6;
    u8 var_r0_7;
    void *temp_r0_4;
    void *temp_r1_2;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r1_8;
    

    arg0 = arg0_in;
  var_r1 = (((Rec_sub_0800A800_arg0 *) arg0_in)->m84);
    if (var_r1 != NULL) {
        if (var_r1 != NULL) {
            var_r1 = *var_r1 + *(s32 *)0x03000000;
        }
        var_r9 = var_r1;
        (((Rec_sub_0800A800_arg0 *) arg0)->m30) = (u16) ((((Rec_sub_0800A800_arg0 *) arg0)->m30) + 1);
    } else {
        var_r9 = NULL;
        (((Rec_sub_0800A800_arg0 *) arg0)->m30) = (u16) ((((Rec_sub_0800A800_arg0 *) arg0)->m30) + 1);
    }
    sp0_entry = arg0 + 0xD8;
    if (((s32) ((((Rec_sub_0800A800_arg0 *) arg0)->mD8) << 0x1C) < 0) && ((s32) (((Rec_sub_0800A800_arg0 *) arg0)->m60) < 0)) {
        void *temp_r0_4_a1;
        temp_r0_4 = *(u16 **)0x03003E1C; temp_r0_4_a1=(void *)temp_r0_4; var_r4=(u16 *)temp_r0_4_a1;
        if (var_r4 != NULL) {
            var_r4 = *var_r4 + *(s32 *)0x03000000;
        }
        actorStartInit(var_r4);
        (((Rec_sub_0800A800_var_r4 *) var_r4)->m20) = &sub_0800C390;
    }
    temp_r1 = (((Rec_sub_0800A800_arg0 *) arg0)->mE0);
    var_r2 = 0;
    if (temp_r1 != 0) {
        var_r2 = -1;
    }
    if (var_r2 == 0) {
        if (2 & *(u16 *)0x03004FD0) {
            if (var_r9 != NULL) {
                sub_0800D504(arg0, -1);
            } else {
                actorStartTimedAnim(arg0);
            }
        }
    } else if ((temp_r1 == 0x14) && ((sub_0800D3BC(arg0) != 0) || (8 & M2C_FIELD((((Rec_sub_0800A800_arg0 *) arg0)->m18), u8 *, 0xC)))) {
        (((Rec_sub_0800A800_arg0 *) arg0)->mE0) = 0;
    }
    temp_r1_2 = (((Rec_sub_0800A800_arg0 *) arg0)->m18);
    if (1 & (((Rec_sub_0800A800_temp_r1_2 *) temp_r1_2)->mC)) {
        (void)&lit_3004FD4;
        lit_3004FD4 = 0x3004FD4;
        var_r0 = 0x20 & *(u16 *)lit_3004FD4;
    } else {
        var_r0 = 0x10 & *(u16 *)lit_3004FD4;
    }
    if (var_r0 != 0) {
        if (1 & (((Rec_sub_0800A800_temp_r1_2 *) temp_r1_2)->mC)) {
            var_r0_2 = 4;
        } else {
            var_r0_2 = 2;
        }
        if (!(var_r0_2 & (((Rec_sub_0800A800_arg0 *) arg0)->m58))) {
            temp_r0 = *(u16 *)0x08022666;
            do { temp_r2 = *(u16 *)0x08022662; } while (0);
            { void *m = arg0;
            temp_r4 = (((Rec_sub_0800A800_arg0 *) m)->m28);
            temp_r1_3 = (u32) (temp_r4 << 0x1C) >> 0x1F;
            if (temp_r1_3 == (1 & (((Rec_sub_0800A800_temp_r1_2 *) temp_r1_2)->mC))) {
                u32 var_r0_3_a1;
                do { do { var_r0_3_a1 = (((Rec_sub_0800A800_arg0 *) m)->m68) + temp_r2; } while (0); } while (0);
                (((Rec_sub_0800A800_arg0 *) m)->m68) = var_r0_3_a1;
            } else {
                var_r0_4 = (((Rec_sub_0800A800_arg0 *) m)->m68);
                if (var_r0_4 > (u32) temp_r2) {
                    temp_r1 = var_r0_4 - temp_r2;
                } else {
                    __repair_narrow_0 = (u8) ((-9 & temp_r4) | (((temp_r1_3 ^ 1) & 1) * 8));
                    (((Rec_sub_0800A800_arg0 *) m)->m28) = __repair_narrow_0;
                    temp_r1 = temp_r2 - (((Rec_sub_0800A800_arg0 *) m)->m68);
                }
                (((Rec_sub_0800A800_arg0 *) m)->m68) = temp_r1;
            }
            }
            if ((u32) (((Rec_sub_0800A800_arg0 *) arg0)->m68) > (u32) temp_r0) {
                (((Rec_sub_0800A800_arg0 *) arg0)->m68) = (u32) temp_r0;
            }
        }
    }
    if ((0x80 & *(u16 *)lit_3004FD4) && !((((Rec_sub_0800A800_arg0 *) arg0)->m58) & 0x10)) {
        u16 temp_r1_4_arm;
        temp_r1_4_arm = *(u16 *)0x08022664;
        temp_r3 = (((Rec_sub_0800A800_arg0 *) arg0)->m28);
        if ((s32) (temp_r3 << 0x1A) < 0) {
            if ((u32) (((Rec_sub_0800A800_arg0 *) arg0)->m70) <= (u32) temp_r1_4_arm) {
                (((Rec_sub_0800A800_arg0 *) arg0)->m28) = (u8) (-0x21 & temp_r3);
                temp_r1 = (((Rec_sub_0800A800_arg0 *) arg0)->m70); var_r0_4 = temp_r1_4_arm - temp_r1;
                goto block_50;
            }
            goto block_48;
        }
        var_r0_4 = (((Rec_sub_0800A800_arg0 *) arg0)->m70) + temp_r1_4_arm;
        goto block_50;
    }
    if ((0x40 & *(u16 *)lit_3004FD4) && !((((Rec_sub_0800A800_arg0 *) arg0)->m58) & 8)) {
        temp_r2_2 = *(s32 *)0x08022668;
        temp_r1_4 = *(u16 *)0x08022664;
        temp_r3_2 = (((Rec_sub_0800A800_arg0 *) arg0)->m28);
        if ((s32) (temp_r3_2 << 0x1A) < 0) {
            temp_r0_3 = (((Rec_sub_0800A800_arg0 *) arg0)->m70) + temp_r1_4;
            (((Rec_sub_0800A800_arg0 *) arg0)->m70) = temp_r0_3;
            if (temp_r0_3 > (u32) temp_r2_2) {
                (((Rec_sub_0800A800_arg0 *) arg0)->m70) = (u32) temp_r2_2;
            }
        } else if ((u32) (((Rec_sub_0800A800_arg0 *) arg0)->m70) > (u32) temp_r1_4) {
block_48:
            (((Rec_sub_0800A800_arg0 *) arg0)->m70) = (u32) ((((Rec_sub_0800A800_arg0 *) arg0)->m70) - *(u16 *)0x08022664);
        } else {
            (((Rec_sub_0800A800_arg0 *) arg0)->m28) = (u8) ((-0x21 & temp_r3_2) | 0x20);
            var_r0_4 = temp_r1_4 - (((Rec_sub_0800A800_arg0 *) arg0)->m70);
block_50:
            (((Rec_sub_0800A800_arg0 *) arg0)->m70) = var_r0_4;
            if (var_r0_4 > (u32) *(s32 *)0x08022668) {
                (((Rec_sub_0800A800_arg0 *) arg0)->m70) = (u32) *(s32 *)0x08022668;
            }
        }
    }
    if ((((Rec_sub_0800A800_arg0 *) arg0)->m58) & 1) {
        temp_r1_5 = (((Rec_sub_0800A800_arg0 *) arg0)->m84);
        if (temp_r1_5 != NULL) {
            var_r4_2 = temp_r1_5;
            if (var_r4_2 != NULL) {
                var_r4_2 = *var_r4_2 + *(s32 *)0x03000000;
            }
        } else {
            var_r4_2 = NULL;
        }
        objTryAllocSlot(0x2D);
        temp_r0_4 = (((Rec_sub_0800A800_arg0 *) arg0)->m18);
        temp_r3 = 0xD;
        (((Rec_sub_0800A800_temp_r0_4 *) temp_r0_4)->m8) = temp_r3;
        (((Rec_sub_0800A800_temp_r0_4 *) temp_r0_4)->m9) = 0;
        (((Rec_sub_0800A800_temp_r0_4 *) temp_r0_4)->mB) = 0;
        (((Rec_sub_0800A800_temp_r0_4 *) temp_r0_4)->mC) = (u8) (0xF7 & (((Rec_sub_0800A800_temp_r0_4 *) temp_r0_4)->mC));
        var_r0_5 = 4;
        if ((var_r4_2 != NULL) && ((((Rec_sub_0800A800_var_r4_2 *) var_r4_2)->m1) == var_r0_5)) {
            if ((((Rec_sub_0800A800_arg0 *) arg0)->mE0) == 0x14) {
do {
                (((Rec_sub_0800A800_var_r4_2 *) var_r4_2)->m20) = 0;
                *sp0 = 2 | *sp0;
} while (0);
}
            temp_r1_6 = (((Rec_sub_0800A800_var_r4_2 *) var_r4_2)->m18);
            (((Rec_sub_0800A800_temp_r1_6 *) temp_r1_6)->m8) = 9;
            (((Rec_sub_0800A800_temp_r1_6 *) temp_r1_6)->m9) = 0;
            (((Rec_sub_0800A800_temp_r1_6 *) temp_r1_6)->mB) = 0;
            (((Rec_sub_0800A800_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xF7 & (((Rec_sub_0800A800_temp_r1_6 *) temp_r1_6)->mC));
            temp_r1_7 = (((Rec_sub_0800A800_arg0 *) arg0)->m18);
            (((Rec_sub_0800A800_temp_r1_7 *) temp_r1_7)->m8) = 0x2E;
            (((Rec_sub_0800A800_temp_r1_7 *) temp_r1_7)->m9) = 0;
            (((Rec_sub_0800A800_temp_r1_7 *) temp_r1_7)->mB) = 0;
            (((Rec_sub_0800A800_temp_r1_7 *) temp_r1_7)->mC) = (u8) (0xF7 & (((Rec_sub_0800A800_temp_r1_7 *) temp_r1_7)->mC));
        }
        (((Rec_sub_0800A800_arg0 *) arg0)->mE0) = 0;
        (((Rec_sub_0800A800_arg0 *) arg0)->m68) = 0U;
        (((Rec_sub_0800A800_arg0 *) arg0)->m6C) = 0;
        (((Rec_sub_0800A800_arg0 *) arg0)->m70) = 0U;
        (((Rec_sub_0800A800_arg0 *) arg0)->m24) = &objInitCallbackState;
        (((Rec_sub_0800A800_arg0 *) arg0)->m20) = &objRunAltCallback;
        sub_08020D3C(arg0);
        return;
    }
    temp_r1_8 = (((Rec_sub_0800A800_arg0 *) arg0)->m18);
    if (1 & (((Rec_sub_0800A800_temp_r1_8 *) temp_r1_8)->mC)) {
        var_r0_5 = 0x10 & *(u16 *)lit_3004FD4;
    } else {
        var_r0_5 = 0x20 & *(u16 *)lit_3004FD4;
    }
    if (var_r0_5 != 0) {
        temp_r1_9 = (((Rec_sub_0800A800_temp_r1_8 *) temp_r1_8)->mC);
        if (1 & temp_r1_9) {
            var_r0_6 = 0xFE & temp_r1_9;
        } else {
            var_r0_6 = 1 | temp_r1_9;
        }
        (((Rec_sub_0800A800_temp_r1_8 *) temp_r1_8)->mC) = var_r0_6;
        if (var_r9 != NULL) {
            void *arg0_a1;
            arg0_a1 = (((Rec_sub_0800A800_var_r9 *) var_r9)->m18);
            temp_r1_10 = (((Rec_sub_0800A800_temp_r2_3 *) arg0_a1)->mC);
            if (1 & temp_r1_10) {
                var_r0_7 = 0xFE & temp_r1_10;
            } else {
                var_r0_7 = 1 | temp_r1_10;
            }
            (((Rec_sub_0800A800_temp_r2_3 *) arg0_a1)->mC) = var_r0_7;
        }
    }
}
