typedef struct {
    u8 pad0[0xC];
    u8 flags;
} Sprite;
typedef struct {
    u8 pad0[0x18];
    Sprite *sprite;
    u8 pad1C[4];
    void *state;
} Obj;
typedef struct {
    u16 *link;
    s16 step;
    u8 pad6[2];
    u16 level;
    u8 padA[2];
    void *state;
} Slot;
extern u32 gRelocBase;

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *entry = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (entry)
        entry = (u16 *)((u32)*entry + base);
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

s32 blendSlotStep(Slot *s) {
    u32 *anchor = &gRelocBase;
    Obj *obj = (Obj *)s->link;
    u32 base = *anchor;
    s32 done;
    u16 amount;
    if (obj) {
        obj = (Obj *)(u32)*(u16 *)obj;
        if ((u16)(u32)obj & 0x10000) obj = 0;
        obj = (Obj *)((u32)obj + base);
    }

    do { done = 0; } while (0);
    if (s->step > 0) {
        amount = (u16)s->step;
        if (s->level != 0x1000) {
            s->level = amount + s->level;
            if (s->level > 0x1000)
                s->level = 0x1000;
        } else
            do { do { do { done = -1; } while (0); } while (0); } while (0);
    } else {
        amount = (u16)-s->step;
        if (s->level == 0)
            do { do { do { done = -1; } while (0); } while (0); } while (0);
        else if (s->level > amount)
            { amount = s->level - amount;
            s->level = amount; }
        else
            s->level = done;
    }
    *(volatile u16 *)0x04000052 = (s->level >> 8) | 0x900;
    if (done) {
        *(volatile u16 *)0x04000052 = 0x908;
        obj->sprite->flags &= 0xBF;
        obj->state = s->state;
        s->link = 0;
        return -1;
    }
    return 0;
}
