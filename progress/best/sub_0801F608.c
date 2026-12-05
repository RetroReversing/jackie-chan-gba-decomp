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

void sub_0801F608(s32 arg0, u32 arg1) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    int temp;

    if (arg1 <= 0xEECU) {
        temp_r0 = *(void **)0x03005474;
        temp = 8 + (M2C_FIELD(temp_r0, s32 *, 0x10) * 4);
        do { temp_r1 = *(s32 *)*(u8 *)(temp_r0 + temp); } while (0);
        temp_r1_2 = *(s32 *)(((M2C_FIELD(M2C_FIELD(temp_r1, M2C_UNK **, 0), s32 *, 0xC) + arg0) * 4) + M2C_FIELD(temp_r1, s32 *, 8));
        if (M2C_FIELD(temp_r1_2, s32 *, 0x3C) != 0) {
            M2C_FIELD(temp_r1_2, s16 *, 0x26) = (s16) arg1;
        }
    }
}
