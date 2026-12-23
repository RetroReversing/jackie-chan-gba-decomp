typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 p0[0x18]; M18 *m18; u8 p1[0x40]; u32 m5C; } Rec;
extern u16 *curActorPtr;
extern u32 gRelocBase;
u32 sub_08009AA0(Rec *o) {
    u32 h; u32 k; u32 m; u32 v;
    h = (u32)&curActorPtr;
    k = (u32)&gRelocBase;
    h = *(u32 *)h;
    k = *(u32 *)k;
    if (h) { h = *(u16 *)h; h += k; }
    v = h;
    if (o->m5C >= ((Rec *)v)->m5C) {
        m = (u32)o->m18; v = 1; m = ((M18 *)m)->flags; v &= m;
    } else {
        m = (u32)o->m18; v = 1; m = ((M18 *)m)->flags; v &= ~ m;
    }
    return v;
}
