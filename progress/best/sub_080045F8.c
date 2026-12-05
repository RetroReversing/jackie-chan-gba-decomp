/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_08001088(s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK sub_08002004();                             /* extern */
M2C_UNK sub_080048A4(s32);                          /* extern */
M2C_UNK sub_08004980();                             /* extern */
M2C_UNK sub_08004A58();                             /* extern */
M2C_UNK sub_08018F94(s32);                          /* extern */
s32 sub_08019090(s32, u16, u16);                    /* extern */
s32 sub_08019154();                                 /* extern */
M2C_UNK sub_08019180(s32);                          /* extern */
M2C_UNK sub_0801918C(s32, s32);                     /* extern */
M2C_UNK sub_0801CCD6(M2C_UNK);                      /* extern */

s32 sub_080045F8(void) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r7;
    s32 var_r8;
    s32 temp;
    u16 temp2;

    var_r7 = 0;
    var_r8 = 0x258;
    sub_08004A58();
    *(s32 *)0x03003E14 = 0;
    *(s8 *)0x03003DF8 = 0;
    *(s16 *)0x04000008 = 0x1D00;
    *(s16 *)0x04000000 = 0x100;
    M2C_FIELD((void *)0x04000010, s16 *, 0) = 0;
    M2C_FIELD((void *)0x04000010, s16 *, 2) = 0;
    *(s32 *)0x03004FC0 = 0;
    *(s32 *)0x03004FC8 = 0;
    *(s32 *)0x03004FCC = 0;
    *(s32 *)0x03004FC4 = 0;
    *(s8 *)0x03003C84 = 0x64;
    sub_08002004();
    sub_08001088(0xB, 0, 8, 0, 0, M2C_FIELD((void *)0x03004AE0, s32 *, 0x2C));
    temp = M2C_FIELD((void *)0x03004AE0, s32 *, 0x2C);
    temp_r0 = temp;
    if (temp_r0 != 0) {
        M2C_FIELD((void *)0x03004AE0, s32 *, 0x14) = temp_r0;
        M2C_FIELD((void *)0x03004AE0, u16 *, 0xC) = 0xFFFFU;
    }
    M2C_FIELD((void *)0x03004AE0, s8 *, 2) = 0x1F;
    M2C_FIELD((void *)0x03004AE0, s8 *, 3) = 0x1F;
    M2C_FIELD((void *)0x03004AE0, s16 *, 6) = 1;
    sub_0801CCD6(0x03004AE0);
    temp_r0_2 = sub_08019154();
    sub_0801918C(temp_r0_2, 0x083C51FC);
    sub_0801918C(temp_r0_2, 0x083C521E);
    sub_0801918C(temp_r0_2, 0x083C5240);
    sub_0801918C(temp_r0_2, 0x083C520C);
    sub_0801918C(temp_r0_2, 0x083C522C);
    for (;;) {
        sub_080048A4(1);
        sub_08004980();
        if (*(u16 *)0x03004FD4 != 0) {
            var_r8 = 0x258;
        }
        var_r8 -= 1;
        if (var_r8 == 0) {
            var_r7 = 9;
        }
        temp_r0_3 = sub_08019090(temp_r0_2, *(u16 *)0x03004FD0, *(u16 *)0x03004FD4);
        if (temp_r0_3 == 0x083C51FC) {
            var_r7 = 5;
            sub_08018F94(0x36);
        } else if (temp_r0_3 == 0x083C5240) {
            sub_08018F94(0x30);
            var_r7 = 4;
        } else {
            if (temp_r0_3 == 0x083C520C) {
                s32 *var_r0_a1;
                sub_08018F94(0x39);
                var_r0_a1 = (s32 *)0x03004FC8;
                *var_r0_a1 = -1; goto block_17;
            }
            if (temp_r0_3 == 0x083C521E) {
                s32 *var_r0_a2;
                sub_08018F94(0x38);
                var_r0_a2 = (s32 *)0x03004FC0;
                *var_r0_a2 = -1; goto block_17;
            }
            if (temp_r0_3 == 0x083C522C) {
                s32 *var_r0_a3;
                sub_08018F94(0x37);
                var_r0_a3 = (s32 *)0x03004FC4;
*var_r0_a3 = -1;
block_17: ;
            }
            if (var_r7 == 0) {
                continue;
            }
        }
        break;
    }
    sub_08019180(temp_r0_2);
    M2C_FIELD((void *)0x03004AE0, s16 *, 0x10) = 0;
    M2C_FIELD((void *)0x03004AE0, s8 *, 2) = 0x1F;
    M2C_FIELD((void *)0x03004AE0, s8 *, 3) = 0x1F;
    temp2 = (u16) (M2C_FIELD((void *)0x03004AE0, u16 *, 0xC) | 0xFFFF);
    M2C_FIELD((void *)0x03004AE0, u16 *, 0xC) = temp2;
    M2C_FIELD((void *)0x03004AE0, s16 *, 0xE) = 0;
    M2C_FIELD((void *)0x03004AE0, s16 *, 6) = 9;
    sub_0801CCD6(0x03004AE0);
    sp8 = 0;
    M2C_FIELD((void *)0x040000D4, s32 **, 0) = &sp8;
    M2C_FIELD((void *)0x040000D4, s32 *, 4) = (s32) M2C_FIELD((void *)0x03004AE0, s32 *, 0x1C);
    M2C_FIELD((void *)0x040000D4, s32 *, 8) = (s32) ((M2C_FIELD((void *)0x03004AE0, u8 *, 0) * 2) | 0x85000000);
    M2C_FIELD((void *)0x03004AE0, u16 *, 8) = (u16) (0xFFFF | M2C_FIELD((void *)0x03004AE0, u16 *, 8));
    return var_r7;
}
