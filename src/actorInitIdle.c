#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

void *poolAllocRecord(s32, s32);                       /* extern */
extern M2C_UNK actorNoop;

typedef struct {
    u8 m0;
    char pad1[0x17];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_0800E7B8_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800E7B8_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800E7B8_temp_r1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_0800E7B8_temp_r1_2;

/**
 * Starts an actor with no behaviour of its own. It attaches a 0x78-byte pool record, puts that record
 * in an idle state with flag bits 4 and 5 set, and installs actorNoop as the per-frame callback.
 */
void actorInitIdle(void *actor) {
    s32 idleState;
    s32 clearMask;
    void *rec;
    void *recFlags;
    void *recFlagsLate;

    rec = poolAllocRecord(0x78, 0x03004B20);
    (((Rec_sub_0800E7B8_arg0 *) actor)->m18) = rec;
    idleState = 2;
    (((Rec_sub_0800E7B8_temp_r0 *) rec)->m8) = idleState;
    (((Rec_sub_0800E7B8_temp_r0 *) rec)->m9) = 0;
    (((Rec_sub_0800E7B8_temp_r0 *) rec)->mB) = 0;
    (((Rec_sub_0800E7B8_temp_r0 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_0800E7B8_temp_r0 *) rec)->mC));
    recFlags = (((Rec_sub_0800E7B8_arg0 *) actor)->m18);
    (((Rec_sub_0800E7B8_temp_r1 *) recFlags)->mC) = (u8) (0x10 | (((Rec_sub_0800E7B8_temp_r1 *) recFlags)->mC));
    (((Rec_sub_0800E7B8_arg0 *) actor)->m20) = &actorNoop;
    recFlagsLate = (((Rec_sub_0800E7B8_arg0 *) actor)->m18);
    (((Rec_sub_0800E7B8_temp_r1_2 *) recFlagsLate)->mC) = (u8) (0x20 | (((Rec_sub_0800E7B8_temp_r1_2 *) recFlagsLate)->mC));
    M2C_FIELD((((Rec_sub_0800E7B8_arg0 *) actor)->m18), s8 *, 2) = 0;
    (((Rec_sub_0800E7B8_arg0 *) actor)->m0) = (u8) (clearMask = -0x11, clearMask &= (((Rec_sub_0800E7B8_arg0 *) actor)->m0));
}
