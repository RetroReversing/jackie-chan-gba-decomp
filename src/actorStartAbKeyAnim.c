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
typedef struct { u8 pad00[0x18]; Sprite *sprite; u8 pad1C[4]; void *step; void *next; } Actor;
void actorHandleAbKeys();
void objSelectTaskChain();

/** Starts animation 0x1A and lets actorHandleAbKeys run each frame, with objSelectTaskChain to follow. */
void actorStartAbKeyAnim(Actor *actor) {
    setAnim(actor->sprite, 0x1A);
    actor->step = actorHandleAbKeys;
    actor->next = objSelectTaskChain;
}
