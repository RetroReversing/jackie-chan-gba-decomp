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
void objUpdateWander(void *obj);

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void (*m20)(void *);
    void (*m24)(void *);
    char pad28[0x3];
    s8 m2B;
} Rec_sub_08016484_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016484_temp_r2;

/**
 * Puts an object into its wander state. It sets the state byte at 0x2B to 5, clears the record's
 * flags, sets the record's fields at 0x08 to 4 and then installs objRunAltCallback and objUpdateWander
 * as the object's callbacks and runs objRunAltCallback once. It is called from actorChooseNextAction.
 */
void objEnterWanderState(void *obj) {
    void *rec;

    (((Rec_sub_08016484_arg0 *) obj)->m2B) = 5;
    rec = (((Rec_sub_08016484_arg0 *) obj)->m18);
    (((Rec_sub_08016484_temp_r2 *) rec)->m8) = 4;
    (((Rec_sub_08016484_temp_r2 *) rec)->m9) = 0;
    (((Rec_sub_08016484_temp_r2 *) rec)->mB) = 0;
    (((Rec_sub_08016484_temp_r2 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_08016484_temp_r2 *) rec)->mC));
    (((Rec_sub_08016484_arg0 *) obj)->m24) = objUpdateWander;
    (((Rec_sub_08016484_arg0 *) obj)->m20) = objRunAltCallback;
    (((Rec_sub_08016484_arg0 *) obj)->m20)(obj);
}
