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

M2C_UNK sub_080117D0(void *);                       /* extern */
extern M2C_UNK sub_080116FC;

void sub_08010388(void *arg0) {
    u8 __repair_narrow_0;
    void *p;
    void * p_own;
    s32 temp_r1;
    s32 temp_r1_2;
    u16 *temp_r1_3;
    u16 *var_r6;
    u32 temp_r0;
    u32 var_r0;
    s32 temp_r0_2;
    void *temp_r1_4;
    void *temp_r1_5;
    u16 *temp;

    temp = M2C_FIELD(arg0, u16 **, 0x84);
    
    if ((temp) != NULL) {
do {
        temp_r1 = *(s32 *)0x03000000; var_r6 = *var_r6 + temp_r1;
} while (0);
}
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x58);
    if (!(1 & temp_r1)) {
        do { sub_080117D0(arg0); } while (0);
        return;
    }
    if (!((temp_r1 & 0x404) && ((s32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1C) < 0))) {
        p_own = arg0;
        if (M2C_FIELD(p_own, s32 *, 0x58) & 0x202) {
        temp_r0 = (u32) (M2C_FIELD(p_own, u8 *, 0x28) << 0x1C) >> 0x1F;
        if (temp_r0 == 0) {
            M2C_FIELD(p_own, u32 *, 0x6C) = temp_r0;
        }
    }
    } else {
        p = arg0;
        M2C_FIELD(p, u32 *, 0x6C) = 0U;
    }
    { void *m = p;
    temp_r1_2 = M2C_FIELD(m, s32 *, 0x58);
    if ((0x808 & temp_r1_2) && ((s32) (M2C_FIELD(m, u8 *, 0x28) << 0x1A) < 0)) {
        var_r0 = 0;
        goto block_15;
    }
    if (0x1010 & temp_r1_2) {
        var_r0 = (u32) (M2C_FIELD(m, u8 *, 0x28) << 0x1A) >> 0x1F;
        if (var_r0 == 0) {
block_15:
            M2C_FIELD(m, u32 *, 0x70) = var_r0;
        }
    }
    }
    temp_r0_2 = M2C_FIELD(p, u8 *, 4) - 1;
    M2C_FIELD(p, u8 *, 4) = temp_r0_2;
    if (((temp_r0_2 << 0x18) == 0) || ((M2C_FIELD(p, s32 *, 0x68) == 0) && (M2C_FIELD(p, u32 *, 0x6C) == 0) && (M2C_FIELD(p, u32 *, 0x70) == 0))) {
        M2C_FIELD(p, s32 *, 0x68) = 0;
        M2C_FIELD(p, u32 *, 0x6C) = 0U;
        M2C_FIELD(p, u32 *, 0x70) = 0U;
        temp_r1_3 = M2C_FIELD(p, u16 **, 0x84);
        temp_r1_4 = M2C_FIELD(p, M2C_UNK **, 0x18);
        __repair_narrow_0 = (u8) *(s32 *)(0x083C5260 + ((u32) (((s32)0 - (s32)temp_r1_3) | (s32) temp_r1_3) >> 0x1F));
        M2C_FIELD(temp_r1_4, u8 *, 8) = __repair_narrow_0;
        M2C_FIELD(temp_r1_4, s8 *, 9) = 0;
        M2C_FIELD(temp_r1_4, s8 *, 0xB) = 0;
        M2C_FIELD(temp_r1_4, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_4, u8 *, 0xC));
        if (M2C_FIELD(p, u16 **, 0x84) != NULL) {
            temp_r1_5 = M2C_FIELD(var_r6, M2C_UNK **, 0x18);
            if (M2C_FIELD(temp_r1_5, u8 *, 8) != 5) {
                M2C_FIELD(temp_r1_5, u8 *, 8) = 5U;
                M2C_FIELD(temp_r1_5, s8 *, 9) = 0;
                M2C_FIELD(temp_r1_5, s8 *, 0xB) = 0;
                M2C_FIELD(temp_r1_5, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_5, u8 *, 0xC));
            }
        }
        M2C_FIELD(p, M2C_UNK **, 0x20) = &sub_080116FC;
    }
}
