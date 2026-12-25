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

M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK objBeginWanderHandoff;
extern M2C_UNK objTimedFlagUpdate;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x1];
    u8 m29;
    char pad2A[0x1A];
    s32 m44;
    char pad48[0x20];
    s32 m68;
    s32 m6C;
    s32 m70;
} Rec_sub_08016328_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016328_temp_r1;

/**
 * Starts an object's stage entry. It clears the motion values, sets the sprite animation, and installs
 * the update and draw callbacks. Stage 0xE picks one pair of callbacks; other stages set a 0x64 timer
 * and pick the other pair.
 */
void objBeginStageEntry(void *obj) {
    void *sprite;

    (((Rec_sub_08016328_arg0 *) obj)->m68) = 0;
    (((Rec_sub_08016328_arg0 *) obj)->m6C) = 0;
    (((Rec_sub_08016328_arg0 *) obj)->m70) = 0;
    (((Rec_sub_08016328_arg0 *) obj)->m29) = (u8) (4 | (((Rec_sub_08016328_arg0 *) obj)->m29));
    sprite = (((Rec_sub_08016328_arg0 *) obj)->m18);
    (((Rec_sub_08016328_temp_r1 *) sprite)->m8) = 6;
    (((Rec_sub_08016328_temp_r1 *) sprite)->m9) = 0;
    (((Rec_sub_08016328_temp_r1 *) sprite)->mB) = 0;
    (((Rec_sub_08016328_temp_r1 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_08016328_temp_r1 *) sprite)->mC));
    if (*(u8 *)0x03003E80 == 0xE) {
        (((Rec_sub_08016328_arg0 *) obj)->m24) = &objBeginWanderHandoff;
        (((Rec_sub_08016328_arg0 *) obj)->m20) = &objRunAltCallback;
        ((void (*)()) ((((Rec_sub_08016328_arg0 *) obj)->m20)))(obj);
        return;
    }
    (((Rec_sub_08016328_arg0 *) obj)->m44) = 0x64;
    (((Rec_sub_08016328_arg0 *) obj)->m24) = &objTimedFlagUpdate;
    (((Rec_sub_08016328_arg0 *) obj)->m20) = &objRunAltCallback;
    ((void (*)()) ((((Rec_sub_08016328_arg0 *) obj)->m20)))(obj);
}
