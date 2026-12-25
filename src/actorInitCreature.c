#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sprite;
typedef struct Obj {
    u8 pad0[5];
    u8 kind;
    u8 pad6[0xE];
    u32 m14;
    Sprite *m18;
    u8 pad1C[4];
    void (*m20)(struct Obj *);
    void (*m24)(struct Obj *);
    u8 pad28[0x40];
    s32 m68;
    s32 m6C;
    s32 m70;
} Obj;
typedef struct {
    u8 a;
    u8 pad[11];
} Rec;
extern Rec creatureVariantTable[];
extern u8 gRecordPool;
s32 objTryAllocSlot(u16 mode);
void spriteSetPaletteTable(void *, Sprite *, u8);
void actorBeginRandomMove(Obj *);
void objRunAltCallback(Obj *);

static inline void SetAnim(Sprite *a, u8 v) {
    a->m8 = v;
    a->m9 = 0;
    a->mB = 0;
    a->mC &= 0xF7;
}

/**
 * Sets up a creature actor after it spawns. It zeroes the three timers, sets the font from the
 * creature's variant table, and sets the animation state. It then allocates a slot whose id depends on
 * the actor's kind, and installs actorBeginRandomMove as the next step callback. Called from
 * wanderUpdateVelocity.
 */
void actorInitCreature(Obj *obj) {
    obj->m68 = 0;
    obj->m6C = 0;
    obj->m70 = 0;
    spriteSetPaletteTable(&gRecordPool, obj->m18, creatureVariantTable[0x7F & obj->kind].a);
    SetAnim(obj->m18, 0x10);
    obj->m18->mC &= 0xBF;
    switch (obj->m14) {
    case 0x6B:
        objTryAllocSlot(0x1F);
        break;
    case 0x6C:
        objTryAllocSlot(0x20);
        break;
    case 0x6D:
        objTryAllocSlot(0x20);
        break;
    default:
        objTryAllocSlot(0x1F);
        break;
    }
    obj->m24 = actorBeginRandomMove;
    obj->m20 = objRunAltCallback;
    obj->m20(obj);
}
