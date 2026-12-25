#include "common.h"

extern u8 D_0802263C[];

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
struct Obj { u8 pad00[3]; u8 index; u8 pad04[0x14]; Sprite *sprite; u8 pad1C[4]; void (*step)(Obj *); };
extern u8 D_03004B60;
extern u8 gRecordPool[];
extern u8 D_0802263C[];
void quitConfirmUpdateHighlight(Obj *);
Sprite *poolAllocRecord(s32, void *);

/**
 * Init handler of QUITCONFIRM_ENTITY: it takes the entity's index from D_03004B60, allocates its sprite,
 * and sets the animation for that index from the table at ((u32)D_0802263C).
 */
void quitConfirmEntityInit(Obj *obj) {
    obj->index = D_03004B60;
    obj->step = quitConfirmUpdateHighlight;
    obj->sprite = poolAllocRecord(0x55, gRecordPool);
    setAnim(obj->sprite, D_0802263C[obj->index]);
    obj->sprite->flags |= 0x20;
}
