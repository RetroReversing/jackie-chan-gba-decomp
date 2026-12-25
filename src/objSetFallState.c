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

void objBeginFallTimer(void *obj);
void objFallTick(void *obj);

/**
 * Puts the object into its falling state: sets the step callback at +0x20 to objBeginFallTimer and the
 * handler at +0x24 to objFallTick. Called from objSetupKindHooks; the exact trigger there is
 * not yet checked.
 */
void objSetFallState(void *obj) {
    M2C_FIELD(obj, void (**)(void *), 0x24) = objFallTick;
    M2C_FIELD(obj, void (**)(void *), 0x20) = objBeginFallTimer;
}
