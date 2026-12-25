#include "common.h"

extern u16 *gCurActorRef;
extern u32 gRelocBase;

static inline void *resolve(u16 **slot, u32 *anchor) {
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
typedef struct {
    u8 pad00[8];
    u8 anim;            /* 0x08 */
    u8 frame;           /* 0x09 */
    u8 pad0A;
    u8 timer;           /* 0x0B */
    u8 flags;           /* 0x0C */
    u8 pad0D;
    u16 x;              /* 0x0E */
    u16 pad10;
    u16 y;              /* 0x12 */
} Sprite;
static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->flags &= 0xF7;
}
typedef struct Obj Obj;
struct Obj {
    u8 state;           /* 0x00 */
    u8 pad01[0x17];
    Sprite *sprite;     /* 0x18 */
    u8 pad1C[4];
    void (*step)(Obj *);  /* 0x20 */
    void (*next)(Obj *);  /* 0x24 */
    u8 active : 1;      /* 0x28 */
    u8 b1 : 2;
    u8 moveRight : 1;
    u8 rising : 1;
    u8 b5 : 2;
    u8 b7 : 1;
    u8 pad29[0x1B];
    s32 repeat;         /* 0x44 */
    u8 pad48[8];
    s32 timer;          /* 0x50 */
    u8 pad54[8];
    u32 x;              /* 0x5C */
    s32 height;         /* 0x60 */
    s32 z;              /* 0x64 */
    s32 speedX;         /* 0x68 */
    s32 speedY;         /* 0x6C */
};
void objRunAltCallback(Obj *);
void creatureMarkRemoved(Obj *);

/**
 * Drop animation of a creature: the first time it moves the creature just behind the player and plays
 * animation 4, the second time it plays animation 0 and then removes the creature.
 */
void creatureRepeatDropAnim(Obj *obj) {
    Obj *player = resolve(&gCurActorRef, &gRelocBase);

    if (obj->repeat) {
        obj->z = player->z - 0x100;
        setAnim(obj->sprite, 4);
        obj->repeat = 0;
        obj->next = creatureRepeatDropAnim;
        obj->step = objRunAltCallback;
        obj->step(obj);
    } else {
        setAnim(obj->sprite, 0);
        obj->next = creatureMarkRemoved;
        obj->step = objRunAltCallback;
        obj->step(obj);
    }
}
