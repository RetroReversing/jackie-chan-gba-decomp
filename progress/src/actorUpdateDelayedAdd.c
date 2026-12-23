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

M2C_UNK setPendingValue();                             /* extern */

typedef struct {
    u8 m0;
    char pad1[0x2];
    u8 m3;
    char pad4[0x14];
    void *m18;
    s32 m1C;
} Rec_sub_08018D54_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08018D54_temp_r1;
typedef struct {
    char pad0[0xE8];
    s32 mE8;
} Rec_sub_08018D54_var_r1;

extern s32 gRelocBase;

extern u16 *curActorPtr;
static inline u16 *__resolve(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        u32 v = *entry;
        if (v & 0x10000) entry = 0;
        entry = (u16 *)(v + base);
    }
    return entry;
}
/**
 * Per-frame callback for a delayed add. It sets a flag on the pool record and counts the actor's
 * countdown down by one. When the countdown reaches zero it adds the stored amount to the current
 * actor's +0xE8 field, calls setPendingValue, and marks the actor done.
 */
void actorUpdateDelayedAdd(void *actor) {
    s32 amount;
    u16 *curActor;
    s32 remaining;
    void *rec;

    rec = (((Rec_sub_08018D54_arg0 *) actor)->m18);
    (((Rec_sub_08018D54_temp_r1 *) rec)->mC) = (u8) (0x40 | (((Rec_sub_08018D54_temp_r1 *) rec)->mC));
    remaining = (((Rec_sub_08018D54_arg0 *) actor)->m3) - 1;
    (((Rec_sub_08018D54_arg0 *) actor)->m3) = remaining;
    if ((remaining << 0x18) == 0) {
        amount = (((Rec_sub_08018D54_arg0 *) actor)->m1C);
        if (amount != 0) {
            
            curActor = __resolve((u16 **)&curActorPtr, (u32 *)&gRelocBase);
            (((Rec_sub_08018D54_var_r1 *) curActor)->mE8) = (s32) ((((Rec_sub_08018D54_var_r1 *) curActor)->mE8) + amount);
            setPendingValue();
        }
        (((Rec_sub_08018D54_arg0 *) actor)->m0) = (u8) (4 | (((Rec_sub_08018D54_arg0 *) actor)->m0));
    }
}
