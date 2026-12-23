extern void sub_08003260(void);
extern u32 D_03000A5C;
extern u32 gRelocBase;
struct Anim { char pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; };
struct Obj { char pad0[0x18]; struct Anim *anim; char pad1C[4]; void (*func)(void); };

void sub_08003074(s32 arg0) {
    u32 q, base, p;
    u32 t, u, v;
    do { do { q = (u32)&D_03000A5C; } while (0); } while (0);
    do { base = (u32)&gRelocBase; } while (0);
    do { do { do { p = *(u32 *)q; } while (0); } while (0); } while (0);
    base = *(u32 *)base;
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
    q = (u32)((struct Obj *)p)->anim;
    do { base = 0xEF; } while (0);
    t = ((struct Anim *)q)->mC;
    if (t & 0x100) base = 0;
    base &= t;
    t = 0;
    do { do { do { ((struct Anim *)q)->mC = base; } while (0); } while (0); } while (0);
    base = (u32)((struct Obj *)p)->anim;
    do { do { do { ((struct Anim *)base)->m8 = arg0; } while (0); } while (0); } while (0);
    ((struct Anim *)base)->m9 = t;
    do { do { ((struct Anim *)base)->mB = t; } while (0); } while (0);
    do { do { do { q = ((struct Anim *)base)->mC; } while (0); } while (0); } while (0);
    arg0 = 0xF7;
    do { arg0 &= q; } while (0);
    ((struct Anim *)base)->mC = arg0;
    ((struct Obj *)p)->func = sub_08003260;
}
