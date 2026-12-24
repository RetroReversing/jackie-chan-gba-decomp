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

void *blockPoolAlloc(s32);                            /* extern */

void spritePaletteInitSlots(void) {
u32 lit_40000B0;
char *__repair_addr;

    s32 saved_reg_r4;
    s32 saved_reg_r5;
    s32 unksp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    u32 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r2;
    void *temp_r2_2;
    s32 temp;

    temp = (s32) saved_reg_r5;
    M2C_FIELD(temp_r1, s32 *, 0x34) = temp;
    temp_r0 = M2C_FIELD(temp_r1, M2C_UNK **, 4);
    (void)&temp_r0_2;
    temp_r0_2 = ((u32) (*(u32 *)(M2C_FIELD(temp_r0, u16 *, 6) + temp_r0) + 1) >> 1) * 2;
    temp_r0_3 = blockPoolAlloc(temp_r0_2 + 0x32);
    M2C_FIELD(temp_r1, M2C_UNK **, 0x20) = temp_r0_3;
    var_r0 = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0) = 0;
    temp_r2 = temp_r0_3 + 2;
    do { do {
        u8 *temp2;
        temp2 = (u8 *)(temp_r2 + var_r0);
        temp_r1 = var_r0 + 1;
        *temp2 = temp_r1;
        var_r0 = temp_r1;
    } while (var_r0 != 0xF); } while (0);
    *(u8 *)(temp_r2 + var_r0) = 0xFF;
    M2C_FIELD(temp_r0_3, s8 *, 1) = var_r0;
    temp_r2_2 = temp_r0_3 + 0x12;
    do {
        *(u8 *)(temp_r2_2 + var_r0) = (var_r0 - 1);
        var_r0 = (var_r0 - 1);
    } while (var_r0 != 0);
    *(u8 *)(temp_r2_2 + var_r0) = 0xFF;
    lit_40000B0 = 0x40000B0;
    M2C_FIELD((void *)lit_40000B0, M2C_UNK **, 0x24) = &unksp0;
    M2C_FIELD((void *)lit_40000B0, M2C_UNK **, 0x28) = (void *) (temp_r0_3 + 0x22);
__repair_addr = (char *)((void *)lit_40000B0);

    M2C_FIELD(__repair_addr, s32 *, 0x2C) = (s32) (0x81000000 | ((temp_r0_2 >> 1) + 8));
}
