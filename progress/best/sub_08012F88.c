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
s32 sub_08009798(void *);                           /* extern */
s32 sub_08009834(void *, s32, s32);                 /* extern */
s32 sub_080098B0(void *, s32, s32);                 /* extern */
s32 sub_08012D80(void *);                       /* extern */
s32 sub_08014298(void *, s32 (*)(void *));      /* extern */
s32 sub_08014354(void *, s32 (*)(void *));      /* extern */
s32 sub_08014580(void *);                       /* extern */
s32 sub_08014B34(void *, s32 *);                /* extern */
extern s32 sub_080129CC;
extern s32 sub_08013AE4;
extern s32 sub_08013B6C;
extern s32 sub_08013C48;
extern s32 sub_08014B08;

extern s32 D_03000000;
extern u8 D_03003C88;
extern u8 D_03005124;

void sub_08012F88(void *arg0) {
    u16 size;
    s32 temp_r5;
    s32 temp_r5_6;
    s32 var_r0_11;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_8;
    s32 var_r0_9;
    u16 var_r1;
    s8 *var_r1_2;
    s8 var_r0_10;
    u16 *var_r4;
    u16 temp_r5_3;
    u16 temp_r5_4;
    u16 temp_r5_5;
    u16 temp_r6;
    u16 temp_r6_2;
    u16 temp_r6_3;
    u16 temp_r6_4;
    u16 var_r0_5;
    u16 var_r4_2;
    u16 var_r8;
    u16 var_r8_2;
    s32 temp_r1 ;
    s32 temp_r1_2 ;
    s32 temp_r1_3 ;
    s32 temp_r1_4 ;
    s32 temp_r2 ;
    s32 temp_r3 ;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_6;
    void *var_r0_7;

    var_r4 = *(u16 **)0x03003E1C;
    if (var_r4 != NULL) {
        var_r4 = *var_r4 + D_03000000;
    }
    temp_r5 = sub_0800397C(sub_08003964(), 0xFF);
    if (((*(s32 *)((s8 *)var_r4 + 0xE0)) != 0) && (temp_r5 < (s32) *(s32 *)(0x08022BE8 + D_03003C88))) {
        (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_08014B08;
        return;
    }
    if (temp_r5 > 0) {
        if ((*(s32 *)((s8 *)arg0 + 0x84)) != 0) {
            var_r1 = 0x20;
        } else {
            var_r1 = 0x18;
        }
        if ((4 & sub_080098B0(arg0, var_r1, 3)) && (sub_08009798(arg0) != 0)) {
            sub_08014580(arg0);
            return;
        }
        temp_r2 = D_03003C88;
        temp_r3 = D_03005124;
        if ((u32) temp_r3 < (u32) *(s32 *)(0x080229A3 + temp_r2)) {
            if ((*(s32 *)((s8 *)arg0 + 0x84)) != 0) {
                if (temp_r5 < (s32) (*(s32 *)(0x030053C7 + (s32) (temp_r2 + ((*(u8 *)((s8 *)arg0 + 5)) * 0xC))) + 6)) {
                    D_03005124 = temp_r3 + 1;
                    (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_08013AE4;
                    return;
                }
                {
block_47:
        if (temp_r5 < (s32) (*(s32 *)(0x08022BE8 + D_03003C88) + 0x15)) {
            (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_08013C48;
        }
        if (sub_08009834(arg0, 0x2D, 3) != 0) {
             size = 8; 
            temp_r1 = (*(u8 *)((s8 *)arg0 + 5));
            var_r0 = NULL;
            if ((u32) temp_r1 > 5U) {
                var_r0 = (void *)8;
            }
            temp_r6 = *(s32 *)(0x030053B0 + (s32) var_r0);
            var_r0_2 = NULL;
            if ((u32) temp_r1 > 5U) {
                var_r0_2 = (void *)8;
            }
            var_r1 = *(s32 *)(0x030053B0 + (s32) var_r0_2);
            if ((u32) temp_r6 < (u32) var_r1) {
                var_r8 = sub_0800397C(sub_08003964(), var_r1 - temp_r6) + temp_r6;
            } else if ((u32) var_r1 < (u32) temp_r6) {
                var_r8 = sub_0800397C(sub_08003964(), temp_r6 - var_r1) + var_r1;
            } else {
                var_r8 = temp_r6;
            }
            temp_r1_2 = (*(u8 *)((s8 *)arg0 + 5));
            var_r0_3 = 0;
            if ((u32) temp_r1_2 > 5U) {
                var_r0_3 = size;
            }
            {
                s32 span = var_r0_3 + 0x030053B0;
                temp_r6_2 = (*(u16 *)((s8 *)span + 4));
            }
            var_r0_4 = 0;
            if ((u32) temp_r1_2 > 5U) {
                var_r0_4 = size;
            }
            {
                s32 span = var_r0_4 + 0x030053B0;
                temp_r5_3 = (*(u16 *)((s8 *)span + 6));
            }
            if ((u32) temp_r6_2 < (u32) temp_r5_3) {
                var_r0_5 = sub_0800397C(sub_08003964(), temp_r5_3 - temp_r6_2) + temp_r6_2;
            } else if ((u32) temp_r5_3 < (u32) temp_r6_2) {
                var_r0_5 = sub_0800397C(sub_08003964(), temp_r6_2 - temp_r5_3) + temp_r5_3;
            } else {
                var_r0_5 = temp_r6_2;
            }
            (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) var_r8;
            (*(s32 *)((s8 *)arg0 + 0x48)) = (s32) var_r0_5;
            if (sub_08014B34(arg0, &sub_080129CC) == 0) {
                (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_080129CC;
            }
        }
        return;
                }
            }
            if (temp_r5 < (s32) (*(s32 *)(0x030053C7 + (s32) (temp_r2 + ((*(u8 *)((s8 *)arg0 + 5)) * 0xC))) + 1)) {
                D_03005124 = temp_r3 + 1;
                (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_08013B6C;
                return;
            }
            goto block_47;
        }
goto block_47;
    }
    temp_r1_3 = (*(u8 *)((s8 *)arg0 + 5));
    var_r0_6 = NULL;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_6 = (void *)8;
    }
    temp_r6_3 = *(s32 *)(0x030053B0 + (s32) var_r0_6);
    var_r0_7 = NULL;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_7 = (void *)8;
    }
    temp_r5_4 = *(s32 *)(0x030053B0 + (s32) var_r0_7);
    if ((u32) temp_r6_3 < (u32) temp_r5_4) {
        var_r8_2 = sub_0800397C(sub_08003964(), temp_r5_4 - temp_r6_3) + temp_r6_3;
    } else if ((u32) temp_r5_4 < (u32) temp_r6_3) {
        var_r8_2 = sub_0800397C(sub_08003964(), temp_r6_3 - temp_r5_4) + temp_r5_4;
    } else {
        var_r8_2 = temp_r6_3;
    }
    temp_r1_3 = (*(u8 *)((s8 *)arg0 + 5));
    var_r0_8 = 0;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_8 = 8;
    }
    {
        s32 span = var_r0_8 + 0x030053B0;
        temp_r6_4 = (*(u16 *)((s8 *)span + 4));
    }
    var_r0_9 = 0;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_9 = 8;
    }
    {
        s32 span = var_r0_9 + 0x030053B0;
        temp_r5_5 = (*(u16 *)((s8 *)span + 6));
    }
    if ((u32) temp_r6_4 < (u32) temp_r5_5) {
        var_r4_2 = sub_0800397C(sub_08003964(), temp_r5_5 - temp_r6_4) + temp_r6_4;
    } else if ((u32) temp_r5_5 < (u32) temp_r6_4) {
        var_r4_2 = sub_0800397C(sub_08003964(), temp_r6_4 - temp_r5_5) + temp_r5_5;
    } else {
        var_r4_2 = temp_r6_4;
    }
    temp_r5_6 = (*(u16 *)((s8 *)(*(s32 *)(0x03003E3C + ((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x18)) + 0x23)) * 4))) + 0x16)) << 8;
    (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) var_r8_2;
    (*(s32 *)((s8 *)arg0 + 0x48)) = (s32) var_r4_2;
    (*(s8 *)((s8 *)arg0 + 4)) = 0x78;
    if ((u32) sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU) {
        var_r1_2 = arg0 + 0x28;
        var_r0_10 = 0x20 | (*(u8 *)((s8 *)arg0 + 0x28));
    } else {
        var_r1_2 = arg0 + 0x28;
        var_r0_10 = -0x21 & (*(u8 *)((s8 *)arg0 + 0x28));
    }
    *var_r1_2 = var_r0_10;
    if (((u32) sub_0800397C(sub_08003964(), 0xFF) <= 0x7EU) || ((u32) (*(u32 *)((s8 *)arg0 + 0x5C)) > (u32) (temp_r5_6 + 0xD000))) {
        var_r0_11 = sub_08014298(arg0, sub_08012D80);
    } else {
        var_r0_11 = sub_08014354(arg0, sub_08012D80);
    }
    if (var_r0_11 != 0) {
        return;
    }
    sub_08012D80(arg0);
}
