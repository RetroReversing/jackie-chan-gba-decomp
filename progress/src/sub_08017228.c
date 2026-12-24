typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Anim { u8 pad0[8]; u8 f8; u8 f9; u8 padA[2]; u8 fC; } Anim;
typedef struct Obj {
    u8 pad0[0x18];
    Anim *anim;      /* 0x18 */
    u8 pad1C[4];
    void *callback;  /* 0x20 */
    u8 pad24[4];
    u8 b0:1;         /* 0x28 */
    u8 b1:1;
    u8 b23:2;
    u8 b4:1;
    u8 b56:2;
    u8 b7:1;
    u8 c0:1;         /* 0x29 */
    u8 c17:7;
    u8 pad2A[0x2E];
    u32 f58;         /* 0x58 */
    u32 f5C;         /* 0x5C */
    u8 pad60[8];
    s32 f68;         /* 0x68 */
    s32 f6C;         /* 0x6C */
    u8 pad70[0x14];
    u16 *h84;        /* 0x84 */
} Obj;
s32 sub_0800522C(Obj *, s16, s16);
extern void sub_080172F0(Obj *);

extern u32 D_03000000;
extern u16 *D_03003E1C;

static inline void *resolve(u16 **slot, u32 *anchor)
{
    u16 *entry = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

void sub_08017228(Obj *self)
{
    Obj *o;
    Obj *child;
    u32 base;
    u32 bank;
    u32 entry;

    {
        u16 **slot = &D_03003E1C;
        u32 *anchor = &D_03000000;
        o = (Obj *)*slot;
        base = *anchor;
        if (o) {
            o = (Obj *)(u32)*(u16 *)o;
            if ((u32)o & 0x10000) base = 0;
            o = (Obj *)((u32)o + base);
        }
    }
    { u32 limit;
    base = o->f5C;
    limit = self->f5C;
    bank = (u32)&D_03000000;
    if (base > limit) o->anim->fC |= 1; else o->anim->fC &= ~1; }
    o->b4 = 1;
    o->f6C = 0x200;
    o->f68 = 0;
    o->b0 = 0;
    o->b1 = 0;
    o->b7 = 0;
    o->c0 = 0;
    o->f58 &= ~1;
    entry = (u32)o->h84;
    if (entry) {
        bank = *(u32 *)bank;
        if ((u16)(u32)entry & 0x10000) entry = 0;
        if (entry != 0) { entry = *(u16 *)entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry += bank; }
        child = (Obj *)entry;
        if ((u16)(u32)child & 0x20000) ((DeadEnd *)0)();
    } else
        child = NULL;
    if (child) {
        child->anim->fC &= ~0x10;
        sub_0800522C(o, 0, 0);
    }
    o->callback = NULL;
    o->anim->f8 = 0x15;
    o->anim->f9 = 0;
    do { self->callback = sub_080172F0; } while (0);
}


