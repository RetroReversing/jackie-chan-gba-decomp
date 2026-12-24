extern u32 gRelocBase;
void setCmdByte(u8); void objTryAllocSlot(s32);
void objRunAltCallback(void); void sub_0800F344(void);
extern u16 *curActorPtr; extern u8 D_083C5258[];
typedef struct { u8 pad[8]; u8 m8, m9, mA, mB, mC; } An;
typedef struct Ob { u8 m0; u8 p1[4]; u8 m5; u8 p6[0x12]; An *m18; u8 p1c[4]; void (*m20)(struct Ob *); void (*m24)(void); u8 p28[0x1C]; s32 m44; } Ob;
void sub_0800F2B0(Ob *arg0) {
    Ob *o; u8 *a; u8 *h; u8 i; An *an; u32 base;
    { u16 **slot = &curActorPtr; u32 *anchor = &gRelocBase; h = (u8 *)*slot; do { base = *anchor; } while (0); }
    if (h) { h = (u8 *)(u32)*(u16 *)h; if ((u16)(u32)h & 0x10000) h = 0; h += base; }
    o = arg0; a = h; h = (u8 *)o; arg0 = (Ob *)a;
    objTryAllocSlot(0x3B);
    { s32 m = -0x11; m &= o->m0; o->m0 = m; }
    do { an = o->m18; } while (0);
    { int k = 3; an->m8 = k; } an->m9 = 0; an->mB = 0; an->mC &= 0xF7;
    o->m44 = 1;
    i = o->m5 - 1;
    setCmdByte(D_083C5258[i]);
    *(u16 *)(a + 0xE4) |= 1 << (i + 1);
    o->m24 = sub_0800F344;
    o->m20 = (void (*)(Ob *))objRunAltCallback;
    o->m20(o);
}
