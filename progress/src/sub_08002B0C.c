typedef struct { u8 pad0[0xC]; u8 mC; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Ent;
typedef struct { u16 *m0; u8 pad4[4]; u16 m8; u8 padA[6]; } Slot;
s32 sub_08002A68(Slot *);
extern u32 D_03000000;
extern u8 D_03000B29;
extern Slot D_03000AA8[];

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

void sub_08002B0C(void) {
    Slot *s;
    Ent *e;

    s = &D_03000AA8[D_03000B29];
    if (s->m0 != 0 && sub_08002A68(s) != 0) {
        D_03000B29 = (D_03000B29 + 1) % 8;
        s = &D_03000AA8[D_03000B29];
        if (s->m0 != 0) {
            e = (Ent *)resolve_entry(&s->m0, &D_03000000);
            e->m18->mC |= 0x40;
            *(vu16 *)0x04000052 = ((s->m8 >> 8) << 8) | (s->m8 >> 8);
        }
    }
}
