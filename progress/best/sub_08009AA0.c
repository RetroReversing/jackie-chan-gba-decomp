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

extern s32 D_03000000;

s32 sub_08009AA0(void *arg0) {
    u16 *var_r1;
    u16 *temp;

    temp = *(u16 **)0x03003E1C;
    
    if ((temp) != NULL) {
        var_r1 = *var_r1 + D_03000000;
    }
    if ((u32) (*(u32 *)((s8 *)arg0 + 0x5C)) < (u32) (*(u32 *)((s8 *)var_r1 + 0x2E))) {
        return 1 & ~(*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x18)) + 0xC));
    }
    return 1 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x18)) + 0xC));
}
