typedef struct { u8 pad[9]; u8 count; } M18;
typedef struct { u8 pad0[3]; u8 m3; u8 m4; u8 pad5[0x13]; M18 *m18; u8 pad1c[8]; void (*cb)(void); } Rec;
extern u16 *D_03000A58;
extern u32 D_03000000;
extern u8 D_03004B20[];
extern u8 sub_0801C34E(void *, void *);
extern void sub_08003210(void);
static inline Rec *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;
    h = *slot;
    do { base = *anchor; } while (0);
    if (h) h = (u16 *)(*h + base);
    return (Rec *)h;
}
void sub_080032A0(void) {
    Rec *r = resolve(&D_03000A58, &D_03000000);
    u8 n = r->m18->count;
    u8 max = sub_0801C34E(D_03004B20, r->m18);
    n++;
    if (n < max) {
        r->m18->count = n;
        { void (*cb)(void) = sub_080032A0; u8 one = 1; u8 c2 = 0xC2;
        r->m3 = c2; r->m4 = one; r->cb = cb; }
        return;
    }
    sub_08003210();
}
