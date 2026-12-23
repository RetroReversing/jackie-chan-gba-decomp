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

M2C_UNK sub_08020984(void *, s32);                  /* extern */

struct __table_0_s32 { s32 a[1]; };
void sub_0801F318(void) {
    s32 temp_r3_2;
    s32 var_r5;
    void **temp_r4;
    void *temp_r0;
    
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_5;
    void *temp_r3;
    void *temp_r3_3;
    void *temp;
    int temp2;

    temp = *(void **)0x03005474;
    temp_r1 = temp;
    if (M2C_FIELD(temp_r1, s32 *, 0x30) == 0) {
        return;
    }
    temp_r1_2 = M2C_FIELD(temp_r1, M2C_UNK **, 4);
    if ((u32) M2C_FIELD(temp_r1_2, u16 *, 0x10) > 0xFFU) {
        M2C_FIELD(temp_r1_2, u16 *, 0x10) = 0xFFU;
    }
    temp_r0 = *(void **)0x03005474; temp_r2=(void *)temp_r0;
    temp_r0 = *(void **)0x03005474;
    M2C_FIELD(M2C_FIELD(*(u8 *)(temp_r2 + 8 + (M2C_FIELD(temp_r2, s32 *, 0x10) * 4)), M2C_UNK **, 4), s8 *, 0x1F) = (s8) M2C_FIELD(M2C_FIELD(temp_r2, M2C_UNK **, 4), u16 *, 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x180) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, M2C_UNK **, 4), u16 *, 0xA);
    temp2 = 8 + (M2C_FIELD(temp_r0, s32 *, 0x10) * 4);
    M2C_FIELD(M2C_FIELD(*(u8 *)(temp_r0 + temp2), M2C_UNK **, 4), s8 *, 0x1A) = 1;
    temp_r3 = *(void **)0x03005474;
    temp_r0 = *(s32 *)*(u8 *)(temp_r3 + 8 + (M2C_FIELD(temp_r3, s32 *, 0x10) * 4));
    do { sub_08020984(temp_r0, M2C_FIELD(temp_r3, s32 *, 0x18) + (M2C_FIELD(M2C_FIELD(temp_r0, M2C_UNK **, 4), u16 *, 4) * M2C_FIELD(temp_r3, s32 *, 0x2C))); } while (0);
    temp_r1_3 = *(void **)0x03005474;
    M2C_FIELD(temp_r1_3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 0x2C) ^ 1);
    M2C_FIELD(M2C_FIELD(temp_r1_3, M2C_UNK **, 4), u8 *, 0x34) = (u8) M2C_FIELD(M2C_FIELD(*(u8 *)(temp_r1_3 + 8 + (M2C_FIELD(temp_r1_3, s32 *, 0x10) * 4)), M2C_UNK **, 4), u8 *, 0x21);
    temp_r1_4 = *(void **)0x03005474;
    temp_r3_2 = M2C_FIELD(temp_r1_4, s32 *, 0x10);
    if (temp_r3_2 == 1) {
        temp_r2_2 = M2C_FIELD(temp_r1_4, M2C_UNK **, 4);
        if (M2C_FIELD(temp_r2_2, u8 *, 0x34) != 0) {
            M2C_FIELD(temp_r1_4, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r2_2, s8 *, 0x35) = (s8) temp_r3_2;
            temp_r1_5 = M2C_FIELD(*(void **)0x03005474, M2C_UNK **, 4);
            if (M2C_FIELD(temp_r1_5, s32 *, 0x2C) != 0) {
                var_r5 = 0;
                if (var_r5 < M2C_FIELD(temp_r1_5, u16 *, 0xE)) {
                    do {
                        temp_r1_6 = *(void **)0x03005474;
                        *M2C_FIELD(*(u8 *)(((*M2C_FIELD(M2C_FIELD(temp_r1_6, M2C_UNK **, 4), s32 **, 0x30) + var_r5) * 4) + (*(u8 *)(temp_r1_6 + 8 + (M2C_FIELD(temp_r1_6, s32 *, 0x10) * 4)))), s32 **, 8) = M2C_FIELD((*(u8 *)(temp_r1_6 + 8 + (M2C_FIELD(temp_r1_6, s32 *, 0x10) * 4))), s32 *, 4);
                        temp_r3_3 = *(void **)0x03005474;
                        temp_r4 = *(u8 *)(temp_r3_3 + 8 + (M2C_FIELD(temp_r3_3, s32 *, 0x10) * 4));
                        temp_r2_5 = *temp_r4;
                        temp_r2_3 = M2C_FIELD(temp_r3_3, M2C_UNK **, 4);
                        ((struct __table_0_s32 *)(M2C_FIELD(temp_r2_5, s32 *, 8)))->a[M2C_FIELD(M2C_FIELD(temp_r2_5, M2C_UNK **, 0), s32 *, 0xC) + var_r5] = *(((*M2C_FIELD(temp_r2_3, s32 **, 0x30) + var_r5) * 4) + temp_r4);
                        var_r5 += 1;
                    } while (var_r5 < (s32) M2C_FIELD(temp_r2_3, u16 *, 0xE));
                }
            }
        }
    }
}
