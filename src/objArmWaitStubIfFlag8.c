#include "common.h"

/* identical to objWaitRecordFlag (matched), with its names changed by decompdecomp */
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

void actorStartChoosePhase(void *obj);

/**
 * If bit 3 (0x08) of the flags in the record at the object's +0x18 pointer is set, installs
 * actorStartChoosePhase as the object's +0x20 callback. It uses the same test-and-arm shape as the other
 * objArm*IfFlag8 helpers, and it is called from actorBeginRecordFlagWait.
 */
void objArmWaitStubIfFlag8(void *obj) {
    if (8 & M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0x18), u8 *, 0xC)) {
        M2C_FIELD(obj, void (**)(void *), 0x20) = actorStartChoosePhase;
    }
}
