#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct {
    u8 pad0[0x18];
    u8 *m18;
    u8 pad1C[0xC];
    u8 b0 : 3;
    u8 xNeg : 1;
    u8 yNeg : 1;
    u8 zPos : 1;
    u8 b6 : 2;
    u8 pad29[0x2F];
    s32 m58;
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    u8 pad74[0x10];
    u16 *link;
    u8 pad88[0x50];
    u8 d0 : 1;
    u8 d1 : 1;
} Actor;
extern u32 gRelocBase;
extern u8 gRecordPool[];
u8 *spriteGetFrameData(u8 *, u8 *);
void objMoveAndSettle(Actor *, s32 *);
void actorLaunchLinkedPartner(Actor *, s32, s32);
void objInitCallbackState(Actor *);

static inline Actor *resolve(u16 *h, u32 *anchor) {
    u16 *e = h;
    u32 base = *anchor;
    if (e)
        e = (u16 *)(*e + base);
    return (Actor *)e;
}

static inline Actor *getLink(Actor *a) {
    Actor *r;
    if (a->link)
        r = resolve(a->link, &gRelocBase);
    else
        r = NULL;
    return r;
}

/**
 * Per-frame update for an actor that is linked to a partner. When the partner exists, it places the
 * partner beside the parent using a frame offset from the parent's sprite record and sets the
 * partner's velocity from the change in position. If the parent has no partner, it runs the init
 * callback instead.
 */
void actorFollowLink(Actor *parent) {
    Actor *self = parent;
    Actor *obj;
    u16 *h;
    s32 oldX;
    s32 oldY;
    s32 oldZ;
    s32 v;
    u8 *rec;

    if (parent->link) {
        u32 *bank = &gRelocBase;
        u32 base;
        obj = (Actor *)parent->link;
        do { base = *bank; } while (0);
        if ((u16)(u32)obj & 0x10000) obj = 0;
        if (obj) {
            obj = (Actor *)(u32)*(u16 *)obj;
            if ((u16)(u32)obj & 0x10000) obj = 0;
            obj = (Actor *)((u32)obj + base);
        } if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        obj = NULL;
    oldX = self->x;
    oldY = self->y;
    oldZ = self->z;
    if (obj == NULL)
    {
        objInitCallbackState(parent);
        return;
    }
    obj->m58 = 0;
    rec = spriteGetFrameData(gRecordPool, parent->m18);
    if (rec[3] != 0)
    {
        u8 *p = rec + rec[4];
        u8 ox;
        s32 oy;
        if (!(self->m18[0xC] & 1))
            ox = p[1];
        else
            ox = -p[1];
        oy = -p[2];
        oldX = obj->x;
        oldY = obj->y;
        oldZ = obj->z;
        obj->x = self->x + (s16)(ox << 8);
        obj->y = self->y + (s16)(oy << 8);
        if (obj->y < oldY)
            obj->y = oldY;
        if (self->z != 0)
            v = self->z - 1;
        else
            v = 0;
        obj->z = v;
        if (obj->z >= oldZ)
        {
            obj->dz = obj->z - oldZ;
            obj->zPos = 1;
        }
        else
        {
            obj->dz = oldZ - obj->z;
            obj->zPos = 0;
        }
        if (obj->y >= oldY)
        {
            obj->dy = obj->y - oldY;
            obj->yNeg = 0;
        }
        else
        {
            obj->dy = oldY - obj->y;
            obj->yNeg = 1;
        }
        if (obj->x >= oldX)
        {
            obj->dx = obj->x - oldX;
            obj->xNeg = 0;
        }
        else
        {
            obj->dx = oldX - obj->x;
            obj->xNeg = 1;
        }
        objMoveAndSettle(obj, &obj->m58);
        obj->dz = 0;
        obj->dy = 0;
        obj->dx = 0;
    }
    if (obj->m58 & 6)
    {
        obj->x = oldX;
        obj->y = oldY;
        obj->z = oldZ;
        actorLaunchLinkedPartner(self, 0, 0);
        return;
    }
    if (parent->m18[0xC] & 8)
    {
        self->d1 = 1;
        objInitCallbackState(parent);
    }
}
