#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    union { u8 flags; struct { u8 busy:1; u8 r:2; u8 loop:1; } bit; } u;
} Sprite;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[5];
    u8 kind;
    u8 pad6[0x12];
    Sprite *sprite;
    u8 pad1C[4];
    void (*state)(Obj *);
    void (*next)(Obj *);
    union { u8 flags; struct { u8 a:3; u8 b:1; u8 c:4; } bit; } f;
    u8 pad29[0x57];
    u16 *link;
};
typedef struct { u8 anim; u8 pad[11]; } KindInfo;
extern u32 gRelocBase;
extern KindInfo gObjAnimTable[];
void objRunAltCallback(Obj *);

static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->u.flags &= 0xF7;
}

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = (u16 *)(u32)*entry; if ((u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/**
 * Starts the object's linked animation if its sprite is not already busy (bit 0). The object's
 * animation becomes its kind's base animation + 10. If the object has a linked partner, the partner
 * is marked busy and switched to animation 4 unless it is already there. Then the object's next
 * callback is cb and it runs objRunAltCallback once. Returns 1 if it started, 0 if the sprite was
 * already busy.
 */
s32 actorStartLinkedAnim(Obj *obj, void (*cb)(Obj *)) {
    Obj *linked;
    u16 **linkSlot = &obj->link;
    u16 *linkPtr;

    linked = (Obj *)resolve(linkSlot, &gRelocBase);
    obj->f.bit.b = 1;
    if (!(1 & obj->sprite->u.flags)) {
        do { do { do { obj->sprite->u.flags |= 1;
        setAnim(obj->sprite, gObjAnimTable[obj->kind].anim + 10);
        do { do { do { do { do { do { do { do { do { linkPtr = *linkSlot; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        if (linkPtr) {
            linked->sprite->u.flags |= 1;
            { u8 curAnim; curAnim = linked->sprite->anim; if (curAnim != 4) setAnim(linked->sprite, 4); }
        }
        obj->next = cb;
        obj->state = objRunAltCallback;
        obj->state(obj);
        return 1; } while (0); } while (0); } while (0);
    }
    return 0;
}
