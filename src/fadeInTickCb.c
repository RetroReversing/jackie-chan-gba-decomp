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

extern M2C_UNK actorResetSubRecord;
extern M2C_UNK fadeOutTickCb;

typedef struct {
    char pad0[0x20];
    void *m20;
    char pad24[0x20];
    s32 m44;
    char pad48[0x8];
    u32 m50;
} Rec_sub_0801899C_arg0;
typedef struct {
    char pad0[0x20];
    void *m20;
    char pad24[0x5];
    u8 m29;
} Rec_sub_0801899C_temp_r1;

/**
 * Fade-in callback that runs once per frame. It increments a counter up to 0x13 and writes a quarter
 * of it to the BLDY blend register at 0x04000054. After a hold countdown it sets the next callback and
 * a 1000-frame timer, and it marks a pending object at 0x03000C58 to run actorResetSubRecord.
 */
void fadeInTickCb(void *arg0_in) {
  void * arg0;
    s32 temp_r0_3;
    u32 temp_r0;
    u32 temp_r0_2;
    void *temp_r1;
  arg0 = arg0_in;

    temp_r0 = (((Rec_sub_0801899C_arg0 *) arg0)->m50);
    if (temp_r0 <= 0x13U) {
        temp_r0_2 = temp_r0 + 1;
        (((Rec_sub_0801899C_arg0 *) arg0)->m50) = temp_r0_2;
        *(s16 *)0x04000054 = (s16) (temp_r0_2 >> 2);
    }
    temp_r0_3 = (((Rec_sub_0801899C_arg0 *) arg0)->m44);
    if (temp_r0_3 != 0) {
        (((Rec_sub_0801899C_arg0 *) arg0)->m44) = (s32) (temp_r0_3 - 1);
        return;
    }
    temp_r1 = *(void **)0x03000C58;
    if (temp_r1 != NULL) {
        (((Rec_sub_0801899C_temp_r1 *) temp_r1)->m20) = &actorResetSubRecord;
        (((Rec_sub_0801899C_temp_r1 *) temp_r1)->m29) = (u8) (4 | (((Rec_sub_0801899C_temp_r1 *) temp_r1)->m29));
    }
    (((Rec_sub_0801899C_arg0 *) arg0)->m44) = 0x3E8;
    (((Rec_sub_0801899C_arg0 *) arg0)->m20) = &fadeOutTickCb;
}
