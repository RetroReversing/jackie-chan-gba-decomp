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
void objResetWander(void *obj);

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void (*m20)(void *);
    void (*m24)(void *);
} Rec_sub_080164EC_arg0;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080164EC_temp_r2;

/**
 * Hands an object over to the wander routines: sets bit 0x08 of the
 * flags byte in the sub-record at 0x18, installs objResetWander as the
 * callback at 0x24 and objRunAltCallback at 0x20, then runs objRunAltCallback once.
 */
void objBeginWanderHandoff(void *obj) {
    void *sub;

    do { sub = (((Rec_sub_080164EC_arg0 *) obj)->m18); } while (0);
    (((Rec_sub_080164EC_temp_r2 *) sub)->m10) = (u8) (8 | (((Rec_sub_080164EC_temp_r2 *) sub)->m10));
    (((Rec_sub_080164EC_arg0 *) obj)->m24) = objResetWander;
    (((Rec_sub_080164EC_arg0 *) obj)->m20) = objRunAltCallback;
    (((Rec_sub_080164EC_arg0 *) obj)->m20)(obj);
}
