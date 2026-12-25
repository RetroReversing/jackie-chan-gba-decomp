#include "common.h"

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

/**
 * Tests whether an object is inside the camera window. Returns -1 when the window test is enabled and
 * the object's x is within xLimit and its y is inside the band around yBase, otherwise 0. The x range
 * is narrower on sequence stage 7.
 */
s32 objInCameraWindow(void *obj, s32 xLimit, s32 yBase) {
    s32 posY;
    s32 temp_r2;
    s32 posX;
    s32 result;
    s32 var_r6;
    void *pos;

    if (*(s32 *)0x030050D0 != 0) {
        result = -1;
        pos = M2C_FIELD(obj, M2C_UNK **, 0x18);
        posX = ((M2C_FIELD(pos, u16 *, 0xE) << 8) | M2C_FIELD(pos, u8 *, 0xD));
        posX += 0xFFFF8800;
        posY = (M2C_FIELD(pos, u16 *, 0x12) << 8) | M2C_FIELD(pos, u8 *, 0x11);
        yBase += 0x5000;
        if (*(u8 *)0x03003E80 == 7) {
            if (posX > xLimit || posX < xLimit + (s32)0xFFFFC000) {
                result = 0;
            }
        } else {
            if (posX > xLimit || posX < xLimit + (s32)0xFFFF1000) {
                result = 0;
            }
        }
        if ((yBase < (s32) (posY + 0xFFFFB000)) || (yBase > (s32) (posY + 0x5000))) {
            goto block_10;
        }
    } else {
block_10:
        result = 0;
    }
    return result;
}
