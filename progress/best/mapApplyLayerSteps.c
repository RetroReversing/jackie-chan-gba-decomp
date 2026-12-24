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

void mapApplyLayerSteps(void) {
    s16 __repair_narrow_0;
char *__repair_addr;

    s32 saved_reg_r4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r7;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_4;
    u32 temp_r1_5;
    s32 temp_r1_3 ;
    s32 temp_r1_6 ;
    void *temp_r6;

    var_r7 = M2C_FIELD(saved_reg_r4, u8 *, 8) - 1;
    __repair_rows: {
        s16 temp;
__repair_addr = (char *)(saved_reg_r4 + 0xC + (var_r7 * 4));

        temp_r6 = *(s32 *)(__repair_addr);
        temp_r1 = M2C_FIELD(temp_r6, u32 *, 0x14);
        temp_r2 = (s32) (temp_r1 << 0x1E) >> 0x1F;
        temp_r1 = temp_r1 >> 8;
        M2C_FIELD(temp_r6, s16 *, 0x20) = (s16) (temp_r1 >> 8);
        temp_r1_3 = temp_r1 + ((M2C_FIELD(temp_r6, u16 *, 0x1C) ^ temp_r2) - temp_r2);
        M2C_FIELD(temp_r6, u8 *, 0x15) = temp_r1_3;
        temp = (s16) (temp_r1_3 >> 8);
        M2C_FIELD(temp_r6, s16 *, 0x16) = temp;
        temp_r1_4 = M2C_FIELD(temp_r6, u32 *, 0x18);
        temp_r2_2 = (s32) (temp_r1_4 << 0x1E) >> 0x1F;
        temp_r1_4 = temp_r1_4 >> 8;
        M2C_FIELD(temp_r6, s16 *, 0x22) = (s16) (temp_r1_4 >> 8);
        temp_r1_6 = temp_r1_4 + ((M2C_FIELD(temp_r6, u16 *, 0x1E) ^ temp_r2_2) - temp_r2_2);
        M2C_FIELD(temp_r6, u8 *, 0x19) = temp_r1_6;
        __repair_narrow_0 = (s16) (temp_r1_6 >> 8);
        M2C_FIELD(temp_r6, s16 *, 0x1A) = __repair_narrow_0;
        var_r7 -= 1;
    }
if ((s64) var_r7 >= 0) goto __repair_rows;
}
