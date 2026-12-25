#include "common.h"

extern u8 D_08022985[];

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

M2C_UNK resolveHitEffect(u16 *, void *, void *, u8, s32); /* extern */

typedef struct {
    char pad0[0x29];
    u8 m29;
    char pad2A[0x1];
    u8 m2B;
    char pad2C[0x3C];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0xC];
    void *m80;
} Rec_sub_08011BA0_arg0;
typedef struct {
    char pad0[0xF8];
    s32 mF8;
} Rec_sub_08011BA0_var_r2;
typedef struct {
    char pad0[0x2E];
    u8 m2E;
    char pad2F[0x25];
    s32 m54;
} Rec_sub_08011BA0_arg1;

extern s32 gRelocBase;

/**
 * Spawns an effect for the actor when it is moving, flagged, and not already linked to the current
 * actor; the spawn is a call to resolveHitEffect with 0x14. It records the link on the other object. Its
 * own spawn result is not used.
 */
void actorMaybeSpawnEffect(void *actor, void *other) {
    s32 temp_r1;
    u16 *cur;
    u16 *curLink;
    u16 *link;
    u16 *p;
    s32 *q;
    s32 v;

    cur = (u16 *)0x03003E1C;
    temp_r1 = gRelocBase;
    cur = *(u16 **)cur;
    do { if (cur != NULL) { cur = (u16 *)(u32)*cur; if ((u32)cur & 0x10000) cur = 0; cur = (u16 *)((u32)cur + temp_r1); } } while (0);
    curLink = (((Rec_sub_08011BA0_arg0 *) actor)->m80); if (curLink != NULL) { curLink = (u16 *)(u32)*curLink; if ((u32)curLink & 0x10000) curLink = 0; curLink = (u16 *)((u32)curLink + temp_r1); }
    do { if ((((((Rec_sub_08011BA0_arg0 *) actor)->m68) != 0) || ((((Rec_sub_08011BA0_arg0 *) actor)->m6C) != 0) || ((((Rec_sub_08011BA0_arg0 *) actor)->m70) != 0)) && (((((Rec_sub_08011BA0_arg0 *) actor)->m29) << 0x1F) != 0) && (other != cur) && ((temp_r1 = (((Rec_sub_08011BA0_var_r2 *) cur)->mF8)) != (((Rec_sub_08011BA0_arg1 *) other)->m54))) { resolveHitEffect(curLink, actor, other, (((Rec_sub_08011BA0_arg0 *) actor)->m2B), 0x14); do { do { do { (((Rec_sub_08011BA0_arg1 *) other)->m2E) = (u8) *(u8 *)((u32)D_08022985); } while (0); } while (0); } while (0); do { (((Rec_sub_08011BA0_arg1 *) other)->m54) = (s32) (((Rec_sub_08011BA0_var_r2 *) cur)->mF8); } while (0); } } while (0);
}
