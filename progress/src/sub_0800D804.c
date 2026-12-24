typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad00[3];
    u8 f3;
} Record;
typedef struct {
    u8 pad00[0xC];
    u8 flags;
} Sprite;
typedef struct Actor {
    u8 pad00[0x18];
    Sprite *sprite;
    u8 pad1C[4];
    void (*step)(struct Actor *);
    u8 pad24[0x34];
    u32 flags;
    u32 x;
    u32 y;
    u32 z;
    u8 pad68[0x1C];
    u16 *partner;
    u8 pad88[4];
    void (*onDrop)(struct Actor *);
    u8 pad90[0x48];
    u8 fD8_0 : 1;
    u8 fD8_1 : 1;
} Actor;
extern u32 gRelocBase;
void objInitCallbackState(Actor *);
Record *sub_0801C2F8(void *, Sprite *);
void actorFollowLink(Actor *);
void sub_0800522C(Actor *, s32, s32);

static inline Actor *resolve(u16 **slot, u32 *anchor) {
    u16 *h;
    u32 base;

    h = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)h & 0x10000) h = 0;
    if (h) h = (u16 *)(*h + base);
    return (Actor *)h;
}

void sub_0800D804(Actor *a) {
    Actor *b = a;
    Actor *other;
    u32 x, y, z;

    if (a->partner) { u32 *bank = &gRelocBase; u32 base; other = (Actor *)a->partner; do { base = *bank; } while (0); if ((u16)(u32)other & 0x10000) other = 0; if (other) { other = (Actor *)(u32)*(u16 *)other; if ((u16)(u32)other & 0x10000) other = 0; other = (Actor *)((u32)other + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)(); }
    else
        other = 0;
    x = b->x;
    y = b->y;
    z = b->z;
    if (!other) {
        objInitCallbackState(a);
        return;
    }
    other->flags = 0;
    if (sub_0801C2F8((void *)0x03004B20, a->sprite)->f3) {
        other->step = 0;
        if (other->onDrop)
            other->onDrop(other);
        actorFollowLink(a);
        b->step = actorFollowLink;
    } else if (other->flags & 6) {
        other->x = x;
        other->y = y;
        other->z = z;
        sub_0800522C(b, 0, 0);
    } else if (a->sprite->flags & 8) {
        b->fD8_1 = 1;
        objInitCallbackState(a);
    }
}


