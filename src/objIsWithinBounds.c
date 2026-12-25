#include "common.h"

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

struct __at_D_03003E30_C { u8 pad[0xC]; s32 table[1]; };
extern struct __at_D_03003E30_C gSpriteTable;

/* Returns 1 when the object is inside its allowed vertical band and its flags
 * agree with the state bit in byte 0x28 (bit 3). Returns 0 otherwise. The object
 * update code uses this to decide whether it may keep running this frame. */
s32 objIsWithinBounds(void *obj_in) {
    void *obj;
    s32 minY;
    s32 result;
    s32 flagBad;
    s32 yBad;
    void *anim;

    yBad = 0;
    flagBad = 0;
    obj = obj_in;
    minY = M2C_FIELD(gSpriteTable.table[M2C_FIELD((anim = M2C_FIELD(obj, M2C_UNK **, 0x18)), u8 *, 0x23)], u16 *, 0x16) << 8;
    if ((((u32) M2C_FIELD(obj, u32 *, 0x5C) > (u32) (minY + 0xD000)) && (1 & M2C_FIELD(anim, u8 *, 0xC)))) {
        yBad = -1;
    } else if ((((u32) M2C_FIELD(obj, u32 *, 0x5C) < (u32) (minY + 0x2000)) && !(1 & M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x18), u8 *, 0xC)))) {
        yBad = -1;
    }
    if (((0x404 & (M2C_FIELD(obj, s32 *, 0x58))) && ((s32) (M2C_FIELD(obj, u8 *, 0x28) << 0x1C) >= 0))) {
        flagBad = -1;
    } else if (((0x202 & (M2C_FIELD(obj, s32 *, 0x58))) && ((s32) (M2C_FIELD(obj, u8 *, 0x28) << 0x1C) < 0))) {
        flagBad = -1;
    }
    result = 0;
    if ((flagBad == 0) && (yBad == 0)) {
        result = 1;
    }
    return result;
}
