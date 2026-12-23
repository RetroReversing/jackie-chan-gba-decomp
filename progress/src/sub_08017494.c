typedef struct { u8 p0[8]; u8 type; u8 p9[3]; u8 flags; } M18;
typedef struct Obj { u8 p0[0x18]; M18 *m18; u8 p1[4]; void (*m20)(void); u8 p2[0x20]; struct Obj *m44; } Obj;
extern u16 *curActorPtr;
extern u32 gRelocBase;
extern void sub_080175DC(void);
extern void sub_080174F4(void);
void sub_08017494(Obj *o) {
    u32 h; u32 k; M18 *m; Obj *p = o;
    h = (u32)&curActorPtr;
    k = (u32)&gRelocBase;
    h = *(u32 *)h;
    k = *(u32 *)k;
    if (h) { h = *(u16 *)h; h += k; }
    k = h;
    h = (u32)o->m44;
    m = ((Obj *)k)->m18;
    k = 0x10;
    k &= m->flags;
    if (!k) {
        h = (u32)((Obj *)h)->m18;
        k = ((M18 *)h)->type;
        if (k != 2) return;
        k = 8;
        k &= ((M18 *)h)->flags;
        if (!k) return;
    }
    if (m->type == 0x15) o->m20 = sub_080175DC;
    else p->m20 = sub_080174F4;
}
