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

void objRunAltCallback(void *obj);
void actorSpawnAttachedSprite(void *obj);

/**
 * Resets an object's motion and sprite when it is in range: clears its three motion values, sets the
 * sprite animation to 0x15, clears the sprite's flip bit and installs the next callbacks. It then
 * runs the callback just installed, objRunAltCallback, once on the object.
 */
void objBeginInRangeState(void *obj) {
    void *sprite;

    M2C_FIELD(obj, s32 *, 0x68) = 0;
    M2C_FIELD(obj, s32 *, 0x6C) = 0;
    M2C_FIELD(obj, s32 *, 0x70) = 0;
    sprite = M2C_FIELD(obj, M2C_UNK **, 0x18);
    M2C_FIELD(sprite, s8 *, 8) = 0x15;
    M2C_FIELD(sprite, s8 *, 9) = 0;
    M2C_FIELD(sprite, s8 *, 0xB) = 0;
    M2C_FIELD(sprite, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(sprite, u8 *, 0xC));
    M2C_FIELD(obj, void (**)(void *), 0x24) = actorSpawnAttachedSprite;
    M2C_FIELD(obj, void (**)(void *), 0x20) = objRunAltCallback;
    M2C_FIELD(obj, void (**)(void *), 0x20)(obj);
}
