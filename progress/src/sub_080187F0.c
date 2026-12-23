typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
} Sprite;

typedef struct Actor {
    u8 pad0[0x18];
    Sprite *sprite;
    u8 pad1C[4];
    void (*update)(void *);
    u8 pad24[5];
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 pad2A[2];
    u8 state2C;
} Actor;

extern void actorUpdateFacing(void *, u16 *);
extern void objWaitRecordDone(void *);
extern void actorBeginResetPhase(void *);
extern u16 *curActorPtr;
extern s32 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

static inline void setAnim(Sprite *s, int anim) {
        s->anim = anim;
        s->frame = 0;
        s->timer = 0;
        s->flags &= 0xF7;
}

void sub_080187F0(Actor *actor) {
    u16 *entry = resolve_entry(&curActorPtr, (u32 *)&gRelocBase);
    if (actor->state2C == 0) {
        actor->update = actorBeginResetPhase;
    } else {
        Sprite *sprite;
        actorUpdateFacing(actor, entry);
        actor->bit2 = 1;
        sprite = actor->sprite;
        setAnim(sprite, 5);
        actor->update = objWaitRecordDone;
    }
}
