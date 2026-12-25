#include "common.h"

extern u8 D_083771A0[];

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

s32 sequenceStartScript(s32 scene);
void seqSetCueId(u8 cueId);

/**
 * Starts the scene from the table at ((u32)D_083771A0) when the flag at 0x03003E60 is set. It calls
 * seqSetCueId(0xFF), stores the table in the current-scene slot at 0x03003E00, and then passes
 * the same table to sequenceStartScript. Called from objInitHandlers.
 */
void sceneStartIfEnabled(void) {
    if (*(s32 *)0x03003E60 != 0) {
        seqSetCueId(0xFF);
        *(s32 *)0x03003E00 = ((u32)D_083771A0);
        sequenceStartScript(((u32)D_083771A0));
    }
}
