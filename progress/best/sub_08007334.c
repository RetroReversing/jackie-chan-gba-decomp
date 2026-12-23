typedef struct Obj { u8 pad0[0x18]; void *m18; u8 pad1C[4]; void (*m20)(struct Obj *); void (*m24)(struct Obj *); u8 pad28[0x34]; u32 x; u32 y; u32 z; } Obj;
extern u16 *curActorPtr;
extern u32 gRelocBase;
extern u16 *gSideSpriteLeft;
extern u16 *gSideSpriteRight;
u16 *spawnSpriteAt(s32, u16, u16, u16);
void actorStopFacingStep(void *);
void setCmdByte(s8);
void waitRelocFlagThenChain(void *);
void actorDestroySideSprites(void *);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08007334(Obj *self) {
    Obj *o;
    u16 x, y, z;

    o = (Obj *)resolve_entry(&curActorPtr, &gRelocBase);
    x = (o->x << 8) >> 16;
    y = (o->y << 8) >> 16;
    z = (o->z << 8) >> 16;
    gSideSpriteLeft = spawnSpriteAt(0x48, x - 0x28, y, z);
    x += 0x28;
    gSideSpriteRight = spawnSpriteAt(0x44, x, y, z);
    actorStopFacingStep(o);
    setCmdByte(0);
    self->m24 = (void (*)(Obj *))actorDestroySideSprites;
    self->m20 = (void (*)(Obj *))waitRelocFlagThenChain;
}
