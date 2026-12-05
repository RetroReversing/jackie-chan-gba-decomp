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

M2C_UNK sub_0800A628(s32, u8);                      /* extern */
M2C_UNK sub_08020D40(void *, void *);               /* extern */

void sub_0800A4AC(void *arg0, s32 arg1) {
    s32 term;
    u8 temp_r1;
    void *temp_r3;

    temp_r1 = M2C_FIELD(arg0, u8 *, 2);
    if (temp_r1 != 0xFF) {
        term = (temp_r1 * 0x18) + 0x610;
        temp_r3 = arg1 + term;
        M2C_FIELD(temp_r3, u32 *, 4) = (u32) ((u32) (M2C_FIELD(arg0, u8 *, 0) << 0x1C) >> 0x1F);
        M2C_FIELD(temp_r3, s32 *, 0) = 0;
        if (*(s32 *)(s32 *)(0x080229BC + (*(s32 *)(0x083C46C0 + (M2C_FIELD(arg0, s32 *, 0x14) * 0xC)) * 0x1C)) != 0) {
            do { do { do { sub_08020D40(arg0, temp_r3); } while (0); } while (0); } while (0);
        }
        do { do { do { sub_0800A628(arg1, temp_r1); } while (0); } while (0); } while (0);
    }
}
