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

s32 sub_08000CB8(void) {
    s32 var_r3;
    void *temp_r0;
    s32 temp;

    var_r3 = 0;
    temp_r0 = *(void **)0x03000A30;
    do { do { temp = (s32) (((*(u8 *)((s8 *)temp_r0 + 1)) << 0xD) + 0xFFFF5500); } while (0); } while (0);
    if ((s32) (((*(u16 *)((s8 *)temp_r0 + 0x1A)) << 8) | (*(u8 *)((s8 *)temp_r0 + 0x19))) >= temp) {
        var_r3 = -1;
    }
    return var_r3;
}
