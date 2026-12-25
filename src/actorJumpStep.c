#include "common.h"

typedef struct {
    char pad0[0x8];
    u8 anim;
    u8 frame;
    char padA;
    u8 timer;
    u8 flags;
} Sprite;
typedef struct {
    char pad0[0x18];
    Sprite *sprite;
    char pad1C[0x20];
    void *state;
    char pad40[4];
    s32 m44;
    s32 m48;
    s32 m4C;
    s32 m50;
    char pad54[8];
    s32 m5C;
    char pad60[4];
    s32 m64;
} Obj;
extern s32 gJumpOffsetX[];
extern s32 gJumpOffsetY[];
extern void actorTryEnterChase(void);

static inline void SetAnim(Sprite *s, s32 n) {
    if (s->anim != n) {
        s->anim = n;
        s->frame = 0;
        s->timer = 0;
        s->flags &= 0xF7;
    }
}

/**
 * Advances an actor one frame along its jump arc. It moves the actor's position by the change in the
 * gJumpOffsetX and gJumpOffsetY tables at the current index, wraps the index at 128, and when the
 * sprite reports it has landed (flags bit 3) it sets the jump-landing animation and switches the
 * actor's state to actorTryEnterChase.
 */
void actorJumpStep(Obj *obj) {
    Obj *self = obj;
    s32 tableIdx = obj->m48;
    s32 offX = obj->m4C;
    s32 offY = obj->m50;
    s32 nextIdx;

    obj->m5C -= offX;
    obj->m64 -= offY;
    offX = gJumpOffsetX[tableIdx] << 5;
    offY = (gJumpOffsetY[tableIdx] >> 1) << 5;
    obj->m5C += offX;
    obj->m64 += offY;
    tableIdx++;
    nextIdx = tableIdx & 0x7F;
    if (nextIdx < tableIdx) {
        obj->m44--;
    }
    obj->m48 = nextIdx;
    obj->m4C = offX;
    obj->m50 = offY;
    if (obj->sprite->flags & 8) {
        SetAnim(obj->sprite, 1);
        self->state = actorTryEnterChase;
    }
}
