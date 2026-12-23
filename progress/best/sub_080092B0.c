typedef struct { u8 pad0[2]; u8 m2; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x14]; s32 m14; Spr *m18; u8 pad1C[0x68]; u16 *m84; };
typedef struct { u16 *m0; u8 pad4[4]; } Slot;
void sub_080007A8(void);
void *sub_0802145C(void *, const void *, u32);
void *sub_080214BC(void *, s32, u32);
extern u32 D_03000000;
extern u8 D_03005128;
extern Slot D_03005134[];

static inline u16 *resolve_slot(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

void sub_080092B0(void) {
    u32 b;
    u32 j;
    Obj *objs[3];
    u8 buf[3];
    Obj *e;
    Obj *f;
    s8 i;
    u32 k;
    
    u8 v;

    sub_080214BC(objs, 0, 0xC);
    sub_0802145C(buf, (void *)0x080229A0, 3);
    sub_080007A8();
    for (i = 0; i < D_03005128; i++) {
        {  e = (Obj *)D_03005134[i].m0; b = D_03000000; if (e) e = (Obj *)(*(u16 *)e + b); }
        do { do { do { do { k = (u32)e->m18; ((Spr *)k)->m2 = i > 0xD ? 0xF : i + 2; } while (0); } while (0); } while (0); } while (0);
        if (e->m14 == 0x10) objs[1] = e;
        if (e->m14 == 0x11) objs[2] = e;
    }
    if (objs[1]->m84)
        f = (Obj *)resolve_entry(&objs[1]->m84, &D_03000000);
    else
        f = 0;
    objs[0] = f;
    for (k = 0; k <= 2; k++) {
        if (objs[k]) {
            v = objs[k]->m18->m2;
            for (j = 2; j > 0 && v < buf[j - 1]; j--)
                buf[j] = buf[j - 1];
            buf[j] = v;
        }
    }
    for (k = 0; k <= 2; k++) {
        if (objs[k])
            objs[k]->m18->m2 = buf[k];
    }
}

