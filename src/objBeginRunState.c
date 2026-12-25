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

M2C_UNK sub_08020D3C();                             /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK objBeginFallState;

typedef struct {
    char pad0[0x18];
    void *sprite;
    char pad1C[0x4];
    void *stepCallback;
    void *nextCallback;
} ObjRunBase;
typedef struct {
    char pad0[0x8];
    s8 animId;
    s8 unk9;
    char padA[0x1];
    s8 unkB;
    u8 flags;
} ObjRunSprite;

/*
 * Puts an object into its run state: sets the sprite's animation to 0x19,
 * clears two sprite fields and flag bit 0x08, installs objBeginFallState as the
 * next callback and objRunAltCallback as the step callback, then runs that
 * step callback once right away.
 */
void objBeginRunState(void *arg0) {
    s32 anim;
    void *sprite;

    sprite = (((ObjRunBase *) arg0)->sprite);
    anim = 0x19;
    (((ObjRunSprite *) sprite)->animId) = anim;
    (((ObjRunSprite *) sprite)->unk9) = 0;
    (((ObjRunSprite *) sprite)->unkB) = 0;
    (((ObjRunSprite *) sprite)->flags) = (u8) (0xF7 & (((ObjRunSprite *) sprite)->flags));
    (((ObjRunBase *) arg0)->nextCallback) = &objBeginFallState;
    (((ObjRunBase *) arg0)->stepCallback) = &objRunAltCallback;
    ((void (*)()) ((((ObjRunBase *) arg0)->stepCallback)))(arg0);
}
