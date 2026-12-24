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

u32 paletteFadeStep(void) {
    s32 saved_reg_r5;
    s32 saved_reg_r6;
    int temp_r0_2;
    u16 temp_r1;
    
    u32 temp_r2;
    u32 temp_r8;
    u32 temp_r9;
    u32 var_r4;
    void *var_r7;

    /*__repair_loop_weight*/do { var_r4 = 0; } while (0);
    loop_0: { {
        temp_r0_2 = *(u16 *)(saved_reg_r5 + var_r4);
        temp_r1 = *(u16 *)(saved_reg_r6 + var_r4);
        temp_r2 = (((u32) (temp_r0_2 << 0x1B) >> 0x16) | ((u32) (temp_r1 << 0x1B) >> 0x1B)); temp_r8 = temp_r2 + M2C_FIELD(var_r7, s16 *, 0);
        temp_r9 = ((((u32) (temp_r0_2 << 0x16) >> 0x1B) << 5) | ((u32) (temp_r1 << 0x16) >> 0x1B)) + M2C_FIELD(var_r7, s16 *, 2);
        temp_r2 = ((((u32) (temp_r0_2 <<= 0x11) >> 0x1B) << 5) | ((u32) (temp_r1 <<= 0x11) >> 0x1B)) + M2C_FIELD(var_r7, s16 *, 4);
        do { var_r7 += 6; } while (0);
        *(s32 *)(saved_reg_r5 + var_r4) = ((((temp_r2 >> 5) << 5) + (temp_r9 >> 5)) << 5) + (temp_r8 >> 5);
        saved_reg_r5 = ((((temp_r2 & 0x1F) << 5) + (temp_r9 & 0x1F)) << 5); *(s32 *)(saved_reg_r6 + var_r4) = saved_reg_r5 + (temp_r8 & 0x1F);
        do { var_r4 += 2; } while (0);
        saved_reg_r6 = var_r4 >> 9;
    }
} if (saved_reg_r6 == 0) { goto loop_0; }
    return saved_reg_r6;
}
