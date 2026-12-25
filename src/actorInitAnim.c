#include "common.h"

extern u8 D_08022688[];

extern s32 D_03000C18;
extern s32 D_03000C1C;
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

M2C_UNK sub_08020D3C();                             /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK objInitCallbackState;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x47];
    s32 m70;
} Rec_sub_0800BEC4_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800BEC4_temp_r2;

/**
 * Starts an actor's animation state. It sets the sprite's animation index to 0x1F, loads a timer from
 * a constant table, sets the 0x20 state flag, resets the two global counters and installs objInitCallbackState
 * as the update callback. It then runs objRunAltCallback once. The purpose is inferred from its
 * callees, so treat the name as provisional.
 */
void actorInitAnim(void *arg0) {
    s32 lit0_;
    void *temp_r2;

    temp_r2 = (((Rec_sub_0800BEC4_arg0 *) arg0)->m18);
    lit0_ = 0x1F;
    (((Rec_sub_0800BEC4_temp_r2 *) temp_r2)->m8) = lit0_;
    (((Rec_sub_0800BEC4_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_0800BEC4_temp_r2 *) temp_r2)->mB) = 0;
    (((Rec_sub_0800BEC4_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_0800BEC4_temp_r2 *) temp_r2)->mC));
    (((Rec_sub_0800BEC4_arg0 *) arg0)->m70) = (s32) *(u16 *)((u32)D_08022688);
    (((Rec_sub_0800BEC4_arg0 *) arg0)->m28) = (u8) (0x20 | (((Rec_sub_0800BEC4_arg0 *) arg0)->m28));
    D_03000C18 = 0;
    D_03000C1C = 0;
    (((Rec_sub_0800BEC4_arg0 *) arg0)->m24) = &objInitCallbackState;
    (((Rec_sub_0800BEC4_arg0 *) arg0)->m20) = &objRunAltCallback;
    ((void (*)()) ((((Rec_sub_0800BEC4_arg0 *) arg0)->m20)))(arg0);
}
