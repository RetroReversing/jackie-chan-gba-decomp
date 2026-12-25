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
typedef struct { u8 pad00[0x18]; Sprite *sprite; u8 pad1C[4]; void *step; } Obj;

/** Sets flag 0x10 on the object's sprite and removes the object's per-frame callback. */
void objPauseSpriteAndStop(Obj *obj) {
    obj->sprite->flags |= 0x10;
    obj->step = 0;
}
