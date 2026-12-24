typedef struct { u8 pad[0xC]; u8 b0:4; u8 b4:1; u8 b5:3; } M18;
typedef struct { u8 b0:2; u8 b2:1; u8 b3:1; u8 b4:4; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj;
typedef struct { u8 p0[0x18]; M18 *m18; u8 p1[0xC]; u8 c0:1; u8 c1:1; u8 c2:6; u8 p2[0x37]; s32 m60; u8 p3[4]; s32 m68; s32 m6C; } Rec;
extern u16 *curActorPtr;
extern u32 gRelocBase;
void sub_08017828(Obj *o) {
    u32 p;
    u32 k;
    u32 h;
    u32 z;
    p = (u32)&curActorPtr;
    k = (u32)&gRelocBase;
    h = *(u32 *)p;
    k = *(u32 *)k;
    if (h) { h = *(u16 *)h; if (h & 0x10000) h = 0; h += k; z = 0; } else { z = 0; }
    ((Rec *)h)->m68 = z;
    ((Rec *)h)->m6C = z;
    p = h + 0x28;
    k = 2;
    do { do { do { do { k |= *(u8 *)p; } while (0); } while (0); } while (0); } while (0);
    *(u8 *)p = k;
    p = (u32)((Rec *)h)->m18;
    k = 0x10;
    k |= *(u8 *)(p + 0xC);
    *(u8 *)(p + 0xC) = k;
    k = 0x4100;
    ((Rec *)h)->m60 = k;
    k = 4;
    p = *(u8 *)o;
    k |= p;
    o->m20 = z;
    p = 8;
    k |= p;
    *(u8 *)o = k;
}
