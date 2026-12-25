#include "common.h"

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

extern s32 D_03003880[];

/**
 * Advances the u16 position at obj+0 by a step taken from the IWRAM table D_03003880, indexed by the
 * byte at obj+0x10. The step is read as a 32-bit value, and only its low 16 bits are added to the
 * position.
 */
void advanceByTableStep(void *obj) {
  u16 newPos;
  u16 oldPos;
  u16 pos;
  u16 step;
    step = *(s32 *)D_03003880[(*(u8 *)((s8 *)obj + 0x10))];
    pos = *(u16 *)((s8 *)obj + 0);
    newPos = step;
    oldPos = pos;
    newPos += oldPos;
    (*(u16 *)((s8 *)obj + 0)) = newPos;
}
