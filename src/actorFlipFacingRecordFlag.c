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

void actorStartChoosePhase(void *obj);

/**
 * Per-frame callback for an actor's facing record. Once flag 0x08 is set in the record, it toggles bit
 * 0 of the flags and switches the actor's callback to the next step, actorStartChoosePhase. Installed by the
 * facing setup code.
 */
void actorFlipFacingRecordFlag(void *actor) {
    u8 flags;
    void *rec;

    rec = M2C_FIELD(actor, M2C_UNK **, 0x18);
    flags = M2C_FIELD(rec, u8 *, 0xC);
    if (8 & flags) {
        M2C_FIELD(rec, u8 *, 0xC) = (u8) (1 ^ flags);
        M2C_FIELD(actor, void (**)(void *), 0x20) = actorStartChoosePhase;
    }
}
