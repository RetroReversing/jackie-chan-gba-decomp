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

void objSetSlotByte(s32 arg0, u32 arg1) {
    u32 var_r2;
    u32 var_r4;
    void ***temp_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    int temp;
    u8 *temp2;

    var_r4 = arg1;
    if (var_r4 > 0xFFU) {
        var_r4 = 0xFF;
    }
    if (arg0 == -1) {
        var_r2 = 0;
        temp_r0 = *(void **)0x03005474;
        temp = 8 + (M2C_FIELD(temp_r0, s32 *, 0x10) * 4);
        if ((u32) M2C_FIELD(*(s32 *)*(s32 *)*(u8 *)(temp + (s32) temp_r0), u32 *, 0xC) > 0U) {
            do {
                {
                    do { temp_r0_3 = *(void **)0x03005474;
                    temp2 = (u8 *)(temp_r0_3 + 8 + (M2C_FIELD(temp_r0_3, s32 *, 0x10) * 4));
                    M2C_FIELD(M2C_FIELD(((var_r2 * 4) + *temp2), M2C_UNK **, 0xC), s8 *, 0x18) = (s8) var_r4;
                    var_r2 += 1; } while (0);
                    temp_r0_2 = *(void **)0x03005474;
                }
            } while (var_r2 < (u32) M2C_FIELD(*(s32 *)*(s32 *)*(u8 *)(temp_r0_2 + 8 + (M2C_FIELD(temp_r0_2, s32 *, 0x10) * 4)), u32 *, 0xC));
        }
    } else if (arg0 > -2) {
        do { do { do { temp_r0_4 = *(s32 *)0x03005474; } while (0); } while (0); } while (0);
        temp_r1 = *(u8 *)(temp_r0_4 + 8 + (M2C_FIELD(temp_r0_4, s32 *, 0x10) * 4));
        if ((u32) arg0 < (u32) M2C_FIELD(**temp_r1, u32 *, 0xC)) {
            M2C_FIELD(M2C_FIELD(((arg0 * 4) + (s32)temp_r1), M2C_UNK **, 0xC), s8 *, 0x18) = (s8) var_r4;
        }
    }
}
