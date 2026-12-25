#include "common.h"

typedef struct Data { u8 p0[8]; u8 anim; u8 frame; u8 pA; u8 timer; u8 flags; } Data;
typedef struct Obj {
    u8 p0; u8 type; u8 p2[0x16]; Data *data; u8 p1C[4]; void (*cb)(struct Obj *); void (*next)(struct Obj *);
    u8 f28_0 : 7; u8 f28_7 : 1; u8 f29_0 : 1; u8 f29_1 : 7; u8 p2A; u8 group;
    u8 p2C[0x3C]; s32 m68; s32 m6C; s32 m70; u8 p74[0x10]; u16 *partner; void (*alt)(struct Obj *);
    u8 p8C[0x4C]; u8 fD8_0 : 1; u8 fD8_1 : 1; u8 fD8_2 : 6; u8 pD9[7]; s32 timer; u8 pE4[0x14]; s32 count;
} Obj;
extern u32 gRelocBase;
extern void objRunAltCallback(Obj *);
extern void objStartAltCallback(Obj *);
extern void actorMoveBody(Obj *);
extern void sub_08020D3C(Obj *);

static inline void setAnim(Data *d, int anim) {
    d->anim = anim;
    d->frame = 0;
    d->timer = 0;
    d->flags &= ~8;
}

/**
 * Links obj to its partner actor, found through the obj->partner reference, and gives both a group id
 * from the byte table at 0x03005030. If the partner is type 4, both take a pairing animation (mode 0
 * also sets the hold state) and the partner runs its alt callback. Otherwise obj switches to
 * actorMoveBody and the partner is flagged.
 */
void actorStartPartnerLink(Obj *obj, s32 mode) {
    u8 *groupBytes = (u8 *)0x03005030;
    u16 **partnerSlot = &obj->partner;
    u32 *anchor = &gRelocBase;
    Obj *partner;
    u32 o, base;
    o = (u32)*partnerSlot;
    do { base = *anchor; } while (0);
    if (o != 0) {
        o = *(u16 *)o;
        if (o & 0x10000) o = 0;
        o += base;
    }
    partner = (Obj *)o;
    o = 0x14;
    obj->timer = o;
    obj->count++;
    partner->group = obj->group = groupBytes[1];
    if (partner->type == 4) {
        if (mode == 0) {
            setAnim(obj->data, 0x2A);
            setAnim(partner->data, 5);
            obj->m68 = 0;
            obj->m6C = 0;
            obj->m70 = 0;
            obj->cb = objStartAltCallback;
        } else {
            setAnim(obj->data, 0x2F);
            setAnim(partner->data, 8);
        }
        partner->next = partner->alt;
        partner->cb = objRunAltCallback;
        partner->cb(partner);
    } else {
        setAnim(obj->data, 0x3F);
        obj->cb = actorMoveBody;
        partner->f28_7 = 1;
        partner->f29_0 = 1;
        obj->fD8_1 = 0;
    }
}
