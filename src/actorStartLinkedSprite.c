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

u16 *spriteCreateAt(s32, u16, u16);                   /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK objTrySpawnEffect;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
} Rec_sub_080111DC_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080111DC_temp_r2;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x2];
    u16 m12;
} Rec_sub_080111DC_temp_r0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080111DC_var_r2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080111DC_temp_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080111DC_temp_r1;

extern s32 gRelocBase;

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
    u8 padD;
    u16 mE;
    u16 m10;
    u16 m12;
    u8 m14;
    u8 m15;
    u8 pad16[0xD];
    u8 m23;
} Sprite;
typedef struct {
    char pad0[0x18];
    Sprite *m18;
    char pad1C[0x4];
    void (*m20)(void *);
    void *m24;
} Obj;

/**
 * Starts the actor's linked child sprite (kind 0x18), placed at the parent sprite's position, and
 * copies the parent's flag and display fields into it. It then switches the actor to its alternate
 * callback and runs that callback once.
 */
void actorStartLinkedSprite(Obj *actor) {
    Obj *obj;
    u16 *spawned;
    s32 relocBase;

    Sprite *sprite = actor->m18;

    if (sprite->m8 != 0x1A) {
        sprite->m8 = 0x1A;
        sprite->m9 = 0;
        sprite->mB = 0;
        sprite->mC &= 0xF7;
    }
    spawned = spriteCreateAt(0x18, actor->m18->mE, actor->m18->m12);
    relocBase = gRelocBase;
    if (spawned != NULL) {
        spawned = (u16 *) (u32) *spawned;
        if ((u32) spawned & 0x10000) spawned = 0;
        spawned = (u16 *) ((u32) spawned + relocBase);
    }
    obj = (Obj *) spawned;
    if (1 & actor->m18->mC) {
        obj->m18->mC |= 1;
    }
    obj->m18->m15 = actor->m18->m15;
    obj->m18->m23 = actor->m18->m23;
    obj->m18->mC |= 0x40;
    actor->m24 = &objTrySpawnEffect;
    actor->m20 = (void (*)(void *)) &objRunAltCallback;
    actor->m20(actor);
}
