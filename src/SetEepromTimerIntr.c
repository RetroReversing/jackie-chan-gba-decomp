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

extern M2C_UNK EepromTimerIntr;

/**
 * Selects one of the four GBA hardware timers (channel 0 to 3), records its control register address
 * and stores EepromTimerIntr into tickSlot. Returns 1 for an out-of-range channel and 0 otherwise.
 */
s32 SetEepromTimerIntr(u8 channel, M2C_UNK **tickSlot) {
    u8 chan;

    chan = channel;
    if ((u32) chan > 3U) {
        return 1;
    }
    *(u8 *)0x03003858 = chan;
    *(s32 *)0x03003860 = (*(u8 *)0x03003858 * 4) + 0x04000100;
    *tickSlot = &EepromTimerIntr;
    return 0;
}
