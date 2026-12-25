#include "common.h"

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
extern u8 gType3ActorCount;

/** Takes the creature out of the type 3 count, stops its callback and marks it for removal. */
void creatureMarkRemoved(Obj *obj) {
    u32 state;

    gType3ActorCount--;
    state = 4;
    state |= obj->state;
    obj->step = 0;
    state |= 8;
    obj->state = state;
}
