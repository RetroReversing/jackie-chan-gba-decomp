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

s32 objSpawnEntity(s32);                          /* extern */
extern s32 tickFadeTimer;
extern s32 objEnterStep23;
extern s32 onFadeDone;

struct FixedRec_03003E30 { u8 pad0[0xC]; s32 *mC; u8 pad10[0x8]; s32 *m18; };
extern s32 *gObjDoneHook;
extern s32 gFadeTimer;
extern s8 sDecayMode;
extern u16 sDecayX;
extern u16 sDecayY;

static inline void set(void *o, s32 s, s32 *f) { gFadeTimer = s; (*(s32 **)((s8 *)o + 0x24)) = f; }
/**
 * Starts a timed fade transition on the given object: it sets the two blend-related values, marks both
 * sprite records as in use, enables the blend effect in BLDCNT, and loads sprite graphics for index
 * 0x95 with objSpawnEntity. The countdown runs in tickFadeTimer, and when it ends the next step is
 * called.
 */
void startFadeTransition(void *obj) {
    s32 tmp;
    void *recC;
    void *recB;
    void *recA;
    void *recA2;

    sDecayX = 0x800;
    sDecayY = 0x100;
    sDecayMode = 0;
    recA = ((((struct FixedRec_03003E30 *)0x03003E30)->mC));
    (*(u8 *)((s8 *)recA + 0x14)) = (u8) ((*(u8 *)((s8 *)recA + 0x14)) | 4);
    tmp = (void *)0x03003E30;
    tmp = (*(s32 **)((s8 *)tmp + 0x18));
    recB = tmp;
    (*(u8 *)((s8 *)recB + 0x14)) = (u8) (4 | (*(u8 *)((s8 *)recB + 0x14)));
    recA2 = ((((struct FixedRec_03003E30 *)0x03003E30)->mC));
    (*(u8 *)((s8 *)recA2 + 0x14)) = (u8) (0xFD & (*(u8 *)((s8 *)recA2 + 0x14)));
    recC = ((((struct FixedRec_03003E30 *)0x03003E30)->m18));
    (*(u8 *)((s8 *)recC + 0x14)) = (u8) (0xFD & (*(u8 *)((s8 *)recC + 0x14)));
    (*(u16 *)((s8 *)((((struct FixedRec_03003E30 *)0x03003E30)->mC)) + 0x1C)) = (u16) sDecayX;
    (*(u16 *)((s8 *)((((struct FixedRec_03003E30 *)0x03003E30)->m18)) + 0x1C)) = (u16) sDecayY;
    *(volatile u16 *)0x04000050 |= 1;
    objSpawnEntity(0x95);
    gObjDoneHook = &onFadeDone;
    set(obj, 2, &objEnterStep23);
    (*(s32 **)((s8 *)obj + 0x20)) = &tickFadeTimer;
}
