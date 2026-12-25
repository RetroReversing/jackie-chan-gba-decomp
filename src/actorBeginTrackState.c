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

M2C_UNK actorUpdateFacing(void *, u16 *);                /* extern */
extern M2C_UNK actorUpdateTrackTarget;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_08014F68_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08014F68_temp_r1;

extern s32 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *gCurActorRef;

/**
 * Starts the tracking state for an actor: it turns the actor toward its current target, sets the
 * record's state byte to 1 with its flag bit cleared, and installs actorUpdateTrackTarget as the
 * per-frame callback. Called from objInitHandlers.
 */
void actorBeginTrackState(void *actor) {
    s32 lit0_;
    u16 *target;
    void *rec;
    M2C_UNK *__base_sub_08014C88;
    u16 *temp;


    target = resolve_entry((u16 **)&gCurActorRef, (u32 *)&gRelocBase);
    actorUpdateFacing(actor, target);
    rec = (((Rec_sub_08014F68_arg0 *) actor)->m18);
    lit0_ = 1;
    (((Rec_sub_08014F68_temp_r1 *) rec)->m8) = lit0_;
    (((Rec_sub_08014F68_temp_r1 *) rec)->m9) = 0;
    (((Rec_sub_08014F68_temp_r1 *) rec)->mB) = 0;
    (((Rec_sub_08014F68_temp_r1 *) rec)->mC) = (u8) (0xF7 & (((Rec_sub_08014F68_temp_r1 *) rec)->mC));
    (((Rec_sub_08014F68_arg0 *) actor)->m20) = &actorUpdateTrackTarget;
}
