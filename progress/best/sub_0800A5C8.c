/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
u16 *sub_08004310();                                /* extern */

typedef struct {
    char pad0[0x2];
    s8 m2;
} Rec_sub_0800A5C8_var_r1;

extern s32 D_03000000;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_0800A5C8(s32 *arg0) {
    u16 *var_r1;

    *arg0 = -1;
    var_r1 = sub_08004310();
    var_r1 = resolve_entry((u16 **)&var_r1, (u32 *)&D_03000000);
    (((Rec_sub_0800A5C8_var_r1 *) var_r1)->m2) = 0xFF;
}
