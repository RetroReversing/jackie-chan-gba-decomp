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

M2C_UNK objUpdateAll();                             /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK keyPollInput();                             /* extern */
M2C_UNK u32ToDecimalStr(u16, M2C_UNK *);               /* extern */
s32 sub_0801AC04(s32, u8, u32, M2C_UNK *);          /* extern */
M2C_UNK sub_0801AD20();                             /* extern */
M2C_UNK sub_0801BE90(s32, s32);                     /* extern */

void sub_0801AE8C(void *arg0) {
char *__repair_addr;

    s32 lit0_;
    M2C_UNK * __repair_hoisted;

    u8 sp0[0x10];
    M2C_UNK *var_r3;
    u32 temp_r7;
    s32 __repair_temp_r0_1;
    
    
    
    
    
    s32 temp_r4_12 ;
    s32 temp_r4_13 ;
    s32 temp_r4_14 ;
    s32 temp_r4_2 ;
    s32 temp_r4_3 ;
    s32 temp_r4_4 ;
    s32 temp_r4_5 ;
    s32 temp_r4_7 ;
    s32 temp_r4_8 ;
    s32 temp_r4_9 ;

    do {
    *(u8 *)0x03003158 = 0;
    lit0_ = 3;
    *(s32 *)0x03003154 = 0x15;
    *(s8 *)0x03003198 = lit0_;
    } while (0);
    *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(0x15, 0x14U, 0x14U, M2C_FIELD(arg0, M2C_UNK **, 0xC));
    *(s8 *)0x03003198 = 2;
    *(u8 *)0x03003158 = (*(u8 *)0x03003158 + 1);
    if ((u32) (*(u8 *)0x03003158 + 1) <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x28U, 0x28U, (M2C_UNK *)0x08022CE0);
        *(u8 *)0x03003158 += 1;
    }
    __repair_temp_r0_1 = *(u8 *)0x03003199 + 0x28;
    *(s8 *)0x03003198 = 5;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, __repair_temp_r0_1, 0x28U, (M2C_UNK *)0x08022CE8);
        *(u8 *)0x03003158 += 1;
    }
    temp_r4_2 = *(u8 *)0x03003199 + __repair_temp_r0_1;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        u32ToDecimalStr(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u16 *, 0xE), sp0);
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_2, 0x28U, sp0);
        *(u8 *)0x03003158 += 1;
    }
    temp_r4_3 = *(u8 *)0x03003199 + temp_r4_2;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_3, 0x28U, (M2C_UNK *)0x08022CEC);
        *(u8 *)0x03003158 += 1;
    }
    temp_r4_4 = *(u8 *)0x03003199 + temp_r4_3;
    __repair_hoisted = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        u32ToDecimalStr(M2C_FIELD(__repair_hoisted, u16 *, 0x12), sp0);
__repair_addr = (char *)(0x03002C68 + (*(u8 *)0x03003158 * 4));

        *(s32 *)(__repair_addr) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_4, 0x28U, sp0);
        *(u8 *)0x03003158 += 1;
    }
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, (u8) (*(u8 *)0x03003199 + temp_r4_4), 0x28U, (M2C_UNK *)0x08022CF0);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 2;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x28U, 0x38U, (M2C_UNK *)0x08022CF4);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 5;
    temp_r4_5 = *(u8 *)0x03003199 + 0x28;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        u32ToDecimalStr((u16) M2C_FIELD(arg0, s32 *, 0x20), sp0);
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_5, 0x38U, sp0);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 2;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x28U, 0x48U, (M2C_UNK *)0x08022CFC);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 5;
    
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        u32ToDecimalStr((u16) M2C_FIELD(arg0, u8 *, 3), sp0);
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, (*(u8 *)0x03003199 + 0x28), 0x48U, sp0);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 2;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x28U, 0x58U, (M2C_UNK *)0x08022D08);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 5;
    temp_r4_7 = *(u8 *)0x03003199 + 0x28;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        u32ToDecimalStr((u16) M2C_FIELD(arg0, u8 *, 4), sp0);
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_7, 0x58U, sp0);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 2;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x28U, 0x68U, (M2C_UNK *)0x08022D14);
        *(u8 *)0x03003158 += 1;
    }
    *(s8 *)0x03003198 = 5;
    __repair_temp_r0_1 = *(u8 *)0x03003199 + 0x28;
    if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
        u32ToDecimalStr((u16) M2C_FIELD(arg0, u8 *, 5), sp0);
        *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, __repair_temp_r0_1, 0x68U, sp0);
        *(u8 *)0x03003158 += 1;
    }
    temp_r4_8 = M2C_FIELD(arg0, u8 *, 1);
    if ((u32) (u8) (temp_r4_8 - 1) > 2U) {

    } else {
        *(s8 *)0x03003198 = 2;
        __repair_temp_r0_1 = temp_r4_8;
        if (__repair_temp_r0_1 == 1) {
            var_r3 = (M2C_UNK *)0x08022D20;
            goto block_36;
        }
        if (__repair_temp_r0_1 == 2) {
            var_r3 = (M2C_UNK *)0x08022D2C;
            goto block_36;
        }
        if (__repair_temp_r0_1 == 3) {
            var_r3 = (M2C_UNK *)0x08022D34;
block_36:
            if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
                *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x14U, 0x78U, var_r3);
                *(u8 *)0x03003158 += 1;
            }
        }
        temp_r7 = 0x88000000U >> 0x18;
        *(s8 *)0x03003198 = 2;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, 0x28U, temp_r7, (M2C_UNK *)0x08022D3C);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        *(s8 *)0x03003198 = 5;
        temp_r4_9 = *(u8 *)0x03003199 + 0x28;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_9, temp_r7, (M2C_UNK *)0x08022CE8);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        __repair_temp_r0_1 = *(u8 *)0x03003199 + temp_r4_9;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            u32ToDecimalStr((u16) M2C_FIELD(arg0, s32 *, 0x5C), sp0);
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, __repair_temp_r0_1, temp_r7, sp0);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        lit0_ = *(u8 *)0x03003199 + __repair_temp_r0_1;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, lit0_, temp_r7, (M2C_UNK *)0x08022CEC);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        temp_r4_12 = *(u8 *)0x03003199 + lit0_;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            u32ToDecimalStr((u16) M2C_FIELD(arg0, s32 *, 0x60), sp0);
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_12, temp_r7, sp0);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        temp_r4_13 = *(u8 *)0x03003199 + temp_r4_12;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_13, temp_r7, (M2C_UNK *)0x08022CEC);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        temp_r4_14 = *(u8 *)0x03003199 + temp_r4_13;
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            u32ToDecimalStr((u16) M2C_FIELD(arg0, s32 *, 0x64), sp0);
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, temp_r4_14, temp_r7, sp0);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
        if ((u32) *(u8 *)0x03003158 <= 0x3FU) {
            *(s32 *)(0x03002C68 + (*(u8 *)0x03003158 * 4)) = sub_0801AC04(*(s32 *)0x03003154, (u8) (*(u8 *)0x03003199 + temp_r4_14), temp_r7, (M2C_UNK *)0x08022CF0);
            *(u8 *)0x03003158 = (u8) (*(u8 *)0x03003158 + 1);
        }
    }
    do {
        sub_080048A4(1);
        keyPollInput();
        objUpdateAll();
        sub_0801BE90(0x03003160, 0x03003E30);
    } while (!(2 & *(u16 *)0x03004FD0));
    sub_0801AD20(arg0);
}
