typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 flags;
} Anim;
typedef struct {
    u8 pad0[0x18];
    Anim *anim;
    u8 pad1C[4];
    void (*cb)();
    s32 m24;
    u8 m28_lo:3; u8 m28_bit3:1; u8 m28_hi:4;
    u8 pad29[0x5B];
    u16 *link;
} Obj;
typedef struct {
    u8 pad0[0x18];
    Anim *anim;
} Sub;
extern u8 D_03000000;
extern u8 D_083C5260[];
void sub_08020D3C(void *);
extern void sub_08009A10(void);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline void set_anim(Anim *a, int n) {
    if (a->m8 != n) {
        a->m8 = n;
        do { do { do { a->m9 = 0; } while (0); } while (0); } while (0);do { do { do { a->mB = 0; } while (0); } while (0); } while (0);
        a->flags &= 0xF7;
    }
}

s32 sub_08011584(Obj *obj, s32 arg1) {
    Sub *sub;
    u16 **link = &obj->link;

sub = (Sub *)resolve_entry(link, (u32 *)&D_03000000);
do { do { do { do { do { obj->m28_bit3 = 1; } while (0); } while (0); } while (0); } while (0); } while (0);
    if (!(obj->anim->flags & 1)) {
obj->anim->flags |= 1;
do { set_anim(obj->anim, D_083C5260[*link ? 7 : 6]); } while (0);
do { do { do { do { do { if (!*link) goto skip; } while (0); } while (0); } while (0); } while (0); } while (0);
sub->anim->flags |= 1;
set_anim(sub->anim, 8);
skip:
obj->m24 = arg1;do { do { do { do { do { do { obj->cb = sub_08009A10;
        obj->cb(obj); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        return 1;
    }

    return 0;
}
