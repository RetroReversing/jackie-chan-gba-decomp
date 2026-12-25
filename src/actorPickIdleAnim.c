#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
} Anim;

typedef struct Obj {
    u8 pad0[5];
    u8 type;
    u8 pad6[0x12];
    Anim *anim;
    u8 pad1C[4];
    void (*callback)(struct Obj *);
    void (*altCallback)(struct Obj *);
    u8 pad28[3];
    u8 facing;
} Obj;

typedef struct {
    u8 base;
    u8 pad1[3];
    u8 dirs[6];
    u8 flags;
    u8 padB;
} Info;

extern Info gObjAnimTable[];
extern u8 idleRateShift;

s32 randNext();
s32 randModulo(s32, s32);
extern void objRunAltCallback(Obj *);
extern void objTimedAnimAltTick(Obj *);

static inline void setAnim(Obj *obj, int id)
{
    Anim *anim = obj->anim;
    if (anim->id != id) {
        anim->id = id;
        anim->frame = 0;
        anim->timer = 0;
        anim->flags &= 0xF7;
    }
}

/**
 * Idle step callback. Sets the object's facing from the idle-rate table, then rolls 0-149 and picks an
 * idle animation: a low roll uses base+2, a middle roll uses base+1, and a high roll uses base+0xE when
 * the type's flag bit 0 is set. The chosen animation's callbacks are installed and the first step runs
 * at once. Installed by actorPickRandomAction.
 */
void actorPickIdleAnim(Obj *obj)
{
    u8 flags = gObjAnimTable[obj->type].flags;
    s32 r;
    s32 roll;

    obj->facing = gObjAnimTable[obj->type].dirs[idleRateShift];
    roll = randModulo(randNext(), 0x96);
    r = roll;
    if (roll < 0x28) {
        setAnim(obj, gObjAnimTable[obj->type].base + 2);
        obj->altCallback = objTimedAnimAltTick;
        obj->callback = objRunAltCallback;
        obj->callback(obj);
    } else if (roll < 0x5A) {
        setAnim(obj, gObjAnimTable[obj->type].base + 1);
        obj->altCallback = objTimedAnimAltTick;
        obj->callback = objRunAltCallback;
        obj->callback(obj);
    } else if (r < 0x96 && (flags & 1)) {
        setAnim(obj, gObjAnimTable[obj->type].base + 0xE);
        obj->altCallback = objTimedAnimAltTick;
        obj->callback = objRunAltCallback;
        obj->callback(obj);
    }
}
