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

M2C_UNK soundCalcBufferSize(M2C_UNK);                      /* extern */
M2C_UNK soundInitWorkArea(M2C_UNK);                      /* extern */

struct FixedRec_03002C18 { u8 pad0[0x4]; u32 m4; u8 pad8[0x28]; s32 m30; };
s32 sequenceStartScript(s32 arg0) {


    (((struct FixedRec_03002C18 *)0x03002C18)->m30) = arg0;
    soundCalcBufferSize(0x03002C18);
    if ((u32) (((struct FixedRec_03002C18 *)0x03002C18)->m4) > 0x1FB4U) {
        return 0;
    }
    (((struct FixedRec_03002C18 *)0x03002C18)->m4) = 0x1FB4U;
    soundInitWorkArea(0x03002C18);
    *(s32 *)0x03002C50 = -1;
    *(s8 *)0x03002C54 = 0;
    return -1;
}
