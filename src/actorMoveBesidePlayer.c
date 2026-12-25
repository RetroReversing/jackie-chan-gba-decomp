#include "common.h"

extern u16 *gCurActorRef;
extern u32 gRelocBase;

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
void objStartMoveTo(Obj *, u32, s32, s32, s32);
void actorWaitAnimThenIdle(Obj *);

#define RESOLVE(obj, ref) { \
    u16 **slot = &ref; \
    u32 *anchor = &gRelocBase; \
    u32 base; \
    obj = (Obj *)*slot; \
    do { base = *anchor; } while (0); \
    if (obj) { \
        obj = (Obj *)(u32)*(u16 *)obj; \
        if ((u32)obj & 0x10000) obj = 0; \
        obj = (Obj *)((u32)obj + base); \
    } \
}

/**
 * Plays animation 7 and jumps the actor to a point 0x6400 units to its own side of the player, kept between
 * 0x89000 and 0x92000 at the ends of the arena, in 50 frames.
 */
void actorMoveBesidePlayer(Obj *obj) {
    Obj *self = obj;
    Obj *player;
    u32 x;

    RESOLVE(player, gCurActorRef);
    setAnim(obj->sprite, 7);
    if (obj->x < player->x)
        x = player->x - 0x6400;
    else
        x = player->x + 0x6400;
    if (x < 0x81000)
        x = 0x89000;
    if (x > 0x9A000)
        x = 0x92000;
    objStartMoveTo(self, x, 0, player->z, 0x32);
    obj->rising = 1;
    obj->speedY = 0x300;
    obj->step = actorWaitAnimThenIdle;
}
