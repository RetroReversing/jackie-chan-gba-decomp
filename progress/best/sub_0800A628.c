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

void sub_0800A628(void *arg0, s32 arg1) {
    u8 key;
    u8 *temp_r0;
    u8 temp_r3;
    u8 temp_r3_2;
    void *temp_r2;
    void *temp_r2_2;
    int temp;
    int __repair_temp_1;

    temp = ((arg1 * 0x18) + 0x610); temp_r2 = arg0 + temp;
    key = (u8) ((u32) (M2C_FIELD(temp_r2, u16 *, 0x10) ^ M2C_FIELD(temp_r2, u16 *, 0x12)) >> 5);
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x60C);
    M2C_FIELD(arg0, u8 *, 0x60C) = (u8) (temp_r3 + 1);
    __repair_temp_1 = 0x40C + temp_r3;
    temp_r3_2 = *(u8 *)(arg0 + __repair_temp_1);
    temp_r2_2 = arg0 + ((temp_r3_2 * 4) + 0xC);
    M2C_FIELD(temp_r2_2, s8 *, 0) = arg1;
    temp_r0 = arg0;
    temp_r0 += 0x50C;
    temp_r0 += key;
    M2C_FIELD(temp_r2_2, u8 *, 1) = (u8) *temp_r0;
    *temp_r0 = temp_r3_2;
}
