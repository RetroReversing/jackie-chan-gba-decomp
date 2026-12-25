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
#define M2C_BITS_F32(expr) (m2c_bits = (u16)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK actorTickStepTimer;
extern M2C_UNK actorInitLinkedAnim;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x27];
    s32 m50;
    char pad54[0x14];
    s32 m68;
    s32 m6C;
} Rec_sub_08010AAC_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010AAC_temp_r1;

/**
 * Gives a new actor its default state: sets bit 0 of its flag byte, puts its sprite into animation
 * 0xC, sets the sprite's bit 0x08 from the sprite's own flag, and sets bit 0x10. It then sets the
 * speed (0x250, 0x100), the update and draw callbacks, and a 0xA0 timer.
 */
void actorInitDefaults(void *arg0_in_in) {
    s32 lit0_;
  void * arg0_in;
    s32 opk2_;
    s32 opk1_;
    s32 opk0_;
  void * arg0;
    u8 var_r0;
    void *anim;
  arg0_in = arg0_in_in;
  do { arg0_in_in = 0; } while (0);
  arg0 = arg0_in;

    { void *actor = arg0;
    ((struct { u8 f_:1; u8 hi_:7; } *) &(((Rec_sub_08010AAC_arg0 *) actor)->m28))->f_ = 1;
    anim = (((Rec_sub_08010AAC_arg0 *) actor)->m18);
    lit0_ = 0xC;
    (((Rec_sub_08010AAC_temp_r1 *) anim)->m8) = lit0_;
    (((Rec_sub_08010AAC_temp_r1 *) anim)->m9) = 0;
    (((Rec_sub_08010AAC_temp_r1 *) anim)->mB) = 0;
    (((Rec_sub_08010AAC_temp_r1 *) anim)->mC) = (u8) (0xF7 & (((Rec_sub_08010AAC_temp_r1 *) anim)->mC));
    if (((Rec_sub_08010AAC_temp_r1 *) (((Rec_sub_08010AAC_arg0 *) actor)->m18))->mC & 1) {
        (((Rec_sub_08010AAC_arg0 *) actor)->m28) = (opk1_ = 8, opk1_ |= (((Rec_sub_08010AAC_arg0 *) actor)->m28));
    } else {
      u8 var_r0_2;
        var_r0_2 = (opk0_ = -9, opk0_ &= (((Rec_sub_08010AAC_arg0 *) actor)->m28));
      (((Rec_sub_08010AAC_arg0 *) actor)->m28) = var_r0_2;
    }
    
    (((Rec_sub_08010AAC_arg0 *) actor)->m28) = (u8) (0x10 | (((Rec_sub_08010AAC_arg0 *) actor)->m28));
    (((Rec_sub_08010AAC_arg0 *) actor)->m68) = 0x250;
    (((Rec_sub_08010AAC_arg0 *) actor)->m6C) = 0x100;
    }
    (((Rec_sub_08010AAC_arg0 *) arg0)->m24) = &actorInitLinkedAnim;
    (((Rec_sub_08010AAC_arg0 *) arg0)->m20) = &actorTickStepTimer;
    (((Rec_sub_08010AAC_arg0 *) arg0)->m50) = 0xA0;
}
