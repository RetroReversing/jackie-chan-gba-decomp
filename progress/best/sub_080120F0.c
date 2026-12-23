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

extern M2C_UNK actorTickStepTimer;
extern M2C_UNK sub_08012170;

typedef struct {
    char pad0[0x20];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x27];
    s32 m50;
    char pad54[0x8];
    u32 m5C;
    char pad60[0x8];
    s32 m68;
    s32 m6C;
} Rec_sub_080120F0_arg0;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_080120F0_var_r1;

extern s16 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

extern u16 *curActorPtr;

void sub_080120F0(void *arg0) {
    s8 *var_r1_2;
    s8 *var_r1_2_b1;
    s8 *var_r1_2_b2;
    s8 var_r0;
    u16 *var_r1;
    u16 *temp;
    u16 *temp2;

    do { temp2 = curActorPtr;
    var_r1 = resolve_entry((u16 **)&temp2, (u32 *)&gRelocBase);
    if ((u32) (((Rec_sub_080120F0_arg0 *) arg0)->m5C) < (u32) (((Rec_sub_080120F0_var_r1 *) var_r1)->m5C)) {
        var_r1_2 = arg0 + 0x28;
        *var_r1_2 = 8 | (((Rec_sub_080120F0_arg0 *) arg0)->m28);
        (((Rec_sub_080120F0_arg0 *) arg0)->m68) = 0x80;
    } else {
      s32 var_r0_2;
        var_r1_2_b1 = arg0 + 0x28;
        var_r0_2 = -9 & (((Rec_sub_080120F0_arg0 *) arg0)->m28);
      *var_r1_2_b2 = var_r0_2;
        (((Rec_sub_080120F0_arg0 *) arg0)->m68) = 0x80;
    }
    (((Rec_sub_080120F0_arg0 *) arg0)->m28) = (u8) (0x10 | (((Rec_sub_080120F0_arg0 *) arg0)->m28));
    (((Rec_sub_080120F0_arg0 *) arg0)->m6C) = 0x300; } while (0);
    (((Rec_sub_080120F0_arg0 *) arg0)->m28) = (u8) (1 | (((Rec_sub_080120F0_arg0 *) arg0)->m28) | 2);
    (((Rec_sub_080120F0_arg0 *) arg0)->m24) = sub_08012170;
    (((Rec_sub_080120F0_arg0 *) arg0)->m20) = &actorTickStepTimer;
    (((Rec_sub_080120F0_arg0 *) arg0)->m50) = 0xA0;
}
