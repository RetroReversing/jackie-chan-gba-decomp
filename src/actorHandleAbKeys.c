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

extern u16 gKeysPressed;
M2C_UNK objSelectCallback(s32);                          /* extern */

/**
 * Handles the A and B buttons for the current actor. If B was pressed this frame it sets the flag at
 * 0x03000C18 to -1. Otherwise, if A was pressed, it sets the flag at 0x03000C1C. Then it calls
 * objSelectCallback on the actor to update its callback.
 */
void actorHandleAbKeys(s32 actor) {
    s32 *flag;
    u16 keys;

    keys = gKeysPressed;
    if (2 & keys) {
        flag = (s32 *)0x03000C18;
        goto block_4;
    }
    if (1 & keys) {
        flag = (s32 *)0x03000C1C;
block_4:
        *flag = -1;
    }
    objSelectCallback(actor);
}
