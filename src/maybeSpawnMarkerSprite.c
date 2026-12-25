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

struct RV_03003E30 { u8 p0[0xc]; M2C_UNK * mC; u8 p10[0x4]; M2C_UNK * m14; };

M2C_UNK spawnSpriteAt(s32, u16, s32, s32);           /* extern */

/**
 * Spawns a marker sprite when the sprite table's second record reaches a fixed value. If
 * gSpriteTable's m14 record has 0xB70 at +0x16, it spawns sprite 0x38 at an x offset from the record
 * at mC and a fixed y of 0x90. Its purpose in the game is not yet confirmed.
 */
void maybeSpawnMarkerSprite(void) {
    if (M2C_FIELD((((struct RV_03003E30 *)0x03003e30)->m14), u16 *, 0x16) == 0xB70) {
        spawnSpriteAt(0x38, (u16) (M2C_FIELD((((struct RV_03003E30 *)0x03003e30)->mC), u16 *, 0x16) + 0x1D8), 0x90, 0);
    }
}
